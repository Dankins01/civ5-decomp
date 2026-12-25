// c5d-cflags: -/EHsc
// Is the number in the registry's list for the id of its owner?
#include <hash_map>
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, std::vector<int> > IdLists_0043ce70;

// Lists of numbers by id.
// src: GUESS (confidence: low)
class Registry_0043ce70
{
public:
    // src: GUESS (confidence: low) [0x0043ce70]
    bool Contains(int iId, int iValue);

    IdLists_0043ce70 m_kLists;  // src: GUESS (confidence: low)
    int m_iOwner;               // src: GUESS (confidence: low)
};

// Only the slot used here is named.
// src: GUESS (confidence: low)
class Owner_0043ce10
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual int GetId();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Host_007d3e70
{
public:
    // src: GUESS (confidence: low)
    Owner_0043ce10* Find(int iOwner)
    {
        Owner_0043ce10* pkOwner = 0;
        stdext::hash_map<int, Owner_0043ce10*>::iterator it = m_kOwners.find(iOwner);
        if (it != m_kOwners.end())
            pkOwner = it->second;
        return pkOwner;
    }

    stdext::hash_map<int, Owner_0043ce10*> m_kOwners;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_007d3e70* g_pkHost_007d3e70;
// src: GUESS (confidence: low)
inline Host_007d3e70* GetHost_0043ce10() { return g_pkHost_007d3e70; }

// src: GUESS (confidence: low) [0x0043ce10]
bool __stdcall IsListed_0043ce10(Registry_0043ce70* pkRegistry, int iValue)
{
    Owner_0043ce10* pkOwner = GetHost_0043ce10()->Find(pkRegistry->m_iOwner);
    return pkRegistry->Contains(pkOwner->GetId(), iValue);
}
