// gate_factory.h - Abstract Factory (GATE)
#ifndef GATE_FACTORY_H
#define GATE_FACTORY_H

#include "../include/exam_factory.h"
#include "gate_mcq_eval.h"
#include "gate_fillin_eval.h"
#include "gate_essay_eval.h"
#include "gate_truefalse_eval.h"

class GATEFactory : public ExamFactory
{
public:
    EvaluatorPtr createMCQ() const override { return std::make_unique<GATE_mcq_eval>(); }
    EvaluatorPtr createFillin() const override { return std::make_unique<GATE_fillin_eval>(); }
    EvaluatorPtr createEssay() const override { return std::make_unique<GATE_essay_eval>(); }
    EvaluatorPtr createTrueFalse() const override { return std::make_unique<GATE_truefalse_eval>(); }
};

#endif // GATE_FACTORY_H
