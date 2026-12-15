//
// Created by ffalc on 15.12.2026.
//

#ifndef IRENDER_H
#define IRENDER_H

namespace Lu
{
    /**
     * Рисуемый объект
     */
    class IRender
    {
        virtual ~IRender() = default;

        /**
         * Рисует ваш объект
         */
        virtual void draw() = 0;
    };
}

#endif //IRENDER_H
