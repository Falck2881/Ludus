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
    class IDrawable
    {
        virtual ~IDrawable() = default;

        /**
         * Рисует ваш объект
         */
        virtual void draw() = 0;
    };
}

#endif //IDRAWABLE_H
