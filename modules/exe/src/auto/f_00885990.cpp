// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x009d331c]
extern const float g_fHalf_00885990;
// src: GUESS (confidence: low)
class State_00885990 {
public:
    // src: GUESS (confidence: low) [0x0086d870]
    State_00885990();
    int m_ai00[23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00885990 {
public:
    // src: GUESS (confidence: low) [0x008887b0]
    Record_00885990();
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00885990 {
public:
    Base_00885990() {}
    virtual void Update();
    int m_ai04[6];  // src: GUESS (confidence: low)
    State_00885990 m_kState;  // src: GUESS (confidence: low)
    Record_00885990 m_kRecord;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00885990 : public Base_00885990 {
public:
    Object_00885990();
    virtual void Update();
private:
    // src: GUESS (confidence: low) [0x008756b0]
    void Clear();
    int m_iCount;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
Object_00885990::Object_00885990()
{
    Clear();
    m_fScale = g_fHalf_00885990;
    m_iCount = 0;
}
