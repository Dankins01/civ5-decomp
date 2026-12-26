// c5d-cflags: -/EHsc -/GL
// Adds a model to the list, with one of its items as the first one, and makes the handlers of its triggers.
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
    unsigned short m_usSlot;   // +0x16, src: GUESS (confidence: low)
    unsigned short m_usIndex;  // +0x18, src: GUESS (confidence: low)
    unsigned short m_usGroup;  // +0x1a, src: GUESS (confidence: low)
};
class HandlerMaker_0084fe20;
// src: GUESS (confidence: low)
class Models_0084fe20
{
public:
    // src: GUESS (confidence: low) [0x0084fe20]
    void MakeHandlers(unsigned int uiModel, HandlerMaker_0084fe20* pMaker);
    // src: GUESS (confidence: low) [0x0084f710]
    bool Start(Holder84* pkModel);
    // src: GUESS (confidence: low) [0x00850070]
    void Add(Unk_008ed270* pkModel, unsigned int uiItem, int iMask, unsigned short usGroup,
             HandlerMaker_0084fe20* pkMaker);
    char m_ac00[0x4c];
    std::vector<int> m_kSlots;    // +0x4c, src: GUESS (confidence: low)
    char m_ac5c[0x80 - 0x4c - sizeof(std::vector<int>)];
    Holder84* m_pkModels;         // +0x80, src: GUESS (confidence: low)
    unsigned short m_usModels;    // +0x84, src: GUESS (confidence: low)
};
void Models_0084fe20::Add(Unk_008ed270* pkModel, unsigned int uiItem, int iMask, unsigned short usGroup,
                          HandlerMaker_0084fe20* pkMaker)
{
    if (pkModel == 0 || pkModel->GetAt(uiItem) == 0)
        return;
    unsigned int uiIndex = m_usModels++;
    Holder84* pkNew = &m_pkModels[uiIndex];
    pkNew->SetData((RefCounted84*)pkModel, (int)this, (unsigned short)uiItem);
    pkNew->m_iMask = iMask;
    pkNew->m_usGroup = usGroup;
    pkNew->m_fTime = 0.0f;
    pkNew->m_usIndex = (unsigned short)uiIndex;
    if (Start(pkNew))
        pkNew->m_usSlot = (unsigned short)(m_kSlots.size() - 1);
    MakeHandlers(pkNew->m_usIndex, pkMaker);
}
