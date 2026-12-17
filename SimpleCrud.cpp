#include <iostream>
#include <string>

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

// Definindo o Número de Clientes
int Cliente::NumClientes = 0;

// Menu Principal
void Menu()
{

    std::string OP;

    while (OP != "0")
    {
        // Limpar Tela
        system("cls");

        // Menu de Contexto
        std::cout << "Menu de Cadastros\n\n";
        std::cout << "[1] - Listar Clientes\n";
        std::cout << "[2] - Cadastrar Clientes\n";
        std::cout << "[3] - Editar Clientes\n";
        std::cout << "[4] - Excluir Clientes\n";
        std::cout << "[0] - Sair\n\n";
        std::cout << "Opcao:  ";
        std::getline(std::cin, OP);

        //
        if (OP == "1")
        {
            /* code */
        }
        else if (OP == "2")
        {
            /* code */
        }
        else if (OP == "3")
        {
            /* code */
        }
        else if (OP == "4")
        {
            /* code */
        }
        else if (OP == "0")
        {
            continue;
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