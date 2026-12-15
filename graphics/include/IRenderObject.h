//
// Created by ffalc on 15.12.2026.
//

#ifndef IDRAWABLE_H
#define IDRAWABLE_H

namespace Lu
{
    /**
     * Рисуемый объект
     */
    class IRenderObject
    {
        virtual ~IRenderObject() = default;

        /**
         * Рисует ваш объект
         */
        virtual void draw() = 0;

        /**
         * Перемещение объекта
         */
        virtual void move() = 0;
    };
}

#endif //IDRAWABLE_H
