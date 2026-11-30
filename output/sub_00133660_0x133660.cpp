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

// Function: sub_00133660
// Address: 0x133660 - 0x133740
void sub_00133660_0x133660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133660_0x133660");
#endif

    switch (ctx->pc) {
        case 0x133674u: goto label_133674;
        case 0x13367cu: goto label_13367c;
        case 0x133690u: goto label_133690;
        case 0x133698u: goto label_133698;
        case 0x1336acu: goto label_1336ac;
        case 0x1336b4u: goto label_1336b4;
        case 0x1336c8u: goto label_1336c8;
        case 0x1336d0u: goto label_1336d0;
        case 0x1336e0u: goto label_1336e0;
        case 0x133700u: goto label_133700;
        case 0x13370cu: goto label_13370c;
        case 0x133720u: goto label_133720;
        default: break;
    }

    ctx->pc = 0x133660u;

    // 0x133660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x133660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x133664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x133668: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13366c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13366Cu;
    SET_GPR_U32(ctx, 31, 0x133674u);
    ctx->pc = 0x133670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13366Cu;
    // 0x133670: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13366Cu, 0x133674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133674u;
label_133674:
    // 0x133674: 0xc049250  jal         func_124940
    ctx->pc = 0x133674u;
    SET_GPR_U32(ctx, 31, 0x13367Cu);
    ctx->pc = 0x133678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133674u;
    // 0x133678: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x133674u, 0x13367Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13367Cu;
label_13367c:
    // 0x13367c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13367cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133680: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x133680u;
    {
        const bool branch_taken_0x133680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x133680) {
            ctx->pc = 0x133690u;
            goto label_133690;
        }
    }
    ctx->pc = 0x133688u;
    // 0x133688: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x133688u;
    {
        const bool branch_taken_0x133688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133688u;
        // 0x13368c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133688) {
            ctx->pc = 0x133724u;
            goto label_133724;
        }
    }
    ctx->pc = 0x133690u;
label_133690:
    // 0x133690: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x133690u;
    SET_GPR_U32(ctx, 31, 0x133698u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x133690u, 0x133698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133698u;
label_133698:
    // 0x133698: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x133698u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x13369c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13369Cu;
    {
        const bool branch_taken_0x13369c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13369c) {
            ctx->pc = 0x1336ACu;
            goto label_1336ac;
        }
    }
    ctx->pc = 0x1336A4u;
    // 0x1336a4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1336A4u;
    {
        const bool branch_taken_0x1336a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1336A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336A4u;
        // 0x1336a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336a4) {
            ctx->pc = 0x133724u;
            goto label_133724;
        }
    }
    ctx->pc = 0x1336ACu;
label_1336ac:
    // 0x1336ac: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1336ACu;
    SET_GPR_U32(ctx, 31, 0x1336B4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1336ACu, 0x1336B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1336B4u;
label_1336b4:
    // 0x1336b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1336b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1336b8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1336B8u;
    {
        const bool branch_taken_0x1336b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1336b8) {
            ctx->pc = 0x1336C8u;
            goto label_1336c8;
        }
    }
    ctx->pc = 0x1336C0u;
    // 0x1336c0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1336C0u;
    {
        const bool branch_taken_0x1336c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1336C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336C0u;
        // 0x1336c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336c0) {
            ctx->pc = 0x133724u;
            goto label_133724;
        }
    }
    ctx->pc = 0x1336C8u;
label_1336c8:
    // 0x1336c8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1336C8u;
    SET_GPR_U32(ctx, 31, 0x1336D0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1336C8u, 0x1336D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1336D0u;
label_1336d0:
    // 0x1336d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1336D0u;
    {
        const bool branch_taken_0x1336d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1336D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336D0u;
        // 0x1336d4: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336d0) {
            ctx->pc = 0x1336E0u;
            goto label_1336e0;
        }
    }
    ctx->pc = 0x1336D8u;
    // 0x1336d8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1336D8u;
    {
        const bool branch_taken_0x1336d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1336DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336D8u;
        // 0x1336dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336d8) {
            ctx->pc = 0x133724u;
            goto label_133724;
        }
    }
    ctx->pc = 0x1336E0u;
label_1336e0:
    // 0x1336e0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1336e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1336e4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1336e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1336e8: 0x24843370  addiu       $a0, $a0, 0x3370
    ctx->pc = 0x1336e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13168));
    // 0x1336ec: 0x24a53450  addiu       $a1, $a1, 0x3450
    ctx->pc = 0x1336ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13392));
    // 0x1336f0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1336f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1336f4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1336f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1336f8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1336F8u;
    SET_GPR_U32(ctx, 31, 0x133700u);
    ctx->pc = 0x1336FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1336F8u;
    // 0x1336fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1336F8u, 0x133700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133700u;
label_133700:
    // 0x133700: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x133700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x133704: 0xc0500c4  jal         func_140310
    ctx->pc = 0x133704u;
    SET_GPR_U32(ctx, 31, 0x13370Cu);
    ctx->pc = 0x133708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133704u;
    // 0x133708: 0x24041970  addiu       $a0, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x133704u, 0x13370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13370Cu;
label_13370c:
    // 0x13370c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13370cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x133710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133718: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x133718u;
    SET_GPR_U32(ctx, 31, 0x133720u);
    ctx->pc = 0x13371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133718u;
    // 0x13371c: 0x24061970  addiu       $a2, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x133718u, 0x133720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133720u;
label_133720:
    // 0x133720: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x133720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_133724:
    // 0x133724: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133728: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13372c: 0x3e00008  jr          $ra
    ctx->pc = 0x13372Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13372Cu;
        // 0x133730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13372Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133734u;
    // 0x133734: 0x0  nop
    ctx->pc = 0x133734u;
    // NOP
    // 0x133738: 0x0  nop
    ctx->pc = 0x133738u;
    // NOP
    // 0x13373c: 0x0  nop
    ctx->pc = 0x13373cu;
    // NOP
    ctx->pc = 0x133740u;
}
