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

// Function: sub_001446F0
// Address: 0x1446f0 - 0x144940
void sub_001446F0_0x1446f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001446F0_0x1446f0");
#endif

    switch (ctx->pc) {
        case 0x144730u: goto label_144730;
        case 0x144740u: goto label_144740;
        case 0x144750u: goto label_144750;
        case 0x14475cu: goto label_14475c;
        case 0x144770u: goto label_144770;
        case 0x144780u: goto label_144780;
        case 0x144790u: goto label_144790;
        case 0x14479cu: goto label_14479c;
        case 0x1447b0u: goto label_1447b0;
        case 0x1447c0u: goto label_1447c0;
        case 0x1447d0u: goto label_1447d0;
        case 0x1447dcu: goto label_1447dc;
        case 0x144820u: goto label_144820;
        default: break;
    }

    ctx->pc = 0x1446f0u;

    // 0x1446f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1446f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1446f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1446f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1446f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1446f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1446fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1446fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x144700: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x144700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144704: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x144704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x144708: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x144708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14470c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14470cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x144710: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x144710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144714: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x144714u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x144718: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x144718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x14471c: 0x26650010  addiu       $a1, $s3, 0x10
    ctx->pc = 0x14471cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x144720: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x144720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144724: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x144724u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x144728: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144728u;
    SET_GPR_U32(ctx, 31, 0x144730u);
    ctx->pc = 0x14472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144728u;
    // 0x14472c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144728u, 0x144730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144730u;
label_144730:
    // 0x144730: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x144730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144734: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x144734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144738: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144738u;
    SET_GPR_U32(ctx, 31, 0x144740u);
    ctx->pc = 0x14473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144738u;
    // 0x14473c: 0x26660010  addiu       $a2, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144738u, 0x144740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144740u;
label_144740:
    // 0x144740: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x144740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x144744: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x144744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144748: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x144748u;
    SET_GPR_U32(ctx, 31, 0x144750u);
    ctx->pc = 0x14474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144748u;
    // 0x14474c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x144748u, 0x144750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144750u;
label_144750:
    // 0x144750: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x144750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x144754: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144754u;
    SET_GPR_U32(ctx, 31, 0x14475Cu);
    ctx->pc = 0x144758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144754u;
    // 0x144758: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144754u, 0x14475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14475Cu;
label_14475c:
    // 0x14475c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x14475cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x144760: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x144760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x144764: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x144764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x144768: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144768u;
    SET_GPR_U32(ctx, 31, 0x144770u);
    ctx->pc = 0x14476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144768u;
    // 0x14476c: 0x26660010  addiu       $a2, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144768u, 0x144770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144770u;
label_144770:
    // 0x144770: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x144770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144774: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x144774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144778: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144778u;
    SET_GPR_U32(ctx, 31, 0x144780u);
    ctx->pc = 0x14477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144778u;
    // 0x14477c: 0x26660020  addiu       $a2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144778u, 0x144780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144780u;
label_144780:
    // 0x144780: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x144780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x144784: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x144784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144788: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x144788u;
    SET_GPR_U32(ctx, 31, 0x144790u);
    ctx->pc = 0x14478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144788u;
    // 0x14478c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x144788u, 0x144790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144790u;
label_144790:
    // 0x144790: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x144790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x144794: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144794u;
    SET_GPR_U32(ctx, 31, 0x14479Cu);
    ctx->pc = 0x144798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144794u;
    // 0x144798: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144794u, 0x14479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14479Cu;
label_14479c:
    // 0x14479c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x14479cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1447a0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1447a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1447a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1447a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1447a8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1447A8u;
    SET_GPR_U32(ctx, 31, 0x1447B0u);
    ctx->pc = 0x1447ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1447A8u;
    // 0x1447ac: 0x26660020  addiu       $a2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1447A8u, 0x1447B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1447B0u;
