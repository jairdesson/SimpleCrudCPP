/*
====================================================================================================
====================================== Sistema Básico de CRUD ======================================
- Sistema Básico de CRUD Com A Utilização de Vetores, Controle de Fluxos e Laços de Repetição.

- Autor: Jairdesson da Rocha Mariano
- Email: jairdesson@gmail.com
- Versão: 1.0.0.0
- 17/12/2026
- Copyright (c) 2026 Jairdesson da Rocha Mariano
====================================================================================================
*/

#include <iostream>
#include <string>
#include <vector>

// Classe Cliente
class Cliente
{
private:
    int ID;

    // Declaração Moderna - Apartir do C++ 17 Ou Superior
    // inline static int NumClientes = 0;

    // Declaração Tradicional - Inicialização Fora da Classe
    static int NumClientes;
    std::string Nome;

public:
    // Constructor
    Cliente(std::string _nome);

    // Destructor
    ~Cliente();

    // Get ID do Cliente
    int GetID() const;

    // Get Nome do Cliente
    std::string GetNome() const;

    // Set Nome do Cliente
    void SetNome(std::string _nome);
};

// Constructor
Cliente::Cliente(std::string _nome)
{
    this->ID = ++NumClientes;
    this->Nome = _nome;
}

// Destructor
Cliente::~Cliente()
{
}

// Get ID do Cliente
int Cliente::GetID() const
{
    return ID;
}

// Get Nome do Cliente
std::string Cliente::GetNome() const
{
    return Nome;
}

// Set Nome do Cliente
void Cliente::SetNome(std::string _nome)
{
    this->Nome = _nome;
}

// Inicializando o Número de Clientes
int Cliente::NumClientes = 0;

// Classe Sistema
class Sistema
{
private:
    // Vetor de Clientes
    std::vector<Cliente> User;

    // Variável de Controle do Nome
    std::string SNome;

public:
    // Constructor
    Sistema();

    // Destructor
    ~Sistema();

    // Cadastrar
    void Cadastrar();

    // Listar
    void Listar();

    // Editar
    void Editar();

    // Exluir
    void Excluir();
};

// Constructor
Sistema::Sistema()
{
}

// Destructor
Sistema::~Sistema()
{
}

// Cadastrar Cliente
void Sistema::Cadastrar()
{
    // Variável de Controle do Cadastro
    std::string Aux;

    while (Aux != "0")
    {
        system("cls");
        std::cout << "\nCadastro de Cliente\n\n";
        std::cout << "Digite o Nome do Cliente: ";
        std::getline(std::cin, SNome);
        User.push_back(Cliente(SNome));

        std::cout << "\nLog - Cadastro Concluído Com Sucesso!\n\n";
        std::cout << "Deseja Cadastrar Um Novo Cliente?\n\n[1] - Sim\n[0] - Nao\n";
        std::cout << "Opcao: ";
        std::getline(std::cin, Aux);
    }
}

// Listar Clientes
void Sistema::Listar()
{
    std::cout << "\nLista de Clientes\n\n";

    // Verificando Se a Lista Estiver Vazia
    if (User.empty())
    {
        std::cout << "[LOG] - Nenhum Cliente Cadastrado!\n\n";
        system("pause");
        return;
    }

    // Percorrendo o Vetor de Clientes
    for (auto &Aux : User)
    {
        std::cout << "[" << Aux.GetID() << "]" << " - " << Aux.GetNome() << std::endl;
    }
    system("pause");
    return;
}

// Edutar Cliente
void Sistema::Editar()

{
    // Variável de Control do ID
    int AuxID;

    // Variável de Controle de Alteração de Nome
    std::string AuxNome;

    std::cout << "\nEditar de Cliente\n\n";

    // Verificando Se a Lista Estiver Vazia
    if (User.empty())
    {
        std::cout << "[LOG] - Nenhum Cliente Encontrado!\n\n";
        system("pause");
        return;
    }

    // Buscando O ID do Usuário
    std::cout << "Digite o ID do Cliente: ";
    std::cin >> AuxID;

    // Percorrendo o Vetor de Clientes
    for (auto &Aux : User)
    {
        if (Aux.GetID() == AuxID)
        {
            std::cout << "Dite Um Novo Nome Para o Cliente: ";
            std::cin.ignore();
            std::getline(std::cin, AuxNome);
            Aux.SetNome(AuxNome);
            return;
        }
    }
    std::cout << "[LOG] - ID Nao Encontrado!\n\n";
    system("pause");
}

// Excluir Cliente
void Sistema::Excluir()
{
    // Variável de Control do ID
    int AuxID;

    std::cout << "\nExcluir Cliente\n\n";

    // Verificando Se a Lista Estiver Vazia
    if (User.empty())
    {
        std::cout << "[LOG] - Nenhum Cliente Encontrado!\n\n";
        system("pause");
        return;
    }

    // Buscando O ID do Usuário
    std::cout << "Digite o ID do Cliente: ";
    std::cin >> AuxID;

    // Percorrendo o Vetor de Clientes
    for (auto Aux = User.begin(); Aux != User.end(); Aux++)
    {
        if (Aux->GetID() == AuxID)
        {
            User.erase(Aux);
            return;
        }
    }
    std::cout << "[LOG] - ID Nao Encontrado!\n\n";
    system("pause");
}

// Menu Principal
void Menu()
{

    // Variável de Controle do Menu
    std::string OP;

    // Instanciando Sistema
    Sistema Sys;

    while (OP != "0")
    {
        // Limpar Tela
        system("cls");

        // Menu de Contexto
        std::cout << "Menu de Cadastros\n\n";
        std::cout << "[1] - Cadastrar Clientes\n";
        std::cout << "[2] - Listar Clientes\n";
        std::cout << "[3] - Editar Clientes\n";
        std::cout << "[4] - Excluir Clientes\n";
        std::cout << "[0] - Sair\n\n";
        std::cout << "Opcao: ";
        std::getline(std::cin, OP);

        // Seleção no Menu de Opções
        if (OP == "1")
        {
            Sys.Cadastrar();
        }
        else if (OP == "2")
        {
            Sys.Listar();
        }
        else if (OP == "3")
        {
            Sys.Editar();
        }
        else if (OP == "4")
        {
            Sys.Excluir();
        }
        else if (OP == "0")
        {
            break;
        }
    }
}

// Aplicação Principal
int main()
{
    // Título da Aplicação
    system("title Cadastro de Clientes");

    // Menu de Cadastro
    Menu();

    return 0;
}

/*
====================================================================================================
====================================== Sistema Básico de CRUD ======================================
- Objetivo: Criar Um Sistema Básico Utilizando Controles de Fluxo Básico, Laços de Repetição e 
Estruturas Básicas Apresentadas Em Qualquer Curso Básico de Programação.

Observações:
- O Código Não Apresenta Namespace Padrão Propositalmente "using namespace std";
- O Código Tem Uma Variável de Controle Que Pode Ser Utilizada e Inicializada em Versões 
Anteriores do C++;
- O Código Foi Inscrito em Um Único Arquivo Para Que Fique de Fácil Entendimento Para Iniciantes;
- O Código Possuí Identação Padrão do Visual Studio Code
- O Código Não Trata Os Caracteres Especiais e Dispesa o Uso do "system("chcp 1252 > nul")"
====================================================================================================
*/