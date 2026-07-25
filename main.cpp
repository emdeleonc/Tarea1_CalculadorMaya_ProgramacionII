#include <iostream>
using namespace std;

void convertirMaya(int numero){
    int niveles[100];
    int i=0;

    while (numero>0){
        niveles[i]=numero%20;
        numero=numero/20;
        i++;
    }
    cout<<"\nNumero en Maya (base 20):\n";
    for (int j=i-1; j>=0;j--){
        cout<<niveles[j]<<endl;
    }
}

int main(){
    int numero;
    cout<<"Ingrese un numero en base 10: ";
    cin>>numero;

    if (numero<0){
        cout<<"Ingresa un numero mayor a 0"<<endl;
    }else if(numero==0){
        cout<<"Numero en Maya (base 20):"<<endl;
        cout<<"0"<<endl;
    }else{
        convertirMaya(numero);
    }
    return 0;
}