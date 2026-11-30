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

// Function: sub_001897E0
// Address: 0x1897e0 - 0x189b50
void sub_001897E0_0x1897e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001897E0_0x1897e0");
#endif

    switch (ctx->pc) {
        case 0x189810u: goto label_189810;
        case 0x189818u: goto label_189818;
        case 0x189828u: goto label_189828;
        case 0x189830u: goto label_189830;
        case 0x18986cu: goto label_18986c;
        case 0x1898a8u: goto label_1898a8;
        case 0x1898d8u: goto label_1898d8;
        case 0x189914u: goto label_189914;
        case 0x189948u: goto label_189948;
        case 0x18997cu: goto label_18997c;
        case 0x1899b8u: goto label_1899b8;
        case 0x1899f4u: goto label_1899f4;
        case 0x189a38u: goto label_189a38;
        case 0x189a40u: goto label_189a40;
        case 0x189a74u: goto label_189a74;
        case 0x189aacu: goto label_189aac;
        case 0x189ae4u: goto label_189ae4;
        case 0x189b28u: goto label_189b28;
        default: break;
    }

    ctx->pc = 0x1897e0u;

    // 0x1897e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1897e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1897e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1897e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1897e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1897e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1897ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1897ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1897f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1897f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1897f4: 0x94a30010  lhu         $v1, 0x10($a1)
    ctx->pc = 0x1897f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1897f8: 0x2862000c  slti        $v0, $v1, 0xC
    ctx->pc = 0x1897f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1897fc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1897FCu;
    {
        const bool branch_taken_0x1897fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1897FCu;
        // 0x189800: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1897fc) {
            ctx->pc = 0x189818u;
            goto label_189818;
        }
    }
    ctx->pc = 0x189804u;
    // 0x189804: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x189804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x189808: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x189808u;
    SET_GPR_U32(ctx, 31, 0x189810u);
    ctx->pc = 0x18980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189808u;
    // 0x18980c: 0x248497c0  addiu       $a0, $a0, -0x6840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x189808u, 0x189810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189810u;
label_189810:
    // 0x189810: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x189810u;
    {
        const bool branch_taken_0x189810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189810u;
        // 0x189814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189810) {
            ctx->pc = 0x189B2Cu;
            goto label_189b2c;
        }
    }
    ctx->pc = 0x189818u;
label_189818:
    // 0x189818: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x189818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18981c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18981cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189820: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x189820u;
    {
        const bool branch_taken_0x189820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189820u;
        // 0x189824: 0xa6420010  sh          $v0, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189820) {
            ctx->pc = 0x189920u;
            goto label_189920;
        }
    }
    ctx->pc = 0x189828u;
