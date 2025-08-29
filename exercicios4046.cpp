#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
#include <vector>

using namespace std;

//A
//
//1.
/*void maiormenor(int *a, int *b)
{
    int aux;
    if (a > b)
    {
        aux = b;
        b = a;
        a = aux;
    }
}
int main()
{
    int a,b;
    cin >> a >> b;
    maiormenor(&a,&b)
    cout << a << b;
}*/
//
//2
/*void separar(double *a,double *fracionaria)
{
    int aux;
    aux = *a;
    *fracionaria = *a - aux;
    *a = *a - *fracionaria; 
}

int main()
{
    double a;
    double fracionaria;
    cin >> a;
    separar(&a,&fracionaria);
    cout << a << endl << fracionaria << endl;
}*/

//B
//
/*bool has_zero(int a[], int n) {
 int i;
 for (i = 0; i < n; i++)
 if (a[i] == 0)
 return true;
 else
 return false;
}/* 
// O erro logico nesse codigo, é que o "return false" está dentro do for loop.
// Então, se o primeiro elemento não for zero, a função sai na hora sem verificar o resto do vetor.
// Basta mover o return false; para fora do for:
/*
bool has_zero(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (a[i] == 0)
            return true;
    }
    return false;  // só chegamos aqui se nenhum elemento era zero
}*/

//C
/*
//1

int maiorvetor(int vet[], int n)
{
    
    for( int i=0;i<10;i++)
    {
        if (vet[i] > n)
        {
            n = vet[i]; 
        }
    }
    return n;
}

//2
int media(int vet[])
{
    int aux = 0;
    for( int i=0;i<10;i++)
    {
        aux += vet[i];
    }
    aux /= 10;
    return aux;
}
//3
int positivo(int vet[])
{
    int aux = 0;
    for( int i=0;i<10;i++)
    {
        if(vet[i]>0)
        {
            aux++;
        }
    }
    return aux;
}
//4
int pos(int vet[])
{
    int aux = 0;
    for( int i=0;i<10;i++)
    {
        if(vet[i]>0)
        {
            aux++;
        }
    }
    return aux;
}
//5
int menorvetor(int vet[], int n)

{
    
    for( int i=0;i<10;i++)
    {
        if (vet[i] < n)
        {
            n = vet[i]; 
        }
    }
    return n;
}

int main()
{
    int vet[10];
    for(int i=0;i<10;i++)
    {
        cin >> vet[i];
    }
    int maior = -100000000;
    int menor = 100000000;
    //1
    int resultado = maiorvetor(vet,maior);
    cout << resultado << endl << endl;
    //2
    resultado = media(vet);
    cout << resultado << endl << endl;
    //3 
    resultado = pos(vet);
    cout << resultado << endl << endl;
    //4 
    cout << " Eis Vetor:" << endl;
    for(int i=0;i<10;i++)
    {
       cout << vet[i] << " ";
    }
    cout << endl << endl;
    //5
    int resultado = maiorvetor(vet,maior);
    int resultado2 = menorvetor(vet,menor);
    cout << "maior: " << resultado <<" Menor: " << resultado2 << endl;
}
*/
//D

//6
// Na linha 16 mostra o valor final de s que foi preenchido pela função soma, ou seja a soma de a, b e  c.

//7
//A linha 19 imprime a mensagem se o quadrado da soma das duas metades do número é igual ao próprio número.

//8
// A linha 14 mostra o número digitado e a quantidade total de seus divisores.
