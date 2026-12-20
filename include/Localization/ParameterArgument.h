// Localization::ParameterArgument: an argument substituted into a String's text.
// The name comes from the DLL's export table (ParameterTransforms signatures).
#pragma once
#include <memory>

namespace Localization {

class String;

// src: EXE
class ParameterArgument {
public:
    // src: GUESS (confidence: medium)
    enum Type {
        TYPE_INT = 1,
        TYPE_INT64 = 2,
        TYPE_FLOAT = 3,
        TYPE_DOUBLE = 4,
        TYPE_STRING = 5
    };
    ParameterArgument(int value) : m_spString(), m_uiCount(1), m_eType(TYPE_INT) { m_value.i = value; }
    ParameterArgument(__int64 value) : m_spString(), m_uiCount(1), m_eType(TYPE_INT64) { m_value.i64 = value; }
    ParameterArgument(float value) : m_spString(), m_uiCount(1), m_eType(TYPE_FLOAT) { m_value.f = value; }
    ParameterArgument(double value) : m_spString(), m_uiCount(1), m_eType(TYPE_DOUBLE) { m_value.d = value; }
    // src: GUESS (confidence: medium) [0x10002250]
    ParameterArgument(const String& value);
    ParameterArgument& operator=(const ParameterArgument& other) {
        m_eType = other.m_eType;
        m_spString = other.m_spString;
        m_value = other.m_value;
        m_uiCount = other.m_uiCount;
        return *this;
    }

    // src: GUESS (confidence: medium)
    union {
        int i;
        __int64 i64;
        float f;
        double d;
    } m_value;                                // +0x00
    // src: GUESS (confidence: medium)
    std::tr1::shared_ptr<String> m_spString;  // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;                   // +0x10
    // src: GUESS (confidence: medium)
    Type m_eType;                             // +0x14
};

}  // namespace Localization
