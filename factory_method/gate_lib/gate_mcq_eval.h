// GATE MCQ evaluator - header
#ifndef GATE_MCQ_EVAL_H
#define GATE_MCQ_EVAL_H

#include "../../factory_method/include/evaluator.h"
#include <iostream>
#include <string>

class GATE_mcq_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per GATE MCQ question.\n";
    }
};

#endif // GATE_MCQ_EVAL_H
