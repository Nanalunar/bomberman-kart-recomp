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

// Function: sub_0018BDF0
// Address: 0x18bdf0 - 0x18bfb0
void sub_0018BDF0_0x18bdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BDF0_0x18bdf0");
#endif

    switch (ctx->pc) {
        case 0x18be1cu: goto label_18be1c;
        case 0x18be2cu: goto label_18be2c;
        case 0x18be34u: goto label_18be34;
        case 0x18be48u: goto label_18be48;
        case 0x18be50u: goto label_18be50;
        case 0x18be98u: goto label_18be98;
        case 0x18beb0u: goto label_18beb0;
        case 0x18bec4u: goto label_18bec4;
        case 0x18bf00u: goto label_18bf00;
        case 0x18bf14u: goto label_18bf14;
        case 0x18bf50u: goto label_18bf50;
        case 0x18bf58u: goto label_18bf58;
        case 0x18bf90u: goto label_18bf90;
        default: break;
    }

    ctx->pc = 0x18bdf0u;

    // 0x18bdf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18bdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18bdf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18bdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18bdf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18bdfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18bdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18be00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18be00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18be04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18be08: 0x84a40158  lh          $a0, 0x158($a1)
    ctx->pc = 0x18be08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 344)));
    // 0x18be0c: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18BE0Cu;
    {
        const bool branch_taken_0x18be0c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x18BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE0Cu;
        // 0x18be10: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18be0c) {
            ctx->pc = 0x18BE34u;
            goto label_18be34;
        }
    }
    ctx->pc = 0x18BE14u;
    // 0x18be14: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18BE14u;
    SET_GPR_U32(ctx, 31, 0x18BE1Cu);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18BE14u, 0x18BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE1Cu;
label_18be1c:
    // 0x18be1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18BE1Cu;
    {
        const bool branch_taken_0x18be1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18be1c) {
            ctx->pc = 0x18BE34u;
            goto label_18be34;
        }
    }
    ctx->pc = 0x18BE24u;
    // 0x18be24: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18BE24u;
    SET_GPR_U32(ctx, 31, 0x18BE2Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18BE24u, 0x18BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE2Cu;
label_18be2c:
    // 0x18be2c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x18BE2Cu;
    {
        const bool branch_taken_0x18be2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE2Cu;
        // 0x18be30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18be2c) {
            ctx->pc = 0x18BF94u;
            goto label_18bf94;
        }
    }
    ctx->pc = 0x18BE34u;
label_18be34:
    // 0x18be34: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x18be34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18be38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18BE38u;
    {
        const bool branch_taken_0x18be38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18be38) {
            ctx->pc = 0x18BE50u;
            goto label_18be50;
        }
    }
    ctx->pc = 0x18BE40u;
    // 0x18be40: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18BE40u;
    SET_GPR_U32(ctx, 31, 0x18BE48u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18BE40u, 0x18BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE48u;
label_18be48:
    // 0x18be48: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x18BE48u;
    {
        const bool branch_taken_0x18be48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE48u;
        // 0x18be4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18be48) {
            ctx->pc = 0x18BF94u;
            goto label_18bf94;
        }
    }
    ctx->pc = 0x18BE50u;
label_18be50:
    // 0x18be50: 0xc6410154  lwc1        $f1, 0x154($s2)
    ctx->pc = 0x18be50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18be54: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18be54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18be58: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18be58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18be5c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x18be5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18be60: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x18be60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x18be64: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18be64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18be68: 0xc6400150  lwc1        $f0, 0x150($s2)
    ctx->pc = 0x18be68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18be6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18be6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18be70: 0x0  nop
    ctx->pc = 0x18be70u;
    // NOP
    // 0x18be74: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x18BE74u;
    {
        const bool branch_taken_0x18be74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18be74) {
            ctx->pc = 0x18BE9Cu;
            goto label_18be9c;
        }
    }
    ctx->pc = 0x18BE7Cu;
    // 0x18be7c: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x18be7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18be80: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18be80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18be84: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18BE84u;
    {
        const bool branch_taken_0x18be84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18be84) {
            ctx->pc = 0x18BE98u;
            goto label_18be98;
        }
    }
    ctx->pc = 0x18BE8Cu;
    // 0x18be8c: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18be90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18BE90u;
    {
        const bool branch_taken_0x18be90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE90u;
        // 0x18be94: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18be90) {
            ctx->pc = 0x18BE9Cu;
            goto label_18be9c;
        }
    }
    ctx->pc = 0x18BE98u;
label_18be98:
    // 0x18be98: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x18be98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
label_18be9c:
    // 0x18be9c: 0x86440158  lh          $a0, 0x158($s2)
    ctx->pc = 0x18be9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 344)));
    // 0x18bea0: 0x4800014  bltz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18BEA0u;
    {
        const bool branch_taken_0x18bea0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x18bea0) {
            ctx->pc = 0x18BEF4u;
            goto label_18bef4;
        }
    }
    ctx->pc = 0x18BEA8u;
    // 0x18bea8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x18BEA8u;
    SET_GPR_U32(ctx, 31, 0x18BEB0u);
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x18BEA8u, 0x18BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BEB0u;
label_18beb0:
    // 0x18beb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18beb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18beb4: 0x26440130  addiu       $a0, $s2, 0x130
    ctx->pc = 0x18beb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 304));
    // 0x18beb8: 0x26450140  addiu       $a1, $s2, 0x140
    ctx->pc = 0x18beb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 320));
    // 0x18bebc: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18BEBCu;
    SET_GPR_U32(ctx, 31, 0x18BEC4u);
    ctx->pc = 0x18BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BEBCu;
    // 0x18bec0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18BEBCu, 0x18BEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BEC4u;
