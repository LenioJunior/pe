# Programação Estruturada

Material da disciplina de **Programação Estruturada**, ministrada para alunos do **4º período (2º ano)** do **Curso Técnico em Informática Integrado ao Ensino Médio**.

## Sobre a disciplina

A disciplina de **Programação Estruturada** tem como objetivo introduzir os conceitos fundamentais da programação, desenvolvendo o raciocínio lógico dos estudantes e preparando-os para a construção de soluções computacionais utilizando a linguagem **C**.

Ao longo do semestre serão abordados os seguintes temas:

* Introdução à Programação Estruturada;
* Tipos de dados;
* Operadores aritméticos e condicionais;
* Estruturas condicionais;
* Estruturas de repetição;
* Vetores e matrizes.

A disciplina enfatiza a resolução de problemas, o desenvolvimento do raciocínio lógico e a construção de programas simples, servindo de base para as disciplinas mais avançadas do curso técnico.

---

# Objetivo deste repositório

Este repositório será utilizado para armazenar o material produzido ao longo da disciplina, incluindo:

* códigos desenvolvidos durante as aulas;
* exemplos apresentados em sala;
* exercícios de implementação;
* projetos e atividades práticas;
* materiais de apoio.

Recomenda-se que cada estudante faça um **clone** deste repositório para acompanhar as aulas, executar os exemplos e desenvolver os exercícios propostos.

---

# Estrutura do repositório

```text
Programacao-Estruturada/
│
├── aulas/
├── exemplos/
├── exercicios/
├── projetos/
├── slides/
├── .vscode/
└── README.md
```

---

# Ambiente de desenvolvimento

Durante toda a disciplina serão utilizadas as seguintes ferramentas:

* Linguagem **C**
* Compilador **GCC**
* **Visual Studio Code**
* **GDB** (depuração)

---

# Configuração no Windows

## 1. Instalar o Visual Studio Code

Faça o download em:

https://code.visualstudio.com/

Durante a instalação, recomenda-se habilitar a opção para adicionar o VS Code ao menu de contexto do Windows.

---

## 2. Instalar o GCC

A forma recomendada é utilizar o **MSYS2**.

Download:

https://www.msys2.org/

Após instalar, abra o terminal do MSYS2 e execute:

```bash
pacman -Syu
```

Caso seja solicitado, feche o terminal e abra novamente.

Instale o compilador:

```bash
pacman -S mingw-w64-ucrt-x86_64-gcc
```

Instale também o depurador:

```bash
pacman -S mingw-w64-ucrt-x86_64-gdb
```

Adicione o seguinte diretório ao **PATH** do Windows:

```text
C:\msys64\ucrt64\bin
```

Verifique a instalação:

```bash
gcc --version
gdb --version
```

---

## 3. Instalar as extensões do Visual Studio Code

Instale as seguintes extensões:

* C/C++ (Microsoft)
* C/C++ Extension Pack (Microsoft)

---

# Configuração no Linux (Ubuntu e derivados)

Atualize os repositórios:

```bash
sudo apt update
```

Instale o GCC e o GDB:

```bash
sudo apt install build-essential gdb
```

Verifique a instalação:

```bash
gcc --version
gdb --version
```

Caso ainda não possua o Visual Studio Code instalado:

```bash
sudo snap install code --classic
```

ou faça o download em:

https://code.visualstudio.com/

---

# Primeiro programa

Crie um arquivo chamado:

```text
hello.c
```

Conteúdo:

```c
#include <stdio.h>

int main(void)
{
    printf("Olá, Programação Estruturada!\n");
    return 0;
}
```

---

# Compilando programas

## Linux

Compilação:

```bash
gcc hello.c -o hello
```

Execução:

```bash
./hello
```

---

## Windows

Compilação:

```bash
gcc hello.c -o hello.exe
```

Execução:

```bash
hello.exe
```

ou

```bash
.\hello.exe
```

---

# Depuração

Durante a disciplina será utilizada a depuração de programas para análise da execução do código, identificação de erros e acompanhamento do comportamento das variáveis.

Os exemplos poderão ser depurados diretamente no Visual Studio Code utilizando o **GDB** e os arquivos de configuração presentes na pasta **.vscode** deste repositório.

---

## Clonando o Repositório

Antes de iniciar as atividades, faça uma cópia (clone) deste repositório para a sua máquina.

### Opção 1 – HTTPS (mais simples)

Copie a URL do repositório no GitHub e execute:

```bash
git clone https://github.com/LenioJunior/pe.git
```

### Opção 2 – SSH (recomendado para quem já configurou uma chave SSH)

Caso sua conta do GitHub esteja configurada com uma chave SSH:

```bash
git clone git@github.com:LenioJunior/pe.git
```

### Acessando o projeto

Após o clone, entre na pasta do projeto:

```bash
cd pe
```

Sempre que houver novos arquivos disponibilizados durante a disciplina, atualize sua cópia local executando:

```bash
git pull
```

> **Dica:** Caso ainda não tenha configurado o Git ou uma chave SSH, utilize o método **HTTPS**, que é o mais simples para começar. Se desejar, posteriormente você poderá configurar o acesso via SSH.

# Organização recomendada

Mantenha os códigos organizados por aula ou atividade.

Exemplo:

```text
Aula01/
    exemplo01.c
    exemplo02.c

Aula02/
    exercicio01.c
    exercicio02.c

Projeto01/
    main.c
```

Essa organização facilita a localização dos exemplos e a evolução dos exercícios ao longo do semestre.

---

# Boas práticas

Durante a disciplina serão incentivadas boas práticas de desenvolvimento, tais como:

* código bem indentado;
* nomes de variáveis significativos;
* organização dos arquivos do projeto;
* utilização de ferramentas de depuração.

---

# Como aproveitar melhor a disciplina

Para obter um bom desempenho, recomenda-se:

1. Participar ativamente das aulas.
2. Implementar todos os exemplos apresentados.
3. Resolver os exercícios antes de consultar soluções.
4. Testar diferentes abordagens para o mesmo problema.
5. Utilizar o depurador para compreender o funcionamento dos programas.
6. Praticar regularmente, pois a programação é uma habilidade desenvolvida por meio da implementação e da experimentação.

---

# Licença

Este repositório destina-se ao apoio das atividades da disciplina **Programação Estruturada** do Curso Técnico em Informática Integrado ao Ensino Médio. O material pode ser utilizado para fins educacionais, desde que sua autoria e origem sejam preservadas.
