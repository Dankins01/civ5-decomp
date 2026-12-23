// Fills in the settings of a shader pass or the like from their separate values.

// src: GUESS (confidence: low)
struct Matrix_005af7e0
{
    float m_af[16];
};

// src: GUESS (confidence: low)
struct Vector2_005af7e0
{
    Vector2_005af7e0(const Vector2_005af7e0& o) : x(o.x), y(o.y) {}
    float x, y;
};

// src: GUESS (confidence: low)
struct Settings_005af7e0
{
    // src: GUESS (confidence: low) [0x005af7e0]
    Settings_005af7e0(int i00, Matrix_005af7e0 k04, Vector2_005af7e0 k84, int i8c, int i98, int i9c, int ia0, int ia4,
        float fa8, float fac, int ib0, Vector2_005af7e0 kb4, int i90, int i94, int ibc, Matrix_005af7e0 k44);

    int m_i00;
    // src: GUESS (confidence: low)
    Matrix_005af7e0 m_k04;
    // src: GUESS (confidence: low)
    Matrix_005af7e0 m_k44;
    // src: GUESS (confidence: low)
    Vector2_005af7e0 m_k84;
    int m_i8c;
    int m_i90;
    int m_i94;
    // src: GUESS (confidence: low)
    int m_i98, m_i9c, m_ia0, m_ia4;
    float m_fa8;
    float m_fac;
    int m_ib0;
    // src: GUESS (confidence: low)
    Vector2_005af7e0 m_kb4;
    int m_ibc;
};

Settings_005af7e0::Settings_005af7e0(int i00, Matrix_005af7e0 k04, Vector2_005af7e0 k84, int i8c, int i98, int i9c, int ia0, int ia4,
    float fa8, float fac, int ib0, Vector2_005af7e0 kb4, int i90, int i94, int ibc, Matrix_005af7e0 k44)
    : m_i00(i00), m_k04(k04), m_k44(k44), m_k84(k84), m_i8c(i8c), m_i90(i90), m_i94(i94), m_i98(i98), m_i9c(i9c), m_ia0(ia0), m_ia4(ia4),
      m_fa8(fa8), m_fac(fac), m_ib0(ib0), m_kb4(kb4), m_ibc(ibc)
{
}
