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

// Function: sub_001CF3A0
// Address: 0x1cf3a0 - 0x1cf630
void sub_001CF3A0_0x1cf3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF3A0_0x1cf3a0");
#endif

    switch (ctx->pc) {
        case 0x1cf3c0u: goto label_1cf3c0;
        case 0x1cf3c8u: goto label_1cf3c8;
        case 0x1cf3d0u: goto label_1cf3d0;
        case 0x1cf3e0u: goto label_1cf3e0;
        case 0x1cf3f8u: goto label_1cf3f8;
        case 0x1cf404u: goto label_1cf404;
        case 0x1cf410u: goto label_1cf410;
        case 0x1cf418u: goto label_1cf418;
        case 0x1cf420u: goto label_1cf420;
        case 0x1cf43cu: goto label_1cf43c;
        case 0x1cf444u: goto label_1cf444;
        case 0x1cf480u: goto label_1cf480;
        case 0x1cf548u: goto label_1cf548;
        case 0x1cf5a0u: goto label_1cf5a0;
        case 0x1cf5dcu: goto label_1cf5dc;
        case 0x1cf5e4u: goto label_1cf5e4;
        case 0x1cf5ecu: goto label_1cf5ec;
        case 0x1cf5f8u: goto label_1cf5f8;
        case 0x1cf600u: goto label_1cf600;
        case 0x1cf60cu: goto label_1cf60c;
        default: break;
    }

    ctx->pc = 0x1cf3a0u;

    // 0x1cf3a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cf3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cf3a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cf3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cf3a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cf3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cf3ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cf3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cf3b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cf3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cf3b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cf3b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf3b8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CF3B8u;
    SET_GPR_U32(ctx, 31, 0x1CF3C0u);
    ctx->pc = 0x1CF3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF3B8u;
    // 0x1cf3bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CF3B8u, 0x1CF3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF3C0u;
label_1cf3c0:
    // 0x1cf3c0: 0xc074c90  jal         func_1D3240
    ctx->pc = 0x1CF3C0u;
    SET_GPR_U32(ctx, 31, 0x1CF3C8u);
    ctx->pc = 0x1CF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF3C0u;
    // 0x1cf3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3240u, 0x1CF3C0u, 0x1CF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF3C8u;
label_1cf3c8:
    // 0x1cf3c8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1CF3C8u;
    SET_GPR_U32(ctx, 31, 0x1CF3D0u);
    ctx->pc = 0x1CF3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF3C8u;
    // 0x1cf3cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1CF3C8u, 0x1CF3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF3D0u;
label_1cf3d0:
    // 0x1cf3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cf3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf3d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf3d8: 0xc049240  jal         func_124900
    ctx->pc = 0x1CF3D8u;
    SET_GPR_U32(ctx, 31, 0x1CF3E0u);
    ctx->pc = 0x1CF3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF3D8u;
    // 0x1cf3dc: 0xae301690  sw          $s0, 0x1690($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 5776), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1CF3D8u, 0x1CF3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF3E0u;
label_1cf3e0:
    // 0x1cf3e0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1cf3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1cf3e4: 0xae200410  sw          $zero, 0x410($s1)
    ctx->pc = 0x1cf3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1040), GPR_U32(ctx, 0));
    // 0x1cf3e8: 0xa2201420  sb          $zero, 0x1420($s1)
    ctx->pc = 0x1cf3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5152), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cf3ec: 0xa2201422  sb          $zero, 0x1422($s1)
    ctx->pc = 0x1cf3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5154), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cf3f0: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1CF3F0u;
    SET_GPR_U32(ctx, 31, 0x1CF3F8u);
    ctx->pc = 0x1CF3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF3F0u;
    // 0x1cf3f4: 0xa2201421  sb          $zero, 0x1421($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 5153), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1CF3F0u, 0x1CF3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF3F8u;
label_1cf3f8:
    // 0x1cf3f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1cf3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1cf3fc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF3FCu;
    SET_GPR_U32(ctx, 31, 0x1CF404u);
    ctx->pc = 0x1CF400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF3FCu;
    // 0x1cf400: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF3FCu, 0x1CF404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF404u;
label_1cf404:
    // 0x1cf404: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf404u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf408: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CF408u;
    {
        const bool branch_taken_0x1cf408 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf408) {
            ctx->pc = 0x1CF42Cu;
            goto label_1cf42c;
        }
    }
    ctx->pc = 0x1CF410u;
