// src: GUESS (confidence: low)
class RefCounted_008756b0
{
public:
    virtual ~RefCounted_008756b0();
    void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RefPtr_008756b0
{
public:
    void Clear()
    {
        if (m_pObject)
        {
            m_pObject->Release();
            m_pObject = 0;
        }
    }
    RefCounted_008756b0* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_008756b0
{
    void ResetState()
    {
        m_iUnk00 = -1;
        m_iUnk04 = 0;
        m_iUnk08 = 0;
        m_bUnk0c = false;
        m_bUnk0d = false;
        m_fUnk10 = 0.0f;
        m_fUnk14 = 0.0f;
        m_iUnk18 = 0;
        m_bUnk1c = false;
        m_iUnk20 = -1;
        m_iUnk24 = -1;
        m_iUnk28 = 0;
        m_pObject.Clear();
    }
    int m_iUnk00;  // src: GUESS (confidence: low)
    int m_iUnk04;  // src: GUESS (confidence: low)
    int m_iUnk08;  // src: GUESS (confidence: low)
    bool m_bUnk0c;  // src: GUESS (confidence: low)
    bool m_bUnk0d;  // src: GUESS (confidence: low)
    float m_fUnk10;  // src: GUESS (confidence: low)
    float m_fUnk14;  // src: GUESS (confidence: low)
    int m_iUnk18;  // src: GUESS (confidence: low)
    bool m_bUnk1c;  // src: GUESS (confidence: low)
    int m_iUnk20;  // src: GUESS (confidence: low)
    int m_iUnk24;  // src: GUESS (confidence: low)
    int m_iUnk28;  // src: GUESS (confidence: low)
    RefPtr_008756b0 m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Extra_008756b0
{
    // src: GUESS (confidence: low) [0x00888690]
    void ResetExtra();
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008756b0
{
public:
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    bool m_b0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned char m_ucLow : 4;
    unsigned char m_ucState : 3;
    unsigned char m_ucHigh : 1;
    unsigned char m_bA : 1;
    unsigned char m_bB : 1;
    State_008756b0 m_kState;  // src: GUESS (confidence: low)
    int m_i4C;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    int m_i54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    int m_i5C;  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    float m_f68;  // src: GUESS (confidence: low)
    float m_f6C;  // src: GUESS (confidence: low)
    float m_f70;  // src: GUESS (confidence: low)
    float m_f74;  // src: GUESS (confidence: low)
    Extra_008756b0 m_kExtra;  // src: GUESS (confidence: low)
    int m_i98;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008756b0]
void Sound_008756b0::Reset()
{
    m_bA = 0;
    m_bB = 0;
    m_ucLow = 0;
    m_ucHigh = 0;
    m_i14 = -1;
    m_i4C = 0;
    m_f10 = 0.0f;
    m_i50 = 0;
    m_i04 = 4;
    m_i98 = 0;
    m_kState.ResetState();
    m_ucState = 0;
    m_f74 = 1.0f;
    m_f58 = 1.0f;
    m_i5C = 0;
    m_i60 = 0;
    m_f64 = 1.0f;
    m_f68 = 0.0f;
    m_f6C = 0.0f;
    m_kExtra.ResetExtra();
    m_b0C = false;
    m_i54 = 0;
    m_i08 = 4;
    m_f70 = -1.0f;
}
