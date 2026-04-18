

#include "Card.h"

int Card::Value() const {
    switch(_rank){
        case Rank::A:
            return 1;
        case Rank::T:
        case Rank::J:
            return 10;
        case Rank::Q:
            return 15;
        case Rank::K:
            return 20;
        default:
            return static_cast<int>(_rank);
    }
}

bool Card::operator==(const Card &other) const {
    return (_rank==other._rank)&&(_sign==other._sign);
}

bool Card::operator!=(const Card &other) const {
    return !(*this==other);
}

bool Card::operator<(const Card &other) const {
    // comparing like wanted in the assignment
    if (_rank==other._rank)
        return _sign<other._sign;
    return _rank<other._rank;
}

bool Card::operator<=(const Card &other) const {

      return (*this==other)||(*this<other); // avoiding duplication of code

}

bool Card::operator>(const Card &other) const {
    return (other<*this);
}

bool Card::operator>=(const Card &other) const {
      return (*this==other)||(*this>other);

}

Card& Card::operator=(const Card& other) {
    if (this==&other) return *this; // if it's the same card no need to do the function
    _rank=other._rank;
    _sign=other._sign;
    _value=Value();
    return *this;
}

void Card::print(ostream& out) const {
    out<<rank_to_string()<<sign_to_string();
}

//helper function to convert rank into string
const char* Card::rank_to_string() const {
    switch(_rank){
        case Rank::A:
            return "A";
        case Rank::T:
            return "T";
        case Rank::J:
            return "J";
        case Rank::Q:
            return "Q";
        case Rank::K:
            return "K";
        case Rank::two:
            return "2";
        case Rank::three:
            return "3";
        case Rank::four:
            return "4";
        case Rank::five:
            return "5";
        case Rank::six:
            return "6";
        case Rank::seven:
            return "7";
        case Rank::eight:
            return "8";
        case Rank::nine:
            return "9";
        case Rank::temp_rank:
            return "m";
    }
    return "m"; // m short for missing
}
// helper function to convert sign into string
const char *Card::sign_to_string() const {
    switch(_sign){
        case Sign::D:
            return "D";
        case Sign::H:
            return "H";
        case Sign::S:
            return "S";
        case Sign::C:
            return "C";
        case Sign::temp_sign:
            return "m";
    }
    return "m"; // m short for missing

}

Card::Card(char rank, char sign) {
    _rank= char_to_rank(rank);
    _sign= char_to_sign(sign);
    _value=Value();
}

Rank Card::char_to_rank(char ch) const {
    switch(ch){
        case 'A':
            return Rank::A;
        case 'T':
            return Rank::T;
        case 'J':
            return Rank::J;
        case 'Q':
            return Rank::Q;
        case 'K':
            return Rank::K;
        case '2':
            return Rank::two;
        case '3':
            return Rank::three;
        case '4':
            return Rank::four;
        case '5':
            return Rank::five;
        case '6':
            return Rank::six;
        case '7':
            return Rank::seven;
        case '8':
            return Rank::eight;
        case '9':
            return Rank::nine;
        default:
            return Rank::temp_rank;
    }

}



Sign Card::char_to_sign(char ch) const {

    switch (ch) {
        case 'D':
            return Sign::D;
        case 'H':
            return Sign::H;
        case 'S':
            return Sign::S;
        case 'C':
            return Sign::C;
        default:
            return Sign::temp_sign;

    }
}

//giving default values
Card::Card() {
    _rank=Rank::A;
    _sign=Sign::C;
    _value=Value();
}


std::ostream& operator<<(ostream& out, const Card& card){
    card.print(out);
    return out;
}

//checking if the card is H\D\C\S
bool Card::check_H_card() {
    if (_sign==Sign::H) return true;
    else return false;
}

bool Card::check_D_card() {
    if (_sign==Sign::D) return true;
    else return false;
}

bool Card::check_C_card() {
    if (_sign==Sign::C) return true;
    else return false;
}

bool Card::check_S_card() {
    if (_sign==Sign::S) return true;
    else return false;
}


