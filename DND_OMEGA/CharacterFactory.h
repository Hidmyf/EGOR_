#pragma once
#include <memory>
#include "NPC.h"
#include "Playerclass.h"

std::unique_ptr<NPC> CreateCharacter(PlayerClass type);
