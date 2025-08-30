// GATE True/False evaluator - header
#ifndef GATE_TRUEFALSE_EVAL_H
#define GATE_TRUEFALSE_EVAL_H

#include "../../factory_method/include/evaluator.h"
#include <iostream>
#include <string>

class GATE_truefalse_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per GATE True/False question.\n";
    }
};

#endif // GATE_TRUEFALSE_EVAL_H
