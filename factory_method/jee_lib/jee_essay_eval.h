// JEE Essay evaluator - header
#ifndef JEE_ESSAY_EVAL_H
#define JEE_ESSAY_EVAL_H

#include "../../factory_method/include/evaluator.h"
#include <iostream>
#include <string>

class JEE_essay_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per JEE Main Essay question.\n";
    }
};

#endif // JEE_ESSAY_EVAL_H
