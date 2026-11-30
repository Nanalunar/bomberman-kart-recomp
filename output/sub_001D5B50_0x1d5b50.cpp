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

// Function: sub_001D5B50
// Address: 0x1d5b50 - 0x1d5dc0
void sub_001D5B50_0x1d5b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5B50_0x1d5b50");
#endif

    switch (ctx->pc) {
        case 0x1d5b94u: goto label_1d5b94;
        case 0x1d5ba0u: goto label_1d5ba0;
        case 0x1d5bb4u: goto label_1d5bb4;
        case 0x1d5bc0u: goto label_1d5bc0;
        case 0x1d5bd0u: goto label_1d5bd0;
        case 0x1d5bd8u: goto label_1d5bd8;
        case 0x1d5c00u: goto label_1d5c00;
        case 0x1d5c14u: goto label_1d5c14;
        case 0x1d5c60u: goto label_1d5c60;
        case 0x1d5c6cu: goto label_1d5c6c;
        case 0x1d5c8cu: goto label_1d5c8c;
        case 0x1d5c9cu: goto label_1d5c9c;
        case 0x1d5cc0u: goto label_1d5cc0;
        case 0x1d5cd0u: goto label_1d5cd0;
        case 0x1d5cd8u: goto label_1d5cd8;
        case 0x1d5cecu: goto label_1d5cec;
        case 0x1d5d04u: goto label_1d5d04;
        case 0x1d5d2cu: goto label_1d5d2c;
        case 0x1d5d38u: goto label_1d5d38;
        case 0x1d5d6cu: goto label_1d5d6c;
        default: break;
    }

    ctx->pc = 0x1d5b50u;

    // 0x1d5b50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1d5b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1d5b54: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d5b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d5b58: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d5b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d5b5c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d5b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1d5b60: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d5b60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b64: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d5b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d5b68: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1d5b68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b6c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d5b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d5b70: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d5b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d5b74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d5b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d5b78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5b78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d5b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d5b80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d5b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d5b84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d5b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b88: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d5b88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d5b8c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x1D5B8Cu;
    {
        const bool branch_taken_0x1d5b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B8Cu;
        // 0x1d5b90: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b8c) {
            ctx->pc = 0x1D5D78u;
            goto label_1d5d78;
        }
    }
    ctx->pc = 0x1D5B94u;
label_1d5b94:
    // 0x1d5b94: 0x8ea40040  lw          $a0, 0x40($s5)
    ctx->pc = 0x1d5b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x1d5b98: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D5B98u;
    SET_GPR_U32(ctx, 31, 0x1D5BA0u);
    ctx->pc = 0x1D5B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5B98u;
    // 0x1d5b9c: 0x26b40040  addiu       $s4, $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D5B98u, 0x1D5BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5BA0u;
label_1d5ba0:
    // 0x1d5ba0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d5ba0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5ba4: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1d5ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d5ba8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d5ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d5bac: 0xc075148  jal         func_1D4520
    ctx->pc = 0x1D5BACu;
    SET_GPR_U32(ctx, 31, 0x1D5BB4u);
    ctx->pc = 0x1D5BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5BACu;
    // 0x1d5bb0: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4520u, 0x1D5BACu, 0x1D5BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5BB4u;
label_1d5bb4:
    // 0x1d5bb4: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1d5bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d5bb8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D5BB8u;
    SET_GPR_U32(ctx, 31, 0x1D5BC0u);
    ctx->pc = 0x1D5BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5BB8u;
    // 0x1d5bbc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D5BB8u, 0x1D5BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5BC0u;
label_1d5bc0:
    // 0x1d5bc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d5bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5bc4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d5bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5bc8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D5BC8u;
    SET_GPR_U32(ctx, 31, 0x1D5BD0u);
    ctx->pc = 0x1D5BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5BC8u;
    // 0x1d5bcc: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D5BC8u, 0x1D5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5BD0u;
label_1d5bd0:
    // 0x1d5bd0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D5BD0u;
    SET_GPR_U32(ctx, 31, 0x1D5BD8u);
    ctx->pc = 0x1D5BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5BD0u;
    // 0x1d5bd4: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D5BD0u, 0x1D5BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5BD8u;
