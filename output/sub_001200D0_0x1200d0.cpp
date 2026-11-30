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

// Function: sub_001200D0
// Address: 0x1200d0 - 0x1200e0
void sub_001200D0_0x1200d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001200D0_0x1200d0");
#endif

    ctx->pc = 0x1200d0u;

    // 0x1200d0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1200d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1200d4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1200d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200d8: 0x80447a4  j           func_111E90
    ctx->pc = 0x1200D8u;
    ctx->pc = 0x1200DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1200D8u;
    // 0x1200dc: 0x8c242888  lw          $a0, 0x2888($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 10376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111E90u;
    sub_00111E90_0x111e90(rdram, ctx, runtime); return;
    ctx->pc = 0x1200E0u;
}
