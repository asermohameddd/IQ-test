#include <iostream>
using namespace std;

int main()
{
    cout <<"Iq test" <<endl;
    cout <<"=======" <<endl;

    int sequence [10][5] 
    {
        {2, 4, 8, 16, 32}
        ,{1, 4, 8, 13, 19}
        ,{1, 1, 2, 3, 5}
        ,{2, 4, 16, 256, 65536}
        ,{2 ,4 ,12 ,14 ,42}
        ,{2, 6, 14, 30, 62}
        ,{10, 12, 15, 20, 27}
        ,{3, 5, 9, 17, 33}
        ,{4, 6, 18, 21, 84}
        ,{2, 5, 11, 23, 47}    
    }; 

    int num;
    int points = 0;
    int guess[10];

    cout <<"Sequence 1 : " <<endl;
    cout <<"{2, 4, 8, 16,.......}" <<endl;
    cout <<"answer : ";    
    cin >> guess[0];

    if(guess[0] == sequence[0][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
    else {
        cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;

    cout <<"Sequence 2 : " <<endl;
    cout <<"{1, 4, 8, 13,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[1];

    if(guess[1] == sequence[1][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
        cout <<"Wrong answer" <<endl;
    }
    cout <<"______________________" <<endl ;


    cout <<"Sequence 3 : " <<endl;
    cout <<"{1, 1, 2, 3,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[2];

     if(guess[2] == sequence[2][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
       cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;

    cout <<"Sequence 4 : " <<endl;
    cout <<"{2, 4, 16, 256,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[3];

    if(guess[3] == sequence[3][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
        cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;


    cout <<"Sequence 5 : " <<endl;
    cout <<"{2 ,4 ,12 ,14,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[4];

    if(guess[4] == sequence[4][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
       cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;


    cout <<"Sequence 6 : " <<endl;
    cout <<"{2, 6, 14, 30,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[5];

    if(guess[5] == sequence[5][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
        cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;


    cout <<"Sequence 7 : " <<endl;
    cout <<"{10, 12, 15, 20,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[6];

    if(guess[6] == sequence[6][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
        cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;

    cout <<"Sequence 8 : " <<endl;
    cout <<"{3, 5, 9, 17,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[7];

    if(guess[7] == sequence[7][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
       cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;

    cout <<"Sequence 9 : " <<endl;
    cout <<"{4, 6, 18, 21,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[8];

    if(guess[8] == sequence[8][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
       cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;

    cout <<"Sequence 10 : " <<endl;
    cout <<"{2, 5, 11, 23,.......}" <<endl;
    cout <<"answer : ";
    cin >> guess[9];
    
    if(guess[9] == sequence[9][4])
    {
        points++ ;
        cout <<"Correct ! " <<endl;
    }
     else {
        cout <<"Wrong answer" <<endl;
    }

    cout <<"______________________" <<endl ;

    cout <<"Your score is " <<points <<"/10";

    return 0;
    
}