label_1d5bd8:
    // 0x1d5bd8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d5bd8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d5bdc: 0x3c0343c8  lui         $v1, 0x43C8
    ctx->pc = 0x1d5bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17352 << 16));
    // 0x1d5be0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5be0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5be4: 0x0  nop
    ctx->pc = 0x1d5be4u;
    // NOP
    // 0x1d5be8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1d5be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5bec: 0x0  nop
    ctx->pc = 0x1d5becu;
    // NOP
    // 0x1d5bf0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5BF0u;
    {
        const bool branch_taken_0x1d5bf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BF0u;
        // 0x1d5bf4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bf0) {
            ctx->pc = 0x1D5C14u;
            goto label_1d5c14;
        }
    }
    ctx->pc = 0x1D5BF8u;
    // 0x1d5bf8: 0xc049248  jal         func_124920
    ctx->pc = 0x1D5BF8u;
    SET_GPR_U32(ctx, 31, 0x1D5C00u);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1D5BF8u, 0x1D5C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C00u;
label_1d5c00:
    // 0x1d5c00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5C00u;
    {
        const bool branch_taken_0x1d5c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c00) {
            ctx->pc = 0x1D5C14u;
            goto label_1d5c14;
        }
    }
    ctx->pc = 0x1D5C08u;
    // 0x1d5c08: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1d5c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d5c0c: 0xc04e154  jal         func_138550
    ctx->pc = 0x1D5C0Cu;
    SET_GPR_U32(ctx, 31, 0x1D5C14u);
    ctx->pc = 0x1D5C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C0Cu;
    // 0x1d5c10: 0x4614a302  mul.s       $f12, $f20, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138550u, 0x1D5C0Cu, 0x1D5C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C14u;
label_1d5c14:
    // 0x1d5c14: 0x0  nop
    ctx->pc = 0x1d5c14u;
    // NOP
    // 0x1d5c18: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1d5c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d5c1c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d5c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5c20: 0x671804  sllv        $v1, $a3, $v1
    ctx->pc = 0x1d5c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x1d5c24: 0x2431824  and         $v1, $s2, $v1
    ctx->pc = 0x1d5c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x1d5c28: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D5C28u;
    {
        const bool branch_taken_0x1d5c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c28) {
            ctx->pc = 0x1D5C9Cu;
            goto label_1d5c9c;
        }
    }
    ctx->pc = 0x1D5C30u;
    // 0x1d5c30: 0x8ea301c4  lw          $v1, 0x1C4($s5)
    ctx->pc = 0x1d5c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 452)));
    // 0x1d5c34: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D5C34u;
    {
        const bool branch_taken_0x1d5c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C34u;
        // 0x1d5c38: 0x26a401c4  addiu       $a0, $s5, 0x1C4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c34) {
            ctx->pc = 0x1D5C9Cu;
            goto label_1d5c9c;
        }
    }
    ctx->pc = 0x1D5C3Cu;
    // 0x1d5c3c: 0x12400017  beqz        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D5C3Cu;
    {
        const bool branch_taken_0x1d5c3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C3Cu;
        // 0x1d5c40: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c3c) {
            ctx->pc = 0x1D5C9Cu;
            goto label_1d5c9c;
        }
    }
    ctx->pc = 0x1D5C44u;
    // 0x1d5c44: 0x12430015  beq         $s2, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D5C44u;
    {
        const bool branch_taken_0x1d5c44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C44u;
        // 0x1d5c48: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c44) {
            ctx->pc = 0x1D5C9Cu;
            goto label_1d5c9c;
        }
    }
    ctx->pc = 0x1D5C4Cu;
    // 0x1d5c4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d5c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d5c50: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5C50u;
    {
        const bool branch_taken_0x1d5c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C50u;
        // 0x1d5c54: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c50) {
            ctx->pc = 0x1D5C74u;
            goto label_1d5c74;
        }
    }
    ctx->pc = 0x1D5C58u;
    // 0x1d5c58: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x1D5C58u;
    SET_GPR_U32(ctx, 31, 0x1D5C60u);
    ctx->pc = 0x1D5C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C58u;
    // 0x1d5c5c: 0x86840000  lh          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x1D5C58u, 0x1D5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C60u;
