// JEE MCQ evaluator - header
#ifndef JEE_MCQ_EVAL_H
#define JEE_MCQ_EVAL_H

#include "../../factory_method/include/evaluator.h"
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

#endif // JEE_MCQ_EVAL_H
