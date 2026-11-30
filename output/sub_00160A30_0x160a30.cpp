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

// Function: sub_00160A30
// Address: 0x160a30 - 0x160a90
void sub_00160A30_0x160a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160A30_0x160a30");
#endif

    switch (ctx->pc) {
        case 0x160a48u: goto label_160a48;
        case 0x160a7cu: goto label_160a7c;
        default: break;
    }

    ctx->pc = 0x160a30u;

    // 0x160a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160a34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160a38: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x160a3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160a40: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160A40u;
    SET_GPR_U32(ctx, 31, 0x160A48u);
    ctx->pc = 0x160A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160A40u;
    // 0x160a44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160A40u, 0x160A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160A48u;
label_160a48:
    // 0x160a48: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x160a4c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x160A4Cu;
    {
        const bool branch_taken_0x160a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x160a4c) {
            ctx->pc = 0x160A7Cu;
            goto label_160a7c;
        }
    }
    ctx->pc = 0x160A54u;
    // 0x160a54: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160a58: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x160a5c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x160A5Cu;
    {
        const bool branch_taken_0x160a5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x160a5c) {
            ctx->pc = 0x160A7Cu;
            goto label_160a7c;
        }
    }
    ctx->pc = 0x160A64u;
    // 0x160a64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x160A64u;
    {
        const bool branch_taken_0x160a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160a64) {
            ctx->pc = 0x160A74u;
            goto label_160a74;
        }
    }
    ctx->pc = 0x160A6Cu;
    // 0x160a6c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160a70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x160a70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_160a74:
    // 0x160a74: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160A74u;
    SET_GPR_U32(ctx, 31, 0x160A7Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160A74u, 0x160A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160A7Cu;
label_160a7c:
    // 0x160a7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160a80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160a84: 0x3e00008  jr          $ra
    ctx->pc = 0x160A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A84u;
        // 0x160a88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160A8Cu;
    // 0x160a8c: 0x0  nop
    ctx->pc = 0x160a8cu;
    // NOP
    ctx->pc = 0x160a90u;
}