label_1cf410:
    // 0x1cf410: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1CF410u;
    SET_GPR_U32(ctx, 31, 0x1CF418u);
    ctx->pc = 0x1CF414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF410u;
    // 0x1cf414: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1CF410u, 0x1CF418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF418u;
label_1cf418:
    // 0x1cf418: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF418u;
    SET_GPR_U32(ctx, 31, 0x1CF420u);
    ctx->pc = 0x1CF41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF418u;
    // 0x1cf41c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF418u, 0x1CF420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF420u;
label_1cf420:
    // 0x1cf420: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cf420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf424: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CF424u;
    {
        const bool branch_taken_0x1cf424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf424) {
            ctx->pc = 0x1CF410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf410;
        }
    }
    ctx->pc = 0x1CF42Cu;
label_1cf42c:
    // 0x1cf42c: 0x0  nop
    ctx->pc = 0x1cf42cu;
    // NOP
    // 0x1cf430: 0x26241430  addiu       $a0, $s1, 0x1430
    ctx->pc = 0x1cf430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5168));
    // 0x1cf434: 0xc07539c  jal         func_1D4E70
    ctx->pc = 0x1CF434u;
    SET_GPR_U32(ctx, 31, 0x1CF43Cu);
    ctx->pc = 0x1CF438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF434u;
    // 0x1cf438: 0xa2201423  sb          $zero, 0x1423($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 5155), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E70u, 0x1CF434u, 0x1CF43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF43Cu;
label_1cf43c:
    // 0x1cf43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cf43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf440: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cf440u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cf444:
    // 0x1cf444: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x1cf444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1cf448: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1cf448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1cf44c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1cf44cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1cf450: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x1cf450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1cf454: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1cf454u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1cf458: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cf458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cf45c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1cf45cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1cf460: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1cf460u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1cf464: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1cf464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1cf468: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x1cf468u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x1cf46c: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x1cf46cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x1cf470: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CF470u;
    {
        const bool branch_taken_0x1cf470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF470u;
        // 0x1cf474: 0xac80002c  sw          $zero, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf470) {
            ctx->pc = 0x1CF444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf444;
        }
    }
    ctx->pc = 0x1CF478u;
    // 0x1cf478: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1CF478u;
    {
        const bool branch_taken_0x1cf478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf478) {
            ctx->pc = 0x1CF5BCu;
            goto label_1cf5bc;
        }
    }
    ctx->pc = 0x1CF480u;
