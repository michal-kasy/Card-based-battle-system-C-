
#ifndef CARD_H
#define CARD_H

#include <iostream>
using namespace std;

enum class Rank{
    A=1,two=2,three=3,four=4,five=5,six=6,seven=7,eight=8,nine=9,T=10,J=11,Q=12,K=13,temp_rank=14
};

enum class Sign{
    D,H,S,C,temp_sign
};
class Card{
private:
   Rank _rank;
   Sign _sign;
   int _value;
    /**
     * helper func to convert rank to string
     * @return
     */
   const char* rank_to_string()const;
   /**
      * helper func to convert sign to string
      * @return
      */
   const char* sign_to_string() const;
    /**
      * helper func to convert char to rank
      * @return
      */
   Rank char_to_rank(char ch)const;
    /**
       * helper func to convert char to sign
       * @return
       */
   Sign char_to_sign(char ch)const;

public:
    /**
     * default builder for card
     */
    Card();
    /**
     * build card from received data
     * @param rank a char that represents the rank
     * @param sign a char that represents the sign
     */
    Card(char rank,char sign);
    /**
     * a function which returns the value of the card
     * @return int, the value of the card
     */
    int Value() const;
    /**
     * a function which checks if they are equal
     * @param other the other card
     * @return true if they are equal and false if they are not
     */
    bool operator==(const Card& other)const;
    /**
     * a function which checks if they are not equal
     * @param other the other card
     * @return true if they are not equal and false if they are
     */
    bool operator!=(const Card& other)const;
    /**
     * a function which checks if this card is bigger
     * @param other the other card
     * @return true if it is and false if it is not
     */
    bool operator<(const Card& other)const;
    /**
     * a function which checks if this card is bigger or equal
     * @param other the other card
     * @return true if it is and false if it is not
     */
    bool operator<=(const Card& other)const;
    /**
     * a function which checks if this card is smaller
     * @param other the other card
     * @return true if it is and false if it is not
     */
    bool operator>(const Card& other)const;
    /**
     * a function which checks if this card is smaller or equal
     * @param other the other card
     * @return true if it is and false if it is not
     */
    bool operator>=(const Card& other)const;
    /**
     * assignment operator
     * @param other the other card
     * @return the updated card
     */
    Card& operator=(const Card& other);
    /**
     * the function prints the card
     * @param out the ostream
     * @param card the card wish to print
     * @return
     */
    friend ostream& operator<<(ostream& out, const Card& card);
    /**
     * print the card rank and sign
     * @param out
     */
    void print(ostream& out) const;
    /**
     * checks if the card's sign is H
     * @return true if it is and false if it is not
     */
    bool check_H_card();
    /**
     * checks if the card's sign is D
     * @return true if it is and false if it is not
     */
    bool check_D_card();
    /**
     * checks if the card's sign is C
     * @return true if it is and false if it is not
     */
    bool check_C_card();
    /**
     * checks if the card's sign is S
     * @return true if it is and false if it is not
     */
    bool check_S_card();
};

#endif //CARD_H
