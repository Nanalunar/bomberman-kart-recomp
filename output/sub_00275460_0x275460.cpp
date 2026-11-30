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

// Function: sub_00275460
// Address: 0x275460 - 0x275468
void sub_00275460_0x275460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275460_0x275460");
#endif

    ctx->pc = 0x275460u;

    // 0x275460: 0x66253d58  daddiu      $a1, $s1, 0x3D58
    ctx->pc = 0x275460u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)15704);
    // 0x275464: 0x0  nop
    ctx->pc = 0x275464u;
    // NOP
    ctx->pc = 0x275468u;
}
