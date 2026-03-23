#include <iostream> 
#include <cmath>
using namespace std;

long long int combinacao(int n, int p) 
{   
    if (p==0) 
    { 
        return 1; 
        
    } else if(n == p ) 
    { 
        return 1; 
        
    } 
    else if(n == p + 1)
    {
        return n;
    }
    else 
    { 
        return (combinacao(n-1,p-1)*n)/(long double)p; 
    } 
} 

int main() 
{ 
    int t; 
    int n, p; 
    cin >> t; 
    for(int i=0;i<t;i++) 
    { 
        cin >> n; 
        cin >> p; 
        cout << combinacao(n,p) << endl; 
        
    } 
    return 0; 
}
