#pragma once

#include "ModEnum.h"

// src: EXE 0x100a23150
class ModType
{
public:
    // src: SDK
    enum FieldType
    {
        TYPE_INVALID = -1,
        TYPE_BOOL,
        TYPE_FLOAT,
        TYPE_STRING,
        TYPE_ENUM
    };

    // src: EXE 0x100a23150
    unsigned int GetFieldCount() const;

    // src: EXE 0x100a23160
    const char* GetFieldName(unsigned int index) const;

    // src: EXE 0x100a231a0
    FieldType GetFieldType(unsigned int index) const;

    // src: EXE 0x100a23200
    int GetFieldDefaultAsInt(unsigned int index) const;

    // src: EXE 0x100a231d0
    bool GetFieldDefaultAsBool(unsigned int index) const;

    // src: EXE 0x100a23220
    float GetFieldDefaultAsFloat(unsigned int index) const;

    // src: EXE 0x100a23240
    const char* GetFieldDefaultAsString(unsigned int index) const;

    // src: EXE 0x100a23270
    const ModEnum* GetFieldEnumType(unsigned int index) const;

private:
    friend class ModDataEntry;
    friend class CvWorldBuilderMapModData;

    // src: SDK
    struct Field
    {
        // src: SDK
        unsigned int dwFieldType;
        // src: SDK
        unsigned int dwFieldName;
        // src: SDK
        unsigned int dwDefault;
    };

    // src: SDK
    ModType(ModDataStringBuffer& buffer);

    // src: SDK
    ModDataStringBuffer& m_kStringBuffer;
    // src: GUESS (confidence: high)
    const Field* fields_;
    // src: GUESS (confidence: high) The getter reads the field count here.
    unsigned int fieldCount_;
    // src: GUESS (confidence: high)
    unsigned char fieldStorage_[0x80 - 0x14];
    // src: GUESS (confidence: high)
    const ModEnum* enums_;
    // src: GUESS (confidence: high)
    unsigned int enumCount_;
    // src: GUESS (confidence: high) Two consecutive ModType objects span 0x530 bytes.
    unsigned char enumStorage_[0x298 - 0x8c];
};