label_1d5c60:
    // 0x1d5c60: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1d5c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d5c64: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1D5C64u;
    SET_GPR_U32(ctx, 31, 0x1D5C6Cu);
    ctx->pc = 0x1D5C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C64u;
    // 0x1d5c68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1D5C64u, 0x1D5C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C6Cu;
label_1d5c6c:
    // 0x1d5c6c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D5C6Cu;
    {
        const bool branch_taken_0x1d5c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c6c) {
            ctx->pc = 0x1D5C9Cu;
            goto label_1d5c9c;
        }
    }
    ctx->pc = 0x1D5C74u;
label_1d5c74:
    // 0x1d5c74: 0x0  nop
    ctx->pc = 0x1d5c74u;
    // NOP
    // 0x1d5c78: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1d5c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d5c7c: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1d5c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d5c80: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1d5c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d5c84: 0xc04deac  jal         func_137AB0
    ctx->pc = 0x1D5C84u;
    SET_GPR_U32(ctx, 31, 0x1D5C8Cu);
    ctx->pc = 0x1D5C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C84u;
    // 0x1d5c88: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AB0u, 0x1D5C84u, 0x1D5C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C8Cu;
label_1d5c8c:
    // 0x1d5c8c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d5c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d5c90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d5c90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5c94: 0xc063608  jal         func_18D820
    ctx->pc = 0x1D5C94u;
    SET_GPR_U32(ctx, 31, 0x1D5C9Cu);
    ctx->pc = 0x1D5C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C94u;
    // 0x1d5c98: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1D5C94u, 0x1D5C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C9Cu;
label_1d5c9c:
    // 0x1d5c9c: 0x0  nop
    ctx->pc = 0x1d5c9cu;
    // NOP
    // 0x1d5ca0: 0x8ea401c4  lw          $a0, 0x1C4($s5)
    ctx->pc = 0x1d5ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 452)));
    // 0x1d5ca4: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D5CA4u;
    {
        const bool branch_taken_0x1d5ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5CA4u;
        // 0x1d5ca8: 0x26b201c4  addiu       $s2, $s5, 0x1C4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ca4) {
            ctx->pc = 0x1D5D6Cu;
            goto label_1d5d6c;
        }
    }
    ctx->pc = 0x1D5CACu;
    // 0x1d5cac: 0x288100ff  slti        $at, $a0, 0xFF
    ctx->pc = 0x1d5cacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1d5cb0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5CB0u;
    {
        const bool branch_taken_0x1d5cb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5cb0) {
            ctx->pc = 0x1D5CD8u;
            goto label_1d5cd8;
        }
    }
    ctx->pc = 0x1D5CB8u;
    // 0x1d5cb8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D5CB8u;
    SET_GPR_U32(ctx, 31, 0x1D5CC0u);
    ctx->pc = 0x1D5CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CB8u;
    // 0x1d5cbc: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D5CB8u, 0x1D5CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CC0u;
label_1d5cc0:
    // 0x1d5cc0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d5cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d5cc4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1d5cc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5cc8: 0xc063608  jal         func_18D820
    ctx->pc = 0x1D5CC8u;
    SET_GPR_U32(ctx, 31, 0x1D5CD0u);
    ctx->pc = 0x1D5CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CC8u;
    // 0x1d5ccc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1D5CC8u, 0x1D5CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CD0u;
label_1d5cd0:
    // 0x1d5cd0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D5CD0u;
    {
        const bool branch_taken_0x1d5cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5cd0) {
            ctx->pc = 0x1D5D44u;
            goto label_1d5d44;
        }
    }
    ctx->pc = 0x1D5CD8u;
