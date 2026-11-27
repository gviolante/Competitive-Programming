# Competitive Programming

Acervo de estudos e prática de programação competitiva de **Gabriel Violante** (`SUPER_ZOIAO` / `superzoiao`), graduando na **UFMG**.

> [!NOTE]
> A presença de um arquivo em [`problems/`](problems/) indica uma implementação arquivada para consulta e estudo, não uma confirmação automática de aceite (*AC*) no juiz online. Tentativas declaradamente incompletas e rascunhos ficam separados em [`workspace/in-progress/`](workspace/in-progress/).

---

## Estrutura do repositório

```text
Competitive-Programming/
├── problems/                  # Soluções arquivadas por assunto predominante (169 arquivos)
│   ├── binary-search/         # Busca binária e busca na resposta
│   ├── bitmasks/              # Operações bit a bit e XOR
│   ├── constructive/          # Algoritmos construtivos
│   ├── data-structures/       # Pilhas, mapas, conjuntos e estruturas auxiliares
│   ├── dynamic-programming/   # Programação dinâmica e prefixos/subproblemas
│   ├── fundamentals/          # Exercícios introdutórios em C e C++
│   ├── geometry/              # Geometria básica e polígonos
│   ├── graphs/                # Grafos, árvores e travessias
│   ├── greedy/                # Estratégias gulosas
│   ├── implementation/        # Simulação e implementação direta
│   ├── math/                  # Matemática, teoria dos números e combinatória
│   ├── sorting/               # Ordenação e rearranjos
│   ├── strings/               # Manipulação de strings e invariantes
│   └── two-pointers/          # Dois ponteiros e varredura nas extremidades
├── training/
│   └── trem/                  # Listas semanais de treinamento (TREM) (16 arquivos)
│       ├── week-01/
│       ├── week-03/
│       └── week-04/
├── workspace/                 # Área ativa de desenvolvimento e depuração
│   ├── solve.cpp              # Arquivo de trabalho atual
│   ├── Makefile               # Compilação C++17 (-DLOCAL) e execução local
│   ├── debug/                 # Entradas e saídas locais (input.txt / output.txt)
│   └── in-progress/           # Rascunhos, tentativas parciais e stubs (22 arquivos)
├── templates/                 # Modelos de código (C++ e Python)
├── scripts/                   # Utilitários auxiliares (legado)
├── INDEX.md                   # Catálogo completo com links para arquivos e enunciados
├── CONTEXTO_IA.md             # Perfil técnico e orientações para assistentes de IA
└── AGENTS.md                  # Instruções curtas para agentes de código
```

---

## Resumo do acervo

Para navegar problema por problema (com links diretos para o código e, quando disponíveis no CPH, para o enunciado e round no Codeforces), consulte o **[Catálogo Completo (`INDEX.md`)](INDEX.md)**.

### Problemas por tema ([`problems/`](problems/))

| Pasta | Foco | Arquivos |
| --- | --- | ---: |
| [`problems/math/`](problems/math/) | Matemática, aritmética modular, divisibilidade e contagem | 51 |
| [`problems/greedy/`](problems/greedy/) | Escolhas gulosas e ordenação por critério ótimo | 25 |
| [`problems/implementation/`](problems/implementation/) | Simulação, matrizes e lógica direta | 19 |
| [`problems/strings/`](problems/strings/) | Strings, frequências, padrões e invariantes | 19 |
| [`problems/dynamic-programming/`](problems/dynamic-programming/) | Programação dinâmica e acumulação de estados | 14 |
| [`problems/data-structures/`](problems/data-structures/) | Pilhas, hash maps, sets e filas | 9 |
| [`problems/constructive/`](problems/constructive/) | Construção explícita de arrays, permutações e matrizes | 8 |
| [`problems/fundamentals/`](problems/fundamentals/) | Exercícios básicos introdutórios em C e C++ | 6 |
| [`problems/binary-search/`](problems/binary-search/) | Busca binária (incluindo problema interativo) | 4 |
| [`problems/graphs/`](problems/graphs/) | Árvores, componentes e listas de adjacência | 4 |
| [`problems/sorting/`](problems/sorting/) | Ordenação e comparações | 4 |
| [`problems/bitmasks/`](problems/bitmasks/) | Propriedades de XOR e análise bit a bit | 2 |
| [`problems/geometry/`](problems/geometry/) | Geometria elementar e polígonos | 2 |
| [`problems/two-pointers/`](problems/two-pointers/) | Ponteiros nas extremidades e varredura linear | 2 |
| **Total em `problems/`** | | **169** |

### Outras coleções

| Pasta | Descrição | Arquivos |
| --- | --- | ---: |
| [`training/trem/`](training/trem/) | Treinamento semanal TREM (`week-01`, `week-03`, `week-04`) | 16 |
| [`workspace/in-progress/`](workspace/in-progress/) | Tentativas parciais, rascunhos com anotações e stubs | 22 |

---

## Fluxo de trabalho local

### Compilação e teste rápido

Para compilar [`workspace/solve.cpp`](workspace/solve.cpp) em C++17 (`-O2 -Wall -Wextra -Wshadow -Wconversion -DLOCAL`) e executar usando [`workspace/debug/input.txt`](workspace/debug/input.txt):

```sh
make -C workspace
```

A saída é gravada em [`workspace/debug/output.txt`](workspace/debug/output.txt). Para remover o binário local:

```sh
make -C workspace clean
```

### Convenções para novos problemas

1. **Templates:** use [`templates/template.cpp`](templates/template.cpp) (C++) ou [`templates/template.py`](templates/template.py) (Python) como ponto de partida.
2. **Rascunhos:** mantenha tentativas em andamento ou incompletas em [`workspace/in-progress/`](workspace/in-progress/).
3. **Arquivamento:** ao finalizar uma implementação, mova o arquivo para `problems/<tema>/` de acordo com a técnica predominante da solução, preservando o nome do arquivo.
4. **Treinamento semanal:** mantenha o agrupamento em `training/trem/week-XX/`.
5. **Metadados CPH (`.cph/`):** cada pasta de código mantém sua subpasta oculta `.cph/` com os arquivos `.prob` correspondentes (atualizados com o `srcPath` e hash MD5 da localização atual).
6. **Script legado:** [`scripts/reorganize.py`](scripts/reorganize.py) consulta a API do Codeforces e foi escrito para a antiga estrutura `Archive/`; ele não distingue rascunhos nem atualiza metadados CPH — revise antes de reutilizar.

---

## Documentação auxiliar

- **[INDEX.md](INDEX.md)** — catálogo completo de todos os 207 arquivos de problemas e treinamento, com links diretos e metadados de contests.
- **[CONTEXTO_IA.md](CONTEXTO_IA.md)** — perfil técnico baseado em evidências locais e diretrizes para assistentes de estudo.
- **[AGENTS.md](AGENTS.md)** — resumo rápido das regras do repositório para agentes de IA.
