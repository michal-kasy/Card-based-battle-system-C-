
#ifndef TASK5_TURNDATA_H
#define TASK5_TURNDATA_H

struct Turndata{
    // this class holds the data for each round
    int _damage;
    int _heal;
    int _block;
    int _multy; // can be 1 or 2 is c_s is in the hand
    /**
     * creates a default turn data
     */
    Turndata();
};

#endif //TASK5_TURNDATA_H
