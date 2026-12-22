// Erases a run of variable-length records from a byte buffer. Each record starts with its own size.
#include <vector>

// src: GUESS (confidence: low)
struct Record_0049b4f0
{
    int m_iSize;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class RecordBuffer_0049b4f0
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        iterator(Record_0049b4f0* p) : m_p(p) {}
        // src: GUESS (confidence: low)
        iterator& operator++()
        {
            m_p = (Record_0049b4f0*)((char*)m_p + m_p->m_iSize);
            return *this;
        }
        // src: GUESS (confidence: low)
        bool operator!=(const iterator& kOther) const { return m_p != kOther.m_p; }
        Record_0049b4f0* m_p;  // src: GUESS (confidence: medium)
    };

    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b4f0* End();
    // src: GUESS (confidence: low) [0x0049b4f0]
    iterator Erase(iterator kFirst, iterator kLast);

    std::vector<char> m_aData;  // src: GUESS (confidence: medium)
};

RecordBuffer_0049b4f0::iterator RecordBuffer_0049b4f0::Erase(iterator kFirst, iterator kLast)
{
    if (kFirst.m_p != End())
    {
        unsigned int uiOffset = (char*)kFirst.m_p - &*m_aData.begin();
        int iBytes = 0;
        for (; kFirst != kLast; ++kFirst)
            iBytes += kFirst.m_p->m_iSize;
        m_aData.erase(m_aData.begin() + uiOffset, m_aData.begin() + (uiOffset + iBytes));
        if (uiOffset >= m_aData.size())
            return End();
        return (Record_0049b4f0*)&m_aData[uiOffset];
    }
    return End();
}
