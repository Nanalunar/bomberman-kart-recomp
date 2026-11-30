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

// Function: sub_00159800
// Address: 0x159800 - 0x1598b0
void sub_00159800_0x159800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159800_0x159800");
#endif

    switch (ctx->pc) {
        case 0x159820u: goto label_159820;
        case 0x159828u: goto label_159828;
        case 0x159838u: goto label_159838;
        case 0x159854u: goto label_159854;
        case 0x159860u: goto label_159860;
        case 0x159870u: goto label_159870;
        case 0x159880u: goto label_159880;
        case 0x159888u: goto label_159888;
        case 0x159890u: goto label_159890;
        case 0x15989cu: goto label_15989c;
        default: break;
    }

    ctx->pc = 0x159800u;

    // 0x159800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x159804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x159808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x159808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15980c: 0xaca00638  sw          $zero, 0x638($a1)
    ctx->pc = 0x15980cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1592), GPR_U32(ctx, 0));
    // 0x159810: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x159810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159814: 0xaca0063c  sw          $zero, 0x63C($a1)
    ctx->pc = 0x159814u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1596), GPR_U32(ctx, 0));
    // 0x159818: 0xc056198  jal         func_158660
    ctx->pc = 0x159818u;
    SET_GPR_U32(ctx, 31, 0x159820u);
    ctx->pc = 0x15981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159818u;
    // 0x15981c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158660u, 0x159818u, 0x159820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159820u;
label_159820:
    // 0x159820: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x159820u;
    SET_GPR_U32(ctx, 31, 0x159828u);
    ctx->pc = 0x159824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159820u;
    // 0x159824: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x159820u, 0x159828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159828u;
label_159828:
    // 0x159828: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15982c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15982cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159830: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x159830u;
    SET_GPR_U32(ctx, 31, 0x159838u);
    ctx->pc = 0x159834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159830u;
    // 0x159834: 0x24848250  addiu       $a0, $a0, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x159830u, 0x159838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159838u;
label_159838:
    // 0x159838: 0x8e020614  lw          $v0, 0x614($s0)
    ctx->pc = 0x159838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1556)));
    // 0x15983c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15983Cu;
    {
        const bool branch_taken_0x15983c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15983Cu;
        // 0x159840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15983c) {
            ctx->pc = 0x159858u;
            goto label_159858;
        }
    }
    ctx->pc = 0x159844u;
    // 0x159844: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x159848: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x159848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15984c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15984Cu;
    SET_GPR_U32(ctx, 31, 0x159854u);
    ctx->pc = 0x159850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15984Cu;
    // 0x159850: 0x248481a0  addiu       $a0, $a0, -0x7E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15984Cu, 0x159854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159854u;
label_159854:
    // 0x159854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x159854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_159858:
    // 0x159858: 0xc050604  jal         func_141810
    ctx->pc = 0x159858u;
    SET_GPR_U32(ctx, 31, 0x159860u);
    ctx->pc = 0x141810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141810u, 0x159858u, 0x159860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159860u;
label_159860:
    // 0x159860: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x159860u;
    {
        const bool branch_taken_0x159860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x159860) {
            ctx->pc = 0x15989Cu;
            goto label_15989c;
        }
    }
    ctx->pc = 0x159868u;
    // 0x159868: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x159868u;
    SET_GPR_U32(ctx, 31, 0x159870u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x159868u, 0x159870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159870u;
label_159870:
    // 0x159870: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x159870u;
    {
        const bool branch_taken_0x159870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159870) {
            ctx->pc = 0x159880u;
            goto label_159880;
        }
    }
    ctx->pc = 0x159878u;
    // 0x159878: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x159878u;
    {
        const bool branch_taken_0x159878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159878u;
        // 0x15987c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159878) {
            ctx->pc = 0x1598A0u;
            goto label_1598a0;
        }
    }
    ctx->pc = 0x159880u;
label_159880:
    // 0x159880: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x159880u;
    SET_GPR_U32(ctx, 31, 0x159888u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x159880u, 0x159888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159888u;
label_159888:
    // 0x159888: 0xc067ed4  jal         func_19FB50
    ctx->pc = 0x159888u;
    SET_GPR_U32(ctx, 31, 0x159890u);
    ctx->pc = 0x15988Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159888u;
    // 0x15988c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB50u, 0x159888u, 0x159890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159890u;
label_159890:
    // 0x159890: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x159890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x159894: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x159894u;
    SET_GPR_U32(ctx, 31, 0x15989Cu);
    ctx->pc = 0x159898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159894u;
    // 0x159898: 0x248496c0  addiu       $a0, $a0, -0x6940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x159894u, 0x15989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15989Cu;
label_15989c:
    // 0x15989c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15989cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1598a0:
    // 0x1598a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1598a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1598a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1598A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1598A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598A4u;
        // 0x1598a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1598A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1598ACu;
    // 0x1598ac: 0x0  nop
    ctx->pc = 0x1598acu;
    // NOP
    ctx->pc = 0x1598b0u;
}
