#include "Log.h";
#include "Player.h";


int main()
{
    Player player("Knight");
    player.TakeDamage(30);
    player.TakeDamage(80);

    if (player.IsDead())
    {
        Log("Game Over");
    }
}