// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0079cb80]
void Register_0079cbe0();

// src: GUESS (confidence: low)
class Base_0079cbe0 {
public:
    // src: GUESS (confidence: low) [0x00420be0]
    Base_0079cbe0();
    virtual ~Base_0079cbe0();
private:
    int m_ai0[32277];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0079cbe0 : public Base_0079cbe0 {
public:
    // src: GUESS (confidence: low) [0x0079cbe0]
    Pool_0079cbe0();
    virtual ~Pool_0079cbe0();
private:
    // src: GUESS (confidence: low) [0x00420cb0]
    void Reset();
    int m_iCount;  // src: GUESS (confidence: low)
};

Pool_0079cbe0::Pool_0079cbe0() : m_iCount(0)
{
    Register_0079cbe0();
    Reset();
}
