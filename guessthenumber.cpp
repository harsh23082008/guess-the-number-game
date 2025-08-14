#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;
int main(){
    int number,guess;
    srand(time(0));
    number = rand() % 100 + 1;
    cout <<"guess the number(1 to 100):\n";
    
    while (true){
        cout<<" guess  your number";
        cin>> guess;
        
        if(guess == number ) {
            cout << "you guess the correct number " << number <<".\n";
            break; 
        }
    else if (guess > number ) {
        cout << "too high!" ;
    }
    else {
        cout<<"too low! " ;

    }
    if (abs(guess - number )<=10){
        cout << " but you are close !\n";
    }
    else {
        cout << "you are far from the number \n";
    }
}


    return 0;
}