// c5d-cflags: -/EHsc
// Sets the wanted value of every "effect complete" condition of a state machine: the length of the
// condition's effect, or 0 when the owner has none under its key.
#include <vector>

// src: GUESS (confidence: low)
struct TypeLink_0084df70
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0084df70();
    // src: GUESS (confidence: low)
    void* m_vtable;
    // src: GUESS (confidence: low)
    void* m_next;
    // src: GUESS (confidence: low)
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0084df70
{
    // src: GUESS (confidence: low)
    explicit TypeInfo_0084df70(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }
    // src: GUESS (confidence: low)
    const char* m_name;
    // src: GUESS (confidence: low)
    TypeLink_0084df70 m_link;
    // src: GUESS (confidence: low)
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0084df70
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0084df70(TypeInfo_0084df70* info);
    // src: GUESS (confidence: low)
    TypeInfo_0084df70* m_info;
};

// The type record from f_0084df70.cpp, whose function was compiled in place here.
// src: GUESS (confidence: low) [0x0084df70]
static __forceinline TypeHandle_0084df70& GetType_FFSMConditionECComplete()
{
    // src: GUESS (confidence: low)
    static TypeInfo_0084df70 s_info("FFSMConditionECComplete");
    // src: GUESS (confidence: low)
    static TypeHandle_0084df70 s_handle(&s_info);
    return s_handle;
}

// src: GUESS (confidence: low)
class Comparable_00833780
{
public:
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* pOther) const;
};

// src: GUESS (confidence: low)
class Condition_0084e520
{
public:
    // src: GUESS (confidence: low)
    virtual Comparable_00833780* GetType() = 0;
    // src: GUESS (confidence: low)
    char m_pad04[0x14];
    // src: GUESS (confidence: low)
    unsigned short m_usKey;
    // src: GUESS (confidence: low)
    float m_f1c;
    // src: GUESS (confidence: low)
    float m_fLength;
};

// src: GUESS (confidence: low)
struct Transition_0084e520
{
    // src: GUESS (confidence: low)
    char m_pad00[0x1c];
    // src: GUESS (confidence: low)
    std::vector<Condition_0084e520*> m_kConditions;
};

// src: GUESS (confidence: low)
struct State_0084e520
{
    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    std::vector<Transition_0084e520*> m_kTransitions;
};

// src: GUESS (confidence: low)
struct Machine_0084e520
{
    // src: GUESS (confidence: low)
    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    std::vector<State_0084e520*> m_kStates;
};

// src: GUESS (confidence: low)
class Owner_00852e60
{
public:
    // src: GUESS (confidence: low) [0x00852e60]
    void* FindByKey(int key);
};

// src: GUESS (confidence: low)
class Owner_00855390
{
public:
    // src: GUESS (confidence: low) [0x00855390]
    int GetValue(unsigned short usKey);
};

// src: GUESS (confidence: low)
struct Effect_0084e520
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_fLength;
};

// src: GUESS (confidence: low) [0x0084e520]
void SetConditionLengths_0084e520(Owner_00852e60* pOwner)
{
    Machine_0084e520* pMachine = static_cast<Machine_0084e520*>(pOwner->FindByKey(0x666676d));
    if (!pMachine)
        return;
    for (std::vector<State_0084e520*>::iterator itState = pMachine->m_kStates.begin(); itState != pMachine->m_kStates.end(); ++itState)
    {
        std::vector<Transition_0084e520*>& kTransitions = (*itState)->m_kTransitions;
        for (std::vector<Transition_0084e520*>::iterator itTransition = kTransitions.begin(); itTransition != kTransitions.end(); ++itTransition)
        {
            std::vector<Condition_0084e520*>& kConditions = (*itTransition)->m_kConditions;
            for (std::vector<Condition_0084e520*>::iterator itCondition = kConditions.begin(); itCondition != kConditions.end(); ++itCondition)
            {
                Condition_0084e520* pCondition = *itCondition;
                if (!pCondition)
                    continue;
                Comparable_00833780* pType = pCondition->GetType();
                if (pType->Equal(reinterpret_cast<Comparable_00833780*>(&GetType_FFSMConditionECComplete())))
                {
                    const Effect_0084e520* pEffect = reinterpret_cast<const Effect_0084e520*>(reinterpret_cast<Owner_00855390*>(pOwner)->GetValue(pCondition->m_usKey));
                    pCondition->m_fLength = pEffect ? pEffect->m_fLength : 0.0f;
                }
            }
        }
    }
}
