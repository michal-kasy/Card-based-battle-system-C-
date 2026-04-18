

#include "Deck.h"

Deck::Deck() {
    _cards=nullptr;
    _size=0;

}

Deck::~Deck() {
    delete[] _cards;
}

void Deck::operator+=(const Card &card) {
    Card* new_array= new Card[_size+1];
    for (int i=0;i<_size;i++){ //copying every card in the list
        new_array[i+1]=_cards[i];
    }
    delete[] _cards;
    new_array[0]=card; // add the card to the first index.
    _cards=new_array;
    _size+=1;

}

void Deck::peek_deck(int n) const {
    int n_cards=n; // checks how many cards will actually be printed
    if(n>_size) n_cards=_size; // if it has been asked to print more cards than stored

    for (int i=_size;i>_size-n_cards;i--){
        _cards[i-1].print(cout); //printing n cards from the end
        cout<<"\n";
    }
}

void Deck::operator-=(int n) {
    int n_cards=n; // checks how many cards will actually be removed
    if(n==0) return; //if number is 0 there is no need to do the function
    if(n>_size) n_cards=_size; // if it has been asked to remove more cards than stored remove the whole deck

    Card* new_array= new Card[_size-n_cards];
    for (int i=0;i<_size-n_cards;i++){ //copying every card in the list
        new_array[i]=_cards[i];
    }
    delete[] _cards;
    _cards=new_array;
    _size-=n_cards;
}


//the function assumes the index is valid
const Card& Deck::operator[](int index) const {
    return _cards[index];
}

void Deck::print(ostream &out) const {
    out<<"[";
    for (int i=0;i<_size;i++){
        _cards[i].print(out);
        if (i!=_size-1) // if it is the last card no need to print "," between
            out<<",";

    }
    out<<"]"<<endl;
}

Deck &Deck::operator=(const Deck &other) {
    if (this==&other) return *this; // no need to copy itself
    delete[] _cards;
    this->copy_cards(other);

    return *this;
}

void Deck::copy_cards(const Deck &other) {
    _size=other._size;
    if (_size==0) _cards= nullptr; // if we dont have any cards in the other list
    else{
        _cards= new Card[_size]; // making a new cards array
        for (int i=0;i<_size;i++){
            _cards[i]=other._cards[i]; // copying every card
        }
    }
}

Deck::Deck(const Deck &other) {
    this->copy_cards(other);
}

int Deck::get_size() const {
    return _size;
}

Card &Deck::operator[](int index) {
    return _cards[index];
}

void Deck::remove_card(Card &card) {
    bool found=false;
    int index=-1;

    for (int i=0;i<_size;i++) {
        if (_cards[i]==card) {
            index=i;
            found=true;
            break;
        }
    }

    if (!found)return;

    Card* new_array=new Card[_size-1];
    int j=0;
    for (int i=0;i<_size;i++) {
        if (i==index) continue;

        new_array[j++]=_cards[i];
    }
    delete[] _cards;
    _cards=new_array;
    _size-=1;

}

void Deck::printHand() const {
    for (int i=0;i<_size;i++){ // print hand backwards
        _cards[i].print(cout);
        cout<<" ";
        if (i==_size-1) cout<<endl; // last value to print
    }
}


