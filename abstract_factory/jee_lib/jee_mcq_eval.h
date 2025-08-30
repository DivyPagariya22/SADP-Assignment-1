// JEE MCQ evaluator for Abstract Factory
#ifndef AF_JEE_MCQ_EVAL_H
#define AF_JEE_MCQ_EVAL_H

#include "../../abstract_factory/include/evaluator.h"
#include <iostream>
#include <string>

class JEE_mcq_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per JEE Main MCQ question.\n";
    }
};

#endif // AF_JEE_MCQ_EVAL_H
