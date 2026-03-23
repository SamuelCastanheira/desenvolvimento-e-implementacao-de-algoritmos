#include <iostream>
#include <stack>
using namespace std;

int n;
long long int inversao_de_vetores;

typedef struct intervalo
{
    int inicio;
    int fim;
    
} intervalo ;

void copy(int vetor[],int vetor_aux[], int start, int end)
{
    int index = 0;
    for(int i=start; i <= end; i++)
    {
        inversao_de_vetores ++;
        vetor[i]=vetor_aux[index++];
    }
}
void merge(int vetor[], intervalo pilha1, intervalo pilha2)
{
    int inicio = pilha1.inicio;
    int meio = pilha1.fim;
    int fim = pilha2.fim;

    int tamanho = fim - inicio + 1;
    int vetor_ord[tamanho];

    int i = inicio;      
    int j = meio + 1;    
    int k = 0;

    
    while (i <= meio && j <= fim)
    {
        if (vetor[i] <= vetor[j])
        {
            vetor_ord[k++] = vetor[i++];
        }
        else
        {
            vetor_ord[k++] = vetor[j++];
            inversao_de_vetores += (meio - i + 1); 
        }
    }

    while (i <= meio)
    {
        vetor_ord[k++] = vetor[i++];
    }

    while (j <= fim)
    {
        vetor_ord[k++] = vetor[j++];
    }

    for (int x = 0; x < tamanho; x++)
    {
        vetor[inicio + x] = vetor_ord[x];
    }
}

void merge_sort(int vetor[], intervalo pilha,int tam)
{
    if (pilha.inicio >= pilha.fim)
    return;
    
    intervalo pilha1 = (intervalo){ pilha.inicio, pilha.inicio + (pilha.fim- pilha.inicio)/2};
    intervalo pilha2 = (intervalo){ pilha1.fim + 1, pilha.fim};

    if(pilha1.inicio < pilha1.fim)
    {
        merge_sort (vetor, pilha1, tam);
    }
    
    if(pilha2.inicio < pilha2.fim )
    {
        merge_sort (vetor, pilha2, tam);
    }
    merge(vetor, pilha1, pilha2);
}

int main() 
{ 
    int t;
    cin >> t; 
    
    for(int i=0;i<t;i++) 
    {
        inversao_de_vetores = 0;
        cin >> n;
        int vetor[n];
        intervalo inicial = (intervalo){0,n-1};
        for (int j=0; j < n; j++)
        {
            cin >> vetor[j];
        }
    
        merge_sort(vetor, inicial,n);

        cout <<inversao_de_vetores << endl;
    } 
    return 0; 
}
