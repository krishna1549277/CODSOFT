#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main ()
{
    srand(time(0));
    int randomNumber = ( rand() % 100 ) + 1;
    int numberofguesses = 0;
    int guessed_number;

    do
    {
        cout << "Guess the number: " ;
        cin >> guessed_number;

        if(guessed_number > randomNumber)
        {
            cout << "Lower Number Please !\n";
        }

        else if(guessed_number < randomNumber)
        {
            cout << "Bigger Number Please !\n";
        }
        numberofguesses ++;
    } 

    while(guessed_number!=randomNumber);

    cout << "You Guessed in "<< numberofguesses << "guesses !"  <<endl ;

    return 0;
    
}