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

// Function: sub_0019E3C0
// Address: 0x19e3c0 - 0x19e630
void sub_0019E3C0_0x19e3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E3C0_0x19e3c0");
#endif

    switch (ctx->pc) {
        case 0x19e424u: goto label_19e424;
        case 0x19e438u: goto label_19e438;
        case 0x19e440u: goto label_19e440;
        case 0x19e450u: goto label_19e450;
        case 0x19e45cu: goto label_19e45c;
        case 0x19e464u: goto label_19e464;
        case 0x19e470u: goto label_19e470;
        case 0x19e488u: goto label_19e488;
        case 0x19e490u: goto label_19e490;
        case 0x19e4a0u: goto label_19e4a0;
        case 0x19e4b4u: goto label_19e4b4;
        case 0x19e514u: goto label_19e514;
        case 0x19e580u: goto label_19e580;
        case 0x19e5b0u: goto label_19e5b0;
        case 0x19e5dcu: goto label_19e5dc;
        case 0x19e5e8u: goto label_19e5e8;
        default: break;
    }

    ctx->pc = 0x19e3c0u;

    // 0x19e3c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x19e3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x19e3c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19e3c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x19e3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x19e3cc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x19e3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x19e3d0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x19e3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x19e3d4: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x19e3d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x19e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x19e3dc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x19e3dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19e3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19e3e4: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x19e3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x19e3e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19e3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19e3ec: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x19e3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19e3f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19e3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19e3f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19e3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19e3f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e3fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19e3fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e400: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e404: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19e404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e408: 0xa7a800ae  sh          $t0, 0xAE($sp)
    ctx->pc = 0x19e408u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 8));
    // 0x19e40c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19e40cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19e410: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19e410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19e414: 0x2484e370  addiu       $a0, $a0, -0x1C90
    ctx->pc = 0x19e414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959984));
    // 0x19e418: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x19e418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
    // 0x19e41c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x19E41Cu;
    SET_GPR_U32(ctx, 31, 0x19E424u);
    ctx->pc = 0x19E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E41Cu;
    // 0x19e420: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x19E41Cu, 0x19E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E424u;
label_19e424:
    // 0x19e424: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x19e424u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e428: 0x12a00073  beqz        $s5, . + 4 + (0x73 << 2)
    ctx->pc = 0x19E428u;
    {
        const bool branch_taken_0x19e428 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e428) {
            ctx->pc = 0x19E5F8u;
            goto label_19e5f8;
        }
    }
    ctx->pc = 0x19E430u;
    // 0x19e430: 0xc051a90  jal         func_146A40
    ctx->pc = 0x19E430u;
    SET_GPR_U32(ctx, 31, 0x19E438u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x19E430u, 0x19E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E438u;
label_19e438:
    // 0x19e438: 0xc051a98  jal         func_146A60
    ctx->pc = 0x19E438u;
    SET_GPR_U32(ctx, 31, 0x19E440u);
    ctx->pc = 0x19E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E438u;
    // 0x19e43c: 0xaea201f0  sw          $v0, 0x1F0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 496), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x19E438u, 0x19E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E440u;
label_19e440:
    // 0x19e440: 0xaea201f4  sw          $v0, 0x1F4($s5)
    ctx->pc = 0x19e440u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 500), GPR_U32(ctx, 2));
    // 0x19e444: 0x8ea501f4  lw          $a1, 0x1F4($s5)
    ctx->pc = 0x19e444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 500)));
    // 0x19e448: 0xc067860  jal         func_19E180
    ctx->pc = 0x19E448u;
    SET_GPR_U32(ctx, 31, 0x19E450u);
    ctx->pc = 0x19E44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E448u;
    // 0x19e44c: 0x8ea401f0  lw          $a0, 0x1F0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E180u, 0x19E448u, 0x19E450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E450u;
label_19e450:
    // 0x19e450: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x19e450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e454: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x19E454u;
    SET_GPR_U32(ctx, 31, 0x19E45Cu);
    ctx->pc = 0x19E458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E454u;
    // 0x19e458: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x19E454u, 0x19E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E45Cu;
label_19e45c:
    // 0x19e45c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x19E45Cu;
    SET_GPR_U32(ctx, 31, 0x19E464u);
    ctx->pc = 0x19E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E45Cu;
    // 0x19e460: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x19E45Cu, 0x19E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E464u;
label_19e464:
    // 0x19e464: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x19e464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19e468: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19E468u;
    SET_GPR_U32(ctx, 31, 0x19E470u);
    ctx->pc = 0x19E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E468u;
    // 0x19e46c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19E468u, 0x19E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E470u;
label_19e470:
    // 0x19e470: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19e470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e474: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x19e474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e478: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x19e478u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e47c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19e47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e480: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x19E480u;
    SET_GPR_U32(ctx, 31, 0x19E488u);
    ctx->pc = 0x19E484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E480u;
    // 0x19e484: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x19E480u, 0x19E488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E488u;
