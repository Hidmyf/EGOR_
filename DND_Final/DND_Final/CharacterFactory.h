#pragma once
#include <memory>
#include "NPC.h"

enum class PlayerClass {
    Warrior,
    Wizard,
    Paladin,
    Unknown
};

std::unique_ptr<NPC> CreateCharacter(PlayerClass type);