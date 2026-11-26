// testes.cpp - bateria de testes do validador de senha
// Cada caso tem: nome, entrada e resultado esperado (true = senha valida).
#include <iostream>
#include <string>
#include <vector>
#include "validador.h"

struct CasoDeTeste {
    std::string nome;
    std::string entrada;
    bool esperado;
};

int main() {
    std::vector<CasoDeTeste> casos = {
        // --- Fluxos positivos (senhas validas) ---
        {"CT01 senha valida tipica",            "Senha@123",  true},
        {"CT02 limite minimo: 8 caracteres",    "Abcde@1x",   true},
        {"CT03 limite maximo: 32 caracteres",   "Aa1@Aa1@Aa1@Aa1@Aa1@Aa1@Aa1@Aa1@",  true},
        {"CT04 varios especiais",               "Ab1!@#$%",   true},

        // --- Fluxos negativos (cada regra violada) ---
        {"CT05 limite: 7 caracteres",           "Abcd@1x",    false},
        {"CT06 limite: 33 caracteres",          "Aa1@Aa1@Aa1@Aa1@Aa1@Aa1@Aa1@Aa1@A",  false},
        {"CT07 sem maiuscula",                  "senha@123",  false},
        {"CT08 sem minuscula",                  "SENHA@123",  false},
        {"CT09 sem numero",                     "Senha@abc",  false},
        {"CT10 sem caractere especial",         "Senha1234",  false},
        {"CT11 com espaco no meio",             "Senha @123", false},
        {"CT12 com espaco no fim",              "Senha@123 ", false},

        // --- Valores extremos ---
        {"CT13 senha vazia",                    "",           false},
        {"CT14 so numeros",                     "12345678",   false},
        {"CT15 so especiais",                   "!@#$%&*()",  false},
    };

    int passou = 0;
    int falhou = 0;

    std::cout << "=== Testes do validador de senha ===\n";
    for (const auto& caso : casos) {
        Resultado r = validarSenha(caso.entrada);
        bool ok = (r.valida == caso.esperado);
        if (ok) passou++; else falhou++;

        std::cout << (ok ? "[PASSOU] " : "[FALHOU] ") << caso.nome;
        if (!ok) {
            std::cout << "  (esperado=" << caso.esperado
                      << ", obtido=" << r.valida << ", motivo: " << r.motivo << ")";
        }
        std::cout << "\n";
    }

    int total = passou + falhou;
    double taxa = 100.0 * passou / total;
    std::cout << "\nTotal: " << total << " | Passaram: " << passou
              << " | Falharam: " << falhou
              << " | Taxa de sucesso: " << taxa << "%\n";

    return falhou == 0 ? 0 : 1;
}
