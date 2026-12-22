// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Base_006b0d70 {
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_006b0d70();
private:
    int m_ai4[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006b0d70 {
public:
    // src: GUESS (confidence: low) [0x006c3850]
    ~Image_006b0d70();
    // src: GUESS (confidence: low) [0x006c3890]
    void SetSource(int iSource);
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_006b0d70 {
public:
    // src: GUESS (confidence: low) [0x005e9760]
    ~Owner_006b0d70();
private:
    int m_ai0[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_006b0d70 {
public:
    // src: GUESS (confidence: low) [0x006bc8a0]
    ~Record_006b0d70();
private:
    int m_ai0[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Slot_006b0d70 {
public:
    // src: GUESS (confidence: low) [0x005e9680]
    ~Slot_006b0d70();
    // src: GUESS (confidence: low) [0x005e9220]
    void Close();
private:
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006b0d70 : public Base_006b0d70 {
public:
    // src: GUESS (confidence: low) [0x006b0d70]
    virtual ~Control_006b0d70();
private:
    Image_006b0d70 m_kImage;  // src: GUESS (confidence: low)
    bool m_bE4;  // src: GUESS (confidence: low)
    Owner_006b0d70 m_kOwner;  // src: GUESS (confidence: low)
    Record_006b0d70 m_kRecord;  // src: GUESS (confidence: low)
    Slot_006b0d70 m_kSlot;  // src: GUESS (confidence: low)
};

Control_006b0d70::~Control_006b0d70()
{
    m_kImage.SetSource(0);
    m_kSlot.Close();
}
