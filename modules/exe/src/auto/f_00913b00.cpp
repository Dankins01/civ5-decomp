// Lets go of an animation binding: with the last user gone it joins the list of unused ones.


struct Node_008fecc0;
// A counted animation binding in Granny's tree of them; the unused ones are in a list, too.
// src: GUESS (confidence: medium)
struct Binding_00913b00
{
    int m_i00;                    // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    const char* m_szName;         // src: GUESS (confidence: low)
    const char* m_szDetail;       // src: GUESS (confidence: low)
    int m_i10;                    // src: GUESS (confidence: low)
    int m_i14;                    // src: GUESS (confidence: low)
    int m_i18;                    // src: GUESS (confidence: low)
    Node_008fecc0* m_pkRetargeter; // src: GUESS (confidence: medium)
    int m_aiUnk20[2];             // src: GUESS (confidence: low)
    Binding_00913b00* m_pkLeft;   // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
    int m_iRefCount;              // src: GUESS (confidence: medium)
    Binding_00913b00* m_pkPrev;   // src: GUESS (confidence: medium)
    Binding_00913b00* m_pkNext;   // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x06027360]
extern int g_iReleases_00913b00;
// src: GUESS (confidence: low) [0x06027368]
extern int g_iUsed_00913b00;
// The first and the last unused binding.
// src: GUESS (confidence: medium) [0x05f006ac]
extern Binding_00913b00* g_pkFirstUnused_00913b00;
// src: GUESS (confidence: medium) [0x05f006b0]
extern Binding_00913b00* g_pkLastUnused_00913b00;
// src: GUESS (confidence: medium)
static __forceinline void Append_00913b00(Binding_00913b00** ppkFirst, Binding_00913b00** ppkLast, Binding_00913b00* pkBinding)
{
    pkBinding->m_pkNext = 0;
    pkBinding->m_pkPrev = *ppkLast;
    if (*ppkLast)
        (*ppkLast)->m_pkNext = pkBinding;
    if (*ppkFirst == 0)
        *ppkFirst = pkBinding;
    *ppkLast = pkBinding;
}
// Frees unused bindings while there are too many.
// src: GUESS (confidence: low) [0x009138c0]
void TrimBindings_009138c0();

// src: GUESS (confidence: low) [0x00913b00]
void ReleaseBinding_00913b00(Binding_00913b00* pkBinding)
{
    ++g_iReleases_00913b00;
    if (pkBinding && --pkBinding->m_iRefCount == 0)
    {
        --g_iUsed_00913b00;
        Append_00913b00(&g_pkFirstUnused_00913b00, &g_pkLastUnused_00913b00, pkBinding);
        TrimBindings_009138c0();
    }
}
