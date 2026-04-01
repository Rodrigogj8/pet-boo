#include <petboo/PetBoo.h>
#include <iostream>
#include <limits>
#include <string>

namespace {

void limparLinhaEntrada() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void exibirMenu() {
    std::cout << "\n";
    std::cout << "1) Alimentar\n";
    std::cout << "2) Brincar\n";
    std::cout << "3) Descansar\n";
    std::cout << "0) Sair\n";
    std::cout << "Escolha: ";
}

void gameOver() {
    std::cout << "\nFim de jogo.\n";
}

bool processarEscolha(int op, PetBoo& pet) {
    switch (op) {
    case 0:
        return false;
    case 1:
        pet.alimentar();
        std::cout << "Voce deu comida pro " << pet.getNome() << ". 🍖\n";
        break;
    case 2:
        pet.brincar();
        std::cout << "Voce brincou com o " << pet.getNome() << ". 🎾\n";
        break;
    case 3:
        pet.descansar();
        std::cout << "O " << pet.getNome() << " descansou um pouco. 😴\n";
        break;
    default:
        std::cout << "Opcao invalida.\n";
        return true;
    }

    pet.atualizar();
    pet.mostrarStatus();

    if (!pet.estaVivo()) {
        gameOver();
        return false;
    }
    return true;
}

} // namespace

int main() {
    std::cout << "=== Pet Boo ===\n";
    std::cout << "Nome do pet (Enter para padrao): ";

    std::string nome;
    std::getline(std::cin, nome);

    PetBoo pet(nome);

    std::cout << "\nCuida do teu bicho. Fome, energia e felicidade entre 0 e 100.\n";
    pet.mostrarStatus();

    bool rodando = true;
    while (rodando) {
        exibirMenu();

        int op = -1;
        if (!(std::cin >> op)) {
            limparLinhaEntrada();
            std::cout << "Digite um numero.\n";
            continue;
        }
        limparLinhaEntrada();

        rodando = processarEscolha(op, pet);
    }

    return 0;
}