label_189828:
    // 0x189828: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189828u;
    SET_GPR_U32(ctx, 31, 0x189830u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189828u, 0x189830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189830u;
label_189830:
    // 0x189830: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189834: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x189834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x189838: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x189838u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18983c: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x18983cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x189840: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x189840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189844: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x189844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x189848: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18984c: 0x1010  mfhi        $v0
    ctx->pc = 0x18984cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x189850: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x189850u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x189854: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189858: 0x0  nop
    ctx->pc = 0x189858u;
    // NOP
    // 0x18985c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18985cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x189860: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x189860u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x189864: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189864u;
    SET_GPR_U32(ctx, 31, 0x18986Cu);
    ctx->pc = 0x189868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189864u;
    // 0x189868: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189864u, 0x18986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18986Cu;
label_18986c:
    // 0x18986c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18986cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189870: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x189870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x189874: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x189874u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x189878: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x189878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x18987c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18987cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189880: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x189880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x189884: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189884u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189888: 0x1010  mfhi        $v0
    ctx->pc = 0x189888u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18988c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x18988cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x189890: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189894: 0x0  nop
    ctx->pc = 0x189894u;
    // NOP
    // 0x189898: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189898u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18989c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18989cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1898a0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1898A0u;
    SET_GPR_U32(ctx, 31, 0x1898A8u);
    ctx->pc = 0x1898A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1898A0u;
    // 0x1898a4: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1898A0u, 0x1898A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898A8u;
label_1898a8:
    // 0x1898a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1898a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1898ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1898acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1898b0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1898b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1898b4: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x1898b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x1898b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1898b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1898bc: 0x1010  mfhi        $v0
    ctx->pc = 0x1898bcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1898c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1898c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1898c4: 0x0  nop
    ctx->pc = 0x1898c4u;
    // NOP
    // 0x1898c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1898c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1898cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1898ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1898d0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1898D0u;
    SET_GPR_U32(ctx, 31, 0x1898D8u);
    ctx->pc = 0x1898D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1898D0u;
    // 0x1898d4: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1898D0u, 0x1898D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898D8u;
label_1898d8:
    // 0x1898d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1898d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1898dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1898dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1898e0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1898e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1898e4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1898e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1898e8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1898e8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1898ec: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1898ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1898f0: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1898f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1898f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1898f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1898f8: 0x1010  mfhi        $v0
    ctx->pc = 0x1898f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1898fc: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1898fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x189900: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189904: 0x0  nop
    ctx->pc = 0x189904u;
    // NOP
    // 0x189908: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189908u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18990c: 0xc062508  jal         func_189420
    ctx->pc = 0x18990Cu;
    SET_GPR_U32(ctx, 31, 0x189914u);
    ctx->pc = 0x189910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18990Cu;
    // 0x189910: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x189420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189420u, 0x18990Cu, 0x189914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189914u;
label_189914:
    // 0x189914: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x189914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x189918: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x189918u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18991c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18991cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_189920:
    // 0x189920: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x189920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x189924: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x189924u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x189928: 0x1840ffbf  blez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x189928u;
    {
        const bool branch_taken_0x189928 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x189928) {
            ctx->pc = 0x189828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189828;
        }
    }
    ctx->pc = 0x189930u;
    // 0x189930: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x189930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x189934: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x189934u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x189938: 0x1020007c  beqz        $at, . + 4 + (0x7C << 2)
    ctx->pc = 0x189938u;
    {
        const bool branch_taken_0x189938 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189938u;
        // 0x18993c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189938) {
            ctx->pc = 0x189B2Cu;
            goto label_189b2c;
        }
    }
    ctx->pc = 0x189940u;
    // 0x189940: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189940u;
    SET_GPR_U32(ctx, 31, 0x189948u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189940u, 0x189948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189948u;
label_189948:
    // 0x189948: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18994c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x189950: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x189950u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x189954: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x189954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x189958: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189958u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18995c: 0x1010  mfhi        $v0
    ctx->pc = 0x18995cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x189960: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x189960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x189964: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189964u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189968: 0x0  nop
    ctx->pc = 0x189968u;
    // NOP
    // 0x18996c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18996cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x189970: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x189970u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x189974: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189974u;
    SET_GPR_U32(ctx, 31, 0x18997Cu);
    ctx->pc = 0x189978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189974u;
    // 0x189978: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189974u, 0x18997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18997Cu;
label_18997c:
    // 0x18997c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18997cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189980: 0x27b00044  addiu       $s0, $sp, 0x44
    ctx->pc = 0x189980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x189984: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x189984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x189988: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x189988u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18998c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x18998cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x189990: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x189990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189994: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189998: 0x1010  mfhi        $v0
    ctx->pc = 0x189998u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18999c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x18999cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1899a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1899a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1899a4: 0x0  nop
    ctx->pc = 0x1899a4u;
    // NOP
    // 0x1899a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1899a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1899ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1899acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1899b0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1899B0u;
    SET_GPR_U32(ctx, 31, 0x1899B8u);
    ctx->pc = 0x1899B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1899B0u;
    // 0x1899b4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1899B0u, 0x1899B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1899B8u;
label_1899b8:
    // 0x1899b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1899b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1899bc: 0x27b10048  addiu       $s1, $sp, 0x48
    ctx->pc = 0x1899bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1899c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1899c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1899c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1899c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1899c8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1899c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1899cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1899ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1899d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1899d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1899d4: 0x1010  mfhi        $v0
    ctx->pc = 0x1899d4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1899d8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1899d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1899dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1899dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1899e0: 0x0  nop
    ctx->pc = 0x1899e0u;
    // NOP
    // 0x1899e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1899e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1899e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1899e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1899ec: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1899ECu;
    SET_GPR_U32(ctx, 31, 0x1899F4u);
    ctx->pc = 0x1899F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1899ECu;
    // 0x1899f0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1899ECu, 0x1899F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1899F4u;
label_1899f4:
    // 0x1899f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1899f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1899f8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1899F8u;
    {
        const bool branch_taken_0x1899f8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1899FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1899F8u;
        // 0x1899fc: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1899f8) {
            ctx->pc = 0x189A0Cu;
            goto label_189a0c;
        }
    }
    ctx->pc = 0x189A00u;
    // 0x189a00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x189A00u;
    {
        const bool branch_taken_0x189a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189A00u;
        // 0x189a04: 0x24430001  addiu       $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189a00) {
            ctx->pc = 0x189A10u;
            goto label_189a10;
        }
    }
    ctx->pc = 0x189A08u;
    // 0x189a08: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x189a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_189a0c:
    // 0x189a0c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x189a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_189a10:
    // 0x189a10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x189a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189a14: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x189a14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189a18: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x189a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x189a1c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x189a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x189a20: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x189a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x189a24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x189a24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x189a28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x189a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189a2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189a2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189a30: 0xc06257c  jal         func_1895F0
    ctx->pc = 0x189A30u;
    SET_GPR_U32(ctx, 31, 0x189A38u);
    ctx->pc = 0x189A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189A30u;
    // 0x189a34: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1895F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1895F0u, 0x189A30u, 0x189A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189A38u;
