#include "knob.h"
#include "side.h"
#include <stdint.h>

uint32_t probe_value(void) { return KNOB + SIDE; }
