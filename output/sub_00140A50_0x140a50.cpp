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

// Function: sub_00140A50
// Address: 0x140a50 - 0x140ad0
void sub_00140A50_0x140a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140A50_0x140a50");
#endif

    switch (ctx->pc) {
        case 0x140a68u: goto label_140a68;
        case 0x140a70u: goto label_140a70;
        case 0x140ac0u: goto label_140ac0;
        default: break;
    }

    ctx->pc = 0x140a50u;

    // 0x140a50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x140a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x140a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140a58: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x140a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x140a5c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x140a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x140a60: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x140a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x140a64: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x140a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
label_140a68:
    // 0x140a68: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x140A68u;
    SET_GPR_U32(ctx, 31, 0x140A70u);
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x140A68u, 0x140A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A70u;
label_140a70:
    // 0x140a70: 0x0  nop
    ctx->pc = 0x140a70u;
    // NOP
    // 0x140a74: 0x0  nop
    ctx->pc = 0x140a74u;
    // NOP
    // 0x140a78: 0x0  nop
    ctx->pc = 0x140a78u;
    // NOP
    // 0x140a7c: 0x0  nop
    ctx->pc = 0x140a7cu;
    // NOP
    // 0x140a80: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x140A80u;
    {
        const bool branch_taken_0x140a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140a80) {
            ctx->pc = 0x140A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140a68;
        }
    }
    ctx->pc = 0x140A88u;
    // 0x140a88: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x140a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x140a8c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x140a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x140a90: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140a94: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x140a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x140a98: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x140a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x140a9c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x140a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x140aa0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x140aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x140aa4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x140aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x140aa8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x140aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x140aac: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x140aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x140ab0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x140ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x140ab4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140ab8: 0xc050224  jal         func_140890
    ctx->pc = 0x140AB8u;
    SET_GPR_U32(ctx, 31, 0x140AC0u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x140AB8u, 0x140AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140AC0u;
label_140ac0:
    // 0x140ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140ac4: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x140ac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x140ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x140AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140AD0u;
}
