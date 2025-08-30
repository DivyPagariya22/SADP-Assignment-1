// JEE Fill-in evaluator for Abstract Factory
#ifndef AF_JEE_FILLIN_EVAL_H
#define AF_JEE_FILLIN_EVAL_H

#include "../../abstract_factory/include/evaluator.h"
#include <iostream>
#include <string>

class JEE_fillin_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per JEE Main Fill-in question.\n";
    }
};

#endif // AF_JEE_FILLIN_EVAL_H
