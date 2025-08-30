// GATE Fill-in evaluator - header
#ifndef GATE_FILLIN_EVAL_H
#define GATE_FILLIN_EVAL_H

#include "../../factory_method/include/evaluator.h"
#include <iostream>
#include <string>

class GATE_fillin_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per GATE Fill - in question.\n";
    }
};

#endif // GATE_FILLIN_EVAL_H
