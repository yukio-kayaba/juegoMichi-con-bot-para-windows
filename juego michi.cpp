
#include <iostream>
#include <conio.h>
#include <time.h>
#include <string.h>
#include <windows.h>
//lamada de funciones 
using namespace std;
// funcion gotox
//prototipo de funcion
void gotoxy(int x , int y);
int main(){
	//definicion de variables 
	int continuar = 0;
	int caja[3][3]={0,0,0,0,0,0,0,0},suma,a,b,iterador1 = 0,iterador2 = 0,mov1 = 0,mov2 = 0,suma_la,suma_d,ganador = 0,p = 0,num = 0,lado = 1,suma_columna=0;
	int n_iteraciones=0,contra_j,contra_l,suma_filas = 0,suma_columna1 = 0,suma_ld = 0,suma_li,a_aux,b_aux,a_aus,b_aus,carga = 0;
	char usuarios[2][10],visu[2][2]={"x","o"} ,player[]="YUKIO";
	
	cout<<" hola .. "<<endl;
	//llamando la funcion gotox 
	gotoxy(50,1);cout<<" =========== "<<endl;
	gotoxy(50,2);cout<<" ===MICHI=== "<<endl;
	gotoxy(50,3);cout<<" =========== "<<endl;
	cout<<" para activar el modo IA escriba ::'yukio'"<<endl;
	//ingresando usuarios 
	for(int h = 0;h < 2;h++){
		cout<<"=== JUGADOR " << h + 1 <<" INGRESE SU NOMBRE DE USUARIO :: ";cin>>usuarios[h];
		strupr(usuarios[h]);
		
		if (strcmp(usuarios[h] , player) == 0){
			// activando ia 
			cout<<" --- IA activado --- "<<endl;
		}else{
		cout<< " ---- REGISTRADO CON EXITO  ---- "<<endl;
		}
	}
	
	cout<<" * para iniciar el juego presiona cualquier tecla * "<<endl;
	getch();
	//system("pause");
	//sistema de carga 
	for(int r = 0;r < 10;r++){
		system("cls");
		gotoxy(50,5);cout<<" =========== "<<endl;
		gotoxy(50,6);cout<<" ===MICHI=== "<<endl;
		gotoxy(50,7);cout<<" =========== "<<endl;
		carga += 10;
		gotoxy(48,10);cout<<" "<<usuarios[0] <<" VS "<< usuarios[1]<<endl;
		for(int i = 0;i < r;i++){
			gotoxy(40 + i * 3,11);
			cout<<"---";
		}
		gotoxy(43,12);cout<<" cargando tablero "<<carga <<" % "<<endl;
		sleep(1);
	}
	system("cls");
	for (int i = 0; i < 9,ganador ==  0;i++){
	cout<<"	\n\t\t\t\t\t=========\n\t\t\t\t\t==MICHI==\n\t\t\t\t\t========="<<endl;
	cout<<"\t \t \t \t------ "<<usuarios[0] << " vs "<<usuarios[1]<<" --------"<<endl;
	cout<<"\n";
	/*
		cout<<"\t	 columna 1	columan 2	columan 3"<<endl;
		cout<<" "<<endl;
		cout<<"\tfila 1 	"<<"	"<< caja[0][0]<<"	|	"<< caja[0][1]<<"	|	"<< caja[0][2]<<endl; 
		cout<<"		_______________________________"<<endl;
		cout<<"\tfila 2 	"<<"	"<< caja[1][0]<<"	|	"<< caja[1][1]<<"	|	"<< caja[1][2]<<endl;
		cout<<"		_______________________________"<<endl;
		cout<<"\tfila 3 	"<<"	"<< caja[2][0]<<"	|	"<< caja[2][1]<<"	|	"<< caja[2][2]<<endl;
	*/	
	//mostrando tabla 
			cout<<" \t \t \t        columna1 	columna2 	columna3 "<<endl;
			cout<<" ";
			for(int m = 0;m < 3; m++){  
				for(int n = 0 ;n < 3;n++){
					if(( m == 0 && n == 0 )|| ( m == 1 && n == 0) || (m == 2 && n == 0 ) ){cout<< "\n \t 	fila "<< m + 1 << "\t ";}
					if (caja[m][n] == 3){
						cout<<"\t | "<<" o "<<" | ";
					}else if (caja[m][n] == 4){
						cout<<"\t | "<<" x "<<" | ";
					}else{
						cout<<"\t | "<<" - "<<" | ";
					}
				}cout<<"\n";
			}
		// si ia esta activado , ignorara todos los demas procesos
		cout<<"\n ' ingresa tus movimientos de a cuerdo a las opciones de tabla '  "<<endl;
		iterador1 = 0;
		iterador2 +=1;
		// datos jugadores
		if (i % 2 == 0){
			p = 0;
			num = 4;
			mov1 = 12;
		}else{
			p = 1;
			num = 3;
			mov1 = 9;
		}
		// generador de numeros aleatorios para el ia 
		while(iterador1 == 0){
		srand(time(NULL));	
		// varbiable iguales a 0 para reutilizarlos 
		a = 0;b = 0;suma_la = 0;suma_d = 0,suma_ld = 0;
		if (strcmp(usuarios[p] , player) == 0){
			n_iteraciones += 1;
		}else{
		cout<<" \n \t +++ Turno de "<<usuarios[p]<<" ->  ["<< visu[p] <<"] +++ "<<endl;
		}
		if(strcmp(usuarios[p] , player) == 0 ){
			//if (caja[0][1] == mov1 && caja[1][1] == mov1){
			// sistema ia
			if(i < 2 ){
				a = 1 + rand()%(3);
				b = 1 + rand()%(3);
			}else{
				for(int i_f = 0;i_f < 3;i_f++){
					suma_filas = 0;
					suma_columna1 = 0;
					for(int i_c = 0;i_c < 3;i_c ++){
						suma_filas = caja[i_f][i_c];
						suma_columna1 = caja[i_c][i_f];
						// suma de filas  
						if (i_f == i_c){
							suma_ld += caja[i_f][i_c];
							if (caja[i_f][i_c] == 0){a_aux = i_f + 1;b_aux =i_c + 1;}
						} 
						// suma diagonal 
						if(i_f + i_c == 2){
							suma_li += caja[i_f][i_c];
							if(caja[i_f][i_c]== 0){a_aus = i_f  + 1; b_aus = i_c + 1;} 
						}
						// comprueba que no hayga un valor
						if(suma_filas == 8){
							for(int lado_f = 0;lado_f < 3;lado_f ++){
								if(caja[i_f][lado_f] == 0){
									a = i_c + 1;
									b = lado_f + 1;
								}
							}
						// contra del jugador 	
						}else if(suma_filas == 6){
							for(int lado_f = 0;lado_f < 3;lado_f ++){
								if(caja[i_c][lado_f] == 0){
									a = i_c + 1;
									b = lado_f + 1;
								}
							}
						// contra lado columnaas d	
						}else if(suma_columna1 == 8){
							for(int lado_c = 0;lado_c < 3;lado_c ++){
								if(caja[lado_c][i_c] == 0){
									a = lado_c + 1;
									b = i_c + 1;
								}
							}
						}else if(suma_columna1 == 6){
							for(int lado_c = 0;lado_c < 3;lado_c ++){
								if(caja[lado_c][i_f] == 0){
									a = lado_c + 1;
									b = i_f + 1;
								}
							}	
						}else if(suma_ld == 8){
							a = a_aux;b = b_aux;
						}else if(suma_ld ==6){
							a = a_aux;b = b_aux;
						}else if(suma_li == 8){
							a = a_aus ;b = b_aus;
						}else if(suma_li == 6){
							a = a_aus ;b = b_aus;
						}else{
							
							a = 1 + rand()%(3);
							b = 1 + rand()%(3);
							
						}
					}
				}
			}
		}else{
			// turno del jugador 
			do{
				cout<<"\n # Ingrese la fila :: ";cin>>a;
				if (a > 4 ){
					cout<<" dato incorrecto "<<endl;
				}
			}while(a > 4);
			do{
				cout<<"\n # Ingrese la columna :: ";cin>>b;
				if (b > 4){
					cout<<" dato incorrecto "<<endl;
				}
			}while(b > 4);
		}
		// datos de jugadores tomadas e inegrando al tablero
		mov2 = a + b;
		if (caja[a - 1][b - 1] == 0){
			caja[a - 1][b - 1] = num;
			iterador1 = 1;
			for(int m = 0;m < 3; m++){  
			suma = 0;
				for(int n = 0 ;n < 3;n++){
					suma += caja[m][n];
		 			if (suma == mov1){ganador = 1;}
					if(m == n){suma_la += caja[m][n];}
					
					if((m + n) == 2){suma_d += caja[m][n];}
					
				}				
			}
				for (int t = 0;t < 3;t++){
					suma_columna = 0; 
					for(int r= 0;r < 3;r++){
						suma_columna += caja[r][t];
					if (suma_columna == mov1){
						ganador = 1;
					}
				}
			}
		}else{
			if (strcmp(usuarios[p] , player) == 0){
				cout<<"";
			}else{
			cout<<"datos incorrectos o casilla ocupada ";
			}
		}
		}
		
		if (suma_la == mov1){ganador = 1;}
		
		if (suma_d == mov1){ganador = 1;}
		system("cls");
	 	if  (i == 8){
	 		ganador = 1;
		 }
  	}
  	cout<<"\n\t\t\t\t\t\t=========\n\t\t\t\t\t==MICHI==\n\t\t\t\t\t========="<<endl;
  	cout<<"\n";
  		for(int m = 0;m < 3; m++){  
				for(int n = 0 ;n < 3;n++){
					if(( m == 0 && n == 0 )|| ( m == 1 && n == 0) || (m == 2 && n == 0 ) ){cout<< "\n \t 	fila "<< m + 1 << "\t ";}
					if (caja[m][n] == 3){
						cout<<"\t | "<<" o "<<" | ";
					}else if (caja[m][n] == 4){
						cout<<"\t | "<<" x "<<" | ";
					}else{
						cout<<"\t | "<<" - "<<" | ";
					}
				}cout<<"\n";
			}
  	if (iterador2 == 9){
  		cout<<" EMPATE \n "<<usuarios[0] <<" y "<< usuarios[1]<<"  empataron ";
	} else if(ganador == 1){
		cout<<" \n ";
		cout<<"\t\t	======================"<<endl;
		cout<<"\t\t===== GANADOR ES "<<usuarios[p] <<" [ "<< visu[p]<<" ]"<<" ====="<<endl;
		cout<<"\t\t\t======================"<<endl;
	}
  	cout<<" \t \t CONGRULATIONS ";
  	cout<<" iteraciones del IA "<<n_iteraciones;
  	cout<<" \n !!! opciones !!! "<<endl;
  	// coming soon 
  	cout<<" 1 : continuar \n 2 : salir \n == ";cin>>continuar;
  	if(continuar == 2){
  		cout<<" \n hasta la proxima ";
	  }
  	return 0;
}

// definiendo la funcion 
void gotoxy(int x , int y){
	HANDLE ventana;
	ventana = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD cordenadas;
	cordenadas.X = x;
	cordenadas.Y = y;
	SetConsoleCursorPosition(ventana,cordenadas);
}