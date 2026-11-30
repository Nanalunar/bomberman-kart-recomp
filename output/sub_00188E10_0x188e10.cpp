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

// Function: sub_00188E10
// Address: 0x188e10 - 0x189070
void sub_00188E10_0x188e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188E10_0x188e10");
#endif

    switch (ctx->pc) {
        case 0x188e68u: goto label_188e68;
        case 0x188e70u: goto label_188e70;
        case 0x188e78u: goto label_188e78;
        case 0x188ebcu: goto label_188ebc;
        case 0x188f14u: goto label_188f14;
        case 0x188f84u: goto label_188f84;
        case 0x188fecu: goto label_188fec;
        case 0x189010u: goto label_189010;
        case 0x189040u: goto label_189040;
        case 0x189048u: goto label_189048;
        default: break;
    }

    ctx->pc = 0x188e10u;

    // 0x188e10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x188e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x188e14: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x188e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x188e18: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x188e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x188e1c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x188e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x188e20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x188e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x188e24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x188e24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188e28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x188e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x188e2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x188e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188e30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x188e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x188e34: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x188e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188e38: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x188e38u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x188e3c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x188e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188e40: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x188e40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x188e44: 0x12420080  beq         $s2, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x188E44u;
    {
        const bool branch_taken_0x188e44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x188E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E44u;
        // 0x188e48: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e44) {
            ctx->pc = 0x189048u;
            goto label_189048;
        }
    }
    ctx->pc = 0x188E4Cu;
    // 0x188e4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x188e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x188e50: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x188E50u;
    {
        const bool branch_taken_0x188e50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x188E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E50u;
        // 0x188e54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e50) {
            ctx->pc = 0x188E70u;
            goto label_188e70;
        }
    }
    ctx->pc = 0x188E58u;
    // 0x188e58: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x188E58u;
    {
        const bool branch_taken_0x188e58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x188e58) {
            ctx->pc = 0x188E68u;
            goto label_188e68;
        }
    }
    ctx->pc = 0x188E60u;
    // 0x188e60: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x188E60u;
    {
        const bool branch_taken_0x188e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E60u;
        // 0x188e64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e60) {
            ctx->pc = 0x18904Cu;
            goto label_18904c;
        }
    }
    ctx->pc = 0x188E68u;
label_188e68:
    // 0x188e68: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x188E68u;
    {
        const bool branch_taken_0x188e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E68u;
        // 0x188e6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e68) {
            ctx->pc = 0x18904Cu;
            goto label_18904c;
        }
    }
    ctx->pc = 0x188E70u;
label_188e70:
    // 0x188e70: 0xc048068  jal         func_1201A0
    ctx->pc = 0x188E70u;
    SET_GPR_U32(ctx, 31, 0x188E78u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x188E70u, 0x188E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E78u;
label_188e78:
    // 0x188e78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x188e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x188e7c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x188e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x188e80: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x188e80u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x188e84: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x188e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188e88: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x188e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x188e8c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x188e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x188e90: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x188e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x188e94: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x188e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x188e98: 0x1010  mfhi        $v0
    ctx->pc = 0x188e98u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x188e9c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x188e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x188ea0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188ea0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188ea4: 0x0  nop
    ctx->pc = 0x188ea4u;
    // NOP
    // 0x188ea8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x188ea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x188eac: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x188eacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x188eb0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x188eb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x188eb4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x188EB4u;
    SET_GPR_U32(ctx, 31, 0x188EBCu);
    ctx->pc = 0x188EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188EB4u;
    // 0x188eb8: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x188EB4u, 0x188EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EBCu;
label_188ebc:
    // 0x188ebc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x188ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x188ec0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x188ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x188ec4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x188ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x188ec8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x188ec8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x188ecc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x188eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188ed0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x188ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x188ed4: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x188ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x188ed8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x188ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x188edc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x188edcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x188ee0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x188ee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188ee4: 0x1010  mfhi        $v0
    ctx->pc = 0x188ee4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x188ee8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x188ee8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x188eec: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x188eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x188ef0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x188ef0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x188ef4: 0x0  nop
    ctx->pc = 0x188ef4u;
    // NOP
    // 0x188ef8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x188ef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x188efc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x188efcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x188f00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x188f00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x188f04: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x188f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x188f08: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x188f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x188f0c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x188F0Cu;
    SET_GPR_U32(ctx, 31, 0x188F14u);
    ctx->pc = 0x188F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F0Cu;
    // 0x188f10: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x188F0Cu, 0x188F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F14u;
label_188f14:
    // 0x188f14: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x188f14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x188f18: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x188f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x188f1c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x188f1cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x188f20: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x188f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x188f24: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x188f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x188f28: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x188f28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x188f2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188f2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188f30: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x188f30u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x188f34: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x188f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x188f38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188f3c: 0x1010  mfhi        $v0
    ctx->pc = 0x188f3cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x188f40: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x188f40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x188f44: 0x0  nop
    ctx->pc = 0x188f44u;
    // NOP
    // 0x188f48: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x188f48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x188f4c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x188f4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x188f50: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x188F50u;
    {
        const bool branch_taken_0x188f50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x188F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F50u;
        // 0x188f54: 0x46010540  add.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f50) {
            ctx->pc = 0x188F78u;
            goto label_188f78;
        }
    }
    ctx->pc = 0x188F58u;
    // 0x188f58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x188f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188f5c: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x188F5Cu;
    {
        const bool branch_taken_0x188f5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x188F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F5Cu;
        // 0x188f60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f5c) {
            ctx->pc = 0x188F7Cu;
            goto label_188f7c;
        }
    }
    ctx->pc = 0x188F64u;
    // 0x188f64: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x188f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x188f68: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x188f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x188f6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188f6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188f70: 0x0  nop
    ctx->pc = 0x188f70u;
    // NOP
    // 0x188f74: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x188f74u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_188f78:
    // 0x188f78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x188f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_188f7c:
    // 0x188f7c: 0xc062370  jal         func_188DC0
    ctx->pc = 0x188F7Cu;
    SET_GPR_U32(ctx, 31, 0x188F84u);
    ctx->pc = 0x188DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188DC0u, 0x188F7Cu, 0x188F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F84u;