label_1d5cd8:
    // 0x1d5cd8: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1d5cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1d5cdc: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D5CDCu;
    {
        const bool branch_taken_0x1d5cdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d5cdc) {
            ctx->pc = 0x1D5D44u;
            goto label_1d5d44;
        }
    }
    ctx->pc = 0x1D5CE4u;
    // 0x1d5ce4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D5CE4u;
    SET_GPR_U32(ctx, 31, 0x1D5CECu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D5CE4u, 0x1D5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CECu;
label_1d5cec:
    // 0x1d5cec: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1d5cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1d5cf0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1d5cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1d5cf4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d5cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d5cf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5cf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5cfc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D5CFCu;
    SET_GPR_U32(ctx, 31, 0x1D5D04u);
    ctx->pc = 0x1D5D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CFCu;
    // 0x1d5d00: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D5CFCu, 0x1D5D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D04u;
label_1d5d04:
    // 0x1d5d04: 0x304407ff  andi        $a0, $v0, 0x7FF
    ctx->pc = 0x1d5d04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1d5d08: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1d5d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1d5d0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1d5d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d5d10: 0x3c02c3fa  lui         $v0, 0xC3FA
    ctx->pc = 0x1d5d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50170 << 16));
    // 0x1d5d14: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d5d14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5d18: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d5d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5d1c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d5d1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d5d20: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d5d20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d5d24: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D5D24u;
    SET_GPR_U32(ctx, 31, 0x1D5D2Cu);
    ctx->pc = 0x1D5D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D24u;
    // 0x1d5d28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D5D24u, 0x1D5D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D2Cu;
label_1d5d2c:
    // 0x1d5d2c: 0xaea00204  sw          $zero, 0x204($s5)
    ctx->pc = 0x1d5d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 516), GPR_U32(ctx, 0));
    // 0x1d5d30: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D5D30u;
    SET_GPR_U32(ctx, 31, 0x1D5D38u);
    ctx->pc = 0x1D5D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D30u;
    // 0x1d5d34: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D5D30u, 0x1D5D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D38u;
label_1d5d38:
    // 0x1d5d38: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1d5d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5d3c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1d5d3cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d5d40: 0x7c430000  sq          $v1, 0x0($v0)
    ctx->pc = 0x1d5d40u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 3));
label_1d5d44:
    // 0x1d5d44: 0x0  nop
    ctx->pc = 0x1d5d44u;
    // NOP
    // 0x1d5d48: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1d5d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5d4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d5d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d5d50: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1d5d50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1d5d54: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1d5d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5d58: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5D58u;
    {
        const bool branch_taken_0x1d5d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5d58) {
            ctx->pc = 0x1D5D6Cu;
            goto label_1d5d6c;
        }
    }
    ctx->pc = 0x1D5D60u;
    // 0x1d5d60: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1d5d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d5d64: 0xc04df70  jal         func_137DC0
    ctx->pc = 0x1D5D64u;
    SET_GPR_U32(ctx, 31, 0x1D5D6Cu);
    ctx->pc = 0x1D5D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D64u;
    // 0x1d5d68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DC0u, 0x1D5D64u, 0x1D5D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D6Cu;
label_1d5d6c:
    // 0x1d5d6c: 0x0  nop
    ctx->pc = 0x1d5d6cu;
    // NOP
    // 0x1d5d70: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1d5d70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1d5d74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d5d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1d5d78:
    // 0x1d5d78: 0x8ec301c0  lw          $v1, 0x1C0($s6)
    ctx->pc = 0x1d5d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 448)));
    // 0x1d5d7c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1d5d7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d5d80: 0x1460ff84  bnez        $v1, . + 4 + (-0x7C << 2)
    ctx->pc = 0x1D5D80u;
    {
        const bool branch_taken_0x1d5d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D80u;
        // 0x1d5d84: 0x2d3a821  addu        $s5, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d80) {
            ctx->pc = 0x1D5B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5b94;
        }
    }
    ctx->pc = 0x1D5D88u;
    // 0x1d5d88: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d5d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d5d8c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d5d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d5d90: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d5d90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d5d94: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d5d94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d5d98: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d5d98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d5d9c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d5d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d5da0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d5da0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d5da4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d5da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d5da8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d5da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5dac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d5dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5db0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5DB0u;
        // 0x1d5db4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5DB8u;
    // 0x1d5db8: 0x0  nop
    ctx->pc = 0x1d5db8u;
    // NOP
    // 0x1d5dbc: 0x0  nop
    ctx->pc = 0x1d5dbcu;
    // NOP
    ctx->pc = 0x1d5dc0u;
}
