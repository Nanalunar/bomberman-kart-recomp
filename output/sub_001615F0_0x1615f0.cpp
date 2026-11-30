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

// Function: sub_001615F0
// Address: 0x1615f0 - 0x161640
void sub_001615F0_0x1615f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001615F0_0x1615f0");
#endif

    switch (ctx->pc) {
        case 0x161608u: goto label_161608;
        case 0x161630u: goto label_161630;
        default: break;
    }

    ctx->pc = 0x1615f0u;

    // 0x1615f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1615f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1615f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1615f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1615f8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1615f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1615fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1615fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x161600: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x161600u;
    SET_GPR_U32(ctx, 31, 0x161608u);
    ctx->pc = 0x161604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161600u;
    // 0x161604: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x161600u, 0x161608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161608u;
label_161608:
    // 0x161608: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x161608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x16160c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16160Cu;
    {
        const bool branch_taken_0x16160c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16160c) {
            ctx->pc = 0x161630u;
            goto label_161630;
        }
    }
    ctx->pc = 0x161614u;
    // 0x161614: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x161614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x161618: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x161618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x16161c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16161Cu;
    {
        const bool branch_taken_0x16161c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16161c) {
            ctx->pc = 0x161630u;
            goto label_161630;
        }
    }
    ctx->pc = 0x161624u;
    // 0x161624: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x161624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x161628: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x161628u;
    SET_GPR_U32(ctx, 31, 0x161630u);
    ctx->pc = 0x16162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161628u;
    // 0x16162c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x161628u, 0x161630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161630u;
label_161630:
    // 0x161630: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161634: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x161634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161638: 0x3e00008  jr          $ra
    ctx->pc = 0x161638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161638u;
        // 0x16163c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161640u;
}
