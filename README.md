# Validador de Senha em C++ com Testes

Projeto simples para praticar **C++** e **testes de software**: um programa que valida senhas e uma bateria de testes que verifica se ele funciona.

## Regras da senha
- Entre 8 e 32 caracteres
- Sem espaços
- Pelo menos 1 letra maiúscula, 1 minúscula, 1 número e 1 caractere especial

## Arquivos
| Arquivo | O que faz |
|---|---|
| `validador.h` / `validador.cpp` | Função `validarSenha`, que aplica as regras e devolve o resultado e o motivo |
| `main.cpp` | Programa interativo: você digita a senha e ele responde |
| `testes.cpp` | 15 casos de teste com resumo (passaram, falharam, taxa de sucesso) |

## Como compilar e executar (Linux)
```bash
g++ -std=c++17 -Wall -Wextra -o validador main.cpp validador.cpp
g++ -std=c++17 -Wall -Wextra -o testes testes.cpp validador.cpp

./validador   # modo interativo
./testes      # roda os testes
```
O programa de testes retorna código 0 se todos passaram e 1 se algum falhou.

## Casos de teste
- **Positivos (4):** senha típica, limite mínimo (8), limite máximo (32), vários caracteres especiais.
- **Negativos (8):** 7 e 33 caracteres, sem maiúscula, sem minúscula, sem número, sem especial, espaço no meio e no fim.
- **Extremos (3):** senha vazia, só números, só caracteres especiais.

## Validação dos testes
Para confirmar que os testes detectam erros, inseri um defeito proposital (mínimo de 7 em vez de 8 caracteres). Os testes de limite falharam, como esperado.

## Tecnologias
C++17, g++, Linux, Git/GitHub.
