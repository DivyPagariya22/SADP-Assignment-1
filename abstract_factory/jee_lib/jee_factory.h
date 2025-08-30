// jee_factory.h - Abstract Factory (JEE)
#ifndef JEE_FACTORY_H
#define JEE_FACTORY_H

#include "../include/exam_factory.h"
#include "jee_mcq_eval.h"
#include "jee_fillin_eval.h"
#include "jee_essay_eval.h"
#include "jee_truefalse_eval.h"

class JEEFactory : public ExamFactory
{
public:
    EvaluatorPtr createMCQ() const override { return std::make_unique<JEE_mcq_eval>(); }
    EvaluatorPtr createFillin() const override { return std::make_unique<JEE_fillin_eval>(); }
    EvaluatorPtr createEssay() const override { return std::make_unique<JEE_essay_eval>(); }
    EvaluatorPtr createTrueFalse() const override { return std::make_unique<JEE_truefalse_eval>(); }
};

#endif // JEE_FACTORY_H
