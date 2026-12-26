// c5d-cflags: -/EHsc -/GL
// Whether a message like the given one is already held, in the buffer that is worked on or earlier in the new one.
#include <vector>

template <class T> class Al_0049b5f0 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_0049b5f0<U> other; };
    // src: GUESS (confidence: low)
    Al_0049b5f0() {}
    // src: GUESS (confidence: low)
    Al_0049b5f0(const Al_0049b5f0&) {}
    // src: GUESS (confidence: low)
    template <class U> Al_0049b5f0(const Al_0049b5f0<U>&) {}
};
typedef std::vector<char, Al_0049b5f0<char> > Buffer_0049b5f0;
template <> void Buffer_0049b5f0::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
struct Message_0049b8d0
{
    int m_ai00[12];
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};

struct Record_0049b590
{
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai08[2];
    Message_0049b8d0 m_kMessage;  // src: GUESS (confidence: low)
};

class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b590* Begin();
};

struct Record_0049b4f0;

class RecordBuffer_0049b4f0
{
public:
    struct iterator
    {
        // src: GUESS (confidence: low)
        iterator(Record_0049b4f0* p) : m_p(p) {}

        Record_0049b4f0* m_p;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b4f0* End();
    // src: GUESS (confidence: low) [0x0049b4f0]
    iterator Erase(iterator kFirst, iterator kLast);
};

class Bank_0049b710
{
public:
    // src: GUESS (confidence: low) [0x0049b8d0]
    bool HasMatch(const Message_0049b8d0* pkMessage);
    // src: GUESS (confidence: low) [0x004930e0]
    bool Match(const Message_0049b8d0* pkFirst, const Message_0049b8d0* pkSecond, int iKey);

private:
    // src: GUESS (confidence: low)
    static char* GetData(Buffer_0049b5f0& kBuffer)
    {
        if (kBuffer.size() == 0)
        {
            kBuffer.push_back(0);
            kBuffer.pop_back();
            return &kBuffer[0];
        }
        return &kBuffer[0];
    }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetBegin(Buffer_0049b5f0& kBuffer) { return (Record_0049b590*)GetData(kBuffer); }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetEnd(Buffer_0049b5f0& kBuffer) { return (Record_0049b590*)(GetData(kBuffer) + kBuffer.size()); }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetNext(Record_0049b590* pkRecord) { return (Record_0049b590*)((char*)pkRecord + pkRecord->m_iSize); }
    // src: GUESS (confidence: low)
    static Record_0049b590* Erase(Buffer_0049b5f0& kBuffer, Record_0049b590* pkFirst, Record_0049b590* pkLast)
    {
        return (Record_0049b590*)((RecordBuffer_0049b4f0&)kBuffer).Erase((Record_0049b4f0*)pkFirst,
                (Record_0049b4f0*)pkLast).m_p;
    }

    Buffer_0049b5f0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
    int m_i28;
    int m_iHandled;  // src: GUESS (confidence: low)
    bool m_bCheckOld;  // src: GUESS (confidence: low)
};

bool Bank_0049b710::HasMatch(const Message_0049b8d0* pkMessage)
{
    {
        Buffer_0049b5f0& kBuffer = m_akBuffers[(m_uiCurrent - 1) & 1];
        Record_0049b590* pkRecord = GetBegin(kBuffer);
        Record_0049b590* pkEnd = (Record_0049b590*)((RecordBuffer_0049b4f0&)kBuffer).End();
        for (; pkRecord != pkEnd; pkRecord = GetNext(pkRecord))
        {
            if (Match(pkMessage, &pkRecord->m_kMessage, pkRecord->m_kMessage.m_iKey))
                return true;
        }
    }
    {
        Buffer_0049b5f0& kBuffer = m_akBuffers[m_uiCurrent & 1];
        Record_0049b590* pkRecord = ((Records_0049b590&)kBuffer).Begin();
        Record_0049b590* pkEnd = (Record_0049b590*)((RecordBuffer_0049b4f0&)kBuffer).End();
        for (; pkRecord != pkEnd && pkMessage != &pkRecord->m_kMessage; pkRecord = GetNext(pkRecord))
        {
            if (Match(pkMessage, &pkRecord->m_kMessage, pkRecord->m_kMessage.m_iKey))
                return true;
        }
    }
    return false;
}
