#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Post {
    string titulo;
    string data;
    string conteudo;
};

int main() {
    // Configura o console para aceitar acentuação (UTF-8)
    setlocale(LC_ALL, "Portuguese");

    vector<Post> blogPosts = {
        {"A Evolução de Sonic nos Games", "28/07/2026", "Do 2D clássico ao 3D moderno."},
        {"Curiosidades sobre o Ouriço", "25/07/2026", "Fatos que você não sabia sobre o mascote da SEGA."}
    };

    cout << "===========================================\n";
    cout << "   GERADOR DE DADOS DO BLOG - SONIC ZONE   \n";
    cout << "===========================================\n\n";

    for (size_t i = 0; i < blogPosts.size(); i++) {
        cout << "Post #" << (i + 1) << "\n";
        cout << "Título: " << blogPosts[i].titulo << "\n";
        cout << "Data: " << blogPosts[i].data << "\n";
        cout << "Resumo: " << blogPosts[i].conteudo << "\n";
        cout << "-------------------------------------------\n";
    }

    return 0;
}