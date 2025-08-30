// main_factory.cpp - Factory Method example
#include "include/creator.h"
#include "gate_lib/gate_creator.h"
#include "jee_lib/jee_creator.h"
#include <vector>
#include <string>

int main()
{
    std::vector<std::pair<QuestionType, std::string>> gate_responses =
    {
        {QuestionType::MCQ, "GATE: MCQ answer A"},
        {QuestionType::FILLIN, "GATE: Fill - in 42"},
        {QuestionType::ESSAY, "GATE: Essay text on OS design"},
        {QuestionType::TRUEFALSE, "GATE: True"}
    };

    std::vector<std::pair<QuestionType, std::string>> jee_responses =
    {
        {QuestionType::MCQ, "JEE: MCQ option B"},
        {QuestionType::FILLIN, "JEE: Fill - in 3.14"},
        {QuestionType::ESSAY, "JEE: Essay about mathematics"},
        {QuestionType::TRUEFALSE, "JEE: False"}
    };

    GATECreator gateCreator;
    JEECreator jeeCreator;

    for (auto &p : gate_responses)
        {
            auto evaluator = gateCreator.createEvaluator(p.first);
            evaluator->evaluate(p.second);
        }

    for (auto &p : jee_responses)
        {
            auto evaluator = jeeCreator.createEvaluator(p.first);
            evaluator->evaluate(p.second);
        }

    return 0;
}
