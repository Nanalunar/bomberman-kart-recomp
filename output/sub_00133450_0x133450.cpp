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

// Function: sub_00133450
// Address: 0x133450 - 0x133540
void sub_00133450_0x133450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133450_0x133450");
#endif

    switch (ctx->pc) {
        case 0x13346cu: goto label_13346c;
        case 0x133478u: goto label_133478;
        case 0x13348cu: goto label_13348c;
        case 0x133498u: goto label_133498;
        case 0x1334a4u: goto label_1334a4;
        case 0x1334b0u: goto label_1334b0;
        case 0x1334b8u: goto label_1334b8;
        case 0x1334ccu: goto label_1334cc;
        case 0x1334e4u: goto label_1334e4;
        case 0x1334ecu: goto label_1334ec;
        case 0x133504u: goto label_133504;
        case 0x13350cu: goto label_13350c;
        case 0x133518u: goto label_133518;
        case 0x133524u: goto label_133524;
        default: break;
    }

    ctx->pc = 0x133450u;

    // 0x133450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x133454: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x133454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x133458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13345c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13345cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133460: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x133460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133464: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x133464u;
    SET_GPR_U32(ctx, 31, 0x13346Cu);
    ctx->pc = 0x133468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133464u;
    // 0x133468: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x133464u, 0x13346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13346Cu;
label_13346c:
    // 0x13346c: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x13346cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x133470: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133470u;
    SET_GPR_U32(ctx, 31, 0x133478u);
    ctx->pc = 0x133474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133470u;
    // 0x133474: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133470u, 0x133478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133478u;
label_133478:
    // 0x133478: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x133478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x13347c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13347Cu;
    {
        const bool branch_taken_0x13347c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13347c) {
            ctx->pc = 0x1334A8u;
            goto label_1334a8;
        }
    }
    ctx->pc = 0x133484u;
    // 0x133484: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x133484u;
    SET_GPR_U32(ctx, 31, 0x13348Cu);
    ctx->pc = 0x133488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133484u;
    // 0x133488: 0x8e0417fc  lw          $a0, 0x17FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x133484u, 0x13348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13348Cu;
label_13348c:
    // 0x13348c: 0xae0217fc  sw          $v0, 0x17FC($s0)
    ctx->pc = 0x13348cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
    // 0x133490: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x133490u;
    SET_GPR_U32(ctx, 31, 0x133498u);
    ctx->pc = 0x133494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133490u;
    // 0x133494: 0x8e0417f8  lw          $a0, 0x17F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x133490u, 0x133498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133498u;
label_133498:
    // 0x133498: 0xae0217fc  sw          $v0, 0x17FC($s0)
    ctx->pc = 0x133498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
    // 0x13349c: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x13349Cu;
    SET_GPR_U32(ctx, 31, 0x1334A4u);
    ctx->pc = 0x1334A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13349Cu;
    // 0x1334a0: 0x8e041800  lw          $a0, 0x1800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x13349Cu, 0x1334A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334A4u;
label_1334a4:
    // 0x1334a4: 0xae0217fc  sw          $v0, 0x17FC($s0)
    ctx->pc = 0x1334a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
label_1334a8:
    // 0x1334a8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1334A8u;
    SET_GPR_U32(ctx, 31, 0x1334B0u);
    ctx->pc = 0x1334ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334A8u;
    // 0x1334ac: 0x8e0417e0  lw          $a0, 0x17E0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1334A8u, 0x1334B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334B0u;
label_1334b0:
    // 0x1334b0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1334B0u;
    SET_GPR_U32(ctx, 31, 0x1334B8u);
    ctx->pc = 0x1334B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334B0u;
    // 0x1334b4: 0x8e0417e4  lw          $a0, 0x17E4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1334B0u, 0x1334B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334B8u;
label_1334b8:
    // 0x1334b8: 0x92020b57  lbu         $v0, 0xB57($s0)
    ctx->pc = 0x1334b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2903)));
    // 0x1334bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1334BCu;
    {
        const bool branch_taken_0x1334bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1334bc) {
            ctx->pc = 0x1334E4u;
            goto label_1334e4;
        }
    }
    ctx->pc = 0x1334C4u;
    // 0x1334c4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1334C4u;
    SET_GPR_U32(ctx, 31, 0x1334CCu);
    ctx->pc = 0x1334C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334C4u;
    // 0x1334c8: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1334C4u, 0x1334CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334CCu;
label_1334cc:
    // 0x1334cc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1334ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1334d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1334D0u;
    {
        const bool branch_taken_0x1334d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1334d0) {
            ctx->pc = 0x1334E4u;
            goto label_1334e4;
        }
    }
    ctx->pc = 0x1334D8u;
    // 0x1334d8: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1334d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1334dc: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1334DCu;
    SET_GPR_U32(ctx, 31, 0x1334E4u);
    ctx->pc = 0x1334E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334DCu;
    // 0x1334e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1334DCu, 0x1334E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334E4u;
label_1334e4:
    // 0x1334e4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1334E4u;
    SET_GPR_U32(ctx, 31, 0x1334ECu);
    ctx->pc = 0x1334E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334E4u;
    // 0x1334e8: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1334E4u, 0x1334ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334ECu;
label_1334ec:
    // 0x1334ec: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1334ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1334f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1334F0u;
    {
        const bool branch_taken_0x1334f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1334F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334F0u;
        // 0x1334f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1334f0) {
            ctx->pc = 0x133510u;
            goto label_133510;
        }
    }
    ctx->pc = 0x1334F8u;
    // 0x1334f8: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1334f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1334fc: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1334FCu;
    SET_GPR_U32(ctx, 31, 0x133504u);
    ctx->pc = 0x133500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334FCu;
    // 0x133500: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1334FCu, 0x133504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133504u;
label_133504:
    // 0x133504: 0xc04e45c  jal         func_139170
    ctx->pc = 0x133504u;
    SET_GPR_U32(ctx, 31, 0x13350Cu);
    ctx->pc = 0x139170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139170u, 0x133504u, 0x13350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13350Cu;
label_13350c:
    // 0x13350c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13350cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_133510:
    // 0x133510: 0xc0500e0  jal         func_140380
    ctx->pc = 0x133510u;
    SET_GPR_U32(ctx, 31, 0x133518u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x133510u, 0x133518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133518u;
label_133518:
    // 0x133518: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x133518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x13351c: 0xc049230  jal         func_1248C0
    ctx->pc = 0x13351Cu;
    SET_GPR_U32(ctx, 31, 0x133524u);
    ctx->pc = 0x133520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13351Cu;
    // 0x133520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x13351Cu, 0x133524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133524u;
label_133524:
    // 0x133524: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x133524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13352c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13352cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133530: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133534: 0x3e00008  jr          $ra
    ctx->pc = 0x133534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133534u;
        // 0x133538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13353Cu;
    // 0x13353c: 0x0  nop
    ctx->pc = 0x13353cu;
    // NOP
    ctx->pc = 0x133540u;
}
