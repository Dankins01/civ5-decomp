// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class List_00464c90 {
public:
    // src: GUESS (confidence: low) [0x00464c90]
    int Add(void* const& pItem);
private:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iCapacity);
    // src: GUESS (confidence: low) [0x004650c0]
    void PushBack(void* const& pItem);
    int GetSize() const { return m_ppLast - m_ppFirst; }
    int GetCapacity() const { return m_ppFirst == 0 ? 0 : m_ppEnd - m_ppFirst; }
    int m_i0;  // src: GUESS (confidence: low)
    void** m_ppFirst;  // src: GUESS (confidence: low)
    void** m_ppLast;  // src: GUESS (confidence: low)
    void** m_ppEnd;  // src: GUESS (confidence: low)
    int m_iGrow;  // src: GUESS (confidence: low)
};

int List_00464c90::Add(void* const& pItem)
{
    if (m_iGrow != 0 && GetCapacity() == GetSize())
        Reserve(GetSize() + m_iGrow);
    PushBack(pItem);
    return GetSize() - 1;
}
