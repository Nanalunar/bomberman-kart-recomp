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

// Function: sub_00136EB0
// Address: 0x136eb0 - 0x137080
void sub_00136EB0_0x136eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136EB0_0x136eb0");
#endif

    switch (ctx->pc) {
        case 0x136f14u: goto label_136f14;
        case 0x136f1cu: goto label_136f1c;
        case 0x136f30u: goto label_136f30;
        case 0x136f3cu: goto label_136f3c;
        case 0x136f50u: goto label_136f50;
        case 0x136f68u: goto label_136f68;
        case 0x136f78u: goto label_136f78;
        case 0x136f84u: goto label_136f84;
        case 0x136f90u: goto label_136f90;
        case 0x136fa8u: goto label_136fa8;
        case 0x136fb8u: goto label_136fb8;
        case 0x136fc4u: goto label_136fc4;
        case 0x136fe0u: goto label_136fe0;
        case 0x136ff8u: goto label_136ff8;
        case 0x137004u: goto label_137004;
        case 0x13700cu: goto label_13700c;
        case 0x137018u: goto label_137018;
        case 0x137030u: goto label_137030;
        default: break;
    }

    ctx->pc = 0x136eb0u;

    // 0x136eb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x136eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x136eb4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x136eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x136eb8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x136eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x136ebc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x136ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x136ec0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x136ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x136ec4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x136ec4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136ec8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x136ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x136ecc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x136eccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136ed0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x136ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x136ed4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x136ed4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136ed8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x136ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x136edc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x136edcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136ee0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x136ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x136ee4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x136ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x136ee8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x136ee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136eec: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x136eecu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x136ef0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x136ef0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x136ef4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x136ef4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x136ef8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x136ef8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x136efc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x136efcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x136f00: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x136f00u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x136f04: 0x3c024cbe  lui         $v0, 0x4CBE
    ctx->pc = 0x136f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19646 << 16));
    // 0x136f08: 0x3442bc20  ori         $v0, $v0, 0xBC20
    ctx->pc = 0x136f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48160);
    // 0x136f0c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x136f0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x136f10: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x136f10u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
label_136f14:
    // 0x136f14: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x136F14u;
    SET_GPR_U32(ctx, 31, 0x136F1Cu);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x136F14u, 0x136F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F1Cu;
label_136f1c:
    // 0x136f1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x136f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136f20: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x136F20u;
    {
        const bool branch_taken_0x136f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136f20) {
            ctx->pc = 0x136F44u;
            goto label_136f44;
        }
    }
    ctx->pc = 0x136F28u;
    // 0x136f28: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x136F28u;
    SET_GPR_U32(ctx, 31, 0x136F30u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x136F28u, 0x136F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F30u;
label_136f30:
    // 0x136f30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f34: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x136F34u;
    SET_GPR_U32(ctx, 31, 0x136F3Cu);
    ctx->pc = 0x136F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F34u;
    // 0x136f38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x136F34u, 0x136F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F3Cu;
label_136f3c:
    // 0x136f3c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x136F3Cu;
    {
        const bool branch_taken_0x136f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136f3c) {
            ctx->pc = 0x137038u;
            goto label_137038;
        }
    }
    ctx->pc = 0x136F44u;
label_136f44:
    // 0x136f44: 0x0  nop
    ctx->pc = 0x136f44u;
    // NOP
    // 0x136f48: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x136F48u;
    SET_GPR_U32(ctx, 31, 0x136F50u);
    ctx->pc = 0x136F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F48u;
    // 0x136f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x136F48u, 0x136F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F50u;
