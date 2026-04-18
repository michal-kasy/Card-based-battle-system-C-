#include "Archer.h"
#include "Card.h"
#include"Creature.h"
#include "Deck.h"
#include "Dragon.h"
#include "Enemy.h"
#include "Fighter.h"
#include"Ghost.h"
#include "Player.h"
#include "Troll.h"
#include "Witch.h"
#include <cstring>
#include <sstream>
#include <limits>
#include "Turndata.h"

//this function deletes used memory
void delete_everyone(Player* player,Enemy* enemy){
    delete player;
    delete enemy;
}

static void create_deck(Deck& deck){
    cout<<"Initialize deck"<<endl;
    while(true){
        char card_name[3];// the input cant be more than 2 letters + \0
        cin.width(3);
        cin>>card_name;
        if (strcmp(card_name,"00")==0) { // of we dont want to add anymore cards
            return;
        }
        Card card=Card(card_name[0],card_name[1]);
        deck+=card;
    }
}
//building player by a user's choice
Player* create_player(){
    cout<<"Choose player character:"<<endl;
    cout<<"(1) Fighter (2) Sorcerer (3) Ranger"<<endl;
    char choice[2];
    cin.width(2);
    cin>>choice;
    int num_choice=atoi(choice);
    switch(num_choice){
        case(1):
            return new Fighter();
        case(2):
            return new Witch();
        case(3):
            return new Archer();
        default:
            return nullptr;

    }

}
//building enemy by the user's choice
Enemy* create_enemy(){
    cout<<"Choose enemy character:"<<endl;
    cout<<"(1) Troll (2) Ghost (3) Dragon"<<endl;
    char choice[2];
    cin.width(2);
    cin>>choice;
    int num_choice=atoi(choice);
    switch(num_choice){
        case(1):
            return new Troll();
        case(2):
            return new Ghost();
        case(3):
            return new Dragon();
        default:
            return nullptr;
    }

}
//builds hand from top of the deck pile
//return true if main needs to exit game
bool build_hand(Deck& hand_deck,Deck& card_deck,int num_cards){
        if (num_cards>card_deck.get_size()) {
            cout<<"Deck ran out"<<endl; // if there are not enough cards to take
            return true ;
        }
        for(int i=0;i<num_cards;i++){
            Card temp_card=card_deck[card_deck.get_size()-1];
            card_deck.remove_card(temp_card); // removing the card we want to transfer from the deck
            hand_deck+=temp_card;
        }
        return false;

    }

 // this function checks if wanted card exists in deck
bool check_valid_card(const Deck& hand_deck,const Card& card){
    for (int i=0;i<hand_deck.get_size();i++){
        if (hand_deck[i]==card) return true; // if we found the card return true
    }
    return false;
}

