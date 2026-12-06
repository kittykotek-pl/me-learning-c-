#include <iostream>

int health = 100;
int mana = 50;
int level = 1;
char playername[20];

void showstats();
void takedamage(){
    health -= 20;
    std::cout << "your health now is: " << health << '\n';
}
void restoremana(){
    mana += 15;
    std::cout << "your mana now is: " << mana << '\n';  
}
void levelup(){
    ++level;
    std::cout << "your level now is: " << level << '\n';
}
int main(){
    std::cin >> playername;
    std::cout << "your name is: " << playername << '\n';
    showstats();
    takedamage();
    restoremana();
    levelup();
}
void showstats(){
    std::cout << "name: " << playername << '\n';
    std::cout << "health: " << health << '\n';
    std::cout << "mana: " << mana << '\n';
    std::cout << "level: " << level << '\n';
}