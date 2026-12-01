cmake_minimum_required(VERSION 3.26)

project(Snake)

# Choix de la version C++
set(CMAKE_CXX_STANDARD 23)

# On souhaite placer l'exécutable dans un sous-dossier "bin" au lieu de le mettre dans le dossier build
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)

# Réglage du compilateur pour les warnings
if (MSVC)
    add_compile_options(/W3)
else()
    add_compile_options(-Wall -Wextra -Wpedantic -pedantic-errors)
endif()

include(FetchContent)

# Définir ou récupérer la librairie terminal_ctrl (commit fixé pour avoir la même version)
FetchContent_Declare(
    terminal_ctrl
    GIT_REPOSITORY https://github.com/dsmtE/terminal_ctrl
    GIT_TAG a911d289c86f812f02de5e16b4d39992b1d117cd
)

# Clone terminal_ctrl puis ajoute son CMakeLists.txt au projet
FetchContent_MakeAvailable(terminal_ctrl)

# Récupère automatiquement tous les fichiers .cpp dans src
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "src/*.cpp")

# Crée l'exécutable avec les sources trouvées
add_executable(${PROJECT_NAME} ${SOURCES})

# terminal_ctrl
target_link_libraries(${PROJECT_NAME} PRIVATE terminal_ctrl)

# Ajoute le dossier src aux chemins d'inclusion
target_include_directories(${PROJECT_NAME} PRIVATE "src/")

# Désactive les extensions spécifiques au compilateur
set_target_properties(${PROJECT_NAME} PROPERTIES
    CXX_EXTENSIONS OFF
)