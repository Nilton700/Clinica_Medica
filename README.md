# 🏥 Sistema de Atendimento de uma Clínica Médica

## 📌 Sobre o Projeto

Este projeto consiste no desenvolvimento de um **Sistema de Atendimento de uma Clínica Médica**, desenvolvido em linguagem C, com o objetivo de simular o gerenciamento de pacientes, a emissão de senhas e a organização das filas de atendimento.

O sistema permite cadastrar pacientes, classificá-los de acordo com critérios de prioridade, realizar chamadas para atendimento, acompanhar as filas de espera e consultar o histórico dos atendimentos finalizados.

O projeto foi desenvolvido com foco na aplicação prática dos conceitos de **Algoritmos e Estruturas de Dados**, utilizando estruturas de decisão, repetição, funções, estruturas (`struct`), ponteiros, filas e modularização do código.

---

## 🎯 Objetivos

- Simular o funcionamento de um sistema de atendimento de uma clínica médica.
- Organizar os pacientes de acordo com suas categorias de prioridade.
- Implementar um sistema de emissão de senhas sequenciais.
- Aplicar conceitos de filas e gerenciamento de dados em C.
- Desenvolver um programa modular, organizado e de fácil manutenção.
- Praticar a separação de responsabilidades entre diferentes módulos.

---

## ⚙️ Funcionalidades

O sistema disponibiliza um menu interativo no terminal, permitindo ao usuário realizar as seguintes operações:

| Opção | Funcionalidade |
|---|---|
| 1 | Cadastrar paciente |
| 2 | Consultar próxima senha |
| 3 | Chamar paciente para atendimento |
| 4 | Finalizar atendimento |
| 5 | Exibir painel de chamadas |
| 6 | Listar histórico de atendimentos |
| 0 | Encerrar o sistema |

### 👤 Cadastro de Pacientes

Durante o cadastro, o sistema solicita informações como:

- Gênero;
- Idade;
- Condição de gestante;
- Condição de lactante;
- Necessidade especial;
- Condição de obesidade.

Com base nessas informações, o paciente é classificado automaticamente em uma das três categorias.

### 🚦 Classificação de Prioridade

O sistema utiliza critérios de prioridade para organizar o atendimento:

| Categoria | Identificação | Critério |
|---|---|---|
| Urgente | U | Pacientes com idade superior a 80 anos |
| Preferencial | P | Pacientes com 60 anos ou mais, gestantes, lactantes, pessoas com necessidades especiais ou condição de obesidade |
| Normal | N | Pacientes que não se enquadram nos critérios anteriores |

> Observação: esta classificação é uma regra simplificada para fins acadêmicos e não substitui protocolos oficiais de triagem médica.

### 🎫 Emissão de Senhas

Cada paciente recebe uma senha sequencial conforme sua categoria:

- `U001`, `U002`, `U003`...
- `P001`, `P002`, `P003`...
- `N001`, `N002`, `N003`...

Os contadores são independentes para cada categoria.

### 📋 Gerenciamento das Filas

O sistema possui três filas independentes:

- Fila de pacientes urgentes;
- Fila de pacientes preferenciais;
- Fila de pacientes normais.

A chamada dos pacientes respeita a seguinte ordem de prioridade:

1. Urgente;
2. Preferencial;
3. Normal.

Cada fila possui capacidade máxima de 100 pacientes e utiliza uma estrutura de fila circular, permitindo o aproveitamento dos espaços disponíveis no vetor.

### 📺 Painel de Chamadas

O painel apresenta informações importantes sobre o atendimento:

- Paciente atualmente em atendimento;
- Senhas aguardando em cada categoria;
- Quantidade de pacientes por fila;
- Total de pacientes em espera.

### 📚 Histórico de Atendimentos

Ao finalizar um atendimento, o paciente é registrado no histórico do sistema.

O histórico permite consultar:

- Senha do paciente;
- Categoria de atendimento;
- Idade;
- Gênero.

O sistema possui capacidade para armazenar até 1.000 registros de atendimentos finalizados.

---

## 🧩 Organização Modular

O projeto foi desenvolvido de forma **modularizada**, separando as funcionalidades em arquivos diferentes.

Essa organização facilita a leitura, manutenção, reutilização e evolução do código.

### Estrutura de Arquivos

```text
Sistema-Atendimento-Clinica/
│
├── main.c
├── atendimento.c
├── atendimento.h
├── paciente.c
├── paciente.h
├── fila.c
├── fila.h
├── painel.c
├── painel.h
├── util.c
└── util.h
```

### Responsabilidade de Cada Módulo

