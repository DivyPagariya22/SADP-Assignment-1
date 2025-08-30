// exam_factory.h - Abstract Factory
#ifndef EXAM_FACTORY_H
#define EXAM_FACTORY_H

#include "evaluator.h"

class ExamFactory
{
public:
    virtual ~ExamFactory() = default;
    virtual EvaluatorPtr createMCQ() const = 0;
    virtual EvaluatorPtr createFillin() const = 0;
    virtual EvaluatorPtr createEssay() const = 0;
    virtual EvaluatorPtr createTrueFalse() const = 0;
};

#endif // EXAM_FACTORY_H
