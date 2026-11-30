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

// Function: sub_0013E090
// Address: 0x13e090 - 0x13e0e0
void sub_0013E090_0x13e090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E090_0x13e090");
#endif

    switch (ctx->pc) {
        case 0x13e0c0u: goto label_13e0c0;
        case 0x13e0c8u: goto label_13e0c8;
        case 0x13e0d0u: goto label_13e0d0;
        default: break;
    }

    ctx->pc = 0x13e090u;

    // 0x13e090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e094: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x13e094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x13e098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e09c: 0x2463e220  addiu       $v1, $v1, -0x1DE0
    ctx->pc = 0x13e09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959648));
    // 0x13e0a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e0a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x13e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13e0a8: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x13e0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
    // 0x13e0ac: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x13e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x13e0b0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E0B0u;
    {
        const bool branch_taken_0x13e0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E0B0u;
        // 0x13e0b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e0b0) {
            ctx->pc = 0x13E0C8u;
            goto label_13e0c8;
        }
    }
    ctx->pc = 0x13E0B8u;
    // 0x13e0b8: 0xc055fb4  jal         func_157ED0
    ctx->pc = 0x13E0B8u;
    SET_GPR_U32(ctx, 31, 0x13E0C0u);
    ctx->pc = 0x13E0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E0B8u;
    // 0x13e0bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157ED0u, 0x13E0B8u, 0x13E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E0C0u;
label_13e0c0:
    // 0x13e0c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13E0C0u;
    {
        const bool branch_taken_0x13e0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E0C0u;
        // 0x13e0c4: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e0c0) {
            ctx->pc = 0x13E0D0u;
            goto label_13e0d0;
        }
    }
    ctx->pc = 0x13E0C8u;
label_13e0c8:
    // 0x13e0c8: 0xc055fb4  jal         func_157ED0
    ctx->pc = 0x13E0C8u;
    SET_GPR_U32(ctx, 31, 0x13E0D0u);
    ctx->pc = 0x13E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E0C8u;
    // 0x13e0cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157ED0u, 0x13E0C8u, 0x13E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E0D0u;
label_13e0d0:
    // 0x13e0d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e0d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x13E0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E0D8u;
        // 0x13e0dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E0E0u;
}
