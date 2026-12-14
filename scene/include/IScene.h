//
// Created by ffalc on 14.12.2026.
//

#ifndef ISCENE_H
#define ISCENE_H

namespace Lu
{
    /**
     * Сцена
     */
    class IScene
    {
        public:
            virtual ~IScene() = default;

            /**
             * Показывает сцену
             */
            virtual void show() = 0;
    };
}

#endif //ISCENE_H
