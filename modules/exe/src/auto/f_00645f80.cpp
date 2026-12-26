// c5d-cflags: -/GL -/EHsc
// Takes a free place in the list for a user, or adds a new place to it, and gives back the place's index.
#include <vector>

struct Vector3_00645f80
{
    Vector3_00645f80() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

struct E_00645bf0
{
    E_00645bf0() : m_bUsed(false), m_i04(0), m_i0c(-1), m_i10(-1), m_i54(-1), m_i58(0) {}
    // src: GUESS (confidence: low) [0x00643ed0]
    E_00645bf0(const E_00645bf0& kOther);

    void Take(int iUser)
    {
        m_bUsed = true;
        m_iUser = iUser;
    }

    bool m_bUsed;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iUser;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_ai14[3];
    Vector3_00645f80 m_akAt[3];  // src: GUESS (confidence: low)
    int m_ai44[4];
    int m_i54;  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
};

template <> void std::vector<E_00645bf0>::push_back(const E_00645bf0&);

class Places_00645f80
{
public:
    // src: GUESS (confidence: low) [0x00645f80]
    int Take(int iUser);

private:
    char m_ac00[0x60];
    std::vector<E_00645bf0> m_kPlaces;  // src: GUESS (confidence: low)
};

int Places_00645f80::Take(int iUser)
{
    int iPlace = 0;
    for (std::vector<E_00645bf0>::iterator it = m_kPlaces.begin(); it != m_kPlaces.end(); ++it, ++iPlace)
    {
        if (!it->m_bUsed)
        {
            it->Take(iUser);
            it->m_i54 = -1;
            return iPlace;
        }
    }
    m_kPlaces.push_back(E_00645bf0());
    m_kPlaces.back().Take(iUser);
    return (int)m_kPlaces.size() - 1;
}