// this function checks if the set that is received is valid, runs until exit or gets a valid set to play
bool part_one(Deck& hand_deck,Deck& set_deck,int& sum_set){
    while(true){


        cout<<"Insert card set to play"<<endl;
        string card_string_line;
        if (!getline(cin, card_string_line)) { // if there are no more lines to get from user, means input is over
            return true;
        }

        if (card_string_line.empty()) {// cant be an empty set
            cout << "Card set is not valid" << endl;
            continue;
        }
        if (card_string_line=="exit") return true; // means we want to quit the program

        stringstream ss(card_string_line);
        string card_name;

        int count[6]={0}; //counting how many appearances there is from each index, count[5] is count for every other card than 1,2,3,4,5
        // count[0] is for ace, count[1] is for 2 ... and so on

        Deck set_cards=Deck(); //making a new deck to hold the set of cards
        int sum_cards=0;
        bool valid_set=true;

        while (ss>>card_name) {
            Card cur_card=Card(card_name[0],card_name[1]);
            //checking if we have that card in hand
            bool cards_exists_hand= check_valid_card(hand_deck,cur_card);
            if (!cards_exists_hand){
                valid_set=false;
                break;
            }
            set_cards+=cur_card;
            int card_val=cur_card.Value();
            switch(card_val){
                case(1):
                    count[0]++;
                    break;
                case(2):
                    count[1]++;
                    break;
                case(3):
                    count[2]++;
                    break;
                case(4):
                    count[3]++;
                    break;
                case(5):
                    count[4]++;
                    break;
                default:
                    count[5]++;
                    break;
            }
            sum_cards+=cur_card.Value(); // summing the value of the cards
        }
        if (!valid_set||set_cards.get_size()==0){ // cant be an empty hand
            cout<<"Card set is not valid"<<endl;
            continue;
        }
        int non_ace_cards=set_cards.get_size()-count[0];
        if (count[0]==1&&non_ace_cards>4) { // can only be up to 4 other cards
            cout<<"Card set is not valid"<<endl;
            continue;
        }
        sum_set=sum_cards;
        if (set_cards.get_size()==1){ // if there is only one card it can be anything

            {set_deck=set_cards; return false;}

        }


        if (count[0]<=1 && count[1]<=4 && count[2]==0 && count[3]==0 && count[4]==0 && count[5]==0) {set_deck=set_cards; return false;}//only 2 or one ace
        if (count[0]<=1 && count[1]==0 && count[2]<=3 && count[3]==0 && count[4]==0 && count[5]==0) {set_deck=set_cards; return false;}//only 3 or one ace
        if (count[0]<=1 && count[1]==0 && count[2]==0 && count[3]<=2 && count[4]==0 && count[5]==0) {set_deck=set_cards; return false;}//only 4 or one ace
        if (count[0]<=1 && count[1]==0 && count[2]==0 && count[3]==0 && count[4]<=2 && count[5]==0) {set_deck=set_cards; return false;} // only 5 or one ace
        if (count[0]<=2 && count[1]==0 && count[2]==0 && count[3]==0 && count[4]==0 && set_cards.get_size()==count[0]) {set_deck=set_cards; return false;} // only aces
        if (set_cards.get_size()==2) {
            if (count[0]==1) {set_deck=set_cards; return false;}// can only be some card+one ace
            if (count[1]==2||count[2]==2||count[3]==2||count[4]==2 ) {
                set_deck=set_cards; return false; // or can only be 2 of the same kind
            }
        }
        cout<<"Card set is not valid"<<endl; // if we reached here the set is invalid
        }

}
void part_two(Deck& set_deck, bool& C_S_bool,bool& H_bool,bool& D_bool){
    bool H_bool_card=false;
    bool D_bool_card=false;
    bool C_bool=false;
    bool S_bool=false;

    for(int i=0;i<set_deck.get_size();i++){ // going through every card checking its sign
        if(set_deck[i].check_H_card()) H_bool_card=true;
        if(set_deck[i].check_D_card()) D_bool_card=true;
        if(set_deck[i].check_C_card()) C_bool=true;
        if(set_deck[i].check_S_card()) S_bool=true;
    }
    //after we have bool values from cards update bool of the turn accordingly
    if (C_bool && S_bool) C_S_bool=true;
    if (H_bool_card) H_bool=true;
    if (D_bool_card)  D_bool=true;
}

void part_three(Player* player,Enemy* enemy,int& sum_set,int& heal_points,int& block_points, int& damage_points,bool& C_S_bool,bool& H_bool,bool& D_bool, Turndata& turn_data){
    turn_data._damage=0; // reset values before every turn
    turn_data._heal=0;
    turn_data._block=0;
    turn_data._multy=1;

    // if it is true it means the player can safely use the perk that comes with it
    if(H_bool) heal_points=sum_set;
    if(D_bool) block_points=sum_set;
    damage_points=sum_set;

    //updating turn data
    turn_data._damage=damage_points;
    turn_data._block=block_points;
    turn_data._heal=heal_points;
    if (C_S_bool) turn_data._multy=2; // if its true value needs to be multy by 2
    else turn_data._multy=1;

    player->fight(*enemy,turn_data); //updates turn data to calculate damage,heal,multy and block.
}

