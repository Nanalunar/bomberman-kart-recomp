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

// Function: sub_001CA5C0
// Address: 0x1ca5c0 - 0x1ca730
void sub_001CA5C0_0x1ca5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA5C0_0x1ca5c0");
#endif

    switch (ctx->pc) {
        case 0x1ca610u: goto label_1ca610;
        case 0x1ca61cu: goto label_1ca61c;
        case 0x1ca62cu: goto label_1ca62c;
        case 0x1ca668u: goto label_1ca668;
        case 0x1ca688u: goto label_1ca688;
        case 0x1ca6b8u: goto label_1ca6b8;
        case 0x1ca6d8u: goto label_1ca6d8;
        default: break;
    }

    ctx->pc = 0x1ca5c0u;

    // 0x1ca5c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1ca5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1ca5c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ca5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ca5c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ca5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1ca5cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ca5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ca5d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ca5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ca5d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ca5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ca5d8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1ca5d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca5dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ca5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ca5e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ca5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ca5e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ca5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ca5e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ca5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ca5ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ca5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ca5f0: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1ca5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ca5f4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1ca5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1ca5f8: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x1ca5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1ca5fc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1ca5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1ca600: 0x8cbe02f8  lw          $fp, 0x2F8($a1)
    ctx->pc = 0x1ca600u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1ca604: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1ca604u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1ca608: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1CA608u;
    SET_GPR_U32(ctx, 31, 0x1CA610u);
    ctx->pc = 0x1CA60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA608u;
    // 0x1ca60c: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1CA608u, 0x1CA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA610u;
label_1ca610:
    // 0x1ca610: 0x26a40190  addiu       $a0, $s5, 0x190
    ctx->pc = 0x1ca610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1ca614: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1CA614u;
    SET_GPR_U32(ctx, 31, 0x1CA61Cu);
    ctx->pc = 0x1CA618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA614u;
    // 0x1ca618: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1CA614u, 0x1CA61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA61Cu;
label_1ca61c:
    // 0x1ca61c: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1ca61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1ca620: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ca620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca624: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ca624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca628: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ca628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca62c:
    // 0x1ca62c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1ca62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ca630: 0x52a021  addu        $s4, $v0, $s2
    ctx->pc = 0x1ca630u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ca634: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1ca634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca638: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1ca638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1ca63c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca63cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca640: 0x0  nop
    ctx->pc = 0x1ca640u;
    // NOP
    // 0x1ca644: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ca644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca648: 0x0  nop
    ctx->pc = 0x1ca648u;
    // NOP
    // 0x1ca64c: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x1CA64Cu;
    {
        const bool branch_taken_0x1ca64c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CA650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA64Cu;
        // 0x1ca650: 0x26970004  addiu       $s7, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca64c) {
            ctx->pc = 0x1CA6DCu;
            goto label_1ca6dc;
        }
    }
    ctx->pc = 0x1CA654u;
    // 0x1ca654: 0xaeb60000  sw          $s6, 0x0($s5)
    ctx->pc = 0x1ca654u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 22));
    // 0x1ca658: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1ca658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca65c: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1ca65cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1ca660: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1CA660u;
    SET_GPR_U32(ctx, 31, 0x1CA668u);
    ctx->pc = 0x1CA664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA660u;
    // 0x1ca664: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1CA660u, 0x1CA668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA668u;
label_1ca668:
    // 0x1ca668: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1ca668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ca66c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ca66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca670: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1ca670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ca674: 0x3d31021  addu        $v0, $fp, $s3
    ctx->pc = 0x1ca674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1ca678: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x1ca678u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ca67c: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x1ca67cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca680: 0xc045e42  jal         func_117908
    ctx->pc = 0x1CA680u;
    SET_GPR_U32(ctx, 31, 0x1CA688u);
    ctx->pc = 0x1CA684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA680u;
    // 0x1ca684: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1CA680u, 0x1CA688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA688u;
label_1ca688:
    // 0x1ca688: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1ca688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca68c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca690: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1ca690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca694: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1ca694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1ca698: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1ca698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca69c: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x1ca69cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x1ca6a0: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1ca6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca6a4: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x1ca6a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x1ca6a8: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1ca6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1ca6ac: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1ca6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca6b0: 0xc046094  jal         func_118250
    ctx->pc = 0x1CA6B0u;
    SET_GPR_U32(ctx, 31, 0x1CA6B8u);
    ctx->pc = 0x1CA6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA6B0u;
    // 0x1ca6b4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1CA6B0u, 0x1CA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA6B8u;
label_1ca6b8:
    // 0x1ca6b8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ca6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca6bc: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1ca6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1ca6c0: 0x8fa700ac  lw          $a3, 0xAC($sp)
    ctx->pc = 0x1ca6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1ca6c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ca6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ca6c8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1ca6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ca6cc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1ca6ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6d0: 0xc047bec  jal         func_11EFB0
    ctx->pc = 0x1CA6D0u;
    SET_GPR_U32(ctx, 31, 0x1CA6D8u);
    ctx->pc = 0x1CA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA6D0u;
    // 0x1ca6d4: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EFB0u, 0x1CA6D0u, 0x1CA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA6D8u;
label_1ca6d8:
    // 0x1ca6d8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1ca6d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca6dc:
    // 0x1ca6dc: 0x0  nop
    ctx->pc = 0x1ca6dcu;
    // NOP
    // 0x1ca6e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ca6e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ca6e4: 0x2a220080  slti        $v0, $s1, 0x80
    ctx->pc = 0x1ca6e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1ca6e8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1ca6e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1ca6ec: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1CA6ECu;
    {
        const bool branch_taken_0x1ca6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6ECu;
        // 0x1ca6f0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca6ec) {
            ctx->pc = 0x1CA62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca62c;
        }
    }
    ctx->pc = 0x1CA6F4u;
    // 0x1ca6f4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1ca6f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ca6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ca6fc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1ca6fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca700: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ca700u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca704: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ca704u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca708: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ca708u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca70c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ca70cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca710: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ca710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca714: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ca714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca718: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ca718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca71c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ca71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca720: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA720u;
        // 0x1ca724: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA728u;
    // 0x1ca728: 0x0  nop
    ctx->pc = 0x1ca728u;
    // NOP
    // 0x1ca72c: 0x0  nop
    ctx->pc = 0x1ca72cu;
    // NOP
    ctx->pc = 0x1ca730u;
}
