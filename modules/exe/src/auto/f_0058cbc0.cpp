// c5d-cflags: -/EHsc
#include <map>
typedef std::map<int, int> Map_0058cbc0;
// src: GUESS (confidence: low)
class Owner_0058cbc0 {
public:
    void ApplyAll();
private:
    // src: GUESS (confidence: low) [0x0058c600]
    void Apply(int iKey, int* piValue);
    int m_ai00[239];  // src: GUESS (confidence: low)
    Map_0058cbc0 m_kMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0058cbc0]
void Owner_0058cbc0::ApplyAll()
{
    for (Map_0058cbc0::iterator it = m_kMap.begin(); it != m_kMap.end(); ++it)
        Apply(it->first, &it->second);
}
