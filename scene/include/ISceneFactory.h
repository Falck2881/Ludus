//
// Created by ffalc on 14.12.2026.
//

#ifndef ISCENEFACTORY_H
#define ISCENEFACTORY_H

namespace Lu
{
    class ISceneFactory
    {
        public:
            virtual ~ISceneFactory() = default;

            /**
             * Создаёт сцену
             */
            virtual void create() = 0;
    };
}

#endif //ISCENEFACTORY_H
