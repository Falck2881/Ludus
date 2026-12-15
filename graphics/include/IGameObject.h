//
// Created by ffalc on 15.12.2026.
//

#ifndef IDRAWABLE_H
#define IDRAWABLE_H

#include <IGameObject.h>

#include "IRender.h"

namespace Lu
{
    /**
     * Игровой объект
     */
    class IGameObject: IRender
    {
        public:
            IGameObject() = delete;
            /**
             * Перемещение объекта
             */
            virtual void move() = 0;
    };
}

#endif //IDRAWABLE_H