label_1447b0:
    // 0x1447b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1447b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1447b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1447b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1447b8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1447B8u;
    SET_GPR_U32(ctx, 31, 0x1447C0u);
    ctx->pc = 0x1447BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1447B8u;
    // 0x1447bc: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1447B8u, 0x1447C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1447C0u;
label_1447c0:
    // 0x1447c0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1447c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1447c4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1447c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1447c8: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1447C8u;
    SET_GPR_U32(ctx, 31, 0x1447D0u);
    ctx->pc = 0x1447CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1447C8u;
    // 0x1447cc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1447C8u, 0x1447D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1447D0u;
label_1447d0:
    // 0x1447d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1447d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1447d4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1447D4u;
    SET_GPR_U32(ctx, 31, 0x1447DCu);
    ctx->pc = 0x1447D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1447D4u;
    // 0x1447d8: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1447D4u, 0x1447DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1447DCu;
label_1447dc:
    // 0x1447dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1447dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1447e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1447e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1447e4: 0x0  nop
    ctx->pc = 0x1447e4u;
    // NOP
    // 0x1447e8: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x1447e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1447ec: 0x0  nop
    ctx->pc = 0x1447ecu;
    // NOP
    // 0x1447f0: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x1447F0u;
    {
        const bool branch_taken_0x1447f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1447F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1447F0u;
        // 0x1447f4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1447f0) {
            ctx->pc = 0x144824u;
            goto label_144824;
        }
    }
    ctx->pc = 0x1447F8u;
    // 0x1447f8: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x1447f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1447fc: 0x0  nop
    ctx->pc = 0x1447fcu;
    // NOP
    // 0x144800: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x144800u;
    {
        const bool branch_taken_0x144800 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x144800) {
            ctx->pc = 0x144820u;
            goto label_144820;
        }
    }
    ctx->pc = 0x144808u;
    // 0x144808: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x144808u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14480c: 0x0  nop
    ctx->pc = 0x14480cu;
    // NOP
    // 0x144810: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x144810u;
    {
        const bool branch_taken_0x144810 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x144814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144810u;
        // 0x144814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144810) {
            ctx->pc = 0x144820u;
            goto label_144820;
        }
    }
    ctx->pc = 0x144818u;
    // 0x144818: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x144818u;
    {
        const bool branch_taken_0x144818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144818u;
        // 0x14481c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144818) {
            ctx->pc = 0x144914u;
            goto label_144914;
        }
    }
    ctx->pc = 0x144820u;
label_144820:
    // 0x144820: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x144820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_144824:
    // 0x144824: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x144824u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144828: 0x0  nop
    ctx->pc = 0x144828u;
    // NOP
    // 0x14482c: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x14482cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144830: 0x0  nop
    ctx->pc = 0x144830u;
    // NOP
    // 0x144834: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x144834u;
    {
        const bool branch_taken_0x144834 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x144834) {
            ctx->pc = 0x14484Cu;
            goto label_14484c;
        }
    }
    ctx->pc = 0x14483Cu;
    // 0x14483c: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x14483cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144840: 0x0  nop
    ctx->pc = 0x144840u;
    // NOP
    // 0x144844: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x144844u;
    {
        const bool branch_taken_0x144844 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144844u;
        // 0x144848: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144844) {
            ctx->pc = 0x144854u;
            goto label_144854;
        }
    }
    ctx->pc = 0x14484Cu;
label_14484c:
    // 0x14484c: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x14484cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x144850: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x144850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_144854:
    // 0x144854: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x144854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144858: 0x0  nop
    ctx->pc = 0x144858u;
    // NOP
    // 0x14485c: 0x46150832  c.eq.s      $f1, $f21
    ctx->pc = 0x14485cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144860: 0x0  nop
    ctx->pc = 0x144860u;
    // NOP
    // 0x144864: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x144864u;
    {
        const bool branch_taken_0x144864 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x144864) {
            ctx->pc = 0x14487Cu;
            goto label_14487c;
        }
    }
    ctx->pc = 0x14486Cu;
    // 0x14486c: 0x46150832  c.eq.s      $f1, $f21
    ctx->pc = 0x14486cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144870: 0x0  nop
    ctx->pc = 0x144870u;
    // NOP
    // 0x144874: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x144874u;
    {
        const bool branch_taken_0x144874 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144874u;
        // 0x144878: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144874) {
            ctx->pc = 0x144884u;
            goto label_144884;
        }
    }
    ctx->pc = 0x14487Cu;
