// src: GUESS (confidence: low)
class JobSet_00504ac0 {
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: low)
class Object_00504ac0 {
public:
    // src: GUESS (confidence: low) [0x00834cb0]
    void SortItems();
    int m_ai00[14];  // src: GUESS (confidence: low)
    Object_00504ac0* m_pkNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00504ac0 {
    Object_00504ac0* m_pkFirst;  // src: GUESS (confidence: low)
    int m_ai04[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_00504ac0 {
    List_00504ac0 m_kA;  // src: GUESS (confidence: low)
    List_00504ac0 m_kB;  // src: GUESS (confidence: low)
    Object_00504ac0* GetFirst(int iKind) const
    {
        Object_00504ac0* pkObject;
        if (iKind != 1)
        {
            if (iKind != 0)
                pkObject = 0;
            else
                pkObject = m_kA.m_pkFirst;
        }
        else
            pkObject = m_kB.m_pkFirst;
        return pkObject;
    }
};
// src: GUESS (confidence: low)
struct Group_00504ac0 {
    Slot_00504ac0 m_akSlots[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00504ac0 {
public:
    void Sort(int iKind);
private:
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_ai04[7];  // src: GUESS (confidence: low)
    Group_00504ac0 m_akGroups[219];  // src: GUESS (confidence: low)
    int m_ai6DA0[28];  // src: GUESS (confidence: low)
    JobSet_00504ac0 m_kJobs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00504ac0]
void Queue_00504ac0::Sort(int iKind)
{
    m_kJobs.Wait();
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            for (Object_00504ac0* pkObject = m_akGroups[i].m_akSlots[j].GetFirst(iKind); pkObject; pkObject = pkObject->m_pkNext)
                pkObject->SortItems();
        }
    }
}
