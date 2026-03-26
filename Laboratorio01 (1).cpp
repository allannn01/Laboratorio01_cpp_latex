#include <iostream>
using namespace std;

int valorAbs (int x){

    if (x>=0){

    
        return x;

    }else{
       
        return -x;
    }


}


int main(int argc, char *argv []){

int numero;

cout<<"Ingrese el numero:"<<endl;
cin>>numero;

cout<<"El valor Absoluto es:"<<valorAbs(numero)<<endl;


    return 0;
}
