// evaluator.h - Factory Method
#ifndef FM_EVALUATOR_H
#define FM_EVALUATOR_H

#include <string>
#include <memory>

class Evaluator
{
public:
    virtual ~Evaluator() = default;
    virtual void evaluate(const std::string& response) const = 0;
};

using EvaluatorPtr = std::unique_ptr<Evaluator>;

#endif // FM_EVALUATOR_H
