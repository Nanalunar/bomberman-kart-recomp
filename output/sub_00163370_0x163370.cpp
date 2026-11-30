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

// Function: sub_00163370
// Address: 0x163370 - 0x1633f0
void sub_00163370_0x163370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163370_0x163370");
#endif

    switch (ctx->pc) {
        case 0x16338cu: goto label_16338c;
        case 0x163394u: goto label_163394;
        case 0x16339cu: goto label_16339c;
        case 0x1633a4u: goto label_1633a4;
        case 0x1633acu: goto label_1633ac;
        case 0x1633b4u: goto label_1633b4;
        case 0x1633c8u: goto label_1633c8;
        case 0x1633d0u: goto label_1633d0;
        case 0x1633d8u: goto label_1633d8;
        default: break;
    }

    ctx->pc = 0x163370u;

    // 0x163370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163374: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x163378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16337c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16337cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163380: 0x8c22b884  lw          $v0, -0x477C($at)
    ctx->pc = 0x163380u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BB884u));
    // 0x163384: 0xc058cd8  jal         func_163360
    ctx->pc = 0x163384u;
    SET_GPR_U32(ctx, 31, 0x16338Cu);
    ctx->pc = 0x163388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163384u;
    // 0x163388: 0xa0430006  sb          $v1, 0x6($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163360u, 0x163384u, 0x16338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16338Cu;
label_16338c:
    // 0x16338c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16338Cu;
    {
        const bool branch_taken_0x16338c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16338c) {
            ctx->pc = 0x1633BCu;
            goto label_1633bc;
        }
    }
    ctx->pc = 0x163394u;
label_163394:
    // 0x163394: 0xc040730  jal         func_101CC0
    ctx->pc = 0x163394u;
    SET_GPR_U32(ctx, 31, 0x16339Cu);
    ctx->pc = 0x163398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163394u;
    // 0x163398: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x163394u, 0x16339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16339Cu;
label_16339c:
    // 0x16339c: 0xc040730  jal         func_101CC0
    ctx->pc = 0x16339Cu;
    SET_GPR_U32(ctx, 31, 0x1633A4u);
    ctx->pc = 0x1633A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16339Cu;
    // 0x1633a0: 0x8f8491a4  lw          $a0, -0x6E5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x16339Cu, 0x1633A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1633A4u;
label_1633a4:
    // 0x1633a4: 0xc040730  jal         func_101CC0
    ctx->pc = 0x1633A4u;
    SET_GPR_U32(ctx, 31, 0x1633ACu);
    ctx->pc = 0x1633A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1633A4u;
    // 0x1633a8: 0x8f8491a0  lw          $a0, -0x6E60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x1633A4u, 0x1633ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1633ACu;
label_1633ac:
    // 0x1633ac: 0xc058cd8  jal         func_163360
    ctx->pc = 0x1633ACu;
    SET_GPR_U32(ctx, 31, 0x1633B4u);
    ctx->pc = 0x163360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163360u, 0x1633ACu, 0x1633B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1633B4u;
label_1633b4:
    // 0x1633b4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1633B4u;
    {
        const bool branch_taken_0x1633b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1633b4) {
            ctx->pc = 0x163394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163394;
        }
    }
    ctx->pc = 0x1633BCu;
label_1633bc:
    // 0x1633bc: 0x0  nop
    ctx->pc = 0x1633bcu;
    // NOP
    // 0x1633c0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1633C0u;
    SET_GPR_U32(ctx, 31, 0x1633C8u);
    ctx->pc = 0x1633C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1633C0u;
    // 0x1633c4: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1633C0u, 0x1633C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1633C8u;
label_1633c8:
    // 0x1633c8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1633C8u;
    SET_GPR_U32(ctx, 31, 0x1633D0u);
    ctx->pc = 0x1633CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1633C8u;
    // 0x1633cc: 0x8f8491a4  lw          $a0, -0x6E5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1633C8u, 0x1633D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1633D0u;
label_1633d0:
    // 0x1633d0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1633D0u;
    SET_GPR_U32(ctx, 31, 0x1633D8u);
    ctx->pc = 0x1633D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1633D0u;
    // 0x1633d4: 0x8f8491a0  lw          $a0, -0x6E60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1633D0u, 0x1633D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1633D8u;
label_1633d8:
    // 0x1633d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1633d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1633dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1633DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1633E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1633DCu;
        // 0x1633e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1633DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1633E4u;
    // 0x1633e4: 0x0  nop
    ctx->pc = 0x1633e4u;
    // NOP
    // 0x1633e8: 0x0  nop
    ctx->pc = 0x1633e8u;
    // NOP
    // 0x1633ec: 0x0  nop
    ctx->pc = 0x1633ecu;
    // NOP
    ctx->pc = 0x1633f0u;
}
