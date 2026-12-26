// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// Takes a user off every item of the library, then lets go of the items nobody uses.
// src: GUESS (confidence: low)
struct Item_0058e430
{
    // src: GUESS (confidence: low)
    int m_ai00[0x1e];
    // src: GUESS (confidence: low)
    unsigned int m_uiUsers;
    // src: GUESS (confidence: low)
    void* m_apkUsers[1];
    __forceinline void Remove(void* pkUser)
    {
        unsigned int ui = m_uiUsers;
        while (ui != 0)
        {
            --ui;
            if (m_apkUsers[ui] == pkUser)
                Erase(ui);
        }
    }
    __forceinline void Erase(unsigned int ui)
    {
        if (ui != m_uiUsers - 1)
            m_apkUsers[m_uiUsers - 1] = m_apkUsers[ui];
        --m_uiUsers;
    }
};
// src: GUESS (confidence: low)
class Users_0058e430
{
public:
    __forceinline void Erase(unsigned int ui)
    {
        if (ui != m_uiUsers - 1)
            m_apkUsers[m_uiUsers - 1] = m_apkUsers[ui];
        --m_uiUsers;
    }
    __forceinline void Remove(void* pkUser)
    {
        unsigned int ui = m_uiUsers;
        while (ui != 0)
        {
            --ui;
            if (m_apkUsers[ui] == pkUser)
                Erase(ui);
        }
    }
    unsigned int m_uiUsers;
    void* m_apkUsers[1];
};
class Iterator_0058e430
{
public:
    // src: GUESS (confidence: low) [0x0058b680]
    __declspec(noalias) void Next();
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Item_0058e430* GetNode() const { return m_pkNode; }
    Item_0058e430* m_pkNode;
};
// src: GUESS (confidence: low)
class Library_0058e430
{
public:
    // src: GUESS (confidence: low) [0x0058e430]
    void RemoveUser(void* pkUser);
    // src: GUESS (confidence: low) [0x0058de90]
    void ReleaseUnused();
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Item_0058e430** m_ppkHead;
};

// src: GUESS (confidence: low)
void Library_0058e430::RemoveUser(void* pkUser)
{
    if (pkUser)
    {
        Iterator_0058e430 it;
        for (it.m_pkNode = *m_ppkHead; it.GetNode() != (Item_0058e430*)m_ppkHead; it.Next())
        {
            it.m_pkNode->Remove(pkUser);
        }
        ReleaseUnused();
    }
}
