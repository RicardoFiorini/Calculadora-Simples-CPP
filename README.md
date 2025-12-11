# Calculadora Simples em C++

**Autor:** Ricardo Fiorini Cuato

Este é um projeto de uma calculadora simples de console desenvolvida em C++. O objetivo é demonstrar boas práticas de programação, como Programação Orientada a Objetos (POO), separação de responsabilidades e tratamento de exceções.

## ✨ Recursos

* Operações matemáticas básicas:
    * Adição
    * Subtração
    * Multiplicação
    * Divisão
* Interface de menu interativa no console.
* Tratamento de erro para divisão por zero.
* Código modular e organizado em classes.

## 📂 Estrutura do Projeto

```
/
├── Calculator.h      # Arquivo de cabeçalho para a classe Calculator
├── Calculator.cpp    # Arquivo de implementação para a classe Calculator
├── main.cpp          # Ponto de entrada da aplicação e interface com o usuário
└── Makefile          # Script para automatizar a compilação do projeto
```

## 🚀 Como Compilar e Executar

Este projeto utiliza `make` para a compilação. Certifique-se de ter um compilador C++ (como o g++) e o `make` instalados.

1.  **Clone o repositório:**
    ```bash
    git clone [https://github.com/RicardoFiorini/CalculadoraCPP.git](https://github.com/RicardoFiorini/CalculadoraCPP.git)
    ```

2.  **Navegue até o diretório do projeto:**
    ```bash
    cd CalculadoraCPP
    ```

3.  **Compile o projeto usando o Makefile:**
    ```bash
    make
    ```
    Isso irá gerar um executável chamado `calculadora`.

4.  **Execute a aplicação:**
    ```bash
    ./calculadora
    ```

5.  **Limpar os arquivos gerados:**
    Para remover o executável e os arquivos objeto (`.o`), use o comando:
    ```bash
    make clean
    ```

## 📝 Como Usar

Após executar o programa, um menu interativo será exibido. Basta digitar o número da operação desejada, pressionar Enter, e em seguida fornecer os dois números para o cálculo.