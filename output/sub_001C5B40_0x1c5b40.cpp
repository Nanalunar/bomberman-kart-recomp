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

// Function: sub_001C5B40
// Address: 0x1c5b40 - 0x1c5b80
void sub_001C5B40_0x1c5b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5B40_0x1c5b40");
#endif

    switch (ctx->pc) {
        case 0x1c5b5cu: goto label_1c5b5c;
        default: break;
    }

    ctx->pc = 0x1c5b40u;

    // 0x1c5b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c5b44: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c5b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c5b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c5b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c5b4c: 0x24845b80  addiu       $a0, $a0, 0x5B80
    ctx->pc = 0x1c5b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23424));
    // 0x1c5b50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c5b54: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C5B54u;
    SET_GPR_U32(ctx, 31, 0x1C5B5Cu);
    ctx->pc = 0x1C5B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5B54u;
    // 0x1c5b58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C5B54u, 0x1C5B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B5Cu;
label_1c5b5c:
    // 0x1c5b5c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c5b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c5b60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c5b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b64: 0xae0302bc  sw          $v1, 0x2BC($s0)
    ctx->pc = 0x1c5b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 700), GPR_U32(ctx, 3));
    // 0x1c5b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c5b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5b6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5b70: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B70u;
        // 0x1c5b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5B78u;
    // 0x1c5b78: 0x0  nop
    ctx->pc = 0x1c5b78u;
    // NOP
    // 0x1c5b7c: 0x0  nop
    ctx->pc = 0x1c5b7cu;
    // NOP
    ctx->pc = 0x1c5b80u;
}
