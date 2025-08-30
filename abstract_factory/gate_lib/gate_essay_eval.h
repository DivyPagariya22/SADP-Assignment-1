// GATE Essay evaluator for Abstract Factory
#ifndef AF_GATE_ESSAY_EVAL_H
#define AF_GATE_ESSAY_EVAL_H

#include "../../abstract_factory/include/evaluator.h"
#include <iostream>
#include <string>

class GATE_essay_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per GATE Essay question.\n";
    }
};

#endif // AF_GATE_ESSAY_EVAL_H
