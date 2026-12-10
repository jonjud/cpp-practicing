#include <stdio.h>
#include <vector> //might be  like array

enum class State {Idle, Attack, Dead};

class Unit{
    private:
        float hp;
        float atk;
        State state;
    public:
        Unit(float startHP,float startAttack){
            hp = startHP;
            atk = startAttack;
        }
    void attack(Unit& target) {
        target.takeDamage(atk);
    }
    
    bool isDead(){
        if (hp <= 0){
            return true;
        }
        return false;
    }
    
    void takeDamage(float amount) {
        hp -= amount;
        
        if (hp < 0) {
            hp = 0;
        }
        printf("HP %.1f\n",hp);
    }
    
};

int main(){
    
    Unit hero(10,6);
    
    std::vector<Unit> enemies; //std::vector<name of class> name
    enemies.push_back(Unit(10,2)); //Constructed without name
    enemies.push_back(Unit(10,2));
    enemies.push_back(Unit(10,2));
    
    for (int i = 0 ; i < enemies.size() ; i++) {
        hero.attack(enemies[i]);
    }
    
    return 0;
}
