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

// Function: sub_0019ECF0
// Address: 0x19ecf0 - 0x19ef00
void sub_0019ECF0_0x19ecf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019ECF0_0x19ecf0");
#endif

    switch (ctx->pc) {
        case 0x19ed50u: goto label_19ed50;
        case 0x19ed58u: goto label_19ed58;
        case 0x19ed9cu: goto label_19ed9c;
        case 0x19edf4u: goto label_19edf4;
        case 0x19eea0u: goto label_19eea0;
        case 0x19eed8u: goto label_19eed8;
        default: break;
    }

    ctx->pc = 0x19ecf0u;

    // 0x19ecf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19ecf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19ecf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ecf8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19ecf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19ecfc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19ecfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19ed00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19ed00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19ed04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19ed04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ed08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19ed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19ed0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19ed0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ed10: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x19ed10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19ed14: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x19ed14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ed18: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x19ed18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19ed1c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x19ed1cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x19ed20: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19ED20u;
    {
        const bool branch_taken_0x19ed20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x19ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED20u;
        // 0x19ed24: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed20) {
            ctx->pc = 0x19ED50u;
            goto label_19ed50;
        }
    }
    ctx->pc = 0x19ED28u;
    // 0x19ed28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ed2c: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19ED2Cu;
    {
        const bool branch_taken_0x19ed2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x19ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED2Cu;
        // 0x19ed30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed2c) {
            ctx->pc = 0x19ED50u;
            goto label_19ed50;
        }
    }
    ctx->pc = 0x19ED34u;
    // 0x19ed34: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19ED34u;
    {
        const bool branch_taken_0x19ed34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x19ed34) {
            ctx->pc = 0x19ED50u;
            goto label_19ed50;
        }
    }
    ctx->pc = 0x19ED3Cu;
    // 0x19ed3c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19ed40: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19ED40u;
    {
        const bool branch_taken_0x19ed40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x19ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED40u;
        // 0x19ed44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed40) {
            ctx->pc = 0x19ED50u;
            goto label_19ed50;
        }
    }
    ctx->pc = 0x19ED48u;
    // 0x19ed48: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x19ED48u;
    {
        const bool branch_taken_0x19ed48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED48u;
        // 0x19ed4c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed48) {
            ctx->pc = 0x19EEE0u;
            goto label_19eee0;
        }
    }
    ctx->pc = 0x19ED50u;
label_19ed50:
    // 0x19ed50: 0xc048068  jal         func_1201A0
    ctx->pc = 0x19ED50u;
    SET_GPR_U32(ctx, 31, 0x19ED58u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x19ED50u, 0x19ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED58u;
label_19ed58:
    // 0x19ed58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19ed58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ed5c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x19ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19ed60: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x19ed60u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19ed64: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x19ed64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ed68: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x19ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x19ed6c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x19ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19ed70: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19ed70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19ed74: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x19ed74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19ed78: 0x1010  mfhi        $v0
    ctx->pc = 0x19ed78u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19ed7c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x19ed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19ed80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ed80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ed84: 0x0  nop
    ctx->pc = 0x19ed84u;
    // NOP
    // 0x19ed88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19ed88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19ed8c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x19ed8cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x19ed90: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19ed90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x19ed94: 0xc048068  jal         func_1201A0
    ctx->pc = 0x19ED94u;
    SET_GPR_U32(ctx, 31, 0x19ED9Cu);
    ctx->pc = 0x19ED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED94u;
    // 0x19ed98: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x19ED94u, 0x19ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED9Cu;
label_19ed9c:
    // 0x19ed9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19ed9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19eda0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x19eda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19eda4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x19eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19eda8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x19eda8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19edac: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x19edacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19edb0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x19edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x19edb4: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x19edb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19edb8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x19edb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x19edbc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x19edbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19edc0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x19edc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19edc4: 0x1010  mfhi        $v0
    ctx->pc = 0x19edc4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19edc8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x19edc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x19edcc: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x19edccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19edd0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x19edd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19edd4: 0x0  nop
    ctx->pc = 0x19edd4u;
    // NOP
    // 0x19edd8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x19edd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x19eddc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x19eddcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x19ede0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19ede0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x19ede4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x19ede4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x19ede8: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x19ede8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19edec: 0xc048068  jal         func_1201A0
    ctx->pc = 0x19EDECu;
    SET_GPR_U32(ctx, 31, 0x19EDF4u);
    ctx->pc = 0x19EDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EDECu;
    // 0x19edf0: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x19EDECu, 0x19EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EDF4u;
label_19edf4:
    // 0x19edf4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19edf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19edf8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x19edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19edfc: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x19edfcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19ee00: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19ee04: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19ee04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19ee08: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x19ee08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19ee0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ee0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ee10: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19ee10u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19ee14: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19ee18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ee18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ee1c: 0x1010  mfhi        $v0
    ctx->pc = 0x19ee1cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19ee20: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x19ee20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19ee24: 0x0  nop
    ctx->pc = 0x19ee24u;
    // NOP
    // 0x19ee28: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x19ee28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x19ee2c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x19ee2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x19ee30: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19EE30u;
    {
        const bool branch_taken_0x19ee30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE30u;
        // 0x19ee34: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee30) {
            ctx->pc = 0x19EE58u;
            goto label_19ee58;
        }
    }
    ctx->pc = 0x19EE38u;
    // 0x19ee38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ee38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ee3c: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19EE3Cu;
    {
        const bool branch_taken_0x19ee3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x19EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE3Cu;
        // 0x19ee40: 0x3c044000  lui         $a0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee3c) {
            ctx->pc = 0x19EE5Cu;
            goto label_19ee5c;
        }
    }
    ctx->pc = 0x19EE44u;
    // 0x19ee44: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x19ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x19ee48: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x19ee48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x19ee4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ee4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ee50: 0x0  nop
    ctx->pc = 0x19ee50u;
    // NOP
    // 0x19ee54: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x19ee54u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_19ee58:
    // 0x19ee58: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x19ee58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
