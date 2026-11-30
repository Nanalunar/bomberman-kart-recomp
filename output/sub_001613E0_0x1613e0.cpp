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

// Function: sub_001613E0
// Address: 0x1613e0 - 0x1614c0
void sub_001613E0_0x1613e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001613E0_0x1613e0");
#endif

    switch (ctx->pc) {
        case 0x161414u: goto label_161414;
        case 0x16141cu: goto label_16141c;
        case 0x16142cu: goto label_16142c;
        case 0x16144cu: goto label_16144c;
        case 0x161458u: goto label_161458;
        case 0x161460u: goto label_161460;
        case 0x161468u: goto label_161468;
        case 0x161470u: goto label_161470;
        case 0x16147cu: goto label_16147c;
        case 0x161498u: goto label_161498;
        case 0x1614a4u: goto label_1614a4;
        default: break;
    }

    ctx->pc = 0x1613e0u;

    // 0x1613e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1613e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1613e4: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x1613e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1613e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1613e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1613ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1613ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1613f0: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1613f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1613f4: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1613F4u;
    {
        const bool branch_taken_0x1613f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1613F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1613F4u;
        // 0x1613f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1613f4) {
            ctx->pc = 0x1614A4u;
            goto label_1614a4;
        }
    }
    ctx->pc = 0x1613FCu;
    // 0x1613fc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1613fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x161400: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161400u;
    {
        const bool branch_taken_0x161400 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x161400) {
            ctx->pc = 0x16141Cu;
            goto label_16141c;
        }
    }
    ctx->pc = 0x161408u;
    // 0x161408: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x16140c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x16140Cu;
    SET_GPR_U32(ctx, 31, 0x161414u);
    ctx->pc = 0x161410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16140Cu;
    // 0x161410: 0x248414c0  addiu       $a0, $a0, 0x14C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x16140Cu, 0x161414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161414u;
label_161414:
    // 0x161414: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x161414u;
    {
        const bool branch_taken_0x161414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161414u;
        // 0x161418: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161414) {
            ctx->pc = 0x1614A8u;
            goto label_1614a8;
        }
    }
    ctx->pc = 0x16141Cu;
label_16141c:
    // 0x16141c: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16141Cu;
    {
        const bool branch_taken_0x16141c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16141c) {
            ctx->pc = 0x161460u;
            goto label_161460;
        }
    }
    ctx->pc = 0x161424u;
    // 0x161424: 0xc058408  jal         func_161020
    ctx->pc = 0x161424u;
    SET_GPR_U32(ctx, 31, 0x16142Cu);
    ctx->pc = 0x161428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161424u;
    // 0x161428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161020u, 0x161424u, 0x16142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16142Cu;
label_16142c:
    // 0x16142c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16142Cu;
    {
        const bool branch_taken_0x16142c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16142c) {
            ctx->pc = 0x1614A4u;
            goto label_1614a4;
        }
    }
    ctx->pc = 0x161434u;
    // 0x161434: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x161434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x161438: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x161438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x16143c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16143cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161440: 0x24a53b30  addiu       $a1, $a1, 0x3B30
    ctx->pc = 0x161440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15152));
    // 0x161444: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x161444u;
    SET_GPR_U32(ctx, 31, 0x16144Cu);
    ctx->pc = 0x161448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161444u;
    // 0x161448: 0x240702d1  addiu       $a3, $zero, 0x2D1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 721));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x161444u, 0x16144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16144Cu;
label_16144c:
    // 0x16144c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16144cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161450: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161450u;
    SET_GPR_U32(ctx, 31, 0x161458u);
    ctx->pc = 0x161454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161450u;
    // 0x161454: 0x24841240  addiu       $a0, $a0, 0x1240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161450u, 0x161458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161458u;
label_161458:
    // 0x161458: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x161458u;
    {
        const bool branch_taken_0x161458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161458) {
            ctx->pc = 0x1614A4u;
            goto label_1614a4;
        }
    }
    ctx->pc = 0x161460u;
label_161460:
    // 0x161460: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x161460u;
    SET_GPR_U32(ctx, 31, 0x161468u);
    ctx->pc = 0x161464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161460u;
    // 0x161464: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x161460u, 0x161468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161468u;
label_161468:
    // 0x161468: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x161468u;
    SET_GPR_U32(ctx, 31, 0x161470u);
    ctx->pc = 0x16146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161468u;
    // 0x16146c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x161468u, 0x161470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161470u;
label_161470:
    // 0x161470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161474: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x161474u;
    SET_GPR_U32(ctx, 31, 0x16147Cu);
    ctx->pc = 0x161478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161474u;
    // 0x161478: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x161474u, 0x16147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16147Cu;
label_16147c:
    // 0x16147c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x16147cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x161480: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x161480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x161484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161488: 0x24a53b40  addiu       $a1, $a1, 0x3B40
    ctx->pc = 0x161488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15168));
    // 0x16148c: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x16148cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x161490: 0xc058314  jal         func_160C50
    ctx->pc = 0x161490u;
    SET_GPR_U32(ctx, 31, 0x161498u);
    ctx->pc = 0x161494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161490u;
    // 0x161494: 0x3408f1bc  ori         $t0, $zero, 0xF1BC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61884);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C50u, 0x161490u, 0x161498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161498u;
label_161498:
    // 0x161498: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x16149c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x16149Cu;
    SET_GPR_U32(ctx, 31, 0x1614A4u);
    ctx->pc = 0x1614A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16149Cu;
    // 0x1614a0: 0x248412c0  addiu       $a0, $a0, 0x12C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x16149Cu, 0x1614A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1614A4u;
label_1614a4:
    // 0x1614a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1614a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1614a8:
    // 0x1614a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1614a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1614ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1614ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1614B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1614ACu;
        // 0x1614b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1614ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1614B4u;
    // 0x1614b4: 0x0  nop
    ctx->pc = 0x1614b4u;
    // NOP
    // 0x1614b8: 0x0  nop
    ctx->pc = 0x1614b8u;
    // NOP
    // 0x1614bc: 0x0  nop
    ctx->pc = 0x1614bcu;
    // NOP
    ctx->pc = 0x1614c0u;
}
