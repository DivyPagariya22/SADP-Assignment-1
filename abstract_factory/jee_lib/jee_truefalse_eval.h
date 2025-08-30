// JEE True/False evaluator for Abstract Factory
#ifndef AF_JEE_TRUEFALSE_EVAL_H
#define AF_JEE_TRUEFALSE_EVAL_H

#include "../../abstract_factory/include/evaluator.h"
#include <iostream>
#include <string>

class JEE_truefalse_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per JEE Main True/False question.\n";
    }
};

#endif // AF_JEE_TRUEFALSE_EVAL_H
