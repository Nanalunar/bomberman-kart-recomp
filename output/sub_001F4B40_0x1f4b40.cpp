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

// Function: sub_001F4B40
// Address: 0x1f4b40 - 0x1f4b90
void sub_001F4B40_0x1f4b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4B40_0x1f4b40");
#endif

    switch (ctx->pc) {
        case 0x1f4b74u: goto label_1f4b74;
        default: break;
    }

    ctx->pc = 0x1f4b40u;

    // 0x1f4b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f4b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f4b44: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f4b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f4b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f4b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f4b4c: 0x24a54b90  addiu       $a1, $a1, 0x4B90
    ctx->pc = 0x1f4b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19344));
    // 0x1f4b50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f4b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f4b54: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x1f4b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x1f4b58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f4b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4b5c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1f4b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f4b60: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f4b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f4b64: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1f4b64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f4b68: 0x24844c00  addiu       $a0, $a0, 0x4C00
    ctx->pc = 0x1f4b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19456));
    // 0x1f4b6c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1F4B6Cu;
    SET_GPR_U32(ctx, 31, 0x1F4B74u);
    ctx->pc = 0x1F4B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B6Cu;
    // 0x1f4b70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1F4B6Cu, 0x1F4B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B74u;
label_1f4b74:
    // 0x1f4b74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4B74u;
    {
        const bool branch_taken_0x1f4b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4b74) {
            ctx->pc = 0x1F4B80u;
            goto label_1f4b80;
        }
    }
    ctx->pc = 0x1F4B7Cu;
    // 0x1f4b7c: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1f4b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_1f4b80:
    // 0x1f4b80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f4b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f4b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f4b88: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B88u;
        // 0x1f4b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4B90u;
}