label_189a38:
    // 0x189a38: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189A38u;
    SET_GPR_U32(ctx, 31, 0x189A40u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189A38u, 0x189A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189A40u;
label_189a40:
    // 0x189a40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189a44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x189a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x189a48: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x189a48u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x189a4c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x189a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x189a50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189a50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189a54: 0x1010  mfhi        $v0
    ctx->pc = 0x189a54u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x189a58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x189a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x189a5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189a5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189a60: 0x0  nop
    ctx->pc = 0x189a60u;
    // NOP
    // 0x189a64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189a64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189a68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x189a68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x189a6c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189A6Cu;
    SET_GPR_U32(ctx, 31, 0x189A74u);
    ctx->pc = 0x189A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189A6Cu;
    // 0x189a70: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189A6Cu, 0x189A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189A74u;
label_189a74:
    // 0x189a74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189a78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x189a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x189a7c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x189a7cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x189a80: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x189a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x189a84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x189a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189a88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189a88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189a8c: 0x1010  mfhi        $v0
    ctx->pc = 0x189a8cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x189a90: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x189a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x189a94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189a98: 0x0  nop
    ctx->pc = 0x189a98u;
    // NOP
    // 0x189a9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189a9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189aa0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x189aa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x189aa4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189AA4u;
    SET_GPR_U32(ctx, 31, 0x189AACu);
    ctx->pc = 0x189AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189AA4u;
    // 0x189aa8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189AA4u, 0x189AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189AACu;
label_189aac:
    // 0x189aac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189ab0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x189ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x189ab4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x189ab4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x189ab8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x189ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x189abc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x189abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189ac0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189ac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189ac4: 0x1010  mfhi        $v0
    ctx->pc = 0x189ac4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x189ac8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x189ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x189acc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189accu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189ad0: 0x0  nop
    ctx->pc = 0x189ad0u;
    // NOP
    // 0x189ad4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189ad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189ad8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x189ad8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x189adc: 0xc048068  jal         func_1201A0
    ctx->pc = 0x189ADCu;
    SET_GPR_U32(ctx, 31, 0x189AE4u);
    ctx->pc = 0x189AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189ADCu;
    // 0x189ae0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x189ADCu, 0x189AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189AE4u;
label_189ae4:
    // 0x189ae4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x189ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189ae8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x189AE8u;
    {
        const bool branch_taken_0x189ae8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x189AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189AE8u;
        // 0x189aec: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189ae8) {
            ctx->pc = 0x189AFCu;
            goto label_189afc;
        }
    }
    ctx->pc = 0x189AF0u;
    // 0x189af0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x189AF0u;
    {
        const bool branch_taken_0x189af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x189af0) {
            ctx->pc = 0x189AFCu;
            goto label_189afc;
        }
    }
    ctx->pc = 0x189AF8u;
    // 0x189af8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x189af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_189afc:
    // 0x189afc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x189afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x189b00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x189b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189b04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189b08: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x189b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x189b0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x189b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189b10: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x189b10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189b14: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x189b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x189b18: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x189b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x189b1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189b20: 0xc06257c  jal         func_1895F0
    ctx->pc = 0x189B20u;
    SET_GPR_U32(ctx, 31, 0x189B28u);
    ctx->pc = 0x189B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B20u;
    // 0x189b24: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1895F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1895F0u, 0x189B20u, 0x189B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B28u;
label_189b28:
    // 0x189b28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189b2c:
    // 0x189b2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x189b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189b30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x189b30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189b34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x189b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189b38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x189B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B3Cu;
        // 0x189b40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189B44u;
    // 0x189b44: 0x0  nop
    ctx->pc = 0x189b44u;
    // NOP
    // 0x189b48: 0x0  nop
    ctx->pc = 0x189b48u;
    // NOP
    // 0x189b4c: 0x0  nop
    ctx->pc = 0x189b4cu;
    // NOP
    ctx->pc = 0x189b50u;
}
