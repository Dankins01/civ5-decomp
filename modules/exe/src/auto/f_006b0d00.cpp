// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_006b0d00 {
public:
    // src: GUESS (confidence: low) [0x00699990]
    Base_006b0d00();
    virtual ~Base_006b0d00();
private:
    int m_ai4[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_006b0d00 {
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Part_006b0d00();
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_006b0d00 {
public:
    // src: GUESS (confidence: low) [0x005e9a50]
    Owner_006b0d00();
private:
    int m_ai0[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_006b0d00 {
public:
    // src: GUESS (confidence: low) [0x005e9740]
    Record_006b0d00();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_006b0d00 {
public:
    // src: GUESS (confidence: low) [0x005e87d0]
    Grid_006b0d00();
private:
    int m_ai0[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Slot_006b0d00 {
public:
    // src: GUESS (confidence: low) [0x005e8680]
    Slot_006b0d00();
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006b0d00 : public Base_006b0d00 {
public:
    // src: GUESS (confidence: low) [0x006b0d00]
    Control_006b0d00();
    virtual ~Control_006b0d00();
private:
    Part_006b0d00 m_kPart;  // src: GUESS (confidence: low)
    bool m_bE4;  // src: GUESS (confidence: low)
    Owner_006b0d00 m_kOwner;  // src: GUESS (confidence: low)
    Record_006b0d00 m_kRecord;  // src: GUESS (confidence: low)
    Grid_006b0d00 m_kGrid;  // src: GUESS (confidence: low)
    Slot_006b0d00 m_kSlot;  // src: GUESS (confidence: low)
};

Control_006b0d00::Control_006b0d00() : m_bE4(true)
{
}
