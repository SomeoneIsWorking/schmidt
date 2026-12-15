#ifndef SCHMIDT_GAME_GUEST_DECOMPRESSION_H
#define SCHMIDT_GAME_GUEST_DECOMPRESSION_H

#include <snesport/native_call.h>

namespace schmidt::guest {
// Decompression_VariableDestination ($80:B119) run natively from its entry to its RTL, instruction
// for instruction: the same reads, writes and stack pushes (the scratch it leaves below the stack
// included), the same direct-page variables and the registers it returns with, in no guest time.
void Decompress(snesport::NativeCall &call);
} // namespace schmidt::guest

#endif // SCHMIDT_GAME_GUEST_DECOMPRESSION_H
