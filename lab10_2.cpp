#include<iostream>
using namespace std;

int printO(int a,int b){
    string o = "O";
    if( a > 0 and b > 0){
    
        for(int i = 0;i<a;i++) {
            for(int a = 0;a<b;a++){
           cout << o; 
            
        }
        cout << "\n";
        }
    }else{
             cout << "Invalid input"; 
        }
       
    
    
    
    
    
    return 0;
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