label_19ee5c:
    // 0x19ee5c: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x19ee5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x19ee60: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19ee60u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ee64: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x19ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x19ee68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ee68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ee6c: 0x0  nop
    ctx->pc = 0x19ee6cu;
    // NOP
    // 0x19ee70: 0x4601a843  div.s       $f1, $f21, $f1
    ctx->pc = 0x19ee70u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[21], ctx->f[1]); }
    // 0x19ee74: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x19ee74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x19ee78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ee78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ee7c: 0x0  nop
    ctx->pc = 0x19ee7cu;
    // NOP
    // 0x19ee80: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x19ee80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ee84: 0x0  nop
    ctx->pc = 0x19ee84u;
    // NOP
    // 0x19ee88: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x19EE88u;
    {
        const bool branch_taken_0x19ee88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE88u;
        // 0x19ee8c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee88) {
            ctx->pc = 0x19EEA0u;
            goto label_19eea0;
        }
    }
    ctx->pc = 0x19EE90u;
    // 0x19ee90: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x19ee90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x19ee94: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x19ee94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x19ee98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19EE98u;
    {
        const bool branch_taken_0x19ee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE98u;
        // 0x19ee9c: 0x938782a4  lbu         $a3, -0x7D5C($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee98) {
            ctx->pc = 0x19EEBCu;
            goto label_19eebc;
        }
    }
    ctx->pc = 0x19EEA0u;
label_19eea0:
    // 0x19eea0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x19eea0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19eea4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x19eea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x19eea8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x19eea8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x19eeac: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x19eeacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x19eeb0: 0x0  nop
    ctx->pc = 0x19eeb0u;
    // NOP
    // 0x19eeb4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x19eeb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x19eeb8: 0x938782a4  lbu         $a3, -0x7D5C($gp)
    ctx->pc = 0x19eeb8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935204)));
label_19eebc:
    // 0x19eebc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19eebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eec0: 0x938882a5  lbu         $t0, -0x7D5B($gp)
    ctx->pc = 0x19eec0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935205)));
    // 0x19eec4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x19eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19eec8: 0x938982a6  lbu         $t1, -0x7D5A($gp)
    ctx->pc = 0x19eec8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935206)));
    // 0x19eecc: 0x938a82a7  lbu         $t2, -0x7D59($gp)
    ctx->pc = 0x19eeccu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935207)));
    // 0x19eed0: 0xc067a8c  jal         func_19EA30
    ctx->pc = 0x19EED0u;
    SET_GPR_U32(ctx, 31, 0x19EED8u);
    ctx->pc = 0x19EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EED0u;
    // 0x19eed4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EA30u, 0x19EED0u, 0x19EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EED8u;
label_19eed8:
    // 0x19eed8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19eedc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19eedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19eee0:
    // 0x19eee0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x19eee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19eee4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19eee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19eee8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19eee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19eeec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19eeecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19eef0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19eef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19eef4: 0x3e00008  jr          $ra
    ctx->pc = 0x19EEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEF4u;
        // 0x19eef8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EEFCu;
    // 0x19eefc: 0x0  nop
    ctx->pc = 0x19eefcu;
    // NOP
    ctx->pc = 0x19ef00u;
}
