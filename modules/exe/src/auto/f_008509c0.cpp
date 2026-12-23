// c5d-cflags: -/arch:SSE2 +/arch:SSE
class Item_008509c0;
// src: GUESS (confidence: low)
class Manager_008509c0 {
public:
    virtual void Unused0();
    virtual Item_008509c0* Find(int iEntry, int iKey);
    void Update(int iKey, float fTime);
private:
    // src: GUESS (confidence: low) [0x008501b0]
    void Apply(Item_008509c0* pkItem, float fTime);
    int m_ai04[28];  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008509c0]
void Manager_008509c0::Update(int iKey, float fTime)
{
    for (int* piEntry = m_piFirst; piEntry != m_piLast; ++piEntry)
    {
        Item_008509c0* pkItem = Find(*piEntry, iKey);
        if (pkItem)
            Apply(pkItem, fTime);
    }
}