| Arquivo | Responsabilidade |
|---|---|
| `main.c` | Inicializa o sistema e controla o menu principal |
| `atendimento.c` | Gerencia cadastro, chamadas, finalização e histórico |
| `atendimento.h` | Define estruturas e funções do módulo de atendimento |
| `paciente.c` | Realiza cadastro, classificação e geração de senhas |
| `paciente.h` | Define a estrutura e funções relacionadas ao paciente |
| `fila.c` | Implementa as operações da fila circular |
| `fila.h` | Define a estrutura da fila e suas funções |
| `painel.c` | Exibe o painel de chamadas e as filas |
| `painel.h` | Declara a função responsável pelo painel |
| `util.c` | Contém funções auxiliares, como perguntas de confirmação |
| `util.h` | Declara as funções utilitárias |

### Vantagens da Modularização

A separação do código proporciona:

- **Organização:** cada arquivo possui uma responsabilidade específica.
- **Manutenção:** alterações em um módulo podem ser realizadas sem modificar todo o programa.
- **Reutilização:** funções podem ser utilizadas por diferentes partes do sistema.
- **Legibilidade:** o código fica mais fácil de compreender.
- **Escalabilidade:** novos recursos podem ser adicionados com maior facilidade.

---

## 🛠️ Tecnologias e Conceitos Utilizados

- Linguagem C;
- Biblioteca padrão `stdio.h`;
- Biblioteca `string.h`;
- Arquivos de cabeçalho `.h`;
- Modularização;
- Funções e procedimentos;
- Estruturas (`struct`);
- Ponteiros;
- Vetores;
- Filas circulares;
- Estruturas de decisão (`if`, `else`, `switch`);
- Estruturas de repetição (`do...while`, `while`, `for`);
- Manipulação de dados em memória.

---

## 💻 Como Executar no GDB Online

O projeto pode ser compilado e executado utilizando o **GDB Online**, um ambiente online que permite escrever, compilar e executar programas em C diretamente pelo navegador.

### 1. Acesse o GDB Online

Entre no site:

[https://www.onlinegdb.com/](https://www.onlinegdb.com/)

Selecione a linguagem **C**.

### 2. Crie os Arquivos do Projeto

Como o código está modularizado, será necessário criar os arquivos correspondentes dentro do ambiente.

Crie os arquivos `.c` e `.h` apresentados na estrutura do projeto.

### 3. Insira o Código

Copie o conteúdo de cada arquivo do repositório GitHub e cole no arquivo correspondente no GDB Online.

Certifique-se de que os nomes dos arquivos estejam corretos e que os arquivos de cabeçalho estejam disponíveis para os módulos que os utilizam.

### 4. Configure a Compilação

O programa utiliza vários arquivos `.c`. Por isso, todos os arquivos de implementação precisam ser compilados juntos.

Caso o ambiente permita configurar os comandos de compilação, utilize:

```bash
gcc main.c atendimento.c paciente.c fila.c painel.c util.c -o sistema
```

Para executar o programa compilado:

```bash
./sistema
```

Se o ambiente online realizar a compilação automaticamente, verifique se todos os arquivos `.c` estão incluídos no projeto.

### 5. Execute o Sistema

Clique em **Run** para compilar e executar o programa.

O menu principal será exibido no terminal, permitindo testar as funcionalidades do sistema.

---

## 🧪 Exemplos de Testes

Para verificar o funcionamento do sistema, recomenda-se realizar os seguintes testes:

1. Cadastrar um paciente normal e verificar a emissão da senha.
2. Cadastrar um paciente preferencial e verificar sua classificação.
3. Cadastrar um paciente urgente e verificar sua prioridade.
4. Consultar a próxima senha disponível.
5. Chamar um paciente e verificar o painel.
6. Finalizar o atendimento e consultar o histórico.
7. Tentar chamar outro paciente enquanto existe um atendimento em andamento.
8. Verificar o comportamento do sistema quando as filas estiverem vazias.

---

## 🎓 Contexto Acadêmico

Projeto desenvolvido como atividade acadêmica do curso de **Engenharia de Software**, com foco na aplicação dos fundamentos da programação em linguagem C.

A atividade proporciona o desenvolvimento do raciocínio lógico, da organização de algoritmos e da compreensão de estruturas de dados utilizadas em sistemas de gerenciamento.

---

## 👨‍💻 Autor

Desenvolvido por **Nilton Alves dos Santos**.

Este projeto faz parte do meu portfólio acadêmico e profissional, demonstrando minha evolução no aprendizado de programação e desenvolvimento de software.

