// c5d-cflags: -/EHsc -/GL +/GS-
// Starts a new object of the kind with this name: the kind makes it, it goes on top of the stack and gets a table of
// its own, and then it is told to begin.

// src: GUESS (confidence: low) [0x0045e0a0]
void* __cdecl operator new(unsigned int uiSize, int iA, const char* szFile, int iLine, int iB, int iC);
// src: GUESS (confidence: low) [0x009cca40]
extern const char g_szFile_009cca40[];

// src: GUESS (confidence: low)
class Entry_00867d80;
// src: GUESS (confidence: low)
class Kind_00867d80
{
public:
    // src: GUESS (confidence: low)
    virtual ~Kind_00867d80();
    // src: GUESS (confidence: low)
    virtual Entry_00867d80* Create();

    // src: GUESS (confidence: low)
    __forceinline const int& GetRefs() const { return m_iRefs; }

    int m_iRefs;  // +0x04
};
// src: GUESS (confidence: low)
class KindRef_00867d80
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~KindRef_00867d80()
    {
        if (m_pKind)
        {
            Kind_00867d80* pKind = m_pKind;
            --pKind->m_iRefs;
            const int* piRefs = &pKind->m_iRefs;
            if (*piRefs <= 0)
                delete pKind;
        }
    }

    Kind_00867d80* m_pKind;
};
// src: GUESS (confidence: low)
class KindList_00867d80
{
public:
    // src: GUESS (confidence: low) [0x00481030]
    KindRef_00867d80 Find(const char* szName) const;
    // src: GUESS (confidence: low)
    __forceinline Entry_00867d80* CreateEntry(const char* szName) const
    {
        KindRef_00867d80 kKind = Find(szName);
        return kKind.m_pKind ? kKind.m_pKind->Create() : 0;
    }
};

// src: GUESS (confidence: low)
class TableBase_00867d80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual ~TableBase_00867d80();
};
// src: GUESS (confidence: low)
class Table_00867d80 : public TableBase_00867d80
{
public:
    // src: GUESS (confidence: low) [0x00863700]
    Table_00867d80();

    char m_ac004[0x224];
};

// src: GUESS (confidence: low)
class Reader_00867d80;
// src: GUESS (confidence: low)
class EntryBase_00867d80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Begin(void* pContext);
    // src: GUESS (confidence: low)
    __forceinline void SetTable(TableBase_00867d80* pTable)
    {
        delete m_pTable;
        m_pTable = 0;
        TableBase_00867d80** ppTable = &m_pTable;
        *ppTable = pTable;
    }

    Reader_00867d80* m_pReader;  // +0x04
    char m_ac08[0x30];
    TableBase_00867d80* m_pTable;     // +0x38
};

// src: GUESS (confidence: low)
class Entry_00867d80 : public EntryBase_00867d80
{
};

// src: GUESS (confidence: low)
class EntryStack_00867d80
{
public:
    // src: LIB [0x00867220]
    void _Insert_n(EntryBase_00867d80** pWhere, unsigned int uiCount, EntryBase_00867d80* const& kEntry);
    // src: LIB
    __forceinline unsigned int capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
    // src: LIB
    __forceinline void push_back(EntryBase_00867d80* const& kEntry)
    {
        if ((unsigned int)(_Mylast - _Myfirst) < capacity())
        {
            EntryBase_00867d80** pLast = _Mylast;
            *pLast = kEntry;
            _Mylast = pLast + 1;
        }
        else
        {
            _Insert_n(_Mylast, 1, kEntry);
        }
    }
    // src: LIB
    __forceinline EntryBase_00867d80*& back() { return *(_Mylast - 1); }

    int m_iAllocator;
    EntryBase_00867d80** _Myfirst;
    EntryBase_00867d80** _Mylast;
    EntryBase_00867d80** _Myend;
};

// src: GUESS (confidence: low)
class Source_00867d80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual KindList_00867d80* GetKinds();

    int m_i04;
    int m_i08;
};

// src: GUESS (confidence: low)
class Reader_00867d80
{
public:
    // src: GUESS (confidence: low) [0x00867d80]
    void BeginEntry(void* pContext, const char* szName);

    int m_i00;
    Source_00867d80 m_kSource;       // +0x04
    bool m_bChanged;                   // +0x10
    EntryStack_00867d80 m_kEntries;  // +0x14
};

void Reader_00867d80::BeginEntry(void* pContext, const char* szName)
{
    Entry_00867d80* pEntry = m_kSource.GetKinds()->CreateEntry(szName);
    m_kEntries.push_back(pEntry);

    EntryBase_00867d80*& pTop = m_kEntries.back();
    pTop->SetTable(new (1, g_szFile_009cca40, 0x1d0, 0x24, 0) Table_00867d80);
    pTop->m_pReader = this;
    pTop->Begin(pContext);
    m_bChanged = true;
}
