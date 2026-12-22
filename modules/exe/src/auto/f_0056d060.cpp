// src: GUESS (confidence: low)
class Child_0056d060 {
public:
    // src: GUESS (confidence: low) [0x0056c820]
    void Update(int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
class Scene_0056d060 {
public:
    // src: GUESS (confidence: low) [0x0056d060]
    void Update(int iFirst, int iSecond, int iThird);
private:
    // src: GUESS (confidence: low) [0x0084ecf0]
    void UpdateInner(int iFirst, int iSecond, int iThird);
    int m_ai0[54];  // src: GUESS (confidence: low)
    Child_0056d060* m_pkChild;  // src: GUESS (confidence: low)
};

void Scene_0056d060::Update(int iFirst, int iSecond, int iThird)
{
    m_pkChild->Update(iFirst, iSecond, iThird);
    UpdateInner(iFirst, iSecond, iThird);
}
