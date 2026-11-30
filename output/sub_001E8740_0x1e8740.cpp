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

// Function: sub_001E8740
// Address: 0x1e8740 - 0x1e8800
void sub_001E8740_0x1e8740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8740_0x1e8740");
#endif

    switch (ctx->pc) {
        case 0x1e8754u: goto label_1e8754;
        case 0x1e8774u: goto label_1e8774;
        case 0x1e8790u: goto label_1e8790;
        case 0x1e8798u: goto label_1e8798;
        case 0x1e87b8u: goto label_1e87b8;
        case 0x1e87c0u: goto label_1e87c0;
        case 0x1e87d8u: goto label_1e87d8;
        case 0x1e87e4u: goto label_1e87e4;
        case 0x1e87ecu: goto label_1e87ec;
        default: break;
    }

    ctx->pc = 0x1e8740u;

    // 0x1e8740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e8740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e8744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e8744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e8748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e874c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E874Cu;
    SET_GPR_U32(ctx, 31, 0x1E8754u);
    ctx->pc = 0x1E8750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E874Cu;
    // 0x1e8750: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E874Cu, 0x1E8754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8754u;
label_1e8754:
    // 0x1e8754: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e8754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e8758: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E8758u;
    {
        const bool branch_taken_0x1e8758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e8758) {
            ctx->pc = 0x1E8790u;
            goto label_1e8790;
        }
    }
    ctx->pc = 0x1E8760u;
    // 0x1e8760: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8760u;
    {
        const bool branch_taken_0x1e8760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8760u;
        // 0x1e8764: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8760) {
            ctx->pc = 0x1E8774u;
            goto label_1e8774;
        }
    }
    ctx->pc = 0x1E8768u;
    // 0x1e8768: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e876c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E876Cu;
    {
        const bool branch_taken_0x1e876c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E876Cu;
        // 0x1e8770: 0x8c222130  lw          $v0, 0x2130($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e876c) {
            ctx->pc = 0x1E87F0u;
            goto label_1e87f0;
        }
    }
    ctx->pc = 0x1E8774u;
label_1e8774:
    // 0x1e8774: 0x8c222130  lw          $v0, 0x2130($at)
    ctx->pc = 0x1e8774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8496)));
    // 0x1e8778: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1e8778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e877c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E877Cu;
    {
        const bool branch_taken_0x1e877c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e877c) {
            ctx->pc = 0x1E8788u;
            goto label_1e8788;
        }
    }
    ctx->pc = 0x1E8784u;
    // 0x1e8784: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1e8784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1e8788:
    // 0x1e8788: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1E8788u;
    {
        const bool branch_taken_0x1e8788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8788u;
        // 0x1e878c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8788) {
            ctx->pc = 0x1E87F0u;
            goto label_1e87f0;
        }
    }
    ctx->pc = 0x1E8790u;
label_1e8790:
    // 0x1e8790: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E8790u;
    SET_GPR_U32(ctx, 31, 0x1E8798u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E8790u, 0x1E8798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8798u;
label_1e8798:
    // 0x1e8798: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e8798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e879c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E879Cu;
    {
        const bool branch_taken_0x1e879c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E879Cu;
        // 0x1e87a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e879c) {
            ctx->pc = 0x1E87B8u;
            goto label_1e87b8;
        }
    }
    ctx->pc = 0x1E87A4u;
    // 0x1e87a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e87a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e87a8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E87A8u;
    {
        const bool branch_taken_0x1e87a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e87a8) {
            ctx->pc = 0x1E87B8u;
            goto label_1e87b8;
        }
    }
    ctx->pc = 0x1E87B0u;
    // 0x1e87b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E87B0u;
    {
        const bool branch_taken_0x1e87b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87B0u;
        // 0x1e87b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e87b0) {
            ctx->pc = 0x1E87F0u;
            goto label_1e87f0;
        }
    }
    ctx->pc = 0x1E87B8u;
label_1e87b8:
    // 0x1e87b8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E87B8u;
    SET_GPR_U32(ctx, 31, 0x1E87C0u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E87B8u, 0x1E87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E87C0u;
label_1e87c0:
    // 0x1e87c0: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e87c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e87c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e87c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e87c8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E87C8u;
    {
        const bool branch_taken_0x1e87c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e87c8) {
            ctx->pc = 0x1E87E4u;
            goto label_1e87e4;
        }
    }
    ctx->pc = 0x1E87D0u;
    // 0x1e87d0: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E87D0u;
    SET_GPR_U32(ctx, 31, 0x1E87D8u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E87D0u, 0x1E87D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E87D8u;
label_1e87d8:
    // 0x1e87d8: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1e87d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e87dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E87DCu;
    {
        const bool branch_taken_0x1e87dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E87E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87DCu;
        // 0x1e87e0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e87dc) {
            ctx->pc = 0x1E87F0u;
            goto label_1e87f0;
        }
    }
    ctx->pc = 0x1E87E4u;
label_1e87e4:
    // 0x1e87e4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E87E4u;
    SET_GPR_U32(ctx, 31, 0x1E87ECu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E87E4u, 0x1E87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E87ECu;
label_1e87ec:
    // 0x1e87ec: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x1e87ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1e87f0:
    // 0x1e87f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e87f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e87f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e87f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e87f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E87F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87F8u;
        // 0x1e87fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E87F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8800u;
}