label_18bec4:
    // 0x18bec4: 0xc6210030  lwc1        $f1, 0x30($s1)
    ctx->pc = 0x18bec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bec8: 0xc6400130  lwc1        $f0, 0x130($s2)
    ctx->pc = 0x18bec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18becc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18beccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18bed0: 0xe6400130  swc1        $f0, 0x130($s2)
    ctx->pc = 0x18bed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 304), bits); }
    // 0x18bed4: 0xc6210034  lwc1        $f1, 0x34($s1)
    ctx->pc = 0x18bed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bed8: 0xc6400134  lwc1        $f0, 0x134($s2)
    ctx->pc = 0x18bed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bedc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18bedcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18bee0: 0xe6400134  swc1        $f0, 0x134($s2)
    ctx->pc = 0x18bee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 308), bits); }
    // 0x18bee4: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x18bee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18bee8: 0xc6400138  lwc1        $f0, 0x138($s2)
    ctx->pc = 0x18bee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18beec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18beecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18bef0: 0xe6400138  swc1        $f0, 0x138($s2)
    ctx->pc = 0x18bef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 312), bits); }
label_18bef4:
    // 0x18bef4: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x18bef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18bef8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x18BEF8u;
    {
        const bool branch_taken_0x18bef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BEF8u;
        // 0x18befc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bef8) {
            ctx->pc = 0x18BF68u;
            goto label_18bf68;
        }
    }
    ctx->pc = 0x18BF00u;
label_18bf00:
    // 0x18bf00: 0x96020022  lhu         $v0, 0x22($s0)
    ctx->pc = 0x18bf00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x18bf04: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x18BF04u;
    {
        const bool branch_taken_0x18bf04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF04u;
        // 0x18bf08: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bf04) {
            ctx->pc = 0x18BF5Cu;
            goto label_18bf5c;
        }
    }
    ctx->pc = 0x18BF0Cu;
    // 0x18bf0c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18BF0Cu;
    SET_GPR_U32(ctx, 31, 0x18BF14u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18BF0Cu, 0x18BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BF14u;
label_18bf14:
    // 0x18bf14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18bf14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18bf18: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x18bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x18bf1c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18bf1cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bf20: 0x0  nop
    ctx->pc = 0x18bf20u;
    // NOP
    // 0x18bf24: 0x0  nop
    ctx->pc = 0x18bf24u;
    // NOP
    // 0x18bf28: 0x1010  mfhi        $v0
    ctx->pc = 0x18bf28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18bf2c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18BF2Cu;
    {
        const bool branch_taken_0x18bf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18bf2c) {
            ctx->pc = 0x18BF58u;
            goto label_18bf58;
        }
    }
    ctx->pc = 0x18BF34u;
    // 0x18bf34: 0xc6400150  lwc1        $f0, 0x150($s2)
    ctx->pc = 0x18bf34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18bf38: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x18bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x18bf3c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18bf3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18bf40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18bf44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18bf48: 0xc062f3c  jal         func_18BCF0
    ctx->pc = 0x18BF48u;
    SET_GPR_U32(ctx, 31, 0x18BF50u);
    ctx->pc = 0x18BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BF48u;
    // 0x18bf4c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BCF0u, 0x18BF48u, 0x18BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BF50u;
label_18bf50:
    // 0x18bf50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18BF50u;
    {
        const bool branch_taken_0x18bf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bf50) {
            ctx->pc = 0x18BF7Cu;
            goto label_18bf7c;
        }
    }
    ctx->pc = 0x18BF58u;
label_18bf58:
    // 0x18bf58: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_18bf5c:
    // 0x18bf5c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x18bf5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18bf60: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18bf60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18bf64: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18bf64u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18bf68:
    // 0x18bf68: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x18bf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18bf6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18bf6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18bf70: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x18bf70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18bf74: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x18BF74u;
    {
        const bool branch_taken_0x18bf74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18bf74) {
            ctx->pc = 0x18BF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bf00;
        }
    }
    ctx->pc = 0x18BF7Cu;
label_18bf7c:
    // 0x18bf7c: 0x0  nop
    ctx->pc = 0x18bf7cu;
    // NOP
    // 0x18bf80: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18bf80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18bf84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18bf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf88: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18BF88u;
    SET_GPR_U32(ctx, 31, 0x18BF90u);
    ctx->pc = 0x18BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BF88u;
    // 0x18bf8c: 0x2484bb40  addiu       $a0, $a0, -0x44C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18BF88u, 0x18BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BF90u;
label_18bf90:
    // 0x18bf90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18bf90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18bf94:
    // 0x18bf94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18bf94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bf98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18bf98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18bf9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18bf9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bfa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18bfa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bfa4: 0x3e00008  jr          $ra
    ctx->pc = 0x18BFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BFA4u;
        // 0x18bfa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BFACu;
    // 0x18bfac: 0x0  nop
    ctx->pc = 0x18bfacu;
    // NOP
    ctx->pc = 0x18bfb0u;
}