label_14487c:
    // 0x14487c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x14487cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x144880: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x144880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_144884:
    // 0x144884: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x144884u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144888: 0x0  nop
    ctx->pc = 0x144888u;
    // NOP
    // 0x14488c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x14488cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144890: 0x0  nop
    ctx->pc = 0x144890u;
    // NOP
    // 0x144894: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x144894u;
    {
        const bool branch_taken_0x144894 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x144894) {
            ctx->pc = 0x1448ACu;
            goto label_1448ac;
        }
    }
    ctx->pc = 0x14489Cu;
    // 0x14489c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x14489cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1448a0: 0x0  nop
    ctx->pc = 0x1448a0u;
    // NOP
    // 0x1448a4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1448A4u;
    {
        const bool branch_taken_0x1448a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1448A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1448A4u;
        // 0x1448a8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1448a4) {
            ctx->pc = 0x1448B4u;
            goto label_1448b4;
        }
    }
    ctx->pc = 0x1448ACu;
label_1448ac:
    // 0x1448ac: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x1448acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x1448b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1448b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_1448b4:
    // 0x1448b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1448b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1448b8: 0x0  nop
    ctx->pc = 0x1448b8u;
    // NOP
    // 0x1448bc: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x1448bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1448c0: 0x0  nop
    ctx->pc = 0x1448c0u;
    // NOP
    // 0x1448c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1448C4u;
    {
        const bool branch_taken_0x1448c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1448C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1448C4u;
        // 0x1448c8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1448c4) {
            ctx->pc = 0x1448D0u;
            goto label_1448d0;
        }
    }
    ctx->pc = 0x1448CCu;
    // 0x1448cc: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x1448ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_1448d0:
    // 0x1448d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1448d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1448d4: 0x0  nop
    ctx->pc = 0x1448d4u;
    // NOP
    // 0x1448d8: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x1448d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1448dc: 0x0  nop
    ctx->pc = 0x1448dcu;
    // NOP
    // 0x1448e0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1448E0u;
    {
        const bool branch_taken_0x1448e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1448e0) {
            ctx->pc = 0x1448ECu;
            goto label_1448ec;
        }
    }
    ctx->pc = 0x1448E8u;
    // 0x1448e8: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x1448e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_1448ec:
    // 0x1448ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1448ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1448f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1448f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1448f4: 0x0  nop
    ctx->pc = 0x1448f4u;
    // NOP
    // 0x1448f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1448f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1448fc: 0x0  nop
    ctx->pc = 0x1448fcu;
    // NOP
    // 0x144900: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x144900u;
    {
        const bool branch_taken_0x144900 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144900u;
        // 0x144904: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144900) {
            ctx->pc = 0x144910u;
            goto label_144910;
        }
    }
    ctx->pc = 0x144908u;
    // 0x144908: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x144908u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x14490c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x14490cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_144910:
    // 0x144910: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x144910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_144914:
    // 0x144914: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x144914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x144918: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x144918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14491c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x14491cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x144920: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x144920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x144924: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x144924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x144928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x144928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14492c: 0x3e00008  jr          $ra
    ctx->pc = 0x14492Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14492Cu;
        // 0x144930: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14492Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144934u;
    // 0x144934: 0x0  nop
    ctx->pc = 0x144934u;
    // NOP
    // 0x144938: 0x0  nop
    ctx->pc = 0x144938u;
    // NOP
    // 0x14493c: 0x0  nop
    ctx->pc = 0x14493cu;
    // NOP
    ctx->pc = 0x144940u;
}
