// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x00920150]
int* GetSize_008496d0(int iSource);

// src: GUESS (confidence: low)
class Counted_008496d0 {
public:
    Counted_008496d0() : m_iCount(0) {}
    virtual ~Counted_008496d0();
private:
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_008496d0 : public Counted_008496d0 {
public:
    // src: GUESS (confidence: low) [0x008496d0]
    Object_008496d0(int iSource);
    virtual ~Object_008496d0();
private:
    int m_iSource;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iPosition;  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};

Object_008496d0::Object_008496d0(int iSource) : m_iSource(iSource), m_iSize(0), m_iPosition(0), m_bOpen(false)
{
    if (iSource)
        m_iSize = *GetSize_008496d0(iSource);
}
