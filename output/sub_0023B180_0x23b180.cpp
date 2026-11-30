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

// Function: sub_0023B180
// Address: 0x23b180 - 0x23b200
void sub_0023B180_0x23b180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B180_0x23b180");
#endif

    switch (ctx->pc) {
        case 0x23b1c0u: goto label_23b1c0;
        default: break;
    }

    ctx->pc = 0x23b180u;

    // 0x23b180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23b180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23b184: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23b184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23b188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b18c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b190: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x23b190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x23b194: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x23b194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x23b198: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x23b198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23b19c: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x23b19cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x23b1a0: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x23b1a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x23b1a4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b1a8: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x23b1a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x23b1ac: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x23b1acu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x23b1b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23b1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b1b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23b1b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b1b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23B1B8u;
    {
        const bool branch_taken_0x23b1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b1b8) {
            ctx->pc = 0x23B1CCu;
            goto label_23b1cc;
        }
    }
    ctx->pc = 0x23B1C0u;
label_23b1c0:
    // 0x23b1c0: 0x211802f  dsubu       $s0, $s0, $s1
    ctx->pc = 0x23b1c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) - GPR_U64(ctx, 17));
    // 0x23b1c4: 0x66311a30  daddiu      $s1, $s1, 0x1A30
    ctx->pc = 0x23b1c4u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 17) + (int64_t)(int32_t)6704);
    // 0x23b1c8: 0x66520001  daddiu      $s2, $s2, 0x1
    ctx->pc = 0x23b1c8u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 18) + (int64_t)(int32_t)1);
label_23b1cc:
    // 0x23b1cc: 0x0  nop
    ctx->pc = 0x23b1ccu;
    // NOP
    // 0x23b1d0: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x23b1d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x23b1d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23B1D4u;
    {
        const bool branch_taken_0x23b1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b1d4) {
            ctx->pc = 0x23B1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b1c0;
        }
    }
    ctx->pc = 0x23B1DCu;
    // 0x23b1dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23b1dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b1e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23b1e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b1e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b1e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b1ec: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x23b1ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23b1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x23B1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B1F8u;
    // 0x23b1f8: 0x0  nop
    ctx->pc = 0x23b1f8u;
    // NOP
    // 0x23b1fc: 0x0  nop
    ctx->pc = 0x23b1fcu;
    // NOP
    ctx->pc = 0x23b200u;
}
