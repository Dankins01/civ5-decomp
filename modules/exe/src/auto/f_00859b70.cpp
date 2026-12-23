// c5d-cflags: -/EHsc
#include <vector>
class Listener_00859b70;
// src: GUESS (confidence: low)
class Table_00859b70 {
public:
    // src: GUESS (confidence: low) [0x00489c30]
    void Notify(Listener_00859b70* pkListener);
};
// src: GUESS (confidence: low) [0x0602752c]
extern Table_00859b70* g_pkTable_00859b70;
template <> void std::vector<Listener_00859b70*>::_Insert_n(const_iterator, size_type, Listener_00859b70* const&);
// src: GUESS (confidence: low)
class Owner_00859b70 {
public:
    void Add(Listener_00859b70* pkListener);
private:
    int m_i00;  // src: GUESS (confidence: low)
    std::vector<Listener_00859b70*> m_kListeners;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00859b70]
void Owner_00859b70::Add(Listener_00859b70* pkListener)
{
    Listener_00859b70* pkAdded = pkListener;
    if (pkAdded)
    {
        m_kListeners.push_back(pkListener);
        g_pkTable_00859b70->Notify(pkAdded);
    }
}