// returns true if game has ended
bool part_four(Deck& deck,Deck& hand_deck,Deck& set_deck,Player* player,Enemy* enemy,Turndata& turn_data){
    player->playTurn(*enemy,turn_data); // playing a turn
    if (enemy->getHealth()<=0){ // if enemy is dead
        cout<<"Player won"<<endl;
        return true;

    }
    if (player->getHealth()<=0){ // if player is dead
        cout<<"Player lost"<<endl;
        return true;

    }
    // taking 2 cards from the deck
    // first remove the cards we used from hand
    int set_size = set_deck.get_size();
    for (int i = 0; i < set_size; i++) {
        Card temp_card = set_deck[0];
        hand_deck.remove_card(temp_card);// removing all the cards we used from our hand
        set_deck.remove_card(temp_card);// cleaning the whole set deck
    }


    for (int i=0;i<2;i++){
        if(hand_deck.get_size()<player->get_max_cards()){ // if we can add more cards
            if (deck.get_size()==0) {// if deck is empty return and exit the game
                cout<<"Deck ran out"<<endl;
                return true ;
            }
            else{ // if we can add another card take it
                Card temp_card=deck[deck.get_size()-1];
                deck.remove_card(temp_card);
                hand_deck+=temp_card;
            }
        }
    }
    return false;

}


int main(){
    Deck deck=Deck();
    create_deck(deck);
    Player* player=nullptr;
    try{
        player=create_player();
    }
    catch(std::bad_alloc&){ // if it couldn't allocate memory
        cout<<"Memory Error";
        return 0;
    }
    if (!player){
        cout<<"Invalid choice";
        return 0;
    }

    Enemy* enemy=nullptr;
    try{
        enemy=create_enemy();
    }
    catch(std::bad_alloc&){ // if it couldnt allocate memory
        cout<<"Memory Error";
        delete player; // delete player so memory doesn't leak
        return 0;
    }
    if (!enemy){
        cout<<"Invalid choice";
        return 0;
    }

    Deck hand_deck=Deck();
    int num_cards=player->get_max_cards();
    bool build_hand_failed= build_hand(hand_deck,deck,num_cards);
    if(build_hand_failed){ // if there are not enough cards in the deck, exit game
        delete_everyone(player,enemy);
        return 0;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); //clearing input buffer
    bool game_ended=false;
    while(true){ //game is played until one is dead or exit is typed.
        cout<<"Player health: "<<player->getHealth()<<endl;
        cout<<"Enemy health: "<<enemy->getHealth()<<endl;
        cout<<"Player hand"<<endl;
        hand_deck.printHand();
        Deck set_play;
        int sum_set=0;// holding the sum of all the cards in the set
        try{
            game_ended=part_one(hand_deck,set_play,sum_set);
        }
        catch(std::bad_alloc&){ // if it couldnt allocate memory
            cout<<"Memory Error";
            delete_everyone(player,enemy); // delete player so memory doesn't leak
            return 0;
        }
        if (game_ended) {
            delete_everyone(player,enemy);
            return 0;
        }

        int heal_points=0;
        int block_points=0;
        int damage_points=0;

        bool C_S_bool=false;
        bool H_bool=false;
        bool D_bool=false;
        Turndata turn_data=Turndata();
        try{
            part_two(set_play,C_S_bool,H_bool,D_bool);
            part_three(player,enemy,sum_set,heal_points,block_points,damage_points,C_S_bool,H_bool,D_bool,turn_data);
            game_ended=part_four(deck,hand_deck,set_play,player,enemy,turn_data);
        }
        catch(std::bad_alloc&){ // if it couldnt allocate memory
            cout<<"Memory Error";
            delete_everyone(player,enemy); // delete player so memory doesn't leak
            return 0;
        }
        if (game_ended) {
            delete_everyone(player,enemy);
            return 0;
        }
    }

}