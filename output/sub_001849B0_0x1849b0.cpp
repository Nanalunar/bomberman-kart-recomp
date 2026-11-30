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

// Function: sub_001849B0
// Address: 0x1849b0 - 0x184c80
void sub_001849B0_0x1849b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001849B0_0x1849b0");
#endif

    switch (ctx->pc) {
        case 0x1849e0u: goto label_1849e0;
        case 0x184a00u: goto label_184a00;
        case 0x184a08u: goto label_184a08;
        case 0x184a10u: goto label_184a10;
        case 0x184a48u: goto label_184a48;
        case 0x184a54u: goto label_184a54;
        case 0x184a78u: goto label_184a78;
        case 0x184a88u: goto label_184a88;
        case 0x184ac8u: goto label_184ac8;
        case 0x184b04u: goto label_184b04;
        case 0x184b64u: goto label_184b64;
        case 0x184b88u: goto label_184b88;
        case 0x184bd4u: goto label_184bd4;
        case 0x184c20u: goto label_184c20;
        case 0x184c54u: goto label_184c54;
        default: break;
    }

    ctx->pc = 0x1849b0u;

    // 0x1849b0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1849b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1849b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1849b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1849b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1849b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1849bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1849bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1849c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1849c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1849c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1849c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1849c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1849c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1849cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1849ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1849d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1849d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1849d4: 0x84a426a2  lh          $a0, 0x26A2($a1)
    ctx->pc = 0x1849d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 9890)));
    // 0x1849d8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1849D8u;
    SET_GPR_U32(ctx, 31, 0x1849E0u);
    ctx->pc = 0x1849DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1849D8u;
    // 0x1849dc: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1849D8u, 0x1849E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1849E0u;
label_1849e0:
    // 0x1849e0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1849E0u;
    {
        const bool branch_taken_0x1849e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1849e0) {
            ctx->pc = 0x1849ECu;
            goto label_1849ec;
        }
    }
    ctx->pc = 0x1849E8u;
    // 0x1849e8: 0xa6a026a4  sh          $zero, 0x26A4($s5)
    ctx->pc = 0x1849e8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 9892), (uint16_t)GPR_U32(ctx, 0));
label_1849ec:
    // 0x1849ec: 0x96a226a4  lhu         $v0, 0x26A4($s5)
    ctx->pc = 0x1849ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x1849f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1849F0u;
    {
        const bool branch_taken_0x1849f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1849f0) {
            ctx->pc = 0x184A08u;
            goto label_184a08;
        }
    }
    ctx->pc = 0x1849F8u;
    // 0x1849f8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1849F8u;
    SET_GPR_U32(ctx, 31, 0x184A00u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1849F8u, 0x184A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184A00u;
label_184a00:
    // 0x184a00: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x184A00u;
    {
        const bool branch_taken_0x184a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A00u;
        // 0x184a04: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a00) {
            ctx->pc = 0x184C58u;
            goto label_184c58;
        }
    }
    ctx->pc = 0x184A08u;
label_184a08:
    // 0x184a08: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x184A08u;
    SET_GPR_U32(ctx, 31, 0x184A10u);
    ctx->pc = 0x184A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184A08u;
    // 0x184a0c: 0x86a426a2  lh          $a0, 0x26A2($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 9890)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x184A08u, 0x184A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184A10u;
label_184a10:
    // 0x184a10: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x184a10u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x184a14: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x184a14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184a18: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x184a18u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x184a1c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x184a1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184a20: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x184a20u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x184a24: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x184a24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x184a28: 0x7ea50080  sq          $a1, 0x80($s5)
    ctx->pc = 0x184a28u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 128), GPR_VEC(ctx, 5));
    // 0x184a2c: 0x7ea40090  sq          $a0, 0x90($s5)
    ctx->pc = 0x184a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 144), GPR_VEC(ctx, 4));
    // 0x184a30: 0x7ea300a0  sq          $v1, 0xA0($s5)
    ctx->pc = 0x184a30u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 160), GPR_VEC(ctx, 3));
    // 0x184a34: 0x7ea200b0  sq          $v0, 0xB0($s5)
    ctx->pc = 0x184a34u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 176), GPR_VEC(ctx, 2));
    // 0x184a38: 0x96a226a4  lhu         $v0, 0x26A4($s5)
    ctx->pc = 0x184a38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x184a3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x184a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x184a40: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x184A40u;
    {
        const bool branch_taken_0x184a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A40u;
        // 0x184a44: 0xa6a226a4  sh          $v0, 0x26A4($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 9892), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a40) {
            ctx->pc = 0x184C30u;
            goto label_184c30;
        }
    }
    ctx->pc = 0x184A48u;
