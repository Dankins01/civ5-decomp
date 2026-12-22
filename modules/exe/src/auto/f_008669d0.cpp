// Hands out the object's FIFSMStateMachine interface when that is the type asked for.

// src: GUESS (confidence: low)
struct TypeHandle_008464d0;

// src: GUESS (confidence: low) [0x008464d0]
TypeHandle_008464d0& GetType_FIFSMStateMachine();

// src: GUESS (confidence: high)
struct Comparable_00833780
{
    int m_val;
    // src: GUESS (confidence: high) [0x00480f40]
    bool Equal(const Comparable_00833780* other) const;
};

// src: GUESS (confidence: low)
class Base_008669d0
{
public:
    virtual ~Base_008669d0();
};

// src: GUESS (confidence: low)
class FIFSMStateMachine
{
public:
    virtual ~FIFSMStateMachine();
};

// src: GUESS (confidence: low)
class StateMachine_008669d0 : public Base_008669d0, public FIFSMStateMachine
{
public:
    // src: GUESS (confidence: low) [0x008669d0]
    FIFSMStateMachine* Query(const Comparable_00833780& kType);
};

FIFSMStateMachine* StateMachine_008669d0::Query(const Comparable_00833780& kType)
{
    if (kType.Equal(reinterpret_cast<Comparable_00833780*>(&GetType_FIFSMStateMachine())))
        return this;
    return 0;
}
