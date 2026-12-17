#include <iostream>
using namespace std; 
void display_board(char board[]);
void make_move(char board[], int position, char player); 
bool is_valid_move(char board[], int position); 
bool check_winner(char board[]);

int main(){ 
    char ans; 
    do{
    char board[]= {'1','2','3','4','5','6','7','8','9'};
    cout<<"*********** TIC-TAC-TOE GAME ***********\n"; 
    display_board(board); 
    int position; 
    int move_count=0;
    char current_player= 'X';  
    while (move_count<9){
        cout<<"\nPlayer "<<current_player<<", enter your position(1-9): "; 
        cin>>position;
        if (cin.fail()){
            cout<<"Invalid Input! Enter a number"; 
            cin.clear(); 
            cin.ignore(1000, '\n'); 
            continue; 
        }
        if (is_valid_move(board, position)){
            make_move(board, position, current_player);
            move_count++;
            display_board(board); 
            if (check_winner(board)){
                break; 
            }
            if (current_player=='X'){
            current_player= 'O'; 
            }
            else{
            current_player= 'X'; 
            }
        }
        else{
            cout<<"\nInvalid Move! Try Again.";  
            }
        }
    if (check_winner(board)){
    cout<<"\nWinner is "<<current_player;}
    else{
        cout<<"\nThis is a draw!"; 
        }
    cout<<"\nDo you want to play again? y/n "; 
    cin>>ans; 
    
    }while(ans== 'y'|| ans=='Y'); 
    return 0;
}

void display_board(char board[]){
    cout << "  |   |" << endl;
    cout<<board[0]<<" | "; 
    cout<<board[1]<<" | ";  
    cout<<board[2]<<" "<<endl;
    cout << "__|___|___" << endl; 
    cout << "  |   |" << endl;
    cout<<board[3]<<" | "; 
    cout<<board[4]<<" | ";  
    cout<<board[5]<<" "<<endl;
    cout << "__|___|___" << endl;
    cout << "  |   |" << endl;
    cout<<board[6]<<" | "; 
    cout<<board[7]<<" | ";  
    cout<<board[8]<<" "<<endl;
    cout << "  |   |" << endl;
}

void make_move(char board[], int position, char player){ 
board[position-1] = player; 
}

bool is_valid_move(char board[], int position){
    if (position<1 || position>9){ 
        return false; 
    }
    else if (board[position-1]== 'X' || board[position-1]== 'O'){ 
        return false; 
    }
    else{ 
        return true; 
    }
}

bool check_winner(char board[]){
    if (board[0]== board[3] && board[3]== board[6]){
        return true; 
    }
    else if(board[1]== board[4] && board[4]== board[7]){
        return true; 
    }
    else if(board[2]== board[5] && board[5]== board[8]){
        return true; 
    }
    else if(board[0]== board[1] && board[1]== board[2]){
        return true; 
    }
    else if (board[3]== board[4] && board[4]== board[5]){
        return true; 
    }
    else if(board[6]== board[7] && board[7]== board[8]){
        return true; 
    }
    else if(board[0]== board[4] && board[4]== board[8]){
        return true; 
    }
    else if(board[2]== board[4] && board[4]== board[6]){
        return true; 
    }
    else{
        return false; 
    }
}