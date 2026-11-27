#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include <windows.h>

#include "NPC.h"
#include "Warrior.h"
#include "Wizard.h"
#include "Paladin.h"
#include "Player.h"
#include "Evil.h"

#include "GameState.h"
#include "CharacterFactory.h"

#include <SMFL/Graphics.hpp>
#include <imgui.h>
#include <imgui-SfML.h>

using namespace std;

void TakeDamage(NPC* character) {
    if (character) {
        cout << "\nПерсонаж " << character->GetHealth() << " хп проверяет урон..." << endl;
    }
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Player player;
    GameState currentState = GameState::CharacterCreation;

    int selectedClass = 0;
    const char* classes[] = { "Warrior", "Wizard", "Paladin" };

    const PlayerClass classValues[] = {
        PlayerClass::Warrior, PlayerClass::Wizard, PlayerClass::Paladin
    }

    sf::RenderWindow window(
        sf::VideoMaode({ 1000,700 }), "DND_Final");
    window.setFramerateLimit(60);

    if (!IMGue::SML::Init(window))
    {
        return 1;
    }
    sf::Clock clock;

    while (window.isOpen() && currentState != GameState::Exit)
    {
        while (const auto event = window.pollEvent())
        {
            ImGui::SFML::ProcessEvent(window, *event);
            if (event->is<sf::Event::Closed>())
            {
                currentState = GameState::Exit;
                break;
            }
        }
        if (currentState == GameState::Exit)
        {
            break;
        }
        ImGui::SFML::Update(window, clock.restart());

        switch (switch_on)
        {
            case GameState::MainMenu:
            {
                ImGui::Begin("Main Menu");
                ImGui::Text("DND_Final");
                ImGui::Separator();

                if (ImGui::Button("Create chatacter"))
                {
                    currentState = GameState::CharacterCreation;
                }
                if (ImGui::Button("Story"))
                {
                    currentState = GameState::Story;
                }
                if (ImGui::Button("Create info"))
                {
                    currentState = GameState::CharacterInfo;
                }
                if (ImGui::Button("Exit"))
                {
                    currentState = GameState::Exit;
                }
                ImGue::End();
                break;
            }
        default:
            break;
        }


        window.clear(sf::Color(30, 30, 40));

        ImGui::SFML::Render(window);

        window.display();
    }
    ImGui::SFML::Shutdown();

    //while (currentState != GameState::Exit) {
    //    switch (currentState) {

    //    case GameState::CharacterCreation: {
    //        cout << "Присядь путник у костра и расскажи, кто ты: " << endl;
    //        cout << "\t1 - воин\n\t2 - волшебник\n\t3 - паладин" << endl;

    //        short choice = 0;
    //        cin >> choice;

    //        PlayerClass selectedClass = PlayerClass::Unknown;

    //        if (choice == 1) selectedClass = PlayerClass::Warrior;
    //        else if (choice == 2) selectedClass = PlayerClass::Wizard;
    //        else if (choice == 3) selectedClass = PlayerClass::Paladin;

    //        std::unique_ptr<NPC> newHero = CreateCharacter(selectedClass);


    //        if (newHero != nullptr) {
    //            player.Create(move(newHero));
    //            currentState = GameState::MainMenu;
    //        }
    //        else {
    //            cout << "Таких героев еще не было в наших краях.\nПопытай удачу позже\n\n";
    //        }
    //        break;
    //    }

    //    case GameState::MainMenu: {
    //        cout << "\n=== ГЛАВНОЕ МЕНЮ ===" << endl;
    //        cout << "1 — Начать сюжет\n2 — Характеристики героя\n3 — Выход из игры" << endl;
    //        cout << "Выберите действие: ";

    //        short menuChoice = 0;
    //        cin >> menuChoice;

    //        if (menuChoice == 1) currentState = GameState::Story;
    //        else if (menuChoice == 2) currentState = GameState::CharacterInfo;
    //        else if (menuChoice == 3) currentState = GameState::Exit;
    //        else cout << "Неверный выбор. Попробуйте еще раз." << endl;
    //        break;
    //    }

    //    case GameState::Story: {
    //        cout << "\n--- Сюжетное событие ---" << endl;
    //        cout << "Вы углубляетесь в темный лес. Слышен шорох листвы..." << endl;

    //        if (player.GetCharacter() != nullptr) {
    //            TakeDamage(player.GetCharacter());
    //        }

    //        cout << "Вы возвращаетесь к лагерю у костра." << endl;
    //        currentState = GameState::MainMenu;
    //        break;
    //    }

    //    case GameState::CharacterInfo: {
    //        cout << "\n--- Характеристики вашего героя ---" << endl;

    //        if (player.GetCharacter() != nullptr) {
    //            player.GetCharacter()->GetInfo();
    //        }
    //        else {
    //            cout << "Персонаж еще не создан!" << endl;
    //        }

    //        currentState = GameState::MainMenu;
    //        break;
    //    }

    //    case GameState::Exit:
    //        break;
    //    }
    //}

    //cout << "\nДополнительная проверка статического кода\n";
    //Paladin paladin;
    //Warrior* warrior = new Warrior("друг война", 5);
    //warrior->GetInfo();
    //cout << "Метод публичный, вот значение - " << warrior->GetHealth() << endl;
    //delete warrior;
    //warrior = nullptr;

    //Wizard wizard;

    //vector<Evil*> evils;
    //evils.push_back(new Evil());
    //evils.push_back(new Evil("Кабанчик"));
    //evils.push_back(new Evil("Гнолл", 12));
    //evils.push_back(new Evil("Гнолл Дробитель", 15, 20));
    //evils.push_back(new Evil("Дракон", 50, 100, 200));

    //cout << "\n--- Появление злодеев в игре ---\n";
    //for (size_t i = 0; i < evils.size(); i++) {
    //    evils[i]->GetInfo();
    //    cout << "---------------------\n";
    //}

    //cout << "\n--- Уничтожение злодеев ---\n";
    //for (size_t i = 0; i < evils.size(); i++) {
    //    delete evils[i];
    //}
    //evils.clear();

    //cout << "\nИгра успешно завершена!" << endl;
    //system("pause");
    return 0;
}