// GATE MCQ evaluator for Abstract Factory
#ifndef AF_GATE_MCQ_EVAL_H
#define AF_GATE_MCQ_EVAL_H

#include "../../abstract_factory/include/evaluator.h"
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

#endif // AF_GATE_MCQ_EVAL_H
