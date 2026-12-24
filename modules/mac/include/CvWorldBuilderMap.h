#pragma once

// src: EXE 0x100a128f0
class CvWorldBuilderMap
{
public:
    // src: SDK
    static const unsigned int MaxMapSize = 32768;

    // src: EXE 0x100a128f0
    void Resize(unsigned int width, unsigned int height);

private:
    // src: SDK
    struct MapDescription
    {
        // src: SDK
        unsigned int uiWidth;
        // src: SDK
        unsigned int uiHeight;
    };

    // src: GUESS (confidence: high)
    unsigned char beforeMapDesc_[0x30dc];
    // src: SDK
    MapDescription m_kMapDesc;
};
