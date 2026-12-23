// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <new>

// src: GUESS (confidence: low)
struct Key_00613040 {
    Key_00613040(float fTime, float fValue) : m_fTime(fTime), m_fValue(fValue) {}
    Key_00613040(const Key_00613040& kOther) : m_fTime(kOther.m_fTime), m_fValue(kOther.m_fValue) {}
    float m_fTime;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Keys_00613040 {
public:
    void Clear() { m_uiSize = 0; }
    void Add(const Key_00613040& kKey)
    {
        if (m_uiSize == m_uiMaximum)
            GrowSize(m_uiMaximum);
        new ((void*)(m_pkData + m_uiSize)) Key_00613040(kKey);
        m_uiSize++;
    }
private:
    // src: GUESS (confidence: low) [0x0060bb70]
    void GrowSize(unsigned int uiSize);
    Key_00613040* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00613040 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
    int m_iFourth;  // src: GUESS (confidence: low)
    int m_iFifth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Track_00613040 {
public:
    void Start(Range_00613040 kRange, bool bFirst, bool bSecond, float fTime, float fValue);
private:
    int m_ai00[27];  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
    Range_00613040 m_kRange;  // src: GUESS (confidence: low)
    Keys_00613040 m_kKeys;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00613040]
void Track_00613040::Start(Range_00613040 kRange, bool bFirst, bool bSecond, float fTime, float fValue)
{
    m_kRange = kRange;
    m_iLast = -1;
    m_iCurrent = 0;
    m_bFirst = bFirst;
    m_bSecond = bSecond;
    Keys_00613040* pkKeys = &m_kKeys;
    pkKeys->Clear();
    m_kKeys.Add(Key_00613040(fTime, fValue));
}
