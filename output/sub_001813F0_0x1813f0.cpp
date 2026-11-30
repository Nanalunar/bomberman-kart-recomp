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

// Function: sub_001813F0
// Address: 0x1813f0 - 0x181520
void sub_001813F0_0x1813f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001813F0_0x1813f0");
#endif

    switch (ctx->pc) {
        case 0x18141cu: goto label_18141c;
        case 0x181424u: goto label_181424;
        case 0x181430u: goto label_181430;
        case 0x181444u: goto label_181444;
        case 0x18144cu: goto label_18144c;
        case 0x181454u: goto label_181454;
        case 0x18145cu: goto label_18145c;
        case 0x181468u: goto label_181468;
        case 0x181480u: goto label_181480;
        case 0x181488u: goto label_181488;
        case 0x181490u: goto label_181490;
        case 0x18149cu: goto label_18149c;
        case 0x1814b4u: goto label_1814b4;
        case 0x1814bcu: goto label_1814bc;
        case 0x1814c4u: goto label_1814c4;
        case 0x1814d0u: goto label_1814d0;
        case 0x1814e8u: goto label_1814e8;
        case 0x1814f0u: goto label_1814f0;
        case 0x181500u: goto label_181500;
        default: break;
    }

    ctx->pc = 0x1813f0u;

    // 0x1813f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1813f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1813f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1813f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1813f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1813f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1813fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1813fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x181400: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x181400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x181404: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x181408: 0x8ca203fc  lw          $v0, 0x3FC($a1)
    ctx->pc = 0x181408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x18140c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18140Cu;
    {
        const bool branch_taken_0x18140c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x181410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18140Cu;
        // 0x181410: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18140c) {
            ctx->pc = 0x181424u;
            goto label_181424;
        }
    }
    ctx->pc = 0x181414u;
    // 0x181414: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x181414u;
    SET_GPR_U32(ctx, 31, 0x18141Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x181414u, 0x18141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18141Cu;
label_18141c:
    // 0x18141c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x18141Cu;
    {
        const bool branch_taken_0x18141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18141Cu;
        // 0x181420: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18141c) {
            ctx->pc = 0x181508u;
            goto label_181508;
        }
    }
    ctx->pc = 0x181424u;
label_181424:
    // 0x181424: 0x8e2503f4  lw          $a1, 0x3F4($s1)
    ctx->pc = 0x181424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1012)));
    // 0x181428: 0xc05ffd8  jal         func_17FF60
    ctx->pc = 0x181428u;
    SET_GPR_U32(ctx, 31, 0x181430u);
    ctx->pc = 0x18142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181428u;
    // 0x18142c: 0x8e2403f0  lw          $a0, 0x3F0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FF60u, 0x181428u, 0x181430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181430u;
label_181430:
    // 0x181430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x181430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181434: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x181434u;
    {
        const bool branch_taken_0x181434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x181434) {
            ctx->pc = 0x18144Cu;
            goto label_18144c;
        }
    }
    ctx->pc = 0x18143Cu;
    // 0x18143c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18143Cu;
    SET_GPR_U32(ctx, 31, 0x181444u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18143Cu, 0x181444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181444u;
label_181444:
    // 0x181444: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x181444u;
    {
        const bool branch_taken_0x181444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181444) {
            ctx->pc = 0x181504u;
            goto label_181504;
        }
    }
    ctx->pc = 0x18144Cu;
label_18144c:
    // 0x18144c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18144Cu;
    SET_GPR_U32(ctx, 31, 0x181454u);
    ctx->pc = 0x181450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18144Cu;
    // 0x181450: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18144Cu, 0x181454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181454u;
label_181454:
    // 0x181454: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x181454u;
    SET_GPR_U32(ctx, 31, 0x18145Cu);
    ctx->pc = 0x181458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181454u;
    // 0x181458: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x181454u, 0x18145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18145Cu;
