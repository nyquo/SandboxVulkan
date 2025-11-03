set(HEADERS
    Core/Logger.hpp
)

set(SOURCES
    Core/Logger.cpp
)

set(RESSOURCES
)

proj_add_library(ProjMainLib
    SOURCES
        ${SOURCES}
    HEADERS
        ${HEADERS}
    PUBLIC_INCLUDES
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/src/libs>
        $<INSTALL_INTERFACE:include/>
    PRIVATE_INCLUDES
    PUBLIC_LINKS
        EnTT::EnTT
    PRIVATE_LINKS
    PUBLIC_DEFINITIONS
    PRIVATE_DEFINITIONS
    RESSOURCES
        ${RESSOURCES}
    EXPORT_MACRO_PREFIX PROJ
)
