#pragma once

// SW15 copies the 24-byte vehicle_info2 to MCUCOMModule+0x28. Its change check covers bytes 0..19.
// The unused aligned word at +16 contains "WL", sample sequence with motion bit, signed right tilt.
#define LEAN_TAG 0x4c57u
#define LEAN_MOVING (1u << 16)
#define LEAN_OFFSET 16
