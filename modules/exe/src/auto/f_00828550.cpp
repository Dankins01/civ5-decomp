// c5d-cflags: -/EHsc -/GL
// Lets go of everything that the renderer has made on the graphics card: states, buffers, textures with their views,
// shaders and input layouts.
// src: GUESS (confidence: low)
struct IUnknown_00828550
{
  
    virtual long __stdcall QueryInterface(const void* pId, void** ppObject) = 0;
  
    virtual unsigned long __stdcall AddRef() = 0;
  
    virtual unsigned long __stdcall Release() = 0;
};
template <class T> __forceinline void ReleaseSlot_00828550(T*& pObject)
{
    if (pObject)
        ((IUnknown_00828550*)pObject)->Release();
    pObject = 0;
}
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00823f40]
void ReleaseStateCaches_00823f40();
struct ID3D11Buffer;
// src: GUESS (confidence: low) [0x02eab5c8]
extern ID3D11Buffer* g_apBuffers_02eab5c8[];
// src: GUESS (confidence: low) [0x02effb88]
extern ID3D11Buffer* g_apBuffers_02effb88[];
// src: GUESS (confidence: low) [0x02ea5180]
extern unsigned int g_uiEntriesB_00825490;
// src: GUESS (confidence: low) [0x02ef9740]
extern unsigned int g_uiEntriesA_00825490;
class Service_00823150;
// src: GUESS (confidence: low) [0x04bacb80]
extern Service_00823150 g_kService_00823150;
// src: GUESS (confidence: low)
struct ResourceTable_00827e60
{
    // src: GUESS (confidence: low) [0x00827e60]
    void ReleaseAll();
};
// src: GUESS (confidence: low) [0x03fcf1c0]
extern unsigned int g_recordCount_0413e300;
// src: GUESS (confidence: low)
struct ResourceSlot_008233a0
{
    void* m_pResource;
    void* m_apViews[54];
    char m_ac0dc[0x2bc];
};
// src: GUESS (confidence: low)
struct Views_00821e20
{
    void* m_pA;
    void* m_pB;
    void* m_pC;
};
// Everything about the textures is in one block, which starts with their number.
// src: GUESS (confidence: low)
struct Textures_00828550
{
    unsigned int m_uiTextures;
    char m_ac00004[0xe044];
    Views_00821e20 m_akViews[0x30e9];
    char m_ac32b34[4];
    ResourceSlot_008233a0 m_akSlots[1];
};
struct ID3D11View;
// src: GUESS (confidence: low) [0x02e96d74]
extern ID3D11View* g_pBackBufferView_02e96d74;
// src: GUESS (confidence: low) [0x04ac9a80]
extern unsigned int g_uiDepthViews_04ac9a80;
class Object_00825440;
// src: GUESS (confidence: low) [0x04aca2c8]
extern Object_00825440* g_apObjects_00825440[];
struct ID3D11VertexShader;
// src: GUESS (confidence: low) [0x02e9fe28]
extern ID3D11VertexShader* g_apVertexShaders_00821d00[0x400];
struct ID3D11PixelShader;
// src: GUESS (confidence: low) [0x02e9ee28]
extern ID3D11PixelShader* g_apPixelShaders_00821cb0[0x400];
struct ID3D11GeometryShader;
// src: GUESS (confidence: low) [0x02e9de28]
extern ID3D11GeometryShader* g_apGeometryShaders_02e9de28[0x400];
struct ID3D11DomainShader;
// src: GUESS (confidence: low) [0x02e9be28]
extern ID3D11DomainShader* g_apDomainShaders_00821dd0[0x400];
struct ID3D11HullShader;
// src: GUESS (confidence: low) [0x02e9ce28]
extern ID3D11HullShader* g_apHullShaders_00821d80[0x400];
// src: GUESS (confidence: low)
struct CellC_00823010
{
    int m_value;
    int m_ai04[2];
};
// src: GUESS (confidence: low) [0x02cdaea0]
extern CellC_00823010 g_tableC_02cdaea0[][29];
struct Device_008270e0;
// src: GUESS (confidence: low) [0x00b30f40]
extern Device_008270e0** g_ppkDevices_008270e0;
// src: GUESS (confidence: low) [0x00b30f44]
extern unsigned int g_uiDevices_00b30f44;
// src: GUESS (confidence: low)
struct StringHeader_00828550
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
struct SaveString_007975e0
{
  