label_19e488:
    // 0x19e488: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x19E488u;
    SET_GPR_U32(ctx, 31, 0x19E490u);
    ctx->pc = 0x19E48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E488u;
    // 0x19e48c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x19E488u, 0x19E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E490u;
label_19e490:
    // 0x19e490: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19e490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e494: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19e494u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e498: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19E498u;
    {
        const bool branch_taken_0x19e498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E498u;
        // 0x19e49c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e498) {
            ctx->pc = 0x19E4C4u;
            goto label_19e4c4;
        }
    }
    ctx->pc = 0x19E4A0u;
label_19e4a0:
    // 0x19e4a0: 0x2761021  addu        $v0, $s3, $s6
    ctx->pc = 0x19e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x19e4a4: 0x24640170  addiu       $a0, $v1, 0x170
    ctx->pc = 0x19e4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 368));
    // 0x19e4a8: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x19e4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19e4ac: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x19E4ACu;
    SET_GPR_U32(ctx, 31, 0x19E4B4u);
    ctx->pc = 0x19E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E4ACu;
    // 0x19e4b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x19E4ACu, 0x19E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4B4u;
label_19e4b4:
    // 0x19e4b4: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x19e4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x19e4b8: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x19e4b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x19e4bc: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x19e4bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19e4c0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x19e4c0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_19e4c4:
    // 0x19e4c4: 0x0  nop
    ctx->pc = 0x19e4c4u;
    // NOP
    // 0x19e4c8: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x19e4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19e4cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19e4ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19e4d0: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x19e4d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x19e4d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x19E4D4u;
    {
        const bool branch_taken_0x19e4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4D4u;
        // 0x19e4d8: 0x2b61821  addu        $v1, $s5, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e4d4) {
            ctx->pc = 0x19E4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e4a0;
        }
    }
    ctx->pc = 0x19E4DCu;
    // 0x19e4dc: 0x7a280000  lq          $t0, 0x0($s1)
    ctx->pc = 0x19e4dcu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19e4e0: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x19e4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x19e4e4: 0x7a270010  lq          $a3, 0x10($s1)
    ctx->pc = 0x19e4e4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x19e4e8: 0x26a60100  addiu       $a2, $s5, 0x100
    ctx->pc = 0x19e4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x19e4ec: 0x7a230020  lq          $v1, 0x20($s1)
    ctx->pc = 0x19e4ecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x19e4f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19e4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e4f4: 0x7a220030  lq          $v0, 0x30($s1)
    ctx->pc = 0x19e4f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x19e4f8: 0x7ea80100  sq          $t0, 0x100($s5)
    ctx->pc = 0x19e4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 256), GPR_VEC(ctx, 8));
    // 0x19e4fc: 0x7ea70110  sq          $a3, 0x110($s5)
    ctx->pc = 0x19e4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 272), GPR_VEC(ctx, 7));
    // 0x19e500: 0x7ea30120  sq          $v1, 0x120($s5)
    ctx->pc = 0x19e500u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 288), GPR_VEC(ctx, 3));
    // 0x19e504: 0x7ea20130  sq          $v0, 0x130($s5)
    ctx->pc = 0x19e504u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 304), GPR_VEC(ctx, 2));
    // 0x19e508: 0x7ae20000  lq          $v0, 0x0($s7)
    ctx->pc = 0x19e508u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x19e50c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x19E50Cu;
    SET_GPR_U32(ctx, 31, 0x19E514u);
    ctx->pc = 0x19E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E50Cu;
    // 0x19e510: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x19E50Cu, 0x19E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E514u;
label_19e514:
    // 0x19e514: 0xc6a10130  lwc1        $f1, 0x130($s5)
    ctx->pc = 0x19e514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e518: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19e518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19e51c: 0xc7a000f0  lwc1        $f0, 0xF0($sp)
    ctx->pc = 0x19e51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e520: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x19e520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19e524: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x19e524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x19e528: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19e528u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19e52c: 0xe6a00130  swc1        $f0, 0x130($s5)
    ctx->pc = 0x19e52cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 304), bits); }
    // 0x19e530: 0xc6a10134  lwc1        $f1, 0x134($s5)
    ctx->pc = 0x19e530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e534: 0xc7a000f4  lwc1        $f0, 0xF4($sp)
    ctx->pc = 0x19e534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e538: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19e538u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19e53c: 0xe6a00134  swc1        $f0, 0x134($s5)
    ctx->pc = 0x19e53cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 308), bits); }
    // 0x19e540: 0xc6a10138  lwc1        $f1, 0x138($s5)
    ctx->pc = 0x19e540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e544: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x19e544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e548: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19e548u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19e54c: 0xe6a00138  swc1        $f0, 0x138($s5)
    ctx->pc = 0x19e54cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 312), bits); }
    // 0x19e550: 0xaea2013c  sw          $v0, 0x13C($s5)
    ctx->pc = 0x19e550u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 316), GPR_U32(ctx, 2));
    // 0x19e554: 0x7aa50100  lq          $a1, 0x100($s5)
    ctx->pc = 0x19e554u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 256)));
    // 0x19e558: 0x7aa40110  lq          $a0, 0x110($s5)
    ctx->pc = 0x19e558u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x19e55c: 0x7aa30120  lq          $v1, 0x120($s5)
    ctx->pc = 0x19e55cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 288)));
    // 0x19e560: 0x7aa20130  lq          $v0, 0x130($s5)
    ctx->pc = 0x19e560u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 304)));
    // 0x19e564: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x19e564u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x19e568: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x19e568u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x19e56c: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x19e56cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x19e570: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x19e570u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x19e574: 0xc4ed0008  lwc1        $f13, 0x8($a3)
    ctx->pc = 0x19e574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19e578: 0xc0459d8  jal         func_116760
    ctx->pc = 0x19E578u;
    SET_GPR_U32(ctx, 31, 0x19E580u);
    ctx->pc = 0x19E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E578u;
    // 0x19e57c: 0xc4ec0000  lwc1        $f12, 0x0($a3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x19E578u, 0x19E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E580u;
