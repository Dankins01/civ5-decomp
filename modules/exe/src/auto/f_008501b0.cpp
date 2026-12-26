// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fades out every animation of one of a model's bones, and forgets the notes kept about them.
struct Node_0091f6b0;
struct Unk_009bc200;
struct Object_009bc190;
struct Unk_009bc040;
// src: GUESS (confidence: low) [0x0091f6b0]
int GetBlend_0091f6b0(const Node_0091f6b0* pNode);
// src: GUESS (confidence: low) [0x0091f5e0]
void* GetField24_009bc200(Unk_009bc200* pThing);
// src: GUESS (confidence: low) [0x0091f5d0]
char* Add10_009bc1f0(char* pcThing);
// src: GUESS (confidence: low) [0x0091f410]
int ReadFirstDword_009bc030(const int* piThing);
// src: GUESS (confidence: low) [0x0091f420]
void* GetField14_009bc040(Unk_009bc040* pThing);
// src: GUESS (confidence: low) [0x0091f570]
void SetObjectFloat_009bc190(Object_009bc190* pObject, float fValue);
// src: GUESS (confidence: low) [0x0091f620]
float EaseOut_0091f620(Object_009bc190* pObject, float fTime);

struct Rec_008501b0
{
    Object_009bc190* m_pObject;  // src: GUESS (confidence: low)
    int m_ai04[9];
};
struct Records_008501b0
{
    // src: GUESS (confidence: low)
    Rec_008501b0* begin() { return m_pkFirst; }
    // src: GUESS (confidence: low)
    Rec_008501b0* end() { return m_pkLast; }
    // src: GUESS (confidence: low) [0x00850120]
    Rec_008501b0* Erase(Rec_008501b0** ppkResult, Rec_008501b0* pkAt);

    int m_i00;
    Rec_008501b0* m_pkFirst;  // src: GUESS (confidence: low)
    Rec_008501b0* m_pkLast;  // src: GUESS (confidence: low)
    Rec_008501b0* m_pkEnd;  // src: GUESS (confidence: low)
};
class Item_008509c0;
class Manager_008509c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();

private:
    // src: GUESS (confidence: low) [0x008501b0]
    void Apply(Item_008509c0* pkItem, float fTime);

    int m_ai04[23];
    Records_008501b0 m_kRecords;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Rec_008501b0* Find_008501b0(Records_008501b0& kRecords, Object_009bc190* pObject)
{
    Rec_008501b0* pk = kRecords.begin();
    Rec_008501b0* pkLast = kRecords.end();
    for (; pk != pkLast; ++pk)
        if (pk->m_pObject == pObject)
            return pk;
    return pkLast;
}

void Manager_008509c0::Apply(Item_008509c0* pkItem, float fTime)
{
    if (!pkItem)
        return;
    int iBlend = GetBlend_0091f6b0((const Node_0091f6b0*)pkItem);
    if (iBlend)
    {
        void* pNode = GetField24_009bc200((Unk_009bc200*)iBlend);
        void* pEnd = Add10_009bc1f0((char*)iBlend);
        while (pNode && pNode != pEnd)
        {
            Object_009bc190* pObject = (Object_009bc190*)ReadFirstDword_009bc030((const int*)pNode);
            if (pObject)
            {
                SetObjectFloat_009bc190(pObject, EaseOut_0091f620(pObject, fTime));
                Rec_008501b0* pkFound = Find_008501b0(m_kRecords, pObject);
                if (pkFound != m_kRecords.end())
                {
                    Rec_008501b0* pkNext;
                    m_kRecords.Erase(&pkNext, pkFound);
                }
            }
            pNode = GetField14_009bc040((Unk_009bc040*)pNode);
        }
    }
}
