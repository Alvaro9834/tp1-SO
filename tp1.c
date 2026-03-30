#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int thread_id;
} dados_thread;

pthread_barrier_t barreira;
pthread_mutex_t trava_vencedor = PTHREAD_MUTEX_INITIALIZER;
int vencedor = 0; 

void* rotina_contagem(void* arg) {
    dados_thread* dados = (dados_thread*)arg;
    int id = dados->thread_id;

    // Sincronização de largada
    pthread_barrier_wait(&barreira);

    for (int i = 0; i <= 99; i++) {
        printf("Thread %d: %d\n", id, i);
    }

    // Seção crítica: apenas a primeira a chegar trava o mutex e define o vencedor
    pthread_mutex_lock(&trava_vencedor);
    if (vencedor == 0) {
        vencedor = id;
    }
    pthread_mutex_unlock(&trava_vencedor);

    printf("Thread %d finalizou a contagem.\n", id);
    
    pthread_exit(NULL);
    return NULL;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        printf("Uso: %s <numero_de_threads>\n", argv[0]);
        return 1;
    }

    int n_threads = atoi(argv[1]);
    pthread_t threads[n_threads];
    dados_thread ids[n_threads];

    pthread_barrier_init(&barreira, NULL, n_threads);

    for (int i = 0; i < n_threads; i++) {
        ids[i].thread_id = i + 1;
        pthread_create(&threads[i], NULL, rotina_contagem, (void*)&ids[i]);
    }

    for (int i = 0; i < n_threads; i++) {
        pthread_join(threads[i], NULL);
    }

    printf("\n=======================\n");
    printf("  VENCEDOR: THREAD %d   \n", vencedor);
    printf("=======================\n");

    pthread_barrier_destroy(&barreira);
    pthread_mutex_destroy(&trava_vencedor);

    return 0;
}