label_19e580:
    // 0x19e580: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x19e580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x19e584: 0x12443c  dsll32      $t0, $s2, 16
    ctx->pc = 0x19e584u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) << (32 + 16));
    // 0x19e588: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x19e588u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19e58c: 0x27b100e0  addiu       $s1, $sp, 0xE0
    ctx->pc = 0x19e58cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x19e590: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19e590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x19e594: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x19e594u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x19e598: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19e598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19e59c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x19e59cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x19e5a0: 0x26a40100  addiu       $a0, $s5, 0x100
    ctx->pc = 0x19e5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x19e5a4: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x19e5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x19e5a8: 0xc074a10  jal         func_1D2840
    ctx->pc = 0x19E5A8u;
    SET_GPR_U32(ctx, 31, 0x19E5B0u);
    ctx->pc = 0x19E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E5A8u;
    // 0x19e5ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2840u, 0x19E5A8u, 0x19E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5B0u;
label_19e5b0:
    // 0x19e5b0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x19e5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e5b4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19e5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19e5b8: 0xe6a00130  swc1        $f0, 0x130($s5)
    ctx->pc = 0x19e5b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 304), bits); }
    // 0x19e5bc: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x19e5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e5c0: 0xe6a00134  swc1        $f0, 0x134($s5)
    ctx->pc = 0x19e5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 308), bits); }
    // 0x19e5c4: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x19e5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e5c8: 0xe6a00138  swc1        $f0, 0x138($s5)
    ctx->pc = 0x19e5c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 312), bits); }
    // 0x19e5cc: 0xaea2013c  sw          $v0, 0x13C($s5)
    ctx->pc = 0x19e5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 316), GPR_U32(ctx, 2));
    // 0x19e5d0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x19e5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19e5d4: 0xc04ddf4  jal         func_1377D0
    ctx->pc = 0x19E5D4u;
    SET_GPR_U32(ctx, 31, 0x19E5DCu);
    ctx->pc = 0x19E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E5D4u;
    // 0x19e5d8: 0x26a40140  addiu       $a0, $s5, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1377D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1377D0u, 0x19E5D4u, 0x19E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5DCu;
label_19e5dc:
    // 0x19e5dc: 0x26a40140  addiu       $a0, $s5, 0x140
    ctx->pc = 0x19e5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 320));
    // 0x19e5e0: 0xc04de10  jal         func_137840
    ctx->pc = 0x19E5E0u;
    SET_GPR_U32(ctx, 31, 0x19E5E8u);
    ctx->pc = 0x19E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E5E0u;
    // 0x19e5e4: 0x26a50100  addiu       $a1, $s5, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137840u, 0x19E5E0u, 0x19E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5E8u;
label_19e5e8:
    // 0x19e5e8: 0xa6be01fc  sh          $fp, 0x1FC($s5)
    ctx->pc = 0x19e5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 508), (uint16_t)GPR_U32(ctx, 30));
    // 0x19e5ec: 0x97a200ae  lhu         $v0, 0xAE($sp)
    ctx->pc = 0x19e5ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x19e5f0: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x19e5f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5f4: 0xaea201f8  sw          $v0, 0x1F8($s5)
    ctx->pc = 0x19e5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 504), GPR_U32(ctx, 2));
label_19e5f8:
    // 0x19e5f8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x19e5f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5fc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x19e5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19e600: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x19e600u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19e604: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x19e604u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19e608: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x19e608u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19e60c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19e60cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19e610: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19e610u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e614: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19e614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e61c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e624: 0x3e00008  jr          $ra
    ctx->pc = 0x19E624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E624u;
        // 0x19e628: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E62Cu;
    // 0x19e62c: 0x0  nop
    ctx->pc = 0x19e62cu;
    // NOP
    ctx->pc = 0x19e630u;
}
