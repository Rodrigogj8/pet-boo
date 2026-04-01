#pragma once

#include <petboo/Pet.h>
#include <string>

class PetBoo : public Pet {
public:
    explicit PetBoo(const std::string& nome = "Pet Boo");

    void alimentar() override;
    void brincar() override;
    void descansar() override;
    void atualizar() override;
    void mostrarStatus() const override;
    bool estaVivo() const override;

    const std::string& getNome() const { return nome_; }

private:
    void ajustar(int& ref, int delta);
    void limitarAtributos();

    std::string nome_;
    int fome_;
    int energia_;
    int felicidade_;
};
