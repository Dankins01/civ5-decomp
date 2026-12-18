// c5d-cflags: -/EHsc -/GL
// Inserts a value into an unknown fixed array of ints (+0x0c) at an index, moving the later
// values up one, and counts it (a 31-bit count at +0x08 that shares its word with a flag).
// There's no capacity check; it always says it worked. The names are stand-ins.

// src: GUESS (confidence: low)
class FixedArray_00823d60
{
public:
    bool Insert(const int& iValue, unsigned int uiIndex);

private:
    unsigned char m_pad00[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;                // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;
    // src: GUESS (confidence: low)
    int m_aiValues[1];                          // +0x0c
};

// src: GUESS (confidence: low) [0x00823d60]
bool FixedArray_00823d60::Insert(const int& iValue, unsigned int uiIndex)
{
    for (unsigned int i = m_uiCount; i > uiIndex; --i)
        m_aiValues[i] = m_aiValues[i - 1];
    ++m_uiCount;
    m_aiValues[uiIndex] = iValue;
    return true;
}
