// c5d-cflags: -/EHsc -/GL
// Starts an update: prepares two members, then hands the second one to every object in a map.
#include <map>

// src: GUESS (confidence: low)
class Context_0058a140
{
public:
    // src: GUESS (confidence: low) [0x0058d230]
    void Begin();
    int m_0;
};
// src: GUESS (confidence: low)
class Helper_0058a140
{
public:
    // src: GUESS (confidence: low) [0x00580c70]
    void Begin();
    int m_0;
};
// src: GUESS (confidence: low)
class Item_0058a140
{
public:
    // src: GUESS (confidence: low) [0x00585a10]
    void Update(Context_0058a140* pContext);
};

// src: GUESS (confidence: low)
class Owner_0058a140
{
public:
    // src: GUESS (confidence: low) [0x0058a140]
    void Update();
    char m_pad00[0x24];
    std::map<int, Item_0058a140*> m_kItems;  // +0x24, src: GUESS (confidence: low)
    char m_pad30[0x10];
    Helper_0058a140 m_kHelper;               // +0x40, src: GUESS (confidence: low)
    char m_pad44[0x63fc];
    Context_0058a140 m_kContext;             // +0x6440, src: GUESS (confidence: low)
};

void Owner_0058a140::Update()
{
    m_kContext.Begin();
    m_kHelper.Begin();
    for (std::map<int, Item_0058a140*>::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
        it->second->Update(&m_kContext);
}