label_188f84:
    // 0x188f84: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x188f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x188f88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x188f88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188f8c: 0x0  nop
    ctx->pc = 0x188f8cu;
    // NOP
    // 0x188f90: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x188f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188f94: 0x0  nop
    ctx->pc = 0x188f94u;
    // NOP
    // 0x188f98: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x188F98u;
    {
        const bool branch_taken_0x188f98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x188F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F98u;
        // 0x188f9c: 0x3c0340c0  lui         $v1, 0x40C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f98) {
            ctx->pc = 0x189010u;
            goto label_189010;
        }
    }
    ctx->pc = 0x188FA0u;
    // 0x188fa0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x188fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x188fa4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x188fa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188fa8: 0x0  nop
    ctx->pc = 0x188fa8u;
    // NOP
    // 0x188fac: 0x4601a043  div.s       $f1, $f20, $f1
    ctx->pc = 0x188facu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x188fb0: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x188fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x188fb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x188fb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188fb8: 0x0  nop
    ctx->pc = 0x188fb8u;
    // NOP
    // 0x188fbc: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x188fbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x188fc0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x188fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x188fc4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x188fc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188fc8: 0x0  nop
    ctx->pc = 0x188fc8u;
    // NOP
    // 0x188fcc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x188fccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188fd0: 0x0  nop
    ctx->pc = 0x188fd0u;
    // NOP
    // 0x188fd4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x188FD4u;
    {
        const bool branch_taken_0x188fd4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x188FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188FD4u;
        // 0x188fd8: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188fd4) {
            ctx->pc = 0x188FECu;
            goto label_188fec;
        }
    }
    ctx->pc = 0x188FDCu;
    // 0x188fdc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x188fdcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x188fe0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x188fe0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x188fe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x188FE4u;
    {
        const bool branch_taken_0x188fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188FE4u;
        // 0x188fe8: 0x3086ffff  andi        $a2, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188fe4) {
            ctx->pc = 0x189008u;
            goto label_189008;
        }
    }
    ctx->pc = 0x188FECu;
label_188fec:
    // 0x188fec: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x188fecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x188ff0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x188ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x188ff4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x188ff4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x188ff8: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x188ff8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x188ffc: 0x0  nop
    ctx->pc = 0x188ffcu;
    // NOP
    // 0x189000: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x189000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x189004: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x189004u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_189008:
    // 0x189008: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x189008u;
    {
        const bool branch_taken_0x189008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189008u;
        // 0x18900c: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189008) {
            ctx->pc = 0x189024u;
            goto label_189024;
        }
    }
    ctx->pc = 0x189010u;
label_189010:
    // 0x189010: 0x6406002d  daddiu      $a2, $zero, 0x2D
    ctx->pc = 0x189010u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)45);
    // 0x189014: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x189014u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189018: 0x0  nop
    ctx->pc = 0x189018u;
    // NOP
    // 0x18901c: 0x46150342  mul.s       $f13, $f0, $f21
    ctx->pc = 0x18901cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x189020: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x189020u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_189024:
    // 0x189024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x189024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189028: 0x90480001  lbu         $t0, 0x1($v0)
    ctx->pc = 0x189028u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x18902c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18902cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x189030: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x189030u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x189034: 0x904a0003  lbu         $t2, 0x3($v0)
    ctx->pc = 0x189034u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x189038: 0xc061fe0  jal         func_187F80
    ctx->pc = 0x189038u;
    SET_GPR_U32(ctx, 31, 0x189040u);
    ctx->pc = 0x18903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189038u;
    // 0x18903c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187F80u, 0x189038u, 0x189040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189040u;
label_189040:
    // 0x189040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x189040u;
    {
        const bool branch_taken_0x189040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189040u;
        // 0x189044: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189040) {
            ctx->pc = 0x18904Cu;
            goto label_18904c;
        }
    }
    ctx->pc = 0x189048u;
label_189048:
    // 0x189048: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18904c:
    // 0x18904c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18904cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x189050: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x189050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x189054: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x189054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x189058: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x189058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18905c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18905cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189060: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x189060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189064: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x189064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189068: 0x3e00008  jr          $ra
    ctx->pc = 0x189068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189068u;
        // 0x18906c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189070u;
}
