#include<iostream>
#include<string>
#include<limits>
using namespace std;

int main (){
	
	string nombreCliente;
	double precio;
	int cantidad;
	
	//entrada de datos
	cout << "ingrese el nombre completo del cliente: ";
	getline(cin, nombreCliente);
	
	cout<<"ingrese el precio del producto: ";
	cin>> precio;
	
	cout << "ingrese la cantidad comprada: ";
	cin>>cantidad;
	
	//calculos
	double subtotal = precio * cantidad;
	double iva = subtotal * 0.12;
	double total = subtotal + iva;
	
	//salida
	cout<< "\n ---- factura ----\n";
	cout<< "cliente: " <<nombreCliente<< endl;
	cout<<"subtotal: Q" <<subtotal << endl;
	cout<< "iva (12%): Q" <<iva<< endl;
	cout<< "total a pagar: Q" <<total << endl;
	cout << "\neEstudiante: Kevin Andres Rivas Velasquez" << endl;
	
	return 0;
}
