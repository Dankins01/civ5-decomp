// c5d-cflags: -/EHsc -/GL
// c5d-review: MakeHandle_0066a390 is declared noalias: the original's code shows the compiler knew that the call writes to
// nothing else.
// Returns the bit for a unit's combat class: the hash of its info's combat type is looked up in
// the table of the 15 UNITCOMBAT_ names, and 1 << index is returned (0 when it is not there).
#include <string.h>

// Declared the same way in f_0047e030.cpp.
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    // src: GUESS (confidence: low)
    unsigned int m_table[256];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// "UNITCOMBAT_RECON", "UNITCOMBAT_ARCHER", ... "UNITCOMBAT_CARRIER".
// src: GUESS (confidence: low) [0x00b1f86c]
extern const char* g_aszUnitCombatTypes_00b1f86c[15];

// src: GUESS (confidence: low)
struct UnitInfo_00644360
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetCombatType();
};

// src: GUESS (confidence: low)
struct HandleObject_00644360
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24();
    // src: GUESS (confidence: low)
    virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30();
    // src: GUESS (confidence: low)
    virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32();
    // src: GUESS (confidence: low)
    virtual void __stdcall v33();
    // src: GUESS (confidence: low)
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual void __stdcall v36();
    // src: GUESS (confidence: low)
    virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual void __stdcall v39();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3f();
    // src: GUESS (confidence: low)
    virtual UnitInfo_00644360* __stdcall GetUnitInfo(int iUnitType);
};

// The handle MakeHandle_0066a390 returns (declared the same way in f_0075c520.cpp), seen here
// through this file's interface view.
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& other);
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_object)
            m_object->Release();
    }
    // src: GUESS (confidence: low)
    HandleObject_00644360* operator->() const { return m_object; }

    // src: GUESS (confidence: low)
    HandleObject_00644360* m_object;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7ea0]
__declspec(noalias) OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
struct Unit_00644360
{
    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    int m_iUnitType;                    // +0x14
};

static inline unsigned int HashName_00644360(const char* szName)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szName, szName ? (unsigned int)strlen(szName) : 0,
                                    0xffffffff);
}

// src: GUESS (confidence: low) [0x00644360]
int __stdcall GetUnitCombatBit_00644360(const Unit_00644360* pUnit)
{
    const int iUnitType = pUnit->m_iUnitType;
    UnitInfo_00644360* pInfo = MakeHandle_0066a390()->GetUnitInfo(iUnitType);
    const unsigned int uiHash = HashName_00644360(pInfo->GetCombatType());
    for (int i = 0; i < 15; ++i)
    {
        if (HashName_00644360(g_aszUnitCombatTypes_00b1f86c[i]) == uiHash)
        {
            const int& iBit = 1 << i;
            pInfo->Release();
            return iBit;
        }
    }
    pInfo->Release();
    return 0;
}
