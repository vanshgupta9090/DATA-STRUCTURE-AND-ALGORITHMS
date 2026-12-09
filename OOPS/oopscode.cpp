#include <iostream>

class player
{
private:
    int health;
    int score;

public:
    player(int h, int s)
    {
        health = h;
        score = s;
    }
    void display() const
    {
        std::cout << "Health:" << health << std::endl<< "Score:" << score << std::endl;
    }

    void takeDamage(int damage)
    {
        health = damage;
    }
};
int main()
{
    const player warrior(100, 50);

    warrior.display();

    // warrior.takeDamage(20);
    // warrior.health=150;
    return 0;
}