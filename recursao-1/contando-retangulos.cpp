#include <iostream> 
using namespace std;

int somatorio(int n)
{
    int soma = 0;
    for(int i = n; i>= 1; i--)
    {
        soma += i;
    }
    return soma;
}

long long int conta_quadrados(int n, int m) 
{   
    if (m == 0 || n==0)
    {
        return 0;
    }
    else
    {
       return conta_quadrados(n,m-1) + somatorio(n)*m;
    }
} 

int main() 
{ 
    int t; 
    long long m, n; 
    cin >> t; 
    for(int i=0;i<t;i++) 
    { 
        cin >> n; 
        cin >> m;
        cout << conta_quadrados(n,m)  << endl; 
    } 
    return 0; 
}
