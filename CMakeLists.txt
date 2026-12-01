cmake_minimum_required(VERSION 3.20)

project(Snake)

# Choix de la version C++
set(CMAKE_CXX_STANDARD 17)

# Récupère automatiquement tous les fichiers .cpp dans src
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")

# Crée l'exécutable avec les sources trouvées
add_executable(${PROJECT_NAME} ${SOURCES})

# Ajoute le dossier src aux chemins d'inclusion
target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/src")

# Désactive les extensions spécifiques au compilateur
set_target_properties(${PROJECT_NAME} PROPERTIES
    CXX_EXTENSIONS OFF
)