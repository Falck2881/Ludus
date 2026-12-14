//
// Created by ffalc on 14.12.2026.
//

#ifndef SIMPLESCENEFACTORY_H
#define SIMPLESCENEFACTORY_H

#include <ISceneFactory.h>

namespace Lu
{
    class SimpleSceneFactory: ISceneFactory
    {
        public:
            SimpleSceneFactory();
            std::unique_ptr<IScene> create() override;
    };
}

#endif //SIMPLESCENEFACTORY_H
