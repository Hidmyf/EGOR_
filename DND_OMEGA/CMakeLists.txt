# Минимальная версия CMake
cmake_minimum_required(VERSION 3.26)

# Название проекта
project(DND_FINAL LANGUAGES CXX)

# Подключаем механизм скачивания зависимостей
include(FetchContent)

# Собираем статические библиотеки
set(BUILD_SHARED_LIBS OFF)

# Указываем репозиторий и версию SFML
FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.2
)

# Загружаем библиотеку
FetchContent_MakeAvailable(SFML)

# Указываем репозиторий Dear ImGui
FetchContent_Declare(
    imgui
    GIT_REPOSITORY https://github.com/ocornut/imgui.git
    GIT_TAG v1.91.9b
)

# Загружаем исходные файлы
FetchContent_MakeAvailable(imgui)

# Путь к исходникам Dear ImGui
set(IMGUI_DIR ${imgui_SOURCE_DIR})

# Отключаем повторный поиск SFML
set(IMGUI_SFML_FIND_SFML OFF CACHE BOOL "" FORCE)

# Указываем репозиторий адаптера
FetchContent_Declare(
    imgui-sfml
    GIT_REPOSITORY https://github.com/SFML/imgui-sfml.git
    GIT_TAG master
)

# Загружаем и подключаем адаптер
FetchContent_MakeAvailable(imgui-sfml)

# Перечисляем исходные файлы нашей игры
add_executable(DND_FINAL
    main.cpp
    NPC.cpp
    CharacterFactory.cpp
    Evil.cpp
    Paladin.cpp
    Player.cpp
    Warrior.cpp
    Wizard.cpp
)

# Используем стандарт C++17
target_compile_features(DND_FINAL PRIVATE cxx_std_17)

# Подключаем графические библиотеки
target_link_libraries(DND_FINAL PRIVATE
    ImGui-SFML::ImGui-SFML
    SFML::Graphics
)

if(MSVC)
    target_compile_options(DND_FINAL PRIVATE
        /utf-8
    )
endif()