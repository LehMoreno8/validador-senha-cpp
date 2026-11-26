// validador.h - declaração da função que valida senhas
#ifndef VALIDADOR_H
#define VALIDADOR_H

#include <string>

// Resultado da validação: se a senha é válida e, se não for, o motivo.
struct Resultado {
    bool valida;
    std::string motivo;
};

// Regras: 8 a 32 caracteres, sem espaços, com pelo menos
// 1 letra maiúscula, 1 minúscula, 1 número e 1 caractere especial.
Resultado validarSenha(const std::string& senha);

#endif
