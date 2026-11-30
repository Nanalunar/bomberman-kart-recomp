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

// Function: sub_001B7450
// Address: 0x1b7450 - 0x1b75a0
void sub_001B7450_0x1b7450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7450_0x1b7450");
#endif

    switch (ctx->pc) {
        case 0x1b7498u: goto label_1b7498;
        case 0x1b74a0u: goto label_1b74a0;
        case 0x1b74b0u: goto label_1b74b0;
        case 0x1b74d8u: goto label_1b74d8;
        case 0x1b74fcu: goto label_1b74fc;
        case 0x1b7504u: goto label_1b7504;
        case 0x1b751cu: goto label_1b751c;
        case 0x1b7534u: goto label_1b7534;
        case 0x1b7540u: goto label_1b7540;
        case 0x1b7568u: goto label_1b7568;
        default: break;
    }

    ctx->pc = 0x1b7450u;

    // 0x1b7450: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1b7450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1b7454: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b7454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b7458: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b7458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b745c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b745cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b7460: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b7460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b7464: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b7464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b7468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b746c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b746cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7470: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b7470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7474: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1b7474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1b7478: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B7478u;
    {
        const bool branch_taken_0x1b7478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7478u;
        // 0x1b747c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7478) {
            ctx->pc = 0x1B74FCu;
            goto label_1b74fc;
        }
    }
    ctx->pc = 0x1B7480u;
    // 0x1b7480: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1b7480u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7484: 0x24540010  addiu       $s4, $v0, 0x10
    ctx->pc = 0x1b7484u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b7488: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x1b7488u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1b748c: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B748Cu;
    {
        const bool branch_taken_0x1b748c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B748Cu;
        // 0x1b7490: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b748c) {
            ctx->pc = 0x1B756Cu;
            goto label_1b756c;
        }
    }
    ctx->pc = 0x1B7494u;
    // 0x1b7494: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b7494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7498:
    // 0x1b7498: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B7498u;
    SET_GPR_U32(ctx, 31, 0x1B74A0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B7498u, 0x1B74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74A0u;
label_1b74a0:
    // 0x1b74a0: 0x8e030210  lw          $v1, 0x210($s0)
    ctx->pc = 0x1b74a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1b74a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b74a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b74a8: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B74A8u;
    SET_GPR_U32(ctx, 31, 0x1B74B0u);
    ctx->pc = 0x1B74ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B74A8u;
    // 0x1b74ac: 0x752021  addu        $a0, $v1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B74A8u, 0x1B74B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74B0u;
label_1b74b0:
    // 0x1b74b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B74B0u;
    {
        const bool branch_taken_0x1b74b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b74b0) {
            ctx->pc = 0x1B74DCu;
            goto label_1b74dc;
        }
    }
    ctx->pc = 0x1B74B8u;
    // 0x1b74b8: 0x8e070214  lw          $a3, 0x214($s0)
    ctx->pc = 0x1b74b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x1b74bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b74bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b74c0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1b74c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b74c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b74c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b74c8: 0x26880030  addiu       $t0, $s4, 0x30
    ctx->pc = 0x1b74c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x1b74cc: 0x26090230  addiu       $t1, $s0, 0x230
    ctx->pc = 0x1b74ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1b74d0: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1B74D0u;
    SET_GPR_U32(ctx, 31, 0x1B74D8u);
    ctx->pc = 0x1B74D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B74D0u;
    // 0x1b74d4: 0x260a0220  addiu       $t2, $s0, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1B74D0u, 0x1B74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74D8u;
label_1b74d8:
    // 0x1b74d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b74d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b74dc:
    // 0x1b74dc: 0x0  nop
    ctx->pc = 0x1b74dcu;
    // NOP
    // 0x1b74e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b74e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b74e4: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x1b74e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1b74e8: 0x26940040  addiu       $s4, $s4, 0x40
    ctx->pc = 0x1b74e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x1b74ec: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1B74ECu;
    {
        const bool branch_taken_0x1b74ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B74F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74ECu;
        // 0x1b74f0: 0x26b50080  addiu       $s5, $s5, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b74ec) {
            ctx->pc = 0x1B7498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7498;
        }
    }
    ctx->pc = 0x1B74F4u;
    // 0x1b74f4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1B74F4u;
    {
        const bool branch_taken_0x1b74f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74F4u;
        // 0x1b74f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b74f4) {
            ctx->pc = 0x1B7570u;
            goto label_1b7570;
        }
    }
    ctx->pc = 0x1B74FCu;
label_1b74fc:
    // 0x1b74fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b74fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7500: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b7500u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7504:
    // 0x1b7504: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1b7504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1b7508: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1b7508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1b750c: 0x24640070  addiu       $a0, $v1, 0x70
    ctx->pc = 0x1b750cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x1b7510: 0x24450190  addiu       $a1, $v0, 0x190
    ctx->pc = 0x1b7510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1b7514: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B7514u;
    SET_GPR_U32(ctx, 31, 0x1B751Cu);
    ctx->pc = 0x1B7518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7514u;
    // 0x1b7518: 0x26060290  addiu       $a2, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B7514u, 0x1B751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B751Cu;
label_1b751c:
    // 0x1b751c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b751cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b7520: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1b7520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b7524: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B7524u;
    {
        const bool branch_taken_0x1b7524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7524u;
        // 0x1b7528: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7524) {
            ctx->pc = 0x1B7504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7504;
        }
    }
    ctx->pc = 0x1B752Cu;
    // 0x1b752c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B752Cu;
    SET_GPR_U32(ctx, 31, 0x1B7534u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B752Cu, 0x1B7534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7534u;
label_1b7534:
    // 0x1b7534: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1b7534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b7538: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B7538u;
    SET_GPR_U32(ctx, 31, 0x1B7540u);
    ctx->pc = 0x1B753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7538u;
    // 0x1b753c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B7538u, 0x1B7540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7540u;
label_1b7540:
    // 0x1b7540: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7540u;
    {
        const bool branch_taken_0x1b7540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7540) {
            ctx->pc = 0x1B756Cu;
            goto label_1b756c;
        }
    }
    ctx->pc = 0x1B7548u;
    // 0x1b7548: 0x8e070214  lw          $a3, 0x214($s0)
    ctx->pc = 0x1b7548u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x1b754c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b754cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7550: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1b7550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7554: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b7554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7558: 0x26080290  addiu       $t0, $s0, 0x290
    ctx->pc = 0x1b7558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1b755c: 0x26090230  addiu       $t1, $s0, 0x230
    ctx->pc = 0x1b755cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1b7560: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1B7560u;
    SET_GPR_U32(ctx, 31, 0x1B7568u);
    ctx->pc = 0x1B7564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7560u;
    // 0x1b7564: 0x260a0220  addiu       $t2, $s0, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1B7560u, 0x1B7568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7568u;
label_1b7568:
    // 0x1b7568: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b7568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b756c:
    // 0x1b756c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b756cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b7570:
    // 0x1b7570: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b7570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7574: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7574u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7578: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b7578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b757c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b757cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7580: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7584: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b758c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B758Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B758Cu;
        // 0x1b7590: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B758Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7594u;
    // 0x1b7594: 0x0  nop
    ctx->pc = 0x1b7594u;
    // NOP
    // 0x1b7598: 0x0  nop
    ctx->pc = 0x1b7598u;
    // NOP
    // 0x1b759c: 0x0  nop
    ctx->pc = 0x1b759cu;
    // NOP
    ctx->pc = 0x1b75a0u;
}
