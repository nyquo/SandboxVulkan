option(CMAKE_TLS_VERIFY "Verify SSL certificates" ON)

# Exemple of external lib

#######
# GLM #
#######
# GLM seems to work only when BUILD_SHARED_LIBS is OFF once
set(GLM_BUILD_LIBRARY ON CACHE BOOL "" FORCE)
FetchContent_Declare(
    glm
    GIT_REPOSITORY https://github.com/g-truc/glm.git
    GIT_TAG 1.0.1
)

FetchContent_MakeAvailable(glm)

##########
# EnTT #
##########

FetchContent_Declare(
    entt
    GIT_REPOSITORY https://github.com/skypjack/entt.git
    GIT_TAG v3.15.0
)

FetchContent_MakeAvailable(entt)