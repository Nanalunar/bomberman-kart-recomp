#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00275470
// Address: 0x275470 - 0x275478
void sub_00275470_0x275470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275470_0x275470");
#endif

    ctx->pc = 0x275470u;

    // 0x275470: 0x66253d5a  daddiu      $a1, $s1, 0x3D5A
    ctx->pc = 0x275470u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)15706);
    // 0x275474: 0x0  nop
    ctx->pc = 0x275474u;
    // NOP
    ctx->pc = 0x275478u;
}
