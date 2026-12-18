// c5d-cflags: -/arch:SSE2
// Empties the 12-byte-element vector (f_004c73a0.cpp) by erasing [begin, end) with
// its EraseRange. The method name is a stand-in.

// Declared the same way in f_004c73a0.cpp.
// src: GUESS (confidence: low)
struct UnkVecElem12_004c73a0
{
    int a;
    int b;
    int c;
};

// The same layout and EraseRange as in f_004c73a0.cpp, plus this method.
// src: LIB [0x004c73a0]
struct UnkVec12_004c73a0
{
    int m_pad;
    UnkVecElem12_004c73a0* m_first;
    UnkVecElem12_004c73a0* m_last;
    UnkVecElem12_004c73a0** EraseRange_004c73a0(UnkVecElem12_004c73a0** out, UnkVecElem12_004c73a0* first, UnkVecElem12_004c73a0* last);
    void Clear_004c8bd0();
};

// src: GUESS (confidence: low) [0x004c8bd0]
void UnkVec12_004c73a0::Clear_004c8bd0()
{
    UnkVecElem12_004c73a0* pWhere;
    EraseRange_004c73a0(&pWhere, m_first, m_last);
}
