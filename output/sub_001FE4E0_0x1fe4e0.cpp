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

// Function: sub_001FE4E0
// Address: 0x1fe4e0 - 0x1fe510
void sub_001FE4E0_0x1fe4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE4E0_0x1fe4e0");
#endif

    ctx->pc = 0x1fe4e0u;

    // 0x1fe4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fe4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fe4e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1fe4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1fe4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fe4ec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fe4ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe4f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1fe4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe4f4: 0x8c64d480  lw          $a0, -0x2B80($v1)
    ctx->pc = 0x1fe4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26D480u));
    // 0x1fe4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe4fc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1fe4fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe500: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1fe500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe504: 0x807f8aa  j           func_1FE2A8
    ctx->pc = 0x1FE504u;
    ctx->pc = 0x1FE508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE504u;
    // 0x1fe508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE2A8u;
    entry_1fe2a8_0x1fe4e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1FE50Cu;
    // 0x1fe50c: 0x0  nop
    ctx->pc = 0x1fe50cu;
    // NOP
    ctx->pc = 0x1fe510u;
}
