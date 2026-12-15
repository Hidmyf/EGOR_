#include "CharacterFactory.h"
#include "Warrior.h"
#include "Wizard.h"
#include "Paladin.h"

std::unique_ptr<NPC> CreateCharacter(PlayerClass type)
{
    switch (type)
    {
    case PlayerClass::warrior:
        return std::make_unique<Warrior>();
    case PlayerClass::wizard:
        return std::make_unique<Wizard>();
    case PlayerClass::paladin:
        return std::make_unique<Paladin>();
    case PlayerClass::none:
    default:
        return nullptr;
    }
}