// validador.cpp - implementação das regras de validação de senha
#include "validador.h"
#include <cctype>

const size_t TAMANHO_MINIMO = 8;
const size_t TAMANHO_MAXIMO = 32;

Resultado validarSenha(const std::string& senha) {
    if (senha.size() < TAMANHO_MINIMO) {
        return {false, "Senha muito curta (minimo 8 caracteres)"};
    }
    if (senha.size() > TAMANHO_MAXIMO) {
        return {false, "Senha muito longa (maximo 32 caracteres)"};
    }

    bool temMaiuscula = false;
    bool temMinuscula = false;
    bool temNumero = false;
    bool temEspecial = false;

    for (unsigned char c : senha) {
        if (std::isspace(c)) {
            return {false, "Senha nao pode ter espacos"};
        }
        if (std::isupper(c)) temMaiuscula = true;
        else if (std::islower(c)) temMinuscula = true;
        else if (std::isdigit(c)) temNumero = true;
        else temEspecial = true;
    }

    if (!temMaiuscula) return {false, "Falta uma letra maiuscula"};
    if (!temMinuscula) return {false, "Falta uma letra minuscula"};
    if (!temNumero)    return {false, "Falta um numero"};
    if (!temEspecial)  return {false, "Falta um caractere especial"};

    return {true, "Senha valida"};
}
