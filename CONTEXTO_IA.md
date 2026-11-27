# Contexto para uma IA — Gabriel Violante

Atualizado em 26/11/2026 após a reestruturação do repositório a partir dos arquivos locais. Este documento usa inventário completo do acervo e leitura de implementações representativas, incluindo os problemas recentes de outubro e novembro de 2026; não é uma auditoria exaustiva de correção nem substitui veredictos online. Não houve consulta a submissões, rating ou juízes externos.

## Identificação e ambiente

- Os cabeçalhos identificam o autor como **Gabriel Violante**, handle Codeforces **SUPER_ZOIAO** / **superzoiao** (e `Kordirior` em alguns arquivos antigos), com vínculo mencionado à **Universidade Federal de Minas Gerais (UFMG)**. Esses dados são autodeclarados no código.
- C++ é a linguagem predominante. Há exercícios introdutórios em C (`problems/fundamentals/`) e um template Python (`templates/template.py`); o template sozinho não demonstra prática competitiva em Python (e atualmente contém uma classe `Solution` avulsa de LeetCode dentro do arquivo).
- O ambiente local utiliza VS Code (`.vscode/settings.json`), metadados do Competitive Programming Helper (`.cph/` junto de cada diretório de código) e um workspace em `workspace/` com `Makefile` em C++17 (`-O2 -Wall -Wextra -Wshadow -Wconversion -DLOCAL`).
- É recorrente o uso de `bits/stdc++.h`, STL, `solve()`, múltiplos casos de teste, macros (`forn`, `all`, `sz`, `endl`) e `#define int long long` (ativo no template atual em `templates/template.cpp`).
- Os comentários alternam português e inglês. Português é o idioma adequado para explicações; preferências didáticas específicas ainda podem ser confirmadas caso a caso.

## Dimensão do acervo

Após a reorganização de 26/11/2026: **169 arquivos C/C++ em `problems/`**, **16 em `training/trem/`** e **22 tentativas incompletas/stubs em `workspace/in-progress/`** (total de **207** arquivos de prática/exercícios, excluindo `templates/` e `workspace/solve.cpp`). São contagens de arquivos, não de problemas únicos ou aceitos.

| Pasta (`problems/`) | Arquivos |
| --- | ---: |
| `math` | 51 |
| `greedy` | 25 |
| `implementation` | 19 |
| `strings` | 19 |
| `dynamic-programming` | 14 |
| `data-structures` | 9 |
| `constructive` | 8 |
| `fundamentals` | 6 |
| `binary-search` | 4 |
| `graphs` | 4 |
| `sorting` | 4 |
| `bitmasks` | 2 |
| `geometry` | 2 |
| `two-pointers` | 2 |

> Nota sobre categorias históricas: parte dos arquivos herdou a classificação original por tags do Codeforces (`scripts/reorganize.py`) e pode não refletir exatamente a técnica implementada no código local. Por exemplo, `problems/dynamic-programming/A_Cut_Ribbon.cpp` enumera possibilidades, `problems/dynamic-programming/E_Split.cpp` usa janela com frequências e `problems/dynamic-programming/D_Rae_Taylor_and_Trees_easy_version.cpp` usa mínimos de prefixo e máximos de sufixo. Sempre inspecione o código antes de inferir domínio de uma técnica.

## Perfil técnico observado

A leitura sugere uma base prática sólida em implementação, manipulação de arrays/strings, estratégias gulosas, construções explícitas e raciocínio matemático, com exploração crescente de técnicas intermediárias. Não há evidência local suficiente para atribuir rating, tempo de resolução, aceite oficial ou independência em relação a editoriais.

| Evidência local | O que demonstra |
| --- | --- |
| `problems/data-structures/D_Same_Differences.cpp` | Reescrita algébrica `a[j]-a[i]=j-i` para agrupar `a[i]-i`, uso de hash e contagem combinatória de pares |
| `problems/data-structures/B_Did_Not_Go_to_Print.cpp` | Simulação explícita de comandos com pilha (`vector` usado como stack) e rastreamento de estado |
| `problems/greedy/C_2_Skibidus_and_Fanum_Tax_hard_version.cpp` | Combinação de ordenação, escolha gulosa e `lower_bound` para manter viabilidade |
| `problems/greedy/D_Skibidus_and_Sigma.cpp` | Ordenação por soma de blocos e acumulação de prefixos |
| `problems/greedy/C_Books_on_a_Shelf.cpp` | Ordenação e montagem alternada nas extremidades (`esq`/`dir`) seguida de varredura de visibilidade |
| `problems/graphs/D_Roads_not_only_in_Berland.cpp` | Lista de adjacência, exploração iterativa com pilha, componentes e identificação de arestas de ciclo |
| `problems/graphs/D_Arboris_Contractio.cpp` | Raciocínio com graus e folhas de uma árvore |
| `problems/bitmasks/E_Boneca_Ambalabu.cpp` | Contagem por posição de bit para agregar contribuições de XOR |
| `problems/constructive/B_Min_Matrices.cpp` | Construção por etapas, preenchendo posições selecionadas e depois as restantes |
| `problems/constructive/A_Composite_Permutation.cpp` | Análise de casos pequenos e construção explícita de permutação válida |
| `problems/constructive/B_Introduction_to_the_Niche_Internet.cpp` | Ordenação, rearranjo construtivo e verificação linear de invariante de soma de prefixos |
| `problems/strings/C_1_Marenol_easy_version.cpp` | Uso de invariantes: contagem total de uns e contagem por paridade de posição |
| `problems/binary-search/1_Guess_the_Number.cpp` | Busca binária em problema interativo com `fflush(stdout)` |
| `problems/two-pointers/D_Letters_Down.cpp` | Varredura com dois ponteiros (`esq`, `dir`) comparando posições simétricas de string |

