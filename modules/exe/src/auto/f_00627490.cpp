// Resets three layers: an all-ones color, a zero value and a cleared flag for each.

// src: GUESS (confidence: low)
struct Color_00627490
{
    // src: GUESS (confidence: low)
    float r;
    // src: GUESS (confidence: low)
    float g;
    // src: GUESS (confidence: low)
    float b;
    // src: GUESS (confidence: low)
    float a;
};

// src: GUESS (confidence: low)
struct Layers_00627490
{
    // src: GUESS (confidence: low)
    Color_00627490 m_akColors[3];       // +0x00
    // src: GUESS (confidence: low)
    int m_aiValues[3];                  // +0x30
    // src: GUESS (confidence: low)
    bool m_abFlags[3];                  // +0x3c

    // src: GUESS (confidence: low) [0x00627490]
    Layers_00627490();
};

Layers_00627490::Layers_00627490()
{
    for (unsigned int i = 0; i < 3; ++i)
    {
        m_akColors[i].r = 1.0f;
        m_akColors[i].g = 1.0f;
        m_akColors[i].b = 1.0f;
        m_akColors[i].a = 1.0f;
        m_aiValues[i] = 0;  // src: GUESS (confidence: low)
        m_abFlags[i] = false;
    }
}
