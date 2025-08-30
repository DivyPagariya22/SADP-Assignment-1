// main_abstract.cpp - Abstract Factory example
#include "include/exam_factory.h"
#include "gate_lib/gate_factory.h"
#include "jee_lib/jee_factory.h"
#include <vector>
#include <string>

int main()
{
    std::vector<std::string> gate_responses =
    {
        "GATE: MCQ answer A",
        "GATE: Fill-in 42",
        "GATE: Essay text on OS design",
        "GATE: True"
    };

    std::vector<std::string> jee_responses =
    {
        "JEE: MCQ option B",
        "JEE: Fill-in 3.14",
        "JEE: Essay about mathematics",
        "JEE: False"
    };

    GATEFactory gateFactory;
    JEEFactory jeeFactory;

    gateFactory.createMCQ()->evaluate(gate_responses[0]);
    gateFactory.createFillin()->evaluate(gate_responses[1]);
    gateFactory.createEssay()->evaluate(gate_responses[2]);
    gateFactory.createTrueFalse()->evaluate(gate_responses[3]);

    jeeFactory.createMCQ()->evaluate(jee_responses[0]);
    jeeFactory.createFillin()->evaluate(jee_responses[1]);
    jeeFactory.createEssay()->evaluate(jee_responses[2]);
    jeeFactory.createTrueFalse()->evaluate(jee_responses[3]);

    return 0;
}
