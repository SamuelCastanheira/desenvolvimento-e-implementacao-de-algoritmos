#include <iostream>
#include <vector>
using namespace std;

typedef struct membro_no
{
    int i;
    int v;
    int e;
    int d;
    
} membro;

int max(int soma_atual, int  soma_ant, int id_atual, int & mais_rico)
{
   if(soma_atual==soma_ant)
   {
       if(id_atual < mais_rico)
       {
           mais_rico = id_atual;
       }
       return soma_atual;
   }
   else if(soma_atual > soma_ant)
   {
      mais_rico = id_atual;
      return soma_atual;
   }
   else
   {
       return soma_ant;
   }
}

int maior_soma(membro arvore[],int ancestral, int & soma_max, int & mais_rico)
{
   int index_ancestral = ancestral - 1;
   if(index_ancestral == -1)
   {
       return 0;
   }
   if(arvore[index_ancestral].e == 0 && arvore[index_ancestral].d == 0)
   {
       soma_max = max(arvore[index_ancestral].v, soma_max, ancestral, mais_rico);
       return arvore[index_ancestral].v;
   }
   else
   {
       int soma_do_no = maior_soma(arvore, arvore[index_ancestral].e,soma_max,mais_rico) + maior_soma(arvore, arvore[index_ancestral].d,soma_max,mais_rico) + arvore[index_ancestral].v;
       int soma_max_ante = soma_max;
       soma_max = max(soma_do_no,soma_max,ancestral,mais_rico);
       return soma_do_no;
   }
}

int procura_ancestral(membro arvore[], int n)
{
    for (int i=0;i<n;i++)
    {
        bool eh_ancestral = true;
        for (int j=0;j<n;j++)
        {
            if(arvore[i].i == arvore[j].e || arvore[i].i==arvore[j].d)
            {
                eh_ancestral = false;
                break;
            }
        }
        
        if (eh_ancestral)
        {
            return i+1;
        }
    }
    return 0;
}

int procura_na_copia(membro copia[], int n, int id)
{
    for(int i=0;i<n;i++)
    {
        if(copia[i].i == id)
            return i;
    }
    return -1;
}

void cria_arvore(membro arvore[],membro copia[], int n)
{
      for(int i = 0; i<n;i++)
      {
          int index_na_copia = procura_na_copia(copia, n , i+1);
          if(index_na_copia != -1)
          {
              arvore[i] = copia[index_na_copia];
          }
      }
}

int main()
{
    int t;
    int n;
    int i, v, e, d;
    cin >> t;

    for (int l = 0; l < t; l++)
    {
        int soma_max = -2000;
        int mais_rico = 2000;
        cin >> n;
        membro arvore[n];
        membro copia[n];
        
        for (int j = 0; j < n; j++)
        {
            cin >> i >> v >> e >> d ;
            arvore[j] = (membro){i, v, e, d};
            copia[j] = (membro){i, v, e, d};
        }
        cria_arvore(arvore,copia, n);
        int ancestral = procura_ancestral(arvore, n);

        maior_soma(arvore,ancestral,soma_max,mais_rico);
        cout << mais_rico << endl;
        
        
        
    }
    

    return 0;
}
