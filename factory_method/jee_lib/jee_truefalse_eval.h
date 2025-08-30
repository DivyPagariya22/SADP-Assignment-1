// JEE True/False evaluator - header
#ifndef JEE_TRUEFALSE_EVAL_H
#define JEE_TRUEFALSE_EVAL_H

#include "../../factory_method/include/evaluator.h"
#include <iostream>
#include <string>

class JEE_truefalse_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per JEE Main True/False question.\n";
    }
};

#endif // JEE_TRUEFALSE_EVAL_H
