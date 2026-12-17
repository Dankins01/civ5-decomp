// c5d-cflags: -/GL
// c5d-review: ExpandAttrValue keeps a second copy of dest (d) in step with it; that was the only way found to get the original's dest spill placement.
#include "XmlAttrValue_10009aa0.h"

// src: GUESS 0x10009aa0 (confidence: medium)
template char* ExpandAttrValue<AttrValuePred<'\''>, AttrValuePurePred<'\''> >(char*& text);
