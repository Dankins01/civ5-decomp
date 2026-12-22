// src: GUESS (confidence: low)
class Item_0051af10 {
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
class Source_0051af10 {
public:
    // src: GUESS (confidence: low) [0x00534a30]
    void Fill(Item_0051af10* pkItem);
};
// src: GUESS (confidence: low)
class Scene_0051af10 {
public:
    // src: GUESS (confidence: low) [0x0051af10]
    void Update();
private:
    unsigned char m_pad[0x75708];  // src: GUESS (confidence: low)
    Item_0051af10* m_pkFirst;  // src: GUESS (confidence: low)
    Item_0051af10* m_pkSecond;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0x894];  // src: GUESS (confidence: low)
    Source_0051af10* m_pkSource;  // src: GUESS (confidence: low)
    unsigned char m_pad3[0x34];  // src: GUESS (confidence: low)
    bool m_bVisible;  // src: GUESS (confidence: low)
};

void Scene_0051af10::Update()
{
    if (m_pkSource && m_bVisible)
    {
        m_pkSource->Fill(m_pkSecond);
        m_pkSecond->EnqueueAll();
        m_pkFirst->EnqueueAll();
    }
}
