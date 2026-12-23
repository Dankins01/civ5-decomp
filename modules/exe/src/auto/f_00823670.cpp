// Collects the objects to update, and the items that they use, into the two global lists, sorted and without duplicates.
#include <stdlib.h>

// src: GUESS (confidence: low)
class Object_00823a50
{
public:
    char m_pad0000[0x2078];
    // src: GUESS (confidence: low)
    unsigned int* m_puiItems;  // +0x2078
    // src: GUESS (confidence: low)
    unsigned int m_uiNumItems;  // +0x207c
};

// src: GUESS (confidence: low) [0x02ea20d0]
extern unsigned int g_uiNumA_00823a50;
// src: GUESS (confidence: low) [0x02ea20d4]
extern unsigned int g_uiNumB_00823a50;
// src: GUESS (confidence: low) [0x02e86d00]
extern Object_00823a50* g_apA_00823a50[];
// src: GUESS (confidence: low) [0x02e76d00]
extern Object_00823a50* g_apB_00823a50[];

// src: GUESS (confidence: low)
class Item_0082cba0
{
    char m_pad00[0x40];
};
// src: GUESS (confidence: low) [0x04b9ca18]
extern Item_0082cba0 g_akItems_0082cba0[];

// src: GUESS (confidence: low) [0x00823630]
int __cdecl ComparePointers_00823630(const void* pA, const void* pB);

// src: GUESS (confidence: low)
class Collector_00823670
{
public:
    // src: GUESS (confidence: low) [0x00823670]
    void Collect();

private:
    char m_pad00000[0x46c];
    // src: GUESS (confidence: low)
    Object_00823a50* m_apObjects[0xc002];  // +0x46c
    // src: GUESS (confidence: low)
    unsigned int m_uiNumObjects;  // +0x30474
};

void Collector_00823670::Collect()
{
    unsigned int uiNumB = 0;
    g_uiNumA_00823a50 = 0;
    g_uiNumB_00823a50 = 0;
    for (unsigned int i = 0; i < m_uiNumObjects; ++i)
    {
        Object_00823a50* pObject = m_apObjects[i];
        g_apA_00823a50[i] = pObject;
        for (unsigned int uiItem = 0; uiItem < pObject->m_uiNumItems; ++uiItem)
            g_apB_00823a50[uiNumB++] = (Object_00823a50*)&g_akItems_0082cba0[pObject->m_puiItems[uiItem]];
    }
    qsort(g_apA_00823a50, m_uiNumObjects, sizeof(g_apA_00823a50[0]), ComparePointers_00823630);
    qsort(g_apB_00823a50, uiNumB, sizeof(g_apB_00823a50[0]), ComparePointers_00823630);
    for (unsigned int i = 0; i < m_uiNumObjects;)
    {
        Object_00823a50* pObject = g_apA_00823a50[i];
        g_apA_00823a50[g_uiNumA_00823a50++] = pObject;
        do
            ++i;
        while (i < m_uiNumObjects && g_apA_00823a50[i] == pObject);
    }
    for (unsigned int i = 0; i < uiNumB;)
    {
        Object_00823a50* pObject = g_apB_00823a50[i];
        g_apB_00823a50[g_uiNumB_00823a50++] = pObject;
        do
            ++i;
        while (i < uiNumB && g_apB_00823a50[i] == pObject);
    }
}
