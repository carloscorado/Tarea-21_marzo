#include <iostream>
using namespace std;

main() {
	
	
	int notas[4];
	notas[0] =80;
	notas[1] =65;
	notas[2] =60;
	notas[3] =75;
	
	cout<<notas[0]<<endl;
	cout<<notas[1]<<endl;
	cout<<notas[2]<<endl;
	cout<<notas[3]<<endl;
	
	for(int i=0;i<=3;i++){
		cout<<i<<":"<<notas[i]<<endl;
	}
	for(int i : notas){
		cout<<i<<endl;
	}
	//next
	int tam=0,suma=0,promedio=0;
	cout<<"cuantas notas desea ingresar:";
	cin>>tam; // 5
	int notas[tam];
	for(int i=0;i<tam;i++){
		cout<<"ingrese nota "<<i+1<<":";
		cin>>notas[i];
	}
	for(int i=0;i<tam;i++){
		suma += notas[1];
	}
	promedio = suma / tam;
	cout<<"El promedio es: "<<promedio<<endl;
	
	//next
	int tam=0,suma=0,promedio=0;
	int notas[tam];
	char res;
	do{
		tam++;
		cout<<"ingrese nota" <<tam<<":";
		cin>>notas[tam-1];
		cout<<"desea ingresar otra nota(s/n):";
		cin>>res;
	}while(res=='s' ||res=='S');
	
	for(int i=0;i<tam;i++){
		suma+=notas[1];
	}
	promedio = suma / tam;
	cout<<"El promedio es:"<<promedio<<endl;
	
	//next
	string nombre;
	int dato;
	cout<<"ingrese dato:";
	cin>>dato;
	cin.ignore();
	cout<<"Ingrese Nombre Cpmpleto:";
	getline(cin,nombre);
	
	cout<<nombre<<endl;
	
	//next
	string semana[7]={"Lunes","Martes","Miercoles","jueves","viernes","Sabado","Domingo"};
	
	   semana[3] = "Jueves";
	   for (int i=0;i<7;i++){
	   	cout<<semana[i]<<endl;
	   }
	*/
	//next
	int fil=0,col=0;
	cout<<"Ingrese Filas:";
	cin>>fil;
	cout<<"Ingrese Columnas:";
	cin>>col;
	int matriz[fil][col];
	cout<<"------------Ingresar------------"<<endl;
	for (int i=0; i<fil;i++){
		for(int ii=0;ii<col;ii++){
			cout<<i<<","<<ii<<": ";
			cin>>matriz[i][ii];
			
					
		}
	}
	cout<<"------------Mostrar------------"<<endl;
	for (int i=0;i<fil;i++){
		for(int ii=0;ii<col;ii++){
			cout<<i<<","<<ii<<": "<<matriz[i][ii]<<endl;
		}
	}
	system("pause");
}