label_1cf480:
    // 0x1cf480: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x1cf480u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1cf484: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x1cf484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1cf488: 0x11020040  beq         $t0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1CF488u;
    {
        const bool branch_taken_0x1cf488 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF488u;
        // 0x1cf48c: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf488) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF490u;
    // 0x1cf490: 0x1102003e  beq         $t0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1CF490u;
    {
        const bool branch_taken_0x1cf490 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf490) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF498u;
    // 0x1cf498: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x1cf498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1cf49c: 0x1102003b  beq         $t0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1CF49Cu;
    {
        const bool branch_taken_0x1cf49c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF49Cu;
        // 0x1cf4a0: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf49c) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4A4u;
    // 0x1cf4a4: 0x11020039  beq         $t0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1CF4A4u;
    {
        const bool branch_taken_0x1cf4a4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf4a4) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4ACu;
    // 0x1cf4ac: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x1cf4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1cf4b0: 0x11020036  beq         $t0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1CF4B0u;
    {
        const bool branch_taken_0x1cf4b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4B0u;
        // 0x1cf4b4: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4b0) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4B8u;
    // 0x1cf4b8: 0x11020034  beq         $t0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1CF4B8u;
    {
        const bool branch_taken_0x1cf4b8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf4b8) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4C0u;
    // 0x1cf4c0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1cf4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1cf4c4: 0x11020031  beq         $t0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1CF4C4u;
    {
        const bool branch_taken_0x1cf4c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4C4u;
        // 0x1cf4c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4c4) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4CCu;
    // 0x1cf4cc: 0x1102002f  beq         $t0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1CF4CCu;
    {
        const bool branch_taken_0x1cf4cc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf4cc) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4D4u;
    // 0x1cf4d4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1cf4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cf4d8: 0x1102002c  beq         $t0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1CF4D8u;
    {
        const bool branch_taken_0x1cf4d8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4D8u;
        // 0x1cf4dc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4d8) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4E0u;
    // 0x1cf4e0: 0x1102002a  beq         $t0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CF4E0u;
    {
        const bool branch_taken_0x1cf4e0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf4e0) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4E8u;
    // 0x1cf4e8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1cf4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cf4ec: 0x11020027  beq         $t0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1CF4ECu;
    {
        const bool branch_taken_0x1cf4ec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4ECu;
        // 0x1cf4f0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4ec) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4F4u;
    // 0x1cf4f4: 0x11020025  beq         $t0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1CF4F4u;
    {
        const bool branch_taken_0x1cf4f4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf4f4) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF4FCu;
    // 0x1cf4fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1cf4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cf500: 0x11020022  beq         $t0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CF500u;
    {
        const bool branch_taken_0x1cf500 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF500u;
        // 0x1cf504: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf500) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF508u;
    // 0x1cf508: 0x11020020  beq         $t0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1CF508u;
    {
        const bool branch_taken_0x1cf508 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf508) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF510u;
    // 0x1cf510: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cf510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cf514: 0x1102001d  beq         $t0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1CF514u;
    {
        const bool branch_taken_0x1cf514 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF514u;
        // 0x1cf518: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf514) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF51Cu;
    // 0x1cf51c: 0x1102001b  beq         $t0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CF51Cu;
    {
        const bool branch_taken_0x1cf51c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf51c) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF524u;
    // 0x1cf524: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cf524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cf528: 0x11020018  beq         $t0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CF528u;
    {
        const bool branch_taken_0x1cf528 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF528u;
        // 0x1cf52c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf528) {
            ctx->pc = 0x1CF58Cu;
            goto label_1cf58c;
        }
    }
    ctx->pc = 0x1CF530u;
    // 0x1cf530: 0x11020020  beq         $t0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1CF530u;
    {
        const bool branch_taken_0x1cf530 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cf530) {
            ctx->pc = 0x1CF5B4u;
            goto label_1cf5b4;
        }
    }
    ctx->pc = 0x1CF538u;
    // 0x1cf538: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF538u;
    {
        const bool branch_taken_0x1cf538 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf538) {
            ctx->pc = 0x1CF548u;
            goto label_1cf548;
        }
    }
    ctx->pc = 0x1CF540u;
    // 0x1cf540: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1CF540u;
    {
        const bool branch_taken_0x1cf540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf540) {
            ctx->pc = 0x1CF5B4u;
            goto label_1cf5b4;
        }
    }
    ctx->pc = 0x1CF548u;
label_1cf548:
    // 0x1cf548: 0x8e240410  lw          $a0, 0x410($s1)
    ctx->pc = 0x1cf548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1040)));
    // 0x1cf54c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1cf54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1cf550: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1cf550u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1cf554: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf558: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1cf558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1cf55c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cf55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cf560: 0x7c430420  sq          $v1, 0x420($v0)
    ctx->pc = 0x1cf560u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 1056), GPR_VEC(ctx, 3));
    // 0x1cf564: 0x8e220410  lw          $v0, 0x410($s1)
    ctx->pc = 0x1cf564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1040)));
    // 0x1cf568: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1cf568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cf56c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cf56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cf570: 0xc4410424  lwc1        $f1, 0x424($v0)
    ctx->pc = 0x1cf570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1060)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cf574: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cf574u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cf578: 0xe4400424  swc1        $f0, 0x424($v0)
    ctx->pc = 0x1cf578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1060), bits); }
    // 0x1cf57c: 0x8e220410  lw          $v0, 0x410($s1)
    ctx->pc = 0x1cf57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1040)));
    // 0x1cf580: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cf580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cf584: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1CF584u;
    {
        const bool branch_taken_0x1cf584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF584u;
        // 0x1cf588: 0xae220410  sw          $v0, 0x410($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf584) {
            ctx->pc = 0x1CF5B4u;
            goto label_1cf5b4;
        }
    }
    ctx->pc = 0x1CF58Cu;
