#pragma once

class Pet {
public:
    virtual void alimentar() = 0;
    virtual void brincar() = 0;
    virtual void descansar() = 0;
    virtual void atualizar() = 0;
    virtual void mostrarStatus() const = 0;
    virtual bool estaVivo() const = 0;

    virtual ~Pet() = default;
};
