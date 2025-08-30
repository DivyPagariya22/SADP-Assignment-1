// JEE Fill-in evaluator - header
#ifndef JEE_FILLIN_EVAL_H
#define JEE_FILLIN_EVAL_H

#include "../../factory_method/include/evaluator.h"
#include <iostream>
#include <string>

class JEE_fillin_eval : public Evaluator
{
public:
    void evaluate(const std::string& response) const override
    {
        std::cout << "Evaluated \"" << response << "\" as per JEE Main Fill-in question.\n";
    }
};

#endif // JEE_FILLIN_EVAL_H
