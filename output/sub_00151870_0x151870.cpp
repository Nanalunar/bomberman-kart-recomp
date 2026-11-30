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

// Function: sub_00151870
// Address: 0x151870 - 0x1518e0
void sub_00151870_0x151870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151870_0x151870");
#endif

    switch (ctx->pc) {
        case 0x15189cu: goto label_15189c;
        case 0x1518a4u: goto label_1518a4;
        case 0x1518acu: goto label_1518ac;
        case 0x1518ccu: goto label_1518cc;
        default: break;
    }

    ctx->pc = 0x151870u;

    // 0x151870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x151874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x151874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x151878: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15187c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x15187cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x151880: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x151880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x151884: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x151884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x151888: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x151888u;
    {
        const bool branch_taken_0x151888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x15188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151888u;
        // 0x15188c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151888) {
            ctx->pc = 0x1518A4u;
            goto label_1518a4;
        }
    }
    ctx->pc = 0x151890u;
    // 0x151890: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x151890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x151894: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x151894u;
    SET_GPR_U32(ctx, 31, 0x15189Cu);
    ctx->pc = 0x151898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151894u;
    // 0x151898: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x151894u, 0x15189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15189Cu;
label_15189c:
    // 0x15189c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15189Cu;
    {
        const bool branch_taken_0x15189c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1518A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15189Cu;
        // 0x1518a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15189c) {
            ctx->pc = 0x1518D0u;
            goto label_1518d0;
        }
    }
    ctx->pc = 0x1518A4u;
label_1518a4:
    // 0x1518a4: 0xc054534  jal         func_1514D0
    ctx->pc = 0x1518A4u;
    SET_GPR_U32(ctx, 31, 0x1518ACu);
    ctx->pc = 0x1514D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1514D0u, 0x1518A4u, 0x1518ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1518ACu;
label_1518ac:
    // 0x1518ac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1518acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1518b0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1518b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1518b4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1518b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1518b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1518b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1518bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1518BCu;
    {
        const bool branch_taken_0x1518bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1518C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518BCu;
        // 0x1518c0: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1518bc) {
            ctx->pc = 0x1518CCu;
            goto label_1518cc;
        }
    }
    ctx->pc = 0x1518C4u;
    // 0x1518c4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1518C4u;
    SET_GPR_U32(ctx, 31, 0x1518CCu);
    ctx->pc = 0x1518C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1518C4u;
    // 0x1518c8: 0x24841840  addiu       $a0, $a0, 0x1840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1518C4u, 0x1518CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1518CCu;
label_1518cc:
    // 0x1518cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1518ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1518d0:
    // 0x1518d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1518d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1518d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1518D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1518D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518D4u;
        // 0x1518d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1518D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1518DCu;
    // 0x1518dc: 0x0  nop
    ctx->pc = 0x1518dcu;
    // NOP
    ctx->pc = 0x1518e0u;
}
