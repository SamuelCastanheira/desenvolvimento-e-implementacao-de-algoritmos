#include <iostream> 
using namespace std;

typedef struct ponto
{
    int x;
    int y;
} ponto;

int max(int a, int b, int c, int d)
{
    if (a>b && a >c && a > d)
        return a;
    if (b>a && b>c && b>d )
        return b;
    if (c>a && c>b && c>d)
        return c;
    return d;
}

bool arvore_no_celeiro(ponto p1,ponto p2, ponto arvore)
{
    int h = p2.y - p1.y;
    int w = p2.x - p1.x;
    
    if (p1.x < arvore.x && p2.x > arvore.x && p1.y < arvore.y && p2.y > arvore.y)
    {
        return true;
    }
    return false;
}
int comprimento(int x0, int x1)
{
    return x1 - x0;
}

int maior_celeiro(ponto arvores[],ponto p1,ponto p2, int num_arvore)
{
    int index_arvore = num_arvore -1;
    if(index_arvore == -1)
        return comprimento(p1.x, p2.x)*comprimento(p1.y, p2.y);
    
    ponto arvore = arvores[index_arvore];
    if (arvore_no_celeiro(p1,p2,arvore))
    {
        ponto cima_p1 = (ponto){p1.x, arvore.y};
        ponto cima_p2 = (ponto){p2.x, p2.y};
        
        ponto esquerda_p1 = (ponto){p1.x, p1.y};
        ponto esquerda_p2 = (ponto){arvore.x, p2.y};
        
        ponto direita_p1 = (ponto){arvore.x, p1.y};
        ponto direita_p2 = (ponto){p2.x, p2.y};
        
        ponto baixo_p1 = (ponto){p1.x, p1.y};
        ponto baixo_p2 = (ponto){p2.x, arvore.y};
        
        return max(
            maior_celeiro(arvores, esquerda_p1, esquerda_p2, num_arvore -1),
            maior_celeiro(arvores, direita_p1, direita_p2, num_arvore -1),
            maior_celeiro(arvores, cima_p1, cima_p2, num_arvore -1),
            maior_celeiro(arvores,baixo_p1, baixo_p2, num_arvore -1));
    }
    else
    {
        return maior_celeiro(arvores,p1, p2, num_arvore -1);
    }
}

int main() 
{ 
    int t; 
    int l, a; 
    cin >> t; 
    for(int i=0;i<t;i++) 
    { 
        int n;
        int x;
        int y;
        cin >> l; 
        cin >> a;
        cin >> n;
        ponto arvores[n];
        
        for (int j=0; j < n; j++)
        {
            cin >> x >> y;
            arvores[j] = (ponto){x,y};
        }
        ponto p1 = (ponto){0,0};
        ponto p2 = (ponto){l,a};
        cout << maior_celeiro(arvores, p1, p2, n) << endl;
    } 
    return 0; 
}
