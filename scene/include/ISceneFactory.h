//
// Created by ffalc on 14.12.2026.
//

#ifndef ISCENEFACTORY_H
#define ISCENEFACTORY_H

#include <IScene.h>
#include <memory>

namespace Lu
{
    class ISceneFactory
    {
        public:
            virtual ~ISceneFactory() = default;

            /**
             * Создаёт сцену
             */
            virtual std::unique_ptr<IScene> create() = 0;
    };
}

#endif //ISCENEFACTORY_H
