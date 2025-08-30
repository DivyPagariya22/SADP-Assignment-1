// jee_creator.h - Factory Method creator for JEE
#ifndef JEE_CREATOR_H
#define JEE_CREATOR_H

#include "../../factory_method/include/creator.h"
#include "jee_mcq_eval.h"
#include "jee_fillin_eval.h"
#include "jee_essay_eval.h"
#include "jee_truefalse_eval.h"

class JEECreator : public EvaluatorCreator
{
public:
    EvaluatorPtr createEvaluator(QuestionType qtype) const override
    {
        switch (qtype)
            {
            case QuestionType::MCQ: return std::make_unique<JEE_mcq_eval>();
            case QuestionType::FILLIN: return std::make_unique<JEE_fillin_eval>();
            case QuestionType::ESSAY: return std::make_unique<JEE_essay_eval>();
            case QuestionType::TRUEFALSE: return std::make_unique<JEE_truefalse_eval>();
            }
        return nullptr;
    }
};

#endif // JEE_CREATOR_H
