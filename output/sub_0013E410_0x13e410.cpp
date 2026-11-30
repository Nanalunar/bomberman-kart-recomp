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

// Function: sub_0013E410
// Address: 0x13e410 - 0x13e520
void sub_0013E410_0x13e410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E410_0x13e410");
#endif

    switch (ctx->pc) {
        case 0x13e424u: goto label_13e424;
        case 0x13e444u: goto label_13e444;
        case 0x13e47cu: goto label_13e47c;
        case 0x13e484u: goto label_13e484;
        case 0x13e48cu: goto label_13e48c;
        case 0x13e498u: goto label_13e498;
        case 0x13e4a0u: goto label_13e4a0;
        case 0x13e4a8u: goto label_13e4a8;
        case 0x13e4b0u: goto label_13e4b0;
        case 0x13e4bcu: goto label_13e4bc;
        case 0x13e4c4u: goto label_13e4c4;
        case 0x13e4ccu: goto label_13e4cc;
        case 0x13e4d8u: goto label_13e4d8;
        case 0x13e4e0u: goto label_13e4e0;
        case 0x13e4e8u: goto label_13e4e8;
        case 0x13e4f4u: goto label_13e4f4;
        case 0x13e4fcu: goto label_13e4fc;
        case 0x13e504u: goto label_13e504;
        case 0x13e510u: goto label_13e510;
        default: break;
    }

    ctx->pc = 0x13e410u;

    // 0x13e410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e414: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e418: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e41c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E41Cu;
    SET_GPR_U32(ctx, 31, 0x13E424u);
    ctx->pc = 0x13E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E41Cu;
    // 0x13e420: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E41Cu, 0x13E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E424u;
label_13e424:
    // 0x13e424: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x13E424u;
    {
        const bool branch_taken_0x13e424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e424) {
            ctx->pc = 0x13E510u;
            goto label_13e510;
        }
    }
    ctx->pc = 0x13E42Cu;
    // 0x13e42c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x13e42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13e430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e434: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x13E434u;
    {
        const bool branch_taken_0x13e434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E434u;
        // 0x13e438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e434) {
            ctx->pc = 0x13E4FCu;
            goto label_13e4fc;
        }
    }
    ctx->pc = 0x13E43Cu;
    // 0x13e43c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13E43Cu;
    SET_GPR_U32(ctx, 31, 0x13E444u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13E43Cu, 0x13E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E444u;
label_13e444:
    // 0x13e444: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13e444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13e448: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x13E448u;
    {
        const bool branch_taken_0x13e448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E448u;
        // 0x13e44c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e448) {
            ctx->pc = 0x13E4E0u;
            goto label_13e4e0;
        }
    }
    ctx->pc = 0x13E450u;
    // 0x13e450: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13e450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13e454: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x13E454u;
    {
        const bool branch_taken_0x13e454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E454u;
        // 0x13e458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e454) {
            ctx->pc = 0x13E4C4u;
            goto label_13e4c4;
        }
    }
    ctx->pc = 0x13E45Cu;
    // 0x13e45c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e460: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x13E460u;
    {
        const bool branch_taken_0x13e460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E460u;
        // 0x13e464: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e460) {
            ctx->pc = 0x13E4A0u;
            goto label_13e4a0;
        }
    }
    ctx->pc = 0x13E468u;
    // 0x13e468: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13e468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13e46c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E46Cu;
    {
        const bool branch_taken_0x13e46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E46Cu;
        // 0x13e470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e46c) {
            ctx->pc = 0x13E47Cu;
            goto label_13e47c;
        }
    }
    ctx->pc = 0x13E474u;
    // 0x13e474: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x13E474u;
    {
        const bool branch_taken_0x13e474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E474u;
        // 0x13e478: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e474) {
            ctx->pc = 0x13E514u;
            goto label_13e514;
        }
    }
    ctx->pc = 0x13E47Cu;
label_13e47c:
    // 0x13e47c: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x13E47Cu;
    SET_GPR_U32(ctx, 31, 0x13E484u);
    ctx->pc = 0x13E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E47Cu;
    // 0x13e480: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x13E47Cu, 0x13E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E484u;
label_13e484:
    // 0x13e484: 0xc04f820  jal         func_13E080
    ctx->pc = 0x13E484u;
    SET_GPR_U32(ctx, 31, 0x13E48Cu);
    ctx->pc = 0x13E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E484u;
    // 0x13e488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E080u, 0x13E484u, 0x13E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E48Cu;
