cmake_minimum_required(VERSION 3.31)
project(Ludus VERSION 1.0.0 LANGUAGES CXX)  # ← добавлен VERSION

set(CMAKE_CXX_STANDARD 26)

set(SCENE_INCLUDE
        scene/include/ISceneFactory.h
        scene/include/IScene.h
        scene/include/SimpleSceneFactory.h
        graphics/include/IGameObject.h
)

set(SCENE_SRC scene/src/SimpleSceneFactory.cpp
        graphics/include/IRender.h)

add_library(Ludus STATIC ${SCENE_INCLUDE} ${SCENE_SRC})

target_include_directories(Ludus PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/scene/include>
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/graphics/include># ← путь до include/
        $<INSTALL_INTERFACE:include>
)
