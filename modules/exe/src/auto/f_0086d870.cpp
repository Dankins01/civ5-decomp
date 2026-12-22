// A reference-counted object.
// src: GUESS (confidence: low)
class RefCounted_0086d870
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefCounted_0086d870();
    void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RefPtr_0086d870
{
public:
    RefPtr_0086d870() : m_pObject(0) {}
    void Clear()
    {
        if (m_pObject)
        {
            m_pObject->Release();
            m_pObject = 0;
        }
    }

    RefCounted_0086d870* m_pObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class State_0086d870
{
public:
    // src: GUESS (confidence: low) [0x0086d870]
    State_0086d870();
    void Reset()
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

private:
    int m_iUnk00;          // src: GUESS (confidence: low)
    int m_iUnk04;          // src: GUESS (confidence: low)
    int m_iUnk08;          // src: GUESS (confidence: low)
    bool m_bUnk0c;         // src: GUESS (confidence: low)
    bool m_bUnk0d;         // src: GUESS (confidence: low)
    float m_fUnk10;        // src: GUESS (confidence: low)
    float m_fUnk14;        // src: GUESS (confidence: low)
    int m_iUnk18;          // src: GUESS (confidence: low)
    bool m_bUnk1c;         // src: GUESS (confidence: low)
    int m_iUnk20;          // src: GUESS (confidence: low)
    int m_iUnk24;          // src: GUESS (confidence: low)
    int m_iUnk28;          // src: GUESS (confidence: low)
    RefPtr_0086d870 m_pObject;   // src: GUESS (confidence: low)
};

State_0086d870::State_0086d870()
{
    Reset();
}
