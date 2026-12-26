// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Moves a state's animations to the places that were kept for them.
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;  // src: GUESS (confidence: low)
    // src: SDK
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FStaticVector()
    {
        this->m_pData = (T*)m_aData;
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = L;
    }
    // src: SDK
    ~FStaticVector()
    {
        if (this->m_pData != (T*)m_aData)
            FireFreeAligned(this->m_pData);
    }
    // src: SDK
    T* begin() { return this->m_pData; }
    // src: SDK
    T* end() { return this->m_pData + this->m_uiCurrSize; }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;  // src: GUESS (confidence: low)
};

struct Elem_008635a0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
struct Elem_00863650
{
    Elem_008635a0* m_pEntry;  // src: GUESS (confidence: low)
};

class Owner_00863790
{
public:
    // src: GUESS (confidence: low) [0x00863800]
    void CollectByB(int iKey, FStaticVector<Elem_00863650, 32, true, 0x24, 0>* pOut);
};

class Map_0085aca0
{
public:
    // src: GUESS (confidence: low) [0x0085aca0]
    float& operator[](const int& iKey);

    int m_ai00[3];
};

struct Array_0091fae0;
// src: GUESS (confidence: low) [0x0091fab0]
int* GetSource_0091fab0(int** ppkInstance);
// src: GUESS (confidence: low) [0x0091fae0]
int Get_0091fae0(const Array_0091fae0* pkArray, int iIndex);
// src: GUESS (confidence: low) [0x0091fa60]
void Forward_0091fa60(int iFirst, int iSecond, int iThird, float fWeight);

struct Machine_0085add0
{
    char m_ac00[0x38];
    Owner_00863790* m_pkStates;  // src: GUESS (confidence: low)
};

class Player_0085add0
{
public:
    // src: GUESS (confidence: low) [0x0085add0]
    void Restore(const Machine_0085add0* pkMachine, int iState);
    // src: GUESS (confidence: low)
    __forceinline void SetOffset(int iNode, float fOffset)
    {
        int** ppkInstance = m_ppkInstance;
        if (ppkInstance)
        {
            int* piSource = GetSource_0091fab0(ppkInstance);
            if (piSource)
            {
                int iTrack = Get_0091fae0((const Array_0091fae0*)piSource, iNode);
                Forward_0091fa60((int)ppkInstance, iTrack, (int)"Offset", fOffset);
            }
        }
    }

    char m_ac00[0x84];
    int** m_ppkInstance;  // src: GUESS (confidence: low)
    int m_ai88[4];
    Map_0085aca0 m_kOffsets;  // src: GUESS (confidence: low)
};

void Player_0085add0::Restore(const Machine_0085add0* pkMachine, int iState)
{
    FStaticVector<Elem_00863650, 32, true, 0x24, 0> kFound;
    pkMachine->m_pkStates->CollectByB(iState, &kFound);
    for (Elem_00863650* pkItem = kFound.begin(); pkItem != kFound.end(); ++pkItem)
        SetOffset(pkItem->m_pEntry->m_ai[2], m_kOffsets[pkItem->m_pEntry->m_ai[3]]);
}
