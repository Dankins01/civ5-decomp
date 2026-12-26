// c5d-cflags: -/EHsc -/GL
// Adds a model to the list with one of its items, once the item is ready for every kind, and makes the handlers of its triggers.
#include <vector>
// src: GUESS (confidence: low)
class Unk_008ed270
{
public:
    // src: GUESS (confidence: low) [0x00852d00]
    void* GetAt(unsigned int uiIndex);
};
struct RefCounted84;
// src: GUESS (confidence: low)
struct Holder84
{
    // src: GUESS (confidence: low) [0x0084de90]
    void SetData(RefCounted84* p, int a2, unsigned short a3);
    RefCounted84* m_pkModel;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    float m_fTime;          // +0x08, src: GUESS (confidence: low)
    float m_f0c;
    int m_iMask;            // +0x10, src: GUESS (confidence: low)
    unsigned short m_usItem;
    short m_sSlot;   // +0x16, src: GUESS (confidence: low)
    unsigned short m_usIndex;  // +0x18, src: GUESS (confidence: low)
    unsigned short m_usGroup;  // +0x1a, src: GUESS (confidence: low)
};
class HandlerMaker_0084fe20;
// src: GUESS (confidence: low)
class Sorter_0084dd60
{
public:
    // src: GUESS (confidence: low) [0x0084dd60]
    void ClearMask(unsigned int uiEntry);
};

// src: GUESS (confidence: low)
class Models_0084fe20
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void Prepare(void* pkItem, int iKinds);  // +0x14

    // src: GUESS (confidence: low) [0x0084fe20]
    void MakeHandlers(unsigned int uiModel, HandlerMaker_0084fe20* pMaker);
    // src: GUESS (confidence: low) [0x0084ffb0]
    void AddItem(Unk_008ed270* pkModel, unsigned int uiItem, int iMask, unsigned short usGroup,
                 HandlerMaker_0084fe20* pkMaker);

    char m_ac04[0x6c];
    std::vector<int> m_kTracks;  // src: GUESS (confidence: low)
    Holder84* m_pkModels;  // src: GUESS (confidence: low)
    unsigned short m_usModels;  // src: GUESS (confidence: low)
    char m_ac86[0x4e];
    unsigned char m_ucKinds;  // src: GUESS (confidence: low)
};

void Models_0084fe20::AddItem(Unk_008ed270* pkModel, unsigned int uiItem, int iMask, unsigned short usGroup,
                              HandlerMaker_0084fe20* pkMaker)
{
    if (pkModel == 0)
        return;
    void* pkItem = pkModel->GetAt(uiItem);
    if (pkItem == 0)
        return;
    Prepare(pkItem, m_ucKinds);
    unsigned int uiIndex = m_usModels++;
    Holder84* pkNew = &m_pkModels[uiIndex];
    pkNew->SetData((RefCounted84*)pkModel, (int)this, (unsigned short)uiItem);
    pkNew->m_iMask = iMask;
    pkNew->m_usGroup = usGroup;
    pkNew->m_fTime = 0.0f;
    pkNew->m_sSlot = -1;
    pkNew->m_usIndex = (unsigned short)uiIndex;
    reinterpret_cast<Sorter_0084dd60*>(this)->ClearMask(m_kTracks.size() - 1);
    MakeHandlers(uiIndex, pkMaker);
}
