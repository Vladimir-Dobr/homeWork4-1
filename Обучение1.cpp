#include<iostream>
#include<windows.h>


int main(){
SetConsoleCP(1251);
SetConsoleOutputCP(1251);

int count;
int result = 0;
do{
std::cout<<"введите целое число или число 0,чтобы закончить:"<<std::endl;
std::cin>>count;
result +=count;	
}while(count !=0);
std::cout<<"Cумма: "<<result<<std::endl;

	
return 0;
}
