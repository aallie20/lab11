#include "blackjack.h"

#include <iostream>
#include <random>
#include <string>

#include "card.h"
#include "deck.h"
#include "hand.h"


// TODO(student): Lab 11. Replace this demonstration with the game. Keep the
// Lab 10 helper above if it is useful; delete it if it is not (an unused
// function in an unnamed namespace is a compiler warning).
void play_blackjack() {
  std::random_device device{};
  std::mt19937 gen{device()};

  int bankroll = 100;
  const int bet = 10;
  bool playing = true;

  std::cout << "\n--- Blackjack ---\n";

  Deck deck;
  deck.shuffle(gen);
   
  while (playing && bankroll > 0)
  {
    if (deck.remaining() < 15)
    {
        deck = Deck{};
        deck.shuffle(gen);
        }

    Hand player;
    Hand dealer;

    player += deck.deal();
    dealer += deck.deal();

    player += deck.deal();
    dealer += deck.deal();

    std::cout << "\nBankroll: $" << bankroll << "\n"; 
    std::cout << "Dealer: " << dealer[0] << "\n";
    std::cout << "Player: " << player << " (" << player.value() << ")\n";
    
    char choice;

while (!player.is_bust())
{
    std::cout << "Hit or stand? (h/s): ";
    std::cin >> choice;

    if (choice == 's' || choice == 'S')
    {
        break;
    }

    player += deck.deal();

    std::cout << "Player: "
              << player
              << " (" << player.value() << ")\n";
}

    if (player.is_bust())
{
    std::cout << "Bust! You lose.\n";
    bankroll -= bet;
}
else
{
    while (dealer.value() < 17)
    {
        dealer += deck.deal();
    }

    std::cout << "Dealer: "
              << dealer
              << " (" << dealer.value() << ")\n";

    if (dealer.is_bust())
    {
        std::cout << "Dealer busts! You win.\n";
        bankroll += bet;
    }
    else if (player.value() > dealer.value())
    {
        std::cout << "You win.\n";
        bankroll += bet;
    }
    else if (player.value() < dealer.value())
    {
        std::cout << "You lose.\n";
        bankroll -= bet;
    }
    else
    {
        std::cout << "Push.\n";
    }
}


    char again;
    std::cout << "Play another round? (y/n): ";
    std::cin >> again;

    if (again == 'n' || again == 'N'){
        playing = false;
        }
       }

       if (bankroll <= 0)
       {
        std::cout << "You are out of money.\n";
    }
}
