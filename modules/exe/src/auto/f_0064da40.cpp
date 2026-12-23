// Type query of a cvSoundEffectTrigger: itself when asked for its own type, otherwise whatever its base
// FTimedTriggerSound answers (f_0084d5d0.cpp).

struct TypeHandle_0064d950;  // src: GUESS (confidence: low)
// src: GUESS (confidence: medium) [0x0064d950]
TypeHandle_0064d950& GetType_cvSoundEffectTrigger();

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
class cvSoundEffectTrigger : public TimedTriggerSound_0084d5d0
{
public:
    void* QueryType(const Comparable_00833780& kType);  // src: GUESS (confidence: low) [0x0064da40]
};

void* cvSoundEffectTrigger::QueryType(const Comparable_00833780& kType)
{
    if (kType.Equal(reinterpret_cast<const Comparable_00833780*>(&GetType_cvSoundEffectTrigger())))
        return this;
    return TimedTriggerSound_0084d5d0::QueryType(kType);
}
