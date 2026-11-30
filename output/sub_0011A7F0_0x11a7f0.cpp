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

// Function: sub_0011A7F0
// Address: 0x11a7f0 - 0x11a880
void sub_0011A7F0_0x11a7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A7F0_0x11a7f0");
#endif

    switch (ctx->pc) {
        case 0x11a810u: goto label_11a810;
        case 0x11a814u: goto label_11a814;
        case 0x11a81cu: goto label_11a81c;
        case 0x11a838u: goto label_11a838;
        case 0x11a84cu: goto label_11a84c;
        case 0x11a860u: goto label_11a860;
        case 0x11a86cu: goto label_11a86c;
        default: break;
    }

    ctx->pc = 0x11a7f0u;

    // 0x11a7f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a7f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11a7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11a7f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11a7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11a7fc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x11a7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x11a800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11a800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11a804: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11a804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11a808: 0xc044b78  jal         func_112DE0
    ctx->pc = 0x11A808u;
    SET_GPR_U32(ctx, 31, 0x11A810u);
    ctx->pc = 0x11A80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A808u;
    // 0x11a80c: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE0u, 0x11A808u, 0x11A810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A810u;
label_11a810:
    // 0x11a810: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x11a810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_11a814:
    // 0x11a814: 0xc044bb2  jal         func_112EC8
    ctx->pc = 0x11A814u;
    SET_GPR_U32(ctx, 31, 0x11A81Cu);
    ctx->pc = 0x11A818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A814u;
    // 0x11a818: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x11A814u, 0x11A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A81Cu;
label_11a81c:
    // 0x11a81c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x11a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x11a820: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A820u;
    {
        const bool branch_taken_0x11a820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A820u;
        // 0x11a824: 0x3c04002a  lui         $a0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a820) {
            ctx->pc = 0x11A838u;
            goto label_11a838;
        }
    }
    ctx->pc = 0x11A828u;
    // 0x11a828: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x11a828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x11a82c: 0x24840810  addiu       $a0, $a0, 0x810
    ctx->pc = 0x11a82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2064));
    // 0x11a830: 0xc044b22  jal         func_112C88
    ctx->pc = 0x11A830u;
    SET_GPR_U32(ctx, 31, 0x11A838u);
    ctx->pc = 0x11A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A830u;
    // 0x11a834: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112C88u, 0x11A830u, 0x11A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A838u;
label_11a838:
    // 0x11a838: 0x8fb1003c  lw          $s1, 0x3C($sp)
    ctx->pc = 0x11a838u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x11a83c: 0x1220fff5  beqz        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x11A83Cu;
    {
        const bool branch_taken_0x11a83c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A83Cu;
        // 0x11a840: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a83c) {
            ctx->pc = 0x11A814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a814;
        }
    }
    ctx->pc = 0x11A844u;
    // 0x11a844: 0xc044bc6  jal         func_112F18
    ctx->pc = 0x11A844u;
    SET_GPR_U32(ctx, 31, 0x11A84Cu);
    ctx->pc = 0x11A848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A844u;
    // 0x11a848: 0x8e300028  lw          $s0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F18u, 0x11A844u, 0x11A84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A84Cu;
label_11a84c:
    // 0x11a84c: 0x50082b  sltu        $at, $v0, $s0
    ctx->pc = 0x11a84cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x11a850: 0x1420ffef  bnez        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x11A850u;
    {
        const bool branch_taken_0x11a850 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A850u;
        // 0x11a854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a850) {
            ctx->pc = 0x11A810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a810;
        }
    }
    ctx->pc = 0x11A858u;
    // 0x11a858: 0xc040242  jal         func_100908
    ctx->pc = 0x11A858u;
    SET_GPR_U32(ctx, 31, 0x11A860u);
    ctx->pc = 0x100908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100908u, 0x11A858u, 0x11A860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A860u;
label_11a860:
    // 0x11a860: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11a860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11a864: 0xc040730  jal         func_101CC0
    ctx->pc = 0x11A864u;
    SET_GPR_U32(ctx, 31, 0x11A86Cu);
    ctx->pc = 0x11A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A864u;
    // 0x11a868: 0x8c24f730  lw          $a0, -0x8D0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x11A864u, 0x11A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A86Cu;
label_11a86c:
    // 0x11a86c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x11A86Cu;
    {
        const bool branch_taken_0x11a86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A86Cu;
        // 0x11a870: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a86c) {
            ctx->pc = 0x11A810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a810;
        }
    }
    ctx->pc = 0x11A874u;
    // 0x11a874: 0x0  nop
    ctx->pc = 0x11a874u;
    // NOP
    // 0x11a878: 0x0  nop
    ctx->pc = 0x11a878u;
    // NOP
    // 0x11a87c: 0x0  nop
    ctx->pc = 0x11a87cu;
    // NOP
    ctx->pc = 0x11a880u;
}