label_13e48c:
    // 0x13e48c: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e490: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E490u;
    SET_GPR_U32(ctx, 31, 0x13E498u);
    ctx->pc = 0x13E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E490u;
    // 0x13e494: 0x2484e3a0  addiu       $a0, $a0, -0x1C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E490u, 0x13E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E498u;
label_13e498:
    // 0x13e498: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x13E498u;
    {
        const bool branch_taken_0x13e498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e498) {
            ctx->pc = 0x13E510u;
            goto label_13e510;
        }
    }
    ctx->pc = 0x13E4A0u;
label_13e4a0:
    // 0x13e4a0: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x13E4A0u;
    SET_GPR_U32(ctx, 31, 0x13E4A8u);
    ctx->pc = 0x13E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4A0u;
    // 0x13e4a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x13E4A0u, 0x13E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4A8u;
label_13e4a8:
    // 0x13e4a8: 0xc04f818  jal         func_13E060
    ctx->pc = 0x13E4A8u;
    SET_GPR_U32(ctx, 31, 0x13E4B0u);
    ctx->pc = 0x13E4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4A8u;
    // 0x13e4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E060u, 0x13E4A8u, 0x13E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4B0u;
label_13e4b0:
    // 0x13e4b0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e4b4: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E4B4u;
    SET_GPR_U32(ctx, 31, 0x13E4BCu);
    ctx->pc = 0x13E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4B4u;
    // 0x13e4b8: 0x2484e1b0  addiu       $a0, $a0, -0x1E50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E4B4u, 0x13E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4BCu;
label_13e4bc:
    // 0x13e4bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x13E4BCu;
    {
        const bool branch_taken_0x13e4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e4bc) {
            ctx->pc = 0x13E510u;
            goto label_13e510;
        }
    }
    ctx->pc = 0x13E4C4u;
label_13e4c4:
    // 0x13e4c4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x13E4C4u;
    SET_GPR_U32(ctx, 31, 0x13E4CCu);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x13E4C4u, 0x13E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4CCu;
label_13e4cc:
    // 0x13e4cc: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e4d0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E4D0u;
    SET_GPR_U32(ctx, 31, 0x13E4D8u);
    ctx->pc = 0x13E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4D0u;
    // 0x13e4d4: 0x2484e220  addiu       $a0, $a0, -0x1DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E4D0u, 0x13E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4D8u;
label_13e4d8:
    // 0x13e4d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13E4D8u;
    {
        const bool branch_taken_0x13e4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e4d8) {
            ctx->pc = 0x13E510u;
            goto label_13e510;
        }
    }
    ctx->pc = 0x13E4E0u;
label_13e4e0:
    // 0x13e4e0: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x13E4E0u;
    SET_GPR_U32(ctx, 31, 0x13E4E8u);
    ctx->pc = 0x13E4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4E0u;
    // 0x13e4e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x13E4E0u, 0x13E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4E8u;
label_13e4e8:
    // 0x13e4e8: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e4ec: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E4ECu;
    SET_GPR_U32(ctx, 31, 0x13E4F4u);
    ctx->pc = 0x13E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4ECu;
    // 0x13e4f0: 0x2484ead0  addiu       $a0, $a0, -0x1530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E4ECu, 0x13E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E4F4u;
label_13e4f4:
    // 0x13e4f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13E4F4u;
    {
        const bool branch_taken_0x13e4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e4f4) {
            ctx->pc = 0x13E510u;
            goto label_13e510;
        }
    }
    ctx->pc = 0x13E4FCu;
label_13e4fc:
    // 0x13e4fc: 0xc04f7b8  jal         func_13DEE0
    ctx->pc = 0x13E4FCu;
    SET_GPR_U32(ctx, 31, 0x13E504u);
    ctx->pc = 0x13DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEE0u, 0x13E4FCu, 0x13E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E504u;
label_13e504:
    // 0x13e504: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e508: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E508u;
    SET_GPR_U32(ctx, 31, 0x13E510u);
    ctx->pc = 0x13E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E508u;
    // 0x13e50c: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E508u, 0x13E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E510u;
label_13e510:
    // 0x13e510: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e514:
    // 0x13e514: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e518: 0x3e00008  jr          $ra
    ctx->pc = 0x13E518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E518u;
        // 0x13e51c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E520u;
}
