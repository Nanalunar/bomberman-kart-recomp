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

// Function: sub_001857F0
// Address: 0x1857f0 - 0x185930
void sub_001857F0_0x1857f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001857F0_0x1857f0");
#endif

    switch (ctx->pc) {
        case 0x18581cu: goto label_18581c;
        case 0x18583cu: goto label_18583c;
        case 0x185874u: goto label_185874;
        case 0x185880u: goto label_185880;
        case 0x185894u: goto label_185894;
        default: break;
    }

    ctx->pc = 0x1857f0u;

    // 0x1857f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1857f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1857f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1857f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1857f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1857f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1857fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1857fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x185800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x185804: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185808: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x185808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x18580c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x18580cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x185810: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x185810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185814: 0xc051a90  jal         func_146A40
    ctx->pc = 0x185814u;
    SET_GPR_U32(ctx, 31, 0x18581Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x185814u, 0x18581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18581Cu;
label_18581c:
    // 0x18581c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18581cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185820: 0x24020384  addiu       $v0, $zero, 0x384
    ctx->pc = 0x185820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 900));
    // 0x185824: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x185824u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185828: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x185828u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x18582c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x18582cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x185830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x185830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185834: 0xc04920c  jal         func_124830
    ctx->pc = 0x185834u;
    SET_GPR_U32(ctx, 31, 0x18583Cu);
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x185834u, 0x18583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18583Cu;
label_18583c:
    // 0x18583c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18583cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185840: 0x600002f  bltz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x185840u;
    {
        const bool branch_taken_0x185840 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x185840) {
            ctx->pc = 0x185900u;
            goto label_185900;
        }
    }
    ctx->pc = 0x185848u;
    // 0x185848: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x185848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18584c: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x18584cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x185850: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x185850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x185854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x185858: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x185858u;
    {
        const bool branch_taken_0x185858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x185858) {
            ctx->pc = 0x185874u;
            goto label_185874;
        }
    }
    ctx->pc = 0x185860u;
    // 0x185860: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x185860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x185864: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x185864u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185868: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x185868u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x18586c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18586Cu;
    {
        const bool branch_taken_0x18586c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18586c) {
            ctx->pc = 0x185900u;
            goto label_185900;
        }
    }
    ctx->pc = 0x185874u;
label_185874:
    // 0x185874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x185874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185878: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x185878u;
    SET_GPR_U32(ctx, 31, 0x185880u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x185878u, 0x185880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185880u;
label_185880:
    // 0x185880: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x185880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x185884: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x185884u;
    {
        const bool branch_taken_0x185884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185884) {
            ctx->pc = 0x1858F4u;
            goto label_1858f4;
        }
    }
    ctx->pc = 0x18588Cu;
    // 0x18588c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x18588Cu;
    SET_GPR_U32(ctx, 31, 0x185894u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x18588Cu, 0x185894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185894u;
label_185894:
    // 0x185894: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x185894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x185898: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x185898u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18589c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x18589cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1858a0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1858a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1858a4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1858a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1858a8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1858a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1858ac: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1858acu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1858b0: 0x0  nop
    ctx->pc = 0x1858b0u;
    // NOP
    // 0x1858b4: 0x0  nop
    ctx->pc = 0x1858b4u;
    // NOP
    // 0x1858b8: 0x1810  mfhi        $v1
    ctx->pc = 0x1858b8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1858bc: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1858bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1858c0: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1858c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1858c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1858c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1858c8: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1858c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1858cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1858ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1858d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1858d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1858d4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1858d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1858d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1858d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1858dc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1858dcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1858e0: 0x0  nop
    ctx->pc = 0x1858e0u;
    // NOP
    // 0x1858e4: 0x0  nop
    ctx->pc = 0x1858e4u;
    // NOP
    // 0x1858e8: 0x1010  mfhi        $v0
    ctx->pc = 0x1858e8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1858ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1858ECu;
    {
        const bool branch_taken_0x1858ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1858ec) {
            ctx->pc = 0x185900u;
            goto label_185900;
        }
    }
    ctx->pc = 0x1858F4u;
label_1858f4:
    // 0x1858f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1858f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1858f8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1858f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1858fc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1858fcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_185900:
    // 0x185900: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x185900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185904: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x185904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x185908: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x185908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18590c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18590cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185910: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x185910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185914: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185918: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x185918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18591c: 0x3e00008  jr          $ra
    ctx->pc = 0x18591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18591Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185924u;
    // 0x185924: 0x0  nop
    ctx->pc = 0x185924u;
    // NOP
    // 0x185928: 0x0  nop
    ctx->pc = 0x185928u;
    // NOP
    // 0x18592c: 0x0  nop
    ctx->pc = 0x18592cu;
    // NOP
    ctx->pc = 0x185930u;
}
