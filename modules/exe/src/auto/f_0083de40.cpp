// c5d-cflags: -/EHsc -/GL
// Points a record's counted reference at the owner's last entry. The temporary reference the
// owner returns is released before the record takes its own.

// Reference-counted object (as in f_00843500).
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
    }

    void DecRef()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefPtr_00843500() : m_pObject(0) {}
    ~RefPtr_00843500()
    {
        if (m_pObject)
            m_pObject->DecRef();
    }

    RefPtr_00843500& operator=(RefCounted_00843500* pObject)
    {
        if (m_pObject != pObject)
        {
            if (pObject)
                pObject->IncRef();
            if (m_pObject)
                m_pObject->DecRef();
            m_pObject = pObject;
        }
        return *this;
    }

    RefCounted_00843500* m_pObject;
};

// src: GUESS (confidence: low)
struct Record_008ed300
{
    int m_ai00[0x41];
    // src: GUESS (confidence: low)
    RefPtr_00843500 m_kRef;     // +0x104
};

// src: GUESS (confidence: low)
class Records_008ed300
{
public:
    // src: GUESS (confidence: low) [0x00852d90]
    Record_008ed300* Get(unsigned int index);
};

// src: GUESS (confidence: low)
class Owner_00853960
{
public:
    // src: GUESS (confidence: low) [0x00853960]
    RefPtr_00843500 GetRef(unsigned int uiIndex) const;
};

// The same object through its virtual interface; only the count is used here.
// src: GUESS (confidence: low)
class Counted_0083de40
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0a();
    virtual void Unk0b();
    virtual void Unk0c();
    virtual void Unk0d();
    virtual void Unk0e();
    virtual void Unk0f();
    virtual void Unk10();
    virtual void Unk11();
    // src: GUESS (confidence: low)
    virtual int GetCount(int i);    // slot 0x12
};

// src: GUESS (confidence: low) [0x0083de40]
void SetLastRef_0083de40(Records_008ed300* pOwner, unsigned int uiIndex)
{
    Record_008ed300* pRecord = pOwner->Get(uiIndex);
    if (pRecord == 0)
        return;
    int iLast = reinterpret_cast<Counted_0083de40*>(pOwner)->GetCount(0) - 1;
    RefCounted_00843500* pObject = reinterpret_cast<Owner_00853960*>(pOwner)->GetRef(iLast).m_pObject;
    pRecord->m_kRef = pObject;
}
