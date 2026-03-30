# TP1 - Simulação de Corrida de Threads

## 📌 O Problema
O programa cria uma quantidade **X** de threads (definida pelo utilizador). Cada thread tem a tarefa de contar de 0 a 99, imprimindo o seu ID e o número atual no terminal. A "corrida" termina quando todas as threads completam a sua contagem.

## 🧠 Lógica e Sincronização (A Barreira)
Para garantir que a corrida seja justa, utilizei uma **Barreira** (`pthread_barrier_t`). 

## 🛠️ Requisitos
* Compilador `gcc`
* Biblioteca `lpthread` (POSIX Threads)
* Utilitário `make`

## 🚀 Como Compilar e Correr

O projeto inclui um **Makefile** para automatizar o processo.

## 🛠️ Como Compilar
No terminal (dentro da pasta do projeto), utilize o Make:
- **Windows:** `mingw32-make`
- **Linux:** `make`

## 🚀 Como Rodar
Execute o binário gerado passando a quantidade de threads:
- **Windows:** `./tp1.exe 10`
- **Linux:** `./tp1 10`