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

// Function: sub_0018FFB0
// Address: 0x18ffb0 - 0x18fff0
void sub_0018FFB0_0x18ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FFB0_0x18ffb0");
#endif

    switch (ctx->pc) {
        case 0x18ffe0u: goto label_18ffe0;
        default: break;
    }

    ctx->pc = 0x18ffb0u;

    // 0x18ffb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18ffb4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x18ffb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ffb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18ffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18ffbc: 0x244a0010  addiu       $t2, $v0, 0x10
    ctx->pc = 0x18ffbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x18ffc0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x18ffc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18ffc4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x18ffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18ffc8: 0x8c4600c4  lw          $a2, 0xC4($v0)
    ctx->pc = 0x18ffc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x18ffcc: 0x25470080  addiu       $a3, $t2, 0x80
    ctx->pc = 0x18ffccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 128));
    // 0x18ffd0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x18ffd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18ffd4: 0x25480090  addiu       $t0, $t2, 0x90
    ctx->pc = 0x18ffd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 144));
    // 0x18ffd8: 0xc064330  jal         func_190CC0
    ctx->pc = 0x18FFD8u;
    SET_GPR_U32(ctx, 31, 0x18FFE0u);
    ctx->pc = 0x18FFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FFD8u;
    // 0x18ffdc: 0x254b0040  addiu       $t3, $t2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x18FFD8u, 0x18FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FFE0u;
label_18ffe0:
    // 0x18ffe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18ffe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ffe4: 0x3e00008  jr          $ra
    ctx->pc = 0x18FFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFE4u;
        // 0x18ffe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FFECu;
    // 0x18ffec: 0x0  nop
    ctx->pc = 0x18ffecu;
    // NOP
    ctx->pc = 0x18fff0u;
}
