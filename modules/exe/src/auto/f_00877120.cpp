// c5d-cflags: -/EHsc
// Copy-constructs one record into each of a number of raw slots and returns the end of the
// filled range (a vector's _Ufill shape; the record's copy constructor is out of line).
#include <new>

// src: GUESS (confidence: low)
struct Record_00782eb0
{
    // src: GUESS (confidence: low) [0x00782eb0]
    Record_00782eb0(const Record_00782eb0& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0xb0];
};

// src: GUESS (confidence: low)
class RecordStore_00877120
{
public:
    // src: GUESS (confidence: low) [0x00877120]
    Record_00782eb0* Fill(Record_00782eb0* pFirst, unsigned int uiCount,
                          const Record_00782eb0& kValue);
};

Record_00782eb0* RecordStore_00877120::Fill(Record_00782eb0* pFirst, unsigned int uiCount,
                                            const Record_00782eb0& kValue)
{
    Record_00782eb0* pDest = pFirst;
    for (unsigned int ui = uiCount; 0 < ui; --ui, ++pDest)
        new (pDest) Record_00782eb0(kValue);
    return pFirst + uiCount;
}
