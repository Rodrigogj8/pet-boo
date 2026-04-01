# Pet Boo

Bicho virtual no terminal, estilo Tamagotchi. Projeto pra brincar com C++ e ir evoluindo aos poucos.

## Estrutura

```
pet-boo/
  include/petboo/   headers públicos
  src/              .cpp
  build/            saída do CMake (ou exe manual)
  CMakeLists.txt
```

## Compilar

**g++** (na raiz do repo):

```bash
g++ -std=c++17 -Iinclude src/main.cpp src/PetBoo.cpp -o petboo
```

Ou joga o exe em `build/` (cria a pasta antes se não existir):

```bash
mkdir build 2>nul
g++ -std=c++17 -Iinclude src/main.cpp src/PetBoo.cpp -o build/petboo
```

No Windows o nome do exe continua `petboo` ou `petboo.exe` conforme o `-o`.

**CMake** (recomendado):

```bash
cd build
cmake ..
cmake --build .
```

O executável fica em `build/` (Debug/Release no MSVC pode mudar o subpasta; no Ninja/Make costuma ser `build/petboo`).

## Rodar

Se compilou na raiz (`-o petboo`):

```bash
./petboo
```

Se usou `build/`:

```bash
./build/petboo
```

No Windows: `.\petboo` ou `.\build\petboo.exe` conforme onde gerou o arquivo.

## O que tem hoje

- Menu no terminal: alimentar, brincar, descansar ou sair
- Três barras: fome, energia e felicidade (0–100)
- Depois de cada ação o tempo “passa” um pouco (`atualizar`)
- Game over se fome estourar, energia zerar ou felicidade zerar
- Classe base `Pet` abstrata e `PetBoo` por cima — dá pra plugar outros pets depois

## Ideias pra frente

- Salvar/carregar save simples em arquivo
- Mais espécies ou personalidades
- Eventos aleatórios leves
- Se um dia der vontade, UI gráfica reaproveitando a mesma lógica

---

Licença: uso pessoal; ajusta como quiser.
