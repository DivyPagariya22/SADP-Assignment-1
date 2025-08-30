// creator.h - Factory Method
#ifndef FM_CREATOR_H
#define FM_CREATOR_H

#include "evaluator.h"

enum class QuestionType { MCQ, FILLIN, ESSAY, TRUEFALSE };

class EvaluatorCreator
{
public:
    virtual ~EvaluatorCreator() = default;
    virtual EvaluatorPtr createEvaluator(QuestionType qtype) const = 0;
};

#endif // FM_CREATOR_H
