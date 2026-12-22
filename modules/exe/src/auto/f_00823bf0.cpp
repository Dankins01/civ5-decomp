// Clears the object's counter and creates its four D3D11 occlusion queries.

// src: SDK (D3D11)
struct ID3D11Query;

// src: SDK (D3D11)
enum { D3D11_QUERY_OCCLUSION = 1 };

// src: SDK (D3D11)
struct D3D11_QUERY_DESC {
    int Query;
    unsigned int MiscFlags;
};

// Only the slot this file calls is named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11Device {
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0; virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0; virtual void __stdcall Slot05() = 0;
    virtual void __stdcall Slot06() = 0; virtual void __stdcall Slot07() = 0;
    virtual void __stdcall Slot08() = 0; virtual void __stdcall Slot09() = 0;
    virtual void __stdcall Slot10() = 0; virtual void __stdcall Slot11() = 0;
    virtual void __stdcall Slot12() = 0; virtual void __stdcall Slot13() = 0;
    virtual void __stdcall Slot14() = 0; virtual void __stdcall Slot15() = 0;
    virtual void __stdcall Slot16() = 0; virtual void __stdcall Slot17() = 0;
    virtual void __stdcall Slot18() = 0; virtual void __stdcall Slot19() = 0;
    virtual void __stdcall Slot20() = 0; virtual void __stdcall Slot21() = 0;
    virtual void __stdcall Slot22() = 0; virtual void __stdcall Slot23() = 0;
    // src: SDK (D3D11)
    virtual long __stdcall CreateQuery(const D3D11_QUERY_DESC* pQueryDesc, ID3D11Query** ppQuery) = 0;
};

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
class Occlusion_00823bf0
{
public:
    // src: GUESS (confidence: low) [0x00823bf0]
    void CreateQueries();

    // src: GUESS (confidence: low)
    ID3D11Query* m_apQueries[4];    // +0x00
    // src: GUESS (confidence: low)
    int m_iCurrent;                 // +0x10
};

void Occlusion_00823bf0::CreateQueries()
{
    m_iCurrent = 0;
    for (int i = 0; i < 4; ++i)
    {
        D3D11_QUERY_DESC kDesc;
        kDesc.MiscFlags = 0;
        kDesc.Query = D3D11_QUERY_OCCLUSION;
        g_pDevice_02ea143c->CreateQuery(&kDesc, &m_apQueries[i]);
    }
}
