#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>

using namespace std;

class Game{
protected:
    string heroName;
    string heroAbility;
    string enemyName;
    string enemyAbility;

public:
    void rules(){
        cout << "This is a battle game.\n";
        cout << "You get a random hero and enemy.\nWin the battle to claim victory!\n\n";
    }

    void Character(){
        string character[] = {
            "Gojo Satoru", "Giyu Tomioka", "Levi Ackerman",
            "Maki Zenin", "Makima", "Eren Yeager"
        };

        string heropower[] = {
            "Infinite", "Water Breathing", "Ackerman Combat",
            "Heavenly Restriction", "Control Devil", "Founding Titan"
        };

        int n = sizeof(character)/sizeof(character[0]);
        int m = sizeof(heropower)/sizeof(heropower[0]);

        heroName = character[rand() % n];
        heroAbility = heropower[rand() % m];

        cout << "Hero: " << heroName << endl;
        cout << "Ability: " << heroAbility << "\n\n";
    }

    void enemy(){
        string enemyselect[] = {
            "Crimson Tide Demon", "Nullspace Sorcerer",
            "Cursed Arsenal Beast", "Anarchy Devil",
            "Gravity Titan", "Fatebound Titan"
        };

        string enemypower[] = {
            "Crimson Rage", "Void Manipulation",
            "Cursed Weapon Mastery", "Chaos Dominion",
            "Gravity Crush", "Fate Binding"
        };

        int p = sizeof(enemyselect)/sizeof(enemyselect[0]);
        int q = sizeof(enemypower)/sizeof(enemypower[0]);

        enemyName = enemyselect[rand() % p];
        enemyAbility = enemypower[rand() % q];

        cout << "Enemy: " << enemyName << endl;
        cout << "Ability: " << enemyAbility << "\n\n";
    }

    void battle(){
        int heropow = rand() % 100 + 1;
        int enemypow = rand() % 100 + 1;

        cout << "Hero Power: " << heropow << endl;
        cout << "Enemy Power: " << enemypow << endl;

        if(heropow < enemypow)
            cout << "\nEnemy Wins \n";
        else if(heropow == enemypow)
            cout << "\nIt's a Draw\n";
        else
            cout << "\nHero Wins \n";
    }
};

int main(){
    srand(time(0));
    Game g;
    g.rules();
    g.Character();
    g.enemy();
    g.battle();

    return 0;
}