label_18145c:
    // 0x18145c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x18145cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x181460: 0xc0599dc  jal         func_166770
    ctx->pc = 0x181460u;
    SET_GPR_U32(ctx, 31, 0x181468u);
    ctx->pc = 0x181464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181460u;
    // 0x181464: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x181460u, 0x181468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181468u;
label_181468:
    // 0x181468: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x181468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18146c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18146cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181470: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x181470u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x181474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181478: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x181478u;
    SET_GPR_U32(ctx, 31, 0x181480u);
    ctx->pc = 0x18147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181478u;
    // 0x18147c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x181478u, 0x181480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181480u;
label_181480:
    // 0x181480: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x181480u;
    SET_GPR_U32(ctx, 31, 0x181488u);
    ctx->pc = 0x181484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181480u;
    // 0x181484: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x181480u, 0x181488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181488u;
label_181488:
    // 0x181488: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x181488u;
    SET_GPR_U32(ctx, 31, 0x181490u);
    ctx->pc = 0x18148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181488u;
    // 0x18148c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x181488u, 0x181490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181490u;
label_181490:
    // 0x181490: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x181490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x181494: 0xc0599dc  jal         func_166770
    ctx->pc = 0x181494u;
    SET_GPR_U32(ctx, 31, 0x18149Cu);
    ctx->pc = 0x181498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181494u;
    // 0x181498: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x181494u, 0x18149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18149Cu;
label_18149c:
    // 0x18149c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x18149cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1814a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1814a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1814a4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1814a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1814a8: 0x26240100  addiu       $a0, $s1, 0x100
    ctx->pc = 0x1814a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x1814ac: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1814ACu;
    SET_GPR_U32(ctx, 31, 0x1814B4u);
    ctx->pc = 0x1814B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814ACu;
    // 0x1814b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1814ACu, 0x1814B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1814B4u;
label_1814b4:
    // 0x1814b4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1814B4u;
    SET_GPR_U32(ctx, 31, 0x1814BCu);
    ctx->pc = 0x1814B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814B4u;
    // 0x1814b8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1814B4u, 0x1814BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1814BCu;
label_1814bc:
    // 0x1814bc: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1814BCu;
    SET_GPR_U32(ctx, 31, 0x1814C4u);
    ctx->pc = 0x1814C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814BCu;
    // 0x1814c0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1814BCu, 0x1814C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1814C4u;
label_1814c4:
    // 0x1814c4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1814c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1814c8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1814C8u;
    SET_GPR_U32(ctx, 31, 0x1814D0u);
    ctx->pc = 0x1814CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814C8u;
    // 0x1814cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1814C8u, 0x1814D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1814D0u;
label_1814d0:
    // 0x1814d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1814d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1814d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1814d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1814d8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1814d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1814dc: 0x26240200  addiu       $a0, $s1, 0x200
    ctx->pc = 0x1814dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    // 0x1814e0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1814E0u;
    SET_GPR_U32(ctx, 31, 0x1814E8u);
    ctx->pc = 0x1814E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814E0u;
    // 0x1814e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1814E0u, 0x1814E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1814E8u;
label_1814e8:
    // 0x1814e8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1814E8u;
    SET_GPR_U32(ctx, 31, 0x1814F0u);
    ctx->pc = 0x1814ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814E8u;
    // 0x1814ec: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1814E8u, 0x1814F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1814F0u;
label_1814f0:
    // 0x1814f0: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x1814f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x1814f4: 0xae220400  sw          $v0, 0x400($s1)
    ctx->pc = 0x1814f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 2));
    // 0x1814f8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1814F8u;
    SET_GPR_U32(ctx, 31, 0x181500u);
    ctx->pc = 0x1814FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1814F8u;
    // 0x1814fc: 0x248411c0  addiu       $a0, $a0, 0x11C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1814F8u, 0x181500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181500u;
label_181500:
    // 0x181500: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x181500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_181504:
    // 0x181504: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x181504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_181508:
    // 0x181508: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x181508u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18150c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18150cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x181510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181514: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181518: 0x3e00008  jr          $ra
    ctx->pc = 0x181518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181518u;
        // 0x18151c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181520u;
}
