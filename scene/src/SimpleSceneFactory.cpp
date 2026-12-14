//
// Created by ffalc on 14.12.2026.
//

#include "SimpleSceneFactory.h"

Lu::SimpleSceneFactory::SimpleSceneFactory() {

}


std::unique_ptr<Lu::IScene> Lu::SimpleSceneFactory::create() {
    return nullptr;
}