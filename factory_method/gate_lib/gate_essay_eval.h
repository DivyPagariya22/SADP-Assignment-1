// GATE Essay evaluator - header
#ifndef GATE_ESSAY_EVAL_H
#define GATE_ESSAY_EVAL_H

#include "../../factory_method/include/evaluator.h"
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

#endif // GATE_ESSAY_EVAL_H