    __forceinline void Clear()
    {
        StringHeader_00828550* pBlock = (StringHeader_00828550*)m_pData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pData = 0;
        m_pData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();

    char* m_pData;
};
// src: GUESS (confidence: low)
struct Pair_00828550
{
    void* m_pObject;
    int m_i04;
};
// src: GUESS (confidence: low)
struct Group_00828550
{
    void* m_apObjects[4];
    void* m_pLast;
    int m_i14;
};
// src: GUESS (confidence: low)
struct Five_00828550
{
    void* m_pObject;
    int m_ai04[4];
};
// src: GUESS (confidence: low)
class Renderer_00828550
{
public:
    // src: GUESS (confidence: low) [0x00828550]
    void ReleaseAll();

    char m_ac00000[0x3054c];
    SaveString_007975e0 m_strName;
    char m_ac30550[0x14];
    Pair_00828550 m_akA[0x80];
    Five_00828550 m_akB[0x80];
    Group_00828550 m_akC[0x80];
    Pair_00828550 m_akD[0x400];
    unsigned int m_uiA;
    unsigned int m_uiC;
    unsigned int m_uiB;
    unsigned int m_uiD;
};
void Renderer_00828550::ReleaseAll()
{
    unsigned int i;
    ReleaseStateCaches_00823f40();
    for (i = 0; i < g_uiEntriesB_00825490; ++i)
        ReleaseSlot_00828550(g_apBuffers_02eab5c8[i]);
    for (i = 0; i < g_uiEntriesA_00825490; ++i)
        ReleaseSlot_00828550(g_apBuffers_02effb88[i]);
    ((ResourceTable_00827e60&)g_kService_00823150).ReleaseAll();
    Textures_00828550& kTextures = (Textures_00828550&)g_recordCount_0413e300;
    for (i = 0; i < kTextures.m_uiTextures; ++i)
    {
        ReleaseSlot_00828550(kTextures.m_akViews[i].m_pA);
        ReleaseSlot_00828550(kTextures.m_akViews[i].m_pB);
        ReleaseSlot_00828550(kTextures.m_akSlots[i].m_pResource);
        ReleaseSlot_00828550(kTextures.m_akViews[i].m_pC);
        for (int j = 0; j < 54; ++j)
            ReleaseSlot_00828550(kTextures.m_akSlots[i].m_apViews[j]);
    }
    ReleaseSlot_00828550(g_pBackBufferView_02e96d74);
    for (i = 0; i < g_uiDepthViews_04ac9a80; ++i)
        ReleaseSlot_00828550(g_apObjects_00825440[i]);
    for (i = 0; i < m_uiB; ++i)
        ReleaseSlot_00828550(m_akB[i].m_pObject);
    for (i = 0; i < m_uiC; ++i)
    {
        for (int j = 0; j < 4; ++j)
            ReleaseSlot_00828550(m_akC[i].m_apObjects[j]);
        ReleaseSlot_00828550(m_akC[i].m_pLast);
    }
    for (i = 0; i < m_uiA; ++i)
        ReleaseSlot_00828550(m_akA[i].m_pObject);
    for (i = 0; i < 0x400; ++i)
        ReleaseSlot_00828550(g_apVertexShaders_00821d00[i]);
    for (i = 0; i < 0x400; ++i)
        ReleaseSlot_00828550(g_apPixelShaders_00821cb0[i]);
    for (i = 0; i < 0x400; ++i)
        ReleaseSlot_00828550(g_apGeometryShaders_02e9de28[i]);
    for (i = 0; i < 0x400; ++i)
        ReleaseSlot_00828550(g_apDomainShaders_00821dd0[i]);
    for (i = 0; i < 0x400; ++i)
        ReleaseSlot_00828550(g_apHullShaders_00821d80[i]);
    for (i = 0; i < 0x400; ++i)
    {
        for (int j = 0; j < 29; ++j)
            ReleaseSlot_00828550((void*&)g_tableC_02cdaea0[i][j].m_value);
    }
    for (i = 0; i < m_uiD; ++i)
        ReleaseSlot_00828550(m_akD[i].m_pObject);
    for (i = 0; i < g_uiDevices_00b30f44; ++i)
        ReleaseSlot_00828550(g_ppkDevices_008270e0[i]);
    m_strName.Clear();
}