label_136f50:
    // 0x136f50: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x136F50u;
    {
        const bool branch_taken_0x136f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136f50) {
            ctx->pc = 0x137038u;
            goto label_137038;
        }
    }
    ctx->pc = 0x136F58u;
    // 0x136f58: 0x12330037  beq         $s1, $s3, . + 4 + (0x37 << 2)
    ctx->pc = 0x136F58u;
    {
        const bool branch_taken_0x136f58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x136F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F58u;
        // 0x136f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136f58) {
            ctx->pc = 0x137038u;
            goto label_137038;
        }
    }
    ctx->pc = 0x136F60u;
    // 0x136f60: 0xc04df10  jal         func_137C40
    ctx->pc = 0x136F60u;
    SET_GPR_U32(ctx, 31, 0x136F68u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x136F60u, 0x136F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F68u;
label_136f68:
    // 0x136f68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x136f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f6c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x136f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x136f70: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x136F70u;
    SET_GPR_U32(ctx, 31, 0x136F78u);
    ctx->pc = 0x136F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F70u;
    // 0x136f74: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x136F70u, 0x136F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F78u;
label_136f78:
    // 0x136f78: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x136f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x136f7c: 0xc046102  jal         func_118408
    ctx->pc = 0x136F7Cu;
    SET_GPR_U32(ctx, 31, 0x136F84u);
    ctx->pc = 0x136F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F7Cu;
    // 0x136f80: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x136F7Cu, 0x136F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F84u;
label_136f84:
    // 0x136f84: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x136f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f88: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x136F88u;
    SET_GPR_U32(ctx, 31, 0x136F90u);
    ctx->pc = 0x136F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F88u;
    // 0x136f8c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x136F88u, 0x136F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F90u;
label_136f90:
    // 0x136f90: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x136f90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136f94: 0x0  nop
    ctx->pc = 0x136f94u;
    // NOP
    // 0x136f98: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x136F98u;
    {
        const bool branch_taken_0x136f98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x136F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F98u;
        // 0x136f9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136f98) {
            ctx->pc = 0x137038u;
            goto label_137038;
        }
    }
    ctx->pc = 0x136FA0u;
    // 0x136fa0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x136FA0u;
    SET_GPR_U32(ctx, 31, 0x136FA8u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x136FA0u, 0x136FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FA8u;
label_136fa8:
    // 0x136fa8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x136fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136fac: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x136facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x136fb0: 0xc046044  jal         func_118110
    ctx->pc = 0x136FB0u;
    SET_GPR_U32(ctx, 31, 0x136FB8u);
    ctx->pc = 0x136FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136FB0u;
    // 0x136fb4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x136FB0u, 0x136FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FB8u;
label_136fb8:
    // 0x136fb8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x136fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x136fbc: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x136FBCu;
    SET_GPR_U32(ctx, 31, 0x136FC4u);
    ctx->pc = 0x136FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136FBCu;
    // 0x136fc0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x136FBCu, 0x136FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FC4u;
label_136fc4:
    // 0x136fc4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x136fc4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x136fc8: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x136fc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136fcc: 0x0  nop
    ctx->pc = 0x136fccu;
    // NOP
    // 0x136fd0: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x136FD0u;
    {
        const bool branch_taken_0x136fd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FD0u;
        // 0x136fd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136fd0) {
            ctx->pc = 0x137038u;
            goto label_137038;
        }
    }
    ctx->pc = 0x136FD8u;
    // 0x136fd8: 0xc04e154  jal         func_138550
    ctx->pc = 0x136FD8u;
    SET_GPR_U32(ctx, 31, 0x136FE0u);
    ctx->pc = 0x136FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136FD8u;
    // 0x136fdc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138550u, 0x136FD8u, 0x136FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FE0u;
label_136fe0:
    // 0x136fe0: 0x8eb20000  lw          $s2, 0x0($s5)
    ctx->pc = 0x136fe0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x136fe4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x136fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x136fe8: 0x12420011  beq         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x136FE8u;
    {
        const bool branch_taken_0x136fe8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x136fe8) {
            ctx->pc = 0x137030u;
            goto label_137030;
        }
    }
    ctx->pc = 0x136FF0u;
    // 0x136ff0: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x136FF0u;
    SET_GPR_U32(ctx, 31, 0x136FF8u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x136FF0u, 0x136FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FF8u;
label_136ff8:
    // 0x136ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136ffc: 0xc049200  jal         func_124800
    ctx->pc = 0x136FFCu;
    SET_GPR_U32(ctx, 31, 0x137004u);
    ctx->pc = 0x137000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136FFCu;
    // 0x137000: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x136FFCu, 0x137004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137004u;
label_137004:
    // 0x137004: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x137004u;
    SET_GPR_U32(ctx, 31, 0x13700Cu);
    ctx->pc = 0x137008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137004u;
    // 0x137008: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x137004u, 0x13700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13700Cu;
label_13700c:
    // 0x13700c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13700cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137010: 0xc049200  jal         func_124800
    ctx->pc = 0x137010u;
    SET_GPR_U32(ctx, 31, 0x137018u);
    ctx->pc = 0x137014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137010u;
    // 0x137014: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x137010u, 0x137018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137018u;
label_137018:
    // 0x137018: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x137018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13701c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x13701Cu;
    {
        const bool branch_taken_0x13701c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13701c) {
            ctx->pc = 0x137038u;
            goto label_137038;
        }
    }
    ctx->pc = 0x137024u;
    // 0x137024: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x137024u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x137028: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x137028u;
    {
        const bool branch_taken_0x137028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137028u;
        // 0x13702c: 0xaeb10000  sw          $s1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137028) {
            ctx->pc = 0x137038u;
            goto label_137038;
        }
    }
    ctx->pc = 0x137030u;
label_137030:
    // 0x137030: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x137030u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x137034: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x137034u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_137038:
    // 0x137038: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x137038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13703c: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x13703cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x137040: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x137040u;
    {
        const bool branch_taken_0x137040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x137044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137040u;
        // 0x137044: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x137040) {
            ctx->pc = 0x136F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136f14;
        }
    }
    ctx->pc = 0x137048u;
    // 0x137048: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x137048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13704c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x13704cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x137050: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x137050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x137054: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x137054u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x137058: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x137058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x13705c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x13705cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137060: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x137060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x137064: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x137064u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137068: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x137068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13706c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x13706cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137070: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x137070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137074: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x137074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137078: 0x3e00008  jr          $ra
    ctx->pc = 0x137078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137078u;
        // 0x13707c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137080u;
}
