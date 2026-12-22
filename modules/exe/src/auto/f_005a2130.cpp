// src: GUESS (confidence: low)
struct Range_005a2130
{
    Range_005a2130() : m_iUnk00(0), m_iUnk04(0), m_iUnk08(0) {}

    int m_iUnk00;  // src: GUESS (confidence: low)
    int m_iUnk04;  // src: GUESS (confidence: low)
    int m_iUnk08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Stats_005a2130
{
    Stats_005a2130() : m_iUnk00(0), m_iUnk04(0), m_iUnk08(0), m_fUnk0c(0.0f), m_fUnk10(0.0f) {}

    int m_iUnk00;    // src: GUESS (confidence: low)
    int m_iUnk04;    // src: GUESS (confidence: low)
    int m_iUnk08;    // src: GUESS (confidence: low)
    float m_fUnk0c;  // src: GUESS (confidence: low)
    float m_fUnk10;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Slot_005a2130
{
    Range_005a2130 m_kRange;  // src: GUESS (confidence: low)
    int m_iUnk0c;       // src: GUESS (confidence: low)
    Stats_005a2130 m_kStats;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Limits_005a2130
{
    Limits_005a2130() : m_iUnk00(0), m_iUnk04(0x800000), m_iUnk08(0x10000), m_iUnk0c(0x800) {}

    int m_iUnk00;  // src: GUESS (confidence: low)
    int m_iUnk04;  // src: GUESS (confidence: low)
    int m_iUnk08;  // src: GUESS (confidence: low)
    int m_iUnk0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SlotTable_005a2130
{
public:
    // src: GUESS (confidence: low) [0x005a2130]
    SlotTable_005a2130();

private:
    int m_iUnk00;           // src: GUESS (confidence: low)
    int m_iUnk04;           // src: GUESS (confidence: low)
    int m_iUnk08;           // src: GUESS (confidence: low)
    int m_iUnk0c;           // src: GUESS (confidence: low)
    Limits_005a2130 m_kLimits;    // src: GUESS (confidence: low)
    Slot_005a2130 m_akSlots[32];  // src: GUESS (confidence: low)
};

SlotTable_005a2130::SlotTable_005a2130()
    : m_iUnk00(0), m_iUnk08(0)
{
}