label_1cf58c:
    // 0x1cf58c: 0x0  nop
    ctx->pc = 0x1cf58cu;
    // NOP
    // 0x1cf590: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1cf590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cf594: 0x26241430  addiu       $a0, $s1, 0x1430
    ctx->pc = 0x1cf594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5168));
    // 0x1cf598: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1CF598u;
    SET_GPR_U32(ctx, 31, 0x1CF5A0u);
    ctx->pc = 0x1CF59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF598u;
    // 0x1cf59c: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1CF598u, 0x1CF5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5A0u;
label_1cf5a0:
    // 0x1cf5a0: 0x8e2215f0  lw          $v0, 0x15F0($s1)
    ctx->pc = 0x1cf5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5616)));
    // 0x1cf5a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1cf5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cf5a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf5ac: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cf5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cf5b0: 0xac43146c  sw          $v1, 0x146C($v0)
    ctx->pc = 0x1cf5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5228), GPR_U32(ctx, 3));
label_1cf5b4:
    // 0x1cf5b4: 0x0  nop
    ctx->pc = 0x1cf5b4u;
    // NOP
    // 0x1cf5b8: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1cf5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1cf5bc:
    // 0x1cf5bc: 0x0  nop
    ctx->pc = 0x1cf5bcu;
    // NOP
    // 0x1cf5c0: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x1cf5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1cf5c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1cf5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cf5c8: 0x14e2ffad  bne         $a3, $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1CF5C8u;
    {
        const bool branch_taken_0x1cf5c8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cf5c8) {
            ctx->pc = 0x1CF480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf480;
        }
    }
    ctx->pc = 0x1CF5D0u;
    // 0x1cf5d0: 0x8e250410  lw          $a1, 0x410($s1)
    ctx->pc = 0x1cf5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1040)));
    // 0x1cf5d4: 0xc05ce5c  jal         func_173970
    ctx->pc = 0x1CF5D4u;
    SET_GPR_U32(ctx, 31, 0x1CF5DCu);
    ctx->pc = 0x1CF5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF5D4u;
    // 0x1cf5d8: 0x26240420  addiu       $a0, $s1, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173970u, 0x1CF5D4u, 0x1CF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5DCu;
label_1cf5dc:
    // 0x1cf5dc: 0xc05cf74  jal         func_173DD0
    ctx->pc = 0x1CF5DCu;
    SET_GPR_U32(ctx, 31, 0x1CF5E4u);
    ctx->pc = 0x173DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173DD0u, 0x1CF5DCu, 0x1CF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5E4u;
label_1cf5e4:
    // 0x1cf5e4: 0xc05e230  jal         func_1788C0
    ctx->pc = 0x1CF5E4u;
    SET_GPR_U32(ctx, 31, 0x1CF5ECu);
    ctx->pc = 0x1CF5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF5E4u;
    // 0x1cf5e8: 0x86240410  lh          $a0, 0x410($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1040)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788C0u, 0x1CF5E4u, 0x1CF5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5ECu;
label_1cf5ec:
    // 0x1cf5ec: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cf5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cf5f0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1CF5F0u;
    SET_GPR_U32(ctx, 31, 0x1CF5F8u);
    ctx->pc = 0x1CF5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF5F0u;
    // 0x1cf5f4: 0x2484f630  addiu       $a0, $a0, -0x9D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1CF5F0u, 0x1CF5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF5F8u;
label_1cf5f8:
    // 0x1cf5f8: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1CF5F8u;
    SET_GPR_U32(ctx, 31, 0x1CF600u);
    ctx->pc = 0x1CF5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF5F8u;
    // 0x1cf5fc: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1CF5F8u, 0x1CF600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF600u;
label_1cf600:
    // 0x1cf600: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x1cf600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x1cf604: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CF604u;
    SET_GPR_U32(ctx, 31, 0x1CF60Cu);
    ctx->pc = 0x1CF608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF604u;
    // 0x1cf608: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CF604u, 0x1CF60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF60Cu;
label_1cf60c:
    // 0x1cf60c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cf60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cf610: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cf610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cf614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cf618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cf618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf61c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cf61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf620: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF620u;
        // 0x1cf624: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF628u;
    // 0x1cf628: 0x0  nop
    ctx->pc = 0x1cf628u;
    // NOP
    // 0x1cf62c: 0x0  nop
    ctx->pc = 0x1cf62cu;
    // NOP
    ctx->pc = 0x1cf630u;
}
