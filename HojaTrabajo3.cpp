#include <iostream>
#include <string>
using namespace std;

	//Struct del Nodo
	struct Nodo{
		int numero;
		Nodo* siguiente;
	};

int main(){
	
	//Nodos
	Nodo* head = 0;
	Nodo* actual = 0;
	Nodo* mostrar = 0;
	Nodo* borrar = 0;
	Nodo* buscar = 0;
	Nodo* anterior = 0;
	
	//Variables
	int i, op = 1, menu = 1, num;
	bool busqueda = false;
	
	while(menu == 1){
		cout<<"Menu de Opciones"<<endl;
		cout<<"1. Insertar un Elemento a la Lista"<<endl;
		cout<<"2. Eliminar el Elemento del Tope"<<endl;
		cout<<"3. Mostrar el Elemento en el Tope"<<endl;
		cout<<"4. Mosotrar todos los Elementos que hay en la Pila"<<endl;
		cout<<"5. Contar cuantos Elementos hay en la Lista"<<endl;
		cout<<"6. Buscar un Valor dentro de la Pila"<<endl;
		cout<<"7. Vaciar toda la Pila"<<endl;
		cout<<"8. Salir/Cerrar"<<endl;
		
		cout<<"Que opcion deseas?"<<endl;
		cin>>menu;
		
		switch(menu){
			case 1:
				cout<<"\nBienvenido al Sistema para Insertar un Elemento a la Lista"<<endl;
				cout<<"Deseas Ingresar Datos al Sistema?"<<endl;
				cout<<"Si = 1	|	No = Otro numero"<<endl;
				cin>>op;
				
				while(op == 1){
					cout<<"Ingresa un numero: ";
					cin>>num;
					
					Nodo* nuevo = new Nodo;
					nuevo->numero = num;
					nuevo->siguiente = 0;
					
					if(head == 0){
						head = nuevo;
						actual = nuevo;
					}else{
						actual->siguiente = nuevo;
						actual = nuevo;
					}//Fin If
					
					cout<<"Deseas Ingresar un Nuevo Dato"<<endl;
					cout<<"Si = 1	|	No = Otro numero"<<endl;
					cin>>op;
				}//Fin While
				
				break;
				//Fin case 1
			case 2:
				cout<<"\nBienvenido al Sistema para Eliminar el Elementno del Tope"<<endl;
				
				
				break;
				//Fin case 2
			case 3:
				cout<<"\nBienvenido al Sistema para Mostrar el Elementno del Tope"<<endl;  
				
				if(actual == 0){
					cout<<"No hay Elementos en la Lista"<<endl;
				}else{
					cout<<"El Elemento del Tope es: "<<actual->numero<<endl;
				}//Fin If
				
				break;
				//Fin case 3
			case 4:
				cout<<"\nBienvenido al Sistema para Mostrar Todos los Elementos"<<endl;
			
				//Recorrido de los Nodos
				mostrar = head;
				cout<<"Se encontraron los siguientes datos..."<<endl;
				i = 1;
				while(mostrar != 0){
					cout<<i<<". "<<mostrar->numero<<endl;

					mostrar = mostrar->siguiente;
					i++;
					
				}//Fin While	
				break;
				//Fin case 4
			case 5:
				cout<<"\nBienvenido al Sistema para Contar cuantos Elementos hay"<<endl;
				cout<<"Se encuentran "<<i-1<<" Elementos en la Lista"<<endl;
				
				break;
				//Fin case 5
			case 6:
				cout<<"\nBienvenido al Sistema para Buscar un Elemento"<<endl;
				
				cout<<"Ingresa el Elemento que desea Buscar: ";
				cin>>num;
				
				buscar = head;
				while(buscar != 0){
					if(buscar->numero == num){
						busqueda = true;
						break;
					}
					
					buscar = buscar->siguiente;
				}
				
				if(busqueda){
					cout<<"El Elemento Existe en la Lista"<<endl;
					
				}else{
					cout<<"El Elemento no Existe en la Lista"<<endl;
				}
				
				break;
				
				break;
				//Fin case 6
			case 7:
				cout<<"\nBienvenido al Sistema para Vaciar la Lista"<<endl;
				
				cout<<"Eliminando datos..."<<endl;
				mostrar = head;
				while(mostrar != 0){
					Nodo* borrar = mostrar;
					mostrar = mostrar->siguiente;
					delete borrar;
				}//Fin While
				
				cout<<"Datos eliminados"<<endl;
				break;
				//Fin case 7
			case 8:
				cout<<"\nCerrando/Saliendo del Sistema..."<<endl;
				op = 0;
				menu = 0;
				
				break;
				//Fin case 8
			default:
				cout<<"\nNumero incorrecto... Intente nuevamente";
				
				break;
				
			i = 0;
		}//Fin Switch
		
		
		cout<<"\nDeseas Volver a usar el sistema?"<<endl;
		cout<<"Si = 1	|	No = Otro número"<<endl;
		cin>>menu;
	}//Fin While
	
	cout<<"\nHoja de Trabajo No. 3"<<endl;
	cout<<"Kevin Alexander Ortega Pineda"<<endl;
	cout<<"Ingenieria en Sistemas, Plan Domingos"<<endl;
	cout<<"Carne 9941-24-2676"<<endl;
	
	head = 0;
	actual = 0;
	mostrar = 0;
	borrar = 0;
	buscar = 0;
	anterior = 0;
	
	return 0;
	
}
