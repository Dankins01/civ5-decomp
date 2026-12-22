// src: GUESS (confidence: low)
struct Query_006038b0 {
    int m_ai0[2];  // src: GUESS (confidence: low)
    class World_006038b0* m_pkOwner;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iMinimum;  // src: GUESS (confidence: low)
    int m_iMaximum;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_006038b0 {
public:
    // src: GUESS (confidence: low) [0x00601cd0]
    void Run(Query_006038b0* pkQuery);
};
// src: GUESS (confidence: low)
class World_006038b0 {
public:
    // src: GUESS (confidence: low) [0x006038b0]
    void Run();
private:
    int m_ai0[5];  // src: GUESS (confidence: low)
    List_006038b0 m_kList;  // src: GUESS (confidence: low)
};

void World_006038b0::Run()
{
    Query_006038b0 kQuery;
    kQuery.m_pkOwner = this;
    kQuery.m_iC = 0;
    kQuery.m_iMinimum = 0xfffffff;
    kQuery.m_iMaximum = 0xfffffff;
    kQuery.m_i18 = 0;
    m_kList.Run(&kQuery);
}