label_184a48:
    // 0x184a48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x184a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184a4c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x184A4Cu;
    {
        const bool branch_taken_0x184a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A4Cu;
        // 0x184a50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a4c) {
            ctx->pc = 0x184BF4u;
            goto label_184bf4;
        }
    }
    ctx->pc = 0x184A54u;
label_184a54:
    // 0x184a54: 0x0  nop
    ctx->pc = 0x184a54u;
    // NOP
    // 0x184a58: 0x96a226a4  lhu         $v0, 0x26A4($s5)
    ctx->pc = 0x184a58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 9892)));
    // 0x184a5c: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x184a5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x184a60: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x184A60u;
    {
        const bool branch_taken_0x184a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184a60) {
            ctx->pc = 0x184BE4u;
            goto label_184be4;
        }
    }
    ctx->pc = 0x184A68u;
    // 0x184a68: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x184A68u;
    {
        const bool branch_taken_0x184a68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x184A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A68u;
        // 0x184a6c: 0x3c024020  lui         $v0, 0x4020 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a68) {
            ctx->pc = 0x184A78u;
            goto label_184a78;
        }
    }
    ctx->pc = 0x184A70u;
    // 0x184a70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x184A70u;
    {
        const bool branch_taken_0x184a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184A70u;
        // 0x184a74: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184a70) {
            ctx->pc = 0x184A80u;
            goto label_184a80;
        }
    }
    ctx->pc = 0x184A78u;
label_184a78:
    // 0x184a78: 0x3c02c020  lui         $v0, 0xC020
    ctx->pc = 0x184a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49184 << 16));
    // 0x184a7c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x184a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_184a80:
    // 0x184a80: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184A80u;
    SET_GPR_U32(ctx, 31, 0x184A88u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184A80u, 0x184A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184A88u;
label_184a88:
    // 0x184a88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184a8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184a90: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184a90u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184a94: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x184a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184a98: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x184a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x184a9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184aa0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184aa4: 0x1010  mfhi        $v0
    ctx->pc = 0x184aa4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184aa8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x184aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x184aac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x184aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184ab0: 0x0  nop
    ctx->pc = 0x184ab0u;
    // NOP
    // 0x184ab4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x184ab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x184ab8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x184ab8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x184abc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x184abcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x184ac0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184AC0u;
    SET_GPR_U32(ctx, 31, 0x184AC8u);
    ctx->pc = 0x184AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184AC0u;
    // 0x184ac4: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184AC0u, 0x184AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184AC8u;
label_184ac8:
    // 0x184ac8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184acc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x184accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x184ad0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184ad0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184ad4: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x184ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x184ad8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184adc: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x184adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x184ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x184ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184ae4: 0x1010  mfhi        $v0
    ctx->pc = 0x184ae4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184ae8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x184ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184aec: 0x0  nop
    ctx->pc = 0x184aecu;
    // NOP
    // 0x184af0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x184af0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x184af4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x184af4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x184af8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x184af8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x184afc: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184AFCu;
    SET_GPR_U32(ctx, 31, 0x184B04u);
    ctx->pc = 0x184B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184AFCu;
    // 0x184b00: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184AFCu, 0x184B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184B04u;
label_184b04:
    // 0x184b04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184b08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x184b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x184b0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x184b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x184b10: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x184b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x184b14: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184b14u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184b18: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x184b18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x184b1c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x184b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x184b20: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x184b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x184b24: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x184b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x184b28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184b28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184b2c: 0x3c02be4c  lui         $v0, 0xBE4C
    ctx->pc = 0x184b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48716 << 16));
    // 0x184b30: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x184b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x184b34: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x184b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x184b38: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x184b38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x184b3c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x184b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x184b40: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x184b40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x184b44: 0x1010  mfhi        $v0
    ctx->pc = 0x184b44u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184b48: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x184b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x184b4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184b50: 0x0  nop
    ctx->pc = 0x184b50u;
    // NOP
    // 0x184b54: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x184b54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184b58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x184b58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x184b5c: 0xc046384  jal         func_118E10
    ctx->pc = 0x184B5Cu;
    SET_GPR_U32(ctx, 31, 0x184B64u);
    ctx->pc = 0x184B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184B5Cu;
    // 0x184b60: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x184B5Cu, 0x184B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184B64u;
