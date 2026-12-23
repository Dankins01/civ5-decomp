// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Looks up a unit's record and, when it has entries, sets the unit's scale from the value kept for
// its key.
// src: GUESS (confidence: low)
struct Elem_005a8d70;

// src: GUESS (confidence: low)
class Table_005a8d70
{
public:
    // src: GUESS (confidence: low) [0x005a8d70]
    Elem_005a8d70* Find(unsigned int uiKey);

    // src: GUESS (confidence: low)
    char m_pad00[0x3c];
};
// src: GUESS (confidence: low)
class Lists_008eb230
{
public:
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
};
// src: GUESS (confidence: low)
class Owner_00855390
{
public:
    // src: GUESS (confidence: low) [0x00855390]
    int GetValue(unsigned short usKey);
};
// src: GUESS (confidence: low)
struct Unk_0059e490
{
    // src: GUESS (confidence: low) [0x0059e490]
    void SetScaled_0059e490(float fScale);

    // src: GUESS (confidence: low)
    char m_pad00[0xac];
    // src: GUESS (confidence: low)
    int m_iRecord;
    // src: GUESS (confidence: low)
    char m_padb0[8];
    // src: GUESS (confidence: low)
    unsigned short m_usKey;
};

// The parts of the looked-up record and value used here.
// src: GUESS (confidence: low)
struct RecordView_0059fc10
{
    // src: GUESS (confidence: low)
    char m_pad00[0x74];
    // src: GUESS (confidence: low)
    Owner_00855390** m_ppOwner;
};
// src: GUESS (confidence: low)
struct ValueView_0059fc10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_fScale;
};

// src: GUESS (confidence: low)
class Owner_0059fc10
{
public:
    // src: GUESS (confidence: low) [0x0059fc10]
    void UpdateScale(Unk_0059e490* pUnit);

    // src: GUESS (confidence: low)
    char m_pad000[0x15c];
    // src: GUESS (confidence: low)
    Table_005a8d70 m_kRecords;
};

void Owner_0059fc10::UpdateScale(Unk_0059e490* pUnit)
{
    if (pUnit->m_usKey != 0 && pUnit->m_iRecord != -1)
    {
        Elem_005a8d70* pRecord = m_kRecords.Find(pUnit->m_iRecord);
        if (pRecord && reinterpret_cast<Lists_008eb230*>(pRecord)->HasEntries())
        {
            Owner_00855390** ppOwner = reinterpret_cast<RecordView_0059fc10*>(pRecord)->m_ppOwner;
            const ValueView_0059fc10* pValue = reinterpret_cast<const ValueView_0059fc10*>(
                (*ppOwner)->GetValue(pUnit->m_usKey));
            if (pValue)
                pUnit->SetScaled_0059e490(pValue->m_fScale);
        }
    }
}
