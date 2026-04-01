#include <petboo/PetBoo.h>
#include <algorithm>
#include <iostream>

namespace {
constexpr int kMin = 0;
constexpr int kMax = 100;
} // namespace

PetBoo::PetBoo(const std::string& nome)
    : nome_(nome.empty() ? "Pet Boo" : nome), fome_(40), energia_(70), felicidade_(70) {}

void PetBoo::ajustar(int& ref, int delta) {
    ref += delta;
    limitarAtributos();
}

void PetBoo::limitarAtributos() {
    fome_ = std::clamp(fome_, kMin, kMax);
    energia_ = std::clamp(energia_, kMin, kMax);
    felicidade_ = std::clamp(felicidade_, kMin, kMax);
}

void PetBoo::alimentar() {
    ajustar(fome_, -22);
    ajustar(felicidade_, 8);
}

void PetBoo::brincar() {
    ajustar(felicidade_, 18);
    ajustar(energia_, -18);
    ajustar(fome_, 12);
}

void PetBoo::descansar() {
    ajustar(energia_, 28);
    ajustar(fome_, 6);
}

void PetBoo::atualizar() {
    ajustar(fome_, 4);
    ajustar(energia_, -2);
    ajustar(felicidade_, -1);
}

void PetBoo::mostrarStatus() const {
    std::cout << "--- " << nome_ << " ---\n";
    std::cout << "Fome:       " << fome_ << "/100\n";
    std::cout << "Energia:    " << energia_ << "/100\n";
    std::cout << "Felicidade: " << felicidade_ << "/100\n";
}

bool PetBoo::estaVivo() const {
    return fome_ < kMax && energia_ > kMin && felicidade_ > kMin;
}
