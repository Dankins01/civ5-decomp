// Type query of a cvSoundStopTrigger: itself when asked for its own type, otherwise whatever its base
// FTimedTriggerSound answers (f_0084d5d0.cpp).

struct TypeHandle_0064dde0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: medium) [0x0064dde0]
TypeHandle_0064dde0& GetType_cvSoundStopTrigger();

// src: GUESS (confidence: low)
struct Comparable_00833780
{
    int m_val;  // src: GUESS (confidence: high)
    bool Equal(const Comparable_00833780* other) const;  // src: GUESS (confidence: high) [0x00480f40]
};

// src: GUESS (confidence: low)
class TimedTriggerSound_0084d5d0
{
public:
    void* QueryType(const Comparable_00833780& kType);  // src: GUESS (confidence: low) [0x0084d5d0]
};

// src: EXE
class cvSoundStopTrigger : public TimedTriggerSound_0084d5d0
{
public:
    void* QueryType(const Comparable_00833780& kType);  // src: GUESS (confidence: low) [0x0064def0]
};

void* cvSoundStopTrigger::QueryType(const Comparable_00833780& kType)
{
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_cvSoundStopTrigger())))
        return this;
    return TimedTriggerSound_0084d5d0::QueryType(kType);
}
