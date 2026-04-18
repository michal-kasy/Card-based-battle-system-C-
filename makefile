Decks_game:Turndata.o Witch.o Troll.o Ghost.o Fighter.o Dragon.o Archer.o Enemy.o Player.o Creature.o main.o Card.o Deck.o
	g++ Turndata.o Witch.o Troll.o Ghost.o Fighter.o Dragon.o Archer.o Enemy.o Player.o Creature.o main.o Card.o Deck.o  -o Decks_game
	
Deck.o:Deck.cpp Deck.h Card.h
	g++ -c Deck.cpp
	
Card.o:Card.cpp Card.h
	g++ -c Card.cpp
	
main.o:Witch.h Troll.h Ghost.h Fighter.h Dragon.h Archer.h Enemy.h Player.h Creature.h Turndata.h main.cpp Card.h Deck.h
	g++ -c main.cpp
	
Archer.o:Archer.cpp Archer.h Enemy.h Player.h Creature.h Turndata.h
	g++ -c Archer.cpp
Creature.o:Creature.h Creature.cpp
	g++ -c Creature.cpp
Dragon.o:Dragon.cpp Dragon.h Enemy.h Player.h Creature.h Turndata.h
	g++ -c Dragon.cpp
Enemy.o:Enemy.h Enemy.cpp Player.h Creature.h Turndata.h
	g++ -c Enemy.cpp
Fighter.o:Fighter.cpp Fighter.h Enemy.h Player.h Creature.h Turndata.h
	g++ -c Fighter.cpp
Ghost.o:Ghost.cpp Ghost.h Enemy.h Player.h Creature.h Turndata.h
	g++ -c Ghost.cpp
Player.o:Player.cpp Player.h Enemy.h Creature.h Turndata.h
	g++ -c Player.cpp
Troll.o:Troll.cpp Troll.h Enemy.h Player.h Creature.h Turndata.h
	g++ -c Troll.cpp
Witch.o:Witch.cpp Witch.h Enemy.h Player.h Creature.h Turndata.h
	g++ -c Witch.cpp
Turndata.o:Turndata.cpp Turndata.h
	g++ -c Turndata.cpp
clean:
	rm Turndata.o Witch.o Troll.o Ghost.o Fighter.o Dragon.o Archer.o Enemy.o Player.o Creature.o main.o Card.o Deck.o Decks_game