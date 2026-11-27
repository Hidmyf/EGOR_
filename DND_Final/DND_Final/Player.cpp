#include "Player.h"

void Player::Create(unique_ptr<NPC> character) {
    currentCharacter = move(character);
    currentCharacter->Create();
}
NPC* GetCharacter() { return nullptr; }
NPC* Player::GetCharacter() { return currentCharacter.get(); }