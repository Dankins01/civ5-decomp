// src: GUESS (confidence: low)
struct Owner_00644960 {
    int m_ai0[12];  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00644960 {
    bool m_bUsed;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_aiC[18];  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handles_00644960 {
public:
    // src: GUESS (confidence: low) [0x0064ff60]
    void Free(int* piHandle);
};
// src: GUESS (confidence: low) [0x00b1ff78]
extern Handles_00644960 g_kHandles_00644960;

// src: GUESS (confidence: low)
class Table_00644960 {
public:
    // src: GUESS (confidence: low) [0x00644960]
    void Remove(const Owner_00644960* pkOwner);
private:
    int m_ai0[25];  // src: GUESS (confidence: low)
    Entry_00644960* m_pkFirst;  // src: GUESS (confidence: low)
    Entry_00644960* m_pkLast;  // src: GUESS (confidence: low)
};

void Table_00644960::Remove(const Owner_00644960* pkOwner)
{
    for (Entry_00644960* pkEntry = m_pkFirst; pkEntry != m_pkLast; ++pkEntry)
    {
        if (pkEntry->m_bUsed && pkEntry->m_iOwner == pkOwner->m_iId)
        {
            if (pkEntry->m_iHandle != -1)
                g_kHandles_00644960.Free(&pkEntry->m_iHandle);
            pkEntry->m_bUsed = false;
        }
    }
}
