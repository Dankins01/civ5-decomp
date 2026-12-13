#pragma once
#include <algorithm>

// Common head of the three light record types.
// src: GUESS (confidence: low)
struct LightBase_0056bd30
{
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    float m_weight;
    float m_r;
    float m_g;
    float m_b;
    float m_intensity;
    int m_enabled;
};

// src: GUESS (confidence: low)
struct LightElem_0056bd30 : LightBase_0056bd30
{
    char m_pad24[0x68 - 0x24];
};

// src: GUESS (confidence: low)
struct LightElem38_0056bdb0 : LightBase_0056bd30
{
    char m_pad24[0x38 - 0x24];
};

// src: GUESS (confidence: low)
struct LightElem50_0056be30 : LightBase_0056bd30
{
    char m_pad24[0x50 - 0x24];
};

// Sums luminance * intensity of the enabled lights.
// src: GUESS (confidence: low)
struct SumLuminance_0056bd30
{
    explicit SumLuminance_0056bd30(float* total) : m_total(total) {}

    template<class T>
    void operator()(const T& e) const
    {
        if (e.m_enabled)
            *m_total += (e.m_r * 0.3f + e.m_g * 0.59f + e.m_b * 0.11f) * e.m_intensity;
    }

    float* m_total;
};

// Sets each light's weight to its scaled luminance (0 when disabled).
// src: GUESS (confidence: low)
struct WeighLuminance_0056beb0
{
    explicit WeighLuminance_0056beb0(float scale) : m_scale(scale) {}

    template<class T>
    void operator()(T& e) const
    {
        if (e.m_enabled)
            e.m_weight = (e.m_r * 0.3f + e.m_g * 0.59f + e.m_b * 0.11f) * e.m_intensity * m_scale;
        else
            e.m_weight = 0.0f;
    }

    float m_scale;
};
