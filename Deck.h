

#ifndef DECK_H
#define DECK_H

#include "Card.h"
#include <iostream>
using namespace std;

class Deck {
private:
    Card* _cards{};
    int _size;
    /**
     * helper function to copy cards from another deck
     * @param other the deck to copy from
     */
    void copy_cards(const Deck& other);
public:
    /**
     * default constructor
     * creates an empty deck
     */
    Deck();
    /**
     * copy constructor
     * @param other the deck to copy
     */
    Deck(const Deck& other);
    /**
     * adds a card to the end of deck
     * @param card the card to add
     */
    void operator+=(const Card& card);
    /**
     * removes n cards from the top of the deck
     * @param n number of cards to remove
     */
    void operator-=(int n);
    /**
     * prints the first n cards in the deck without removing them
     * @param n number of cards to peek
     */
    void peek_deck(int n)const;
    /**
     * returns a reference to a card in the deck
     * @param index index of the wanted card
     * @return reference to the card
     */
    Card& operator[](int index);
    /**
     * returns a const reference to a card in the deck
     * @param index index of the wanted card
     * @return const reference to the card
     */
    const Card& operator[](int index)const;
    /**
     * prints the deck to the given output stream
     * @param out the ostream
     */
    void print(ostream& out) const;
    /**
     * prints the deck as a hand
     */
    void printHand()const;
    /**
     * assignment operator
     * @param other the deck to assign from
     * @return the updated deck
     */
    Deck& operator=(const Deck& other);
    /**
     * returns the size of the deck
     * @return number of cards in the deck
     */
    int get_size() const;
    /**
     * destructor
     */
    ~Deck();
    /**
     * removes a specific card from the deck
     * @param card the card to remove
     */
    void remove_card(Card& card);// the function finds the wanted card and removes it

};


#endif //DECK_H
