// main.cpp - programa interativo: digite uma senha e veja se é válida
#include <iostream>
#include <string>
#include "validador.h"

int main() {
    std::string senha;
    std::cout << "Digite uma senha: ";
    std::getline(std::cin, senha);

    Resultado r = validarSenha(senha);
    std::cout << (r.valida ? "[OK] " : "[ERRO] ") << r.motivo << std::endl;
    return r.valida ? 0 : 1;
}