label_184b64:
    // 0x184b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184b68: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184B68u;
    {
        const bool branch_taken_0x184b68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x184b68) {
            ctx->pc = 0x184B7Cu;
            goto label_184b7c;
        }
    }
    ctx->pc = 0x184B70u;
    // 0x184b70: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x184b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x184b74: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x184b74u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x184b78: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x184b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_184b7c:
    // 0x184b7c: 0x0  nop
    ctx->pc = 0x184b7cu;
    // NOP
    // 0x184b80: 0xc048068  jal         func_1201A0
    ctx->pc = 0x184B80u;
    SET_GPR_U32(ctx, 31, 0x184B88u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x184B80u, 0x184B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184B88u;
label_184b88:
    // 0x184b88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x184b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184b8c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x184b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x184b90: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x184b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x184b94: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x184b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x184b98: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x184b98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x184b9c: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x184b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x184ba0: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x184ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x184ba4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x184ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x184ba8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x184ba8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x184bac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184bacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184bb0: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x184bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x184bb4: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x184bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x184bb8: 0x1010  mfhi        $v0
    ctx->pc = 0x184bb8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x184bbc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x184bbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x184bc0: 0x0  nop
    ctx->pc = 0x184bc0u;
    // NOP
    // 0x184bc4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x184bc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x184bc8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x184bc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x184bcc: 0xc0632e0  jal         func_18CB80
    ctx->pc = 0x184BCCu;
    SET_GPR_U32(ctx, 31, 0x184BD4u);
    ctx->pc = 0x184BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184BCCu;
    // 0x184bd0: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CB80u, 0x184BCCu, 0x184BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184BD4u;
label_184bd4:
    // 0x184bd4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x184bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x184bd8: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x184bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x184bdc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x184bdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184be0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x184be0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_184be4:
    // 0x184be4: 0x0  nop
    ctx->pc = 0x184be4u;
    // NOP
    // 0x184be8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x184be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x184bec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x184becu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184bf0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x184bf0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_184bf4:
    // 0x184bf4: 0x0  nop
    ctx->pc = 0x184bf4u;
    // NOP
    // 0x184bf8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x184bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x184bfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x184bfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x184c00: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x184c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x184c04: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
    ctx->pc = 0x184C04u;
    {
        const bool branch_taken_0x184c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x184C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C04u;
        // 0x184c08: 0x2b31021  addu        $v0, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c04) {
            ctx->pc = 0x184A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184a54;
        }
    }
    ctx->pc = 0x184C0Cu;
    // 0x184c0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x184c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184c10: 0x244400cc  addiu       $a0, $v0, 0xCC
    ctx->pc = 0x184c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x184c14: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x184c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x184c18: 0xc063318  jal         func_18CC60
    ctx->pc = 0x184C18u;
    SET_GPR_U32(ctx, 31, 0x184C20u);
    ctx->pc = 0x184C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184C18u;
    // 0x184c1c: 0x26a70080  addiu       $a3, $s5, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC60u, 0x184C18u, 0x184C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184C20u;
label_184c20:
    // 0x184c20: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x184c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x184c24: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x184c24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x184c28: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x184c28u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x184c2c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x184c2cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_184c30:
    // 0x184c30: 0x16a43c  dsll32      $s4, $s6, 16
    ctx->pc = 0x184c30u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) << (32 + 16));
    // 0x184c34: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x184c34u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x184c38: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x184c38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x184c3c: 0x1440ff82  bnez        $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x184C3Cu;
    {
        const bool branch_taken_0x184c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x184C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C3Cu;
        // 0x184c40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c3c) {
            ctx->pc = 0x184A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184a48;
        }
    }
    ctx->pc = 0x184C44u;
    // 0x184c44: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x184c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x184c48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x184c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184c4c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x184C4Cu;
    SET_GPR_U32(ctx, 31, 0x184C54u);
    ctx->pc = 0x184C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184C4Cu;
    // 0x184c50: 0x24844970  addiu       $a0, $a0, 0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x184C4Cu, 0x184C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184C54u;
label_184c54:
    // 0x184c54: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x184c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_184c58:
    // 0x184c58: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x184c58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x184c5c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x184c5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x184c60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x184c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x184c64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x184c64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x184c68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x184c68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184c6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x184c6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184c70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184c74: 0x3e00008  jr          $ra
    ctx->pc = 0x184C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C74u;
        // 0x184c78: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184C7Cu;
    // 0x184c7c: 0x0  nop
    ctx->pc = 0x184c7cu;
    // NOP
    ctx->pc = 0x184c80u;
}
