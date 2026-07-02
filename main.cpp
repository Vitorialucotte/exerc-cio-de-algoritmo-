#include <iostream>
#include <string>

using namespace std;

int main() {
    string nomes[5];
    float n1[5];
    float n2[5];
    float n3[5];
    float media[5];
    
    int melhorAluno = 0;
    float maiorMedia = 0; // Começa em zero para ir comparando depois

    cout << "Programa de Notas dos Alunos" << endl;
    cout << "----------------------------" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "\nDigite o primeiro nome do aluno " << i + 1 << ": ";
        cin >> nomes[i]; // Usando cin normal no lugar de getline para não precisar do cin.ignore()

        cout << "Digite a primeira nota: ";
        cin >> n1[i];

        cout << "Digite a segunda nota: ";
        cin >> n2[i];

        cout << "Digite a terceira nota: ";
        cin >> n3[i];

        media[i] = (n1[i] + n2[i] + n3[i]) / 3;

        if (media[i] > maiorMedia) {
            maiorMedia = media[i];
            melhorAluno = i;
        }
    }

    cout << "\n----------------------------" << endl;
    cout << "RESULTADOS FINAIS" << endl;
    cout << "----------------------------" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "Aluno(a): " << nomes[i] 
             << " | Media: " << media[i] 
             << " | Situacao: ";
        
        if (media[i] >= 7) {
            cout << "Aprovado" << endl;
        } else {
            cout << "Reprovado" << endl;
        }
    }

    cout << "\n----------------------------" << endl;
    cout << "O melhor aluno foi: " << nomes[melhorAluno] << " com a media " << maiorMedia << endl;

    return 0;
}
