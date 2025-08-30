// gate_creator.h - Factory Method creator for GATE
#ifndef GATE_CREATOR_H
#define GATE_CREATOR_H

#include "../../factory_method/include/creator.h"
#include "gate_mcq_eval.h"
#include "gate_fillin_eval.h"
#include "gate_essay_eval.h"
#include "gate_truefalse_eval.h"

class GATECreator : public EvaluatorCreator
{
public:
    EvaluatorPtr createEvaluator(QuestionType qtype) const override
    {
        switch (qtype)
            {
            case QuestionType::MCQ: return std::make_unique<GATE_mcq_eval>();
            case QuestionType::FILLIN: return std::make_unique<GATE_fillin_eval>();
            case QuestionType::ESSAY: return std::make_unique<GATE_essay_eval>();
            case QuestionType::TRUEFALSE: return std::make_unique<GATE_truefalse_eval>();
            }
        return nullptr;
    }
};

#endif // GATE_CREATOR_H
