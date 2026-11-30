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

// Function: sub_00153700
// Address: 0x153700 - 0x153770
void sub_00153700_0x153700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153700_0x153700");
#endif

    switch (ctx->pc) {
        case 0x153718u: goto label_153718;
        case 0x153728u: goto label_153728;
        case 0x153730u: goto label_153730;
        case 0x15373cu: goto label_15373c;
        case 0x153754u: goto label_153754;
        default: break;
    }

    ctx->pc = 0x153700u;

    // 0x153700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x153700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x153704: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x153704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x153708: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x153708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15370c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15370cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x153710: 0xc050f84  jal         func_143E10
    ctx->pc = 0x153710u;
    SET_GPR_U32(ctx, 31, 0x153718u);
    ctx->pc = 0x153714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153710u;
    // 0x153714: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x153710u, 0x153718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153718u;
label_153718:
    // 0x153718: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x153718u;
    {
        const bool branch_taken_0x153718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153718u;
        // 0x15371c: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153718) {
            ctx->pc = 0x153730u;
            goto label_153730;
        }
    }
    ctx->pc = 0x153720u;
    // 0x153720: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x153720u;
    SET_GPR_U32(ctx, 31, 0x153728u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x153720u, 0x153728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153728u;
label_153728:
    // 0x153728: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x153728u;
    {
        const bool branch_taken_0x153728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153728u;
        // 0x15372c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153728) {
            ctx->pc = 0x153758u;
            goto label_153758;
        }
    }
    ctx->pc = 0x153730u;
label_153730:
    // 0x153730: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x153730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153734: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x153734u;
    SET_GPR_U32(ctx, 31, 0x15373Cu);
    ctx->pc = 0x153738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153734u;
    // 0x153738: 0x24843650  addiu       $a0, $a0, 0x3650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x153734u, 0x15373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15373Cu;
label_15373c:
    // 0x15373c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x15373cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x153740: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x153740u;
    {
        const bool branch_taken_0x153740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x153744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153740u;
        // 0x153744: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153740) {
            ctx->pc = 0x153754u;
            goto label_153754;
        }
    }
    ctx->pc = 0x153748u;
    // 0x153748: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x153748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15374c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15374Cu;
    SET_GPR_U32(ctx, 31, 0x153754u);
    ctx->pc = 0x153750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15374Cu;
    // 0x153750: 0x248435a0  addiu       $a0, $a0, 0x35A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15374Cu, 0x153754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153754u;
label_153754:
    // 0x153754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x153754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_153758:
    // 0x153758: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15375c: 0x3e00008  jr          $ra
    ctx->pc = 0x15375Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15375Cu;
        // 0x153760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15375Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153764u;
    // 0x153764: 0x0  nop
    ctx->pc = 0x153764u;
    // NOP
    // 0x153768: 0x0  nop
    ctx->pc = 0x153768u;
    // NOP
    // 0x15376c: 0x0  nop
    ctx->pc = 0x15376cu;
    // NOP
    ctx->pc = 0x153770u;
}