Os comentários costumam registrar equações, casos pequenos, divisão de casos e anotações de ideia (como em `D_Same_Differences.cpp`, `A_Composite_Permutation.cpp` e `C_XOR_factorization.cpp`). Conectar a observação matemática/estrutural diretamente ao código é uma abordagem didática coerente com o estilo observado.

## Limites da evidência e pontos a consolidar

1. **Tentativas incompletas separadas em `workspace/in-progress/`.** Estão agrupados ali 22 arquivos entre rascunhos parciais (ex.: `B_Monocarp_and_Projects.cpp`, `C_Unrequited_Love.cpp`, `C_XOR_factorization.cpp`, `ReplaceWithOcurrences.cpp`, `C_Monocarp_s_String.cpp`, `D_Beautiful_Permutation_alt.cpp`) e stubs sem solução implementada (ex.: `B_Evanescent.cpp`, que contém apenas uma classe LeetCode avulsa fora de `solve()`, `B_Two_Buttons.cpp` com um `W` solto, entre outros). Não contabilizar esses arquivos como soluções nem como domínio dos respectivos temas.
2. **Complexidade e justificativa de limites.** Alguns arquivos usam abordagens quadráticas ou simulações de alto custo fixo que merecem análise contra as restrições: `problems/math/B_KiaKio_and_Squared_Numbers.cpp` (10.000 transformações por elemento + comparação de pares), `problems/math/B_Rhythmic_String.cpp` (duplo laço contando múltiplos `O(n²)`), `problems/binary-search/B_Worms.cpp` (expansão individual em vez de prefixos) e `problems/two-pointers/D_Letters_Down.cpp` (varreduras internas em cada operação). São observações sobre o código, não declarações de TLE.
3. **Tipos, precisão e overflow.** Embora `templates/template.cpp` atual mantenha `#define int long long` ativo (resolvendo o antigo descompasso com `const int INF = 1e18` em arquivos novos), diversos arquivos antigos usam `int` de 32 bits ou `pow(2, a[i])` em aritmética inteira (como em `problems/greedy/A_2_15_K_4_JR_3_B_Hard_Version.cpp`). Ao revisar, vale reforçar deslocamento de bits (`1LL << x`) e tipos explícitos quando apropriado.
4. **Limites de índices.** Em `problems/dynamic-programming/E_Split.cpp`, o ramo que incrementa `r` lê `a[r]` logo em seguida, podendo acessar `a[n]`. Em `problems/implementation/Shapes.cpp`, a leitura de `gridLines[j + 1]` também merece cuidado com o limite `j + 1 < gridSize`. Usar testes pequenos de borda ajuda a prevenir acessos fora dos limites.
5. **DP e algoritmos de grafos.** A existência das pastas `problems/dynamic-programming/` e `problems/graphs/` não comprova domínio amplo de recorrências, memoização, BFS/DFS, DSU ou caminhos mínimos. Confirmar compreensão por meio de uma implementação concreta e explicação antes de pressupor fluência.

Esses pontos são observações localizadas, não um julgamento geral do acervo. Os códigos-fonte foram preservados sem alterações algorítmicas (apenas convertendo `training/trem/week-03/deverCasa.cpp` de UTF-16LE para UTF-8 para legibilidade).

## Como usar este contexto ao ajudar

- Partir da familiaridade observada com C++/STL, arrays, strings, contagens, construções e matemática; ajustar a explicação ao problema atual.
- Separar claramente a ideia, o invariante ou argumento de correção, a complexidade e os detalhes de implementação.
- Aproveitar problemas já presentes como analogias: frequências em `D_Same_Differences.cpp`, busca binária em `C_2_Skibidus_and_Fanum_Tax_hard_version.cpp`, contribuições por bit em `E_Boneca_Ambalabu.cpp`, pilha em `B_Did_Not_Go_to_Print.cpp`.
- Se o pedido for por dica, oferecer ajuda incremental. Se for por solução completa ou correção, respeitar o pedido sem impor um modo de estudo.
- Ao depurar ou consolidar um código existente, partir da tentativa atual e de um caso pequeno que evidencie o problema, evitando reescritas desnecessárias.
- Não inventar rating, histórico de aceite, tempo de estudo, autoria independente ou metas de competição. A letra do problema (`A`–`E`) e termos como *easy*/*hard* não bastam para medir nível.

## Manutenção

Ao incorporar novos problemas, atualizar as contagens em `README.md`, `INDEX.md` e `CONTEXTO_IA.md` e acrescentar evidências concretas de técnicas implementadas. Registrar aceite apenas quando houver confirmação explícita. Não transformar uma solução isolada em afirmação de domínio geral, nem manter como ponto pendente algo que uma implementação posterior demonstre ter sido superado.
