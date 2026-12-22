// c5d-cflags: -/EHsc
#include <algorithm>
#include <vector>
class Listener_00859b00;
template <> void std::vector<Listener_00859b00*>::_Insert_n(const_iterator, size_type, Listener_00859b00* const&);
// src: GUESS (confidence: low)
class Source_00859b00 {
public:
    // src: GUESS (confidence: low) [0x00859b00]
    void AddListener(Listener_00859b00* pkListener);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    std::vector<Listener_00859b00*> m_kListeners;  // src: GUESS (confidence: low)
};

void Source_00859b00::AddListener(Listener_00859b00* pkListener)
{
    std::vector<Listener_00859b00*>::iterator it = std::find(m_kListeners.begin(), m_kListeners.end(), pkListener);
    if (it == m_kListeners.end())
        m_kListeners.push_back(pkListener);
}
