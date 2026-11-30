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

// Function: sub_001DBFE0
// Address: 0x1dbfe0 - 0x1dc230
void sub_001DBFE0_0x1dbfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBFE0_0x1dbfe0");
#endif

    switch (ctx->pc) {
        case 0x1dc014u: goto label_1dc014;
        case 0x1dc028u: goto label_1dc028;
        case 0x1dc030u: goto label_1dc030;
        case 0x1dc044u: goto label_1dc044;
        case 0x1dc058u: goto label_1dc058;
        case 0x1dc07cu: goto label_1dc07c;
        case 0x1dc0b0u: goto label_1dc0b0;
        case 0x1dc0c0u: goto label_1dc0c0;
        case 0x1dc108u: goto label_1dc108;
        case 0x1dc118u: goto label_1dc118;
        case 0x1dc12cu: goto label_1dc12c;
        case 0x1dc1d0u: goto label_1dc1d0;
        case 0x1dc1ecu: goto label_1dc1ec;
        default: break;
    }

    ctx->pc = 0x1dbfe0u;

    // 0x1dbfe0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1dbfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1dbfe4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1dbfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1dbfe8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1dbfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1dbfec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1dbfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1dbff0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1dbff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1dbff4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dbff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dbff8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dbff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dbffc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1dbffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc000: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dc000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dc004: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1dc004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc00c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DC00Cu;
    SET_GPR_U32(ctx, 31, 0x1DC014u);
    ctx->pc = 0x1DC010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC00Cu;
    // 0x1dc010: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DC00Cu, 0x1DC014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC014u;
label_1dc014:
    // 0x1dc014: 0x8e7602ec  lw          $s6, 0x2EC($s3)
    ctx->pc = 0x1dc014u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 748)));
    // 0x1dc018: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1dc018u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc01c: 0x8e7502f4  lw          $s5, 0x2F4($s3)
    ctx->pc = 0x1dc01cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 756)));
    // 0x1dc020: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dc020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc024: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1dc024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dc028:
    // 0x1dc028: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1DC028u;
    SET_GPR_U32(ctx, 31, 0x1DC030u);
    ctx->pc = 0x1DC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC028u;
    // 0x1dc02c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1DC028u, 0x1DC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC030u;
label_1dc030:
    // 0x1dc030: 0xc66c02d0  lwc1        $f12, 0x2D0($s3)
    ctx->pc = 0x1dc030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1dc034: 0xc66d02d4  lwc1        $f13, 0x2D4($s3)
    ctx->pc = 0x1dc034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1dc038: 0xc66e02d8  lwc1        $f14, 0x2D8($s3)
    ctx->pc = 0x1dc038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1dc03c: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1DC03Cu;
    SET_GPR_U32(ctx, 31, 0x1DC044u);
    ctx->pc = 0x1DC040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC03Cu;
    // 0x1dc040: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1DC03Cu, 0x1DC044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC044u;
label_1dc044:
    // 0x1dc044: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1dc044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dc048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dc048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc04c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dc04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc050: 0xc045e42  jal         func_117908
    ctx->pc = 0x1DC050u;
    SET_GPR_U32(ctx, 31, 0x1DC058u);
    ctx->pc = 0x1DC054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC050u;
    // 0x1dc054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1DC050u, 0x1DC058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC058u;
label_1dc058:
    // 0x1dc058: 0x866302e6  lh          $v1, 0x2E6($s3)
    ctx->pc = 0x1dc058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1dc05c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dc05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc060: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC060u;
    {
        const bool branch_taken_0x1dc060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dc060) {
            ctx->pc = 0x1DC084u;
            goto label_1dc084;
        }
    }
    ctx->pc = 0x1DC068u;
    // 0x1dc068: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc06c: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1dc06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1dc070: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1dc070u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1dc074: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC074u;
    SET_GPR_U32(ctx, 31, 0x1DC07Cu);
    ctx->pc = 0x1DC078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC074u;
    // 0x1dc078: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC074u, 0x1DC07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC07Cu;
label_1dc07c:
    // 0x1dc07c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DC07Cu;
    {
        const bool branch_taken_0x1dc07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc07c) {
            ctx->pc = 0x1DC0B0u;
            goto label_1dc0b0;
        }
    }
    ctx->pc = 0x1DC084u;
label_1dc084:
    // 0x1dc084: 0x0  nop
    ctx->pc = 0x1dc084u;
    // NOP
    // 0x1dc088: 0x8e6302e8  lw          $v1, 0x2E8($s3)
    ctx->pc = 0x1dc088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1dc08c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc08cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc090: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1dc090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1dc094: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1dc094u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1dc098: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x1dc098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dc09c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dc09cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dc0a0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1dc0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dc0a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc0a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc0a8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC0A8u;
    SET_GPR_U32(ctx, 31, 0x1DC0B0u);
    ctx->pc = 0x1DC0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC0A8u;
    // 0x1dc0ac: 0x468003a0  cvt.s.w     $f14, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC0A8u, 0x1DC0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC0B0u;
label_1dc0b0:
    // 0x1dc0b0: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1dc0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1dc0b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dc0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc0b8: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1DC0B8u;
    SET_GPR_U32(ctx, 31, 0x1DC0C0u);
    ctx->pc = 0x1DC0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC0B8u;
    // 0x1dc0bc: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1DC0B8u, 0x1DC0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC0C0u;
label_1dc0c0:
    // 0x1dc0c0: 0xc6630290  lwc1        $f3, 0x290($s3)
    ctx->pc = 0x1dc0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1dc0c4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1dc0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dc0c8: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x1dc0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dc0cc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dc0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dc0d0: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x1dc0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dc0d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1dc0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc0d8: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x1dc0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc0dc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1dc0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc0e0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1dc0e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1dc0e4: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x1dc0e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1dc0e8: 0xc6620294  lwc1        $f2, 0x294($s3)
    ctx->pc = 0x1dc0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dc0ec: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1dc0ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1dc0f0: 0xe7a10104  swc1        $f1, 0x104($sp)
    ctx->pc = 0x1dc0f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x1dc0f4: 0xc6610298  lwc1        $f1, 0x298($s3)
    ctx->pc = 0x1dc0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dc0f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1dc0f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1dc0fc: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1dc0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1dc100: 0xc046094  jal         func_118250
    ctx->pc = 0x1DC100u;
    SET_GPR_U32(ctx, 31, 0x1DC108u);
    ctx->pc = 0x1DC104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC100u;
    // 0x1dc104: 0xe7a00108  swc1        $f0, 0x108($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1DC100u, 0x1DC108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC108u;
label_1dc108:
    // 0x1dc108: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1dc108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dc10c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1dc10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dc110: 0xc046094  jal         func_118250
    ctx->pc = 0x1DC110u;
    SET_GPR_U32(ctx, 31, 0x1DC118u);
    ctx->pc = 0x1DC114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC110u;
    // 0x1dc114: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1DC110u, 0x1DC118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC118u;
label_1dc118:
    // 0x1dc118: 0x2d19021  addu        $s2, $s6, $s1
    ctx->pc = 0x1dc118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1dc11c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1dc11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc120: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1dc120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dc124: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1DC124u;
    SET_GPR_U32(ctx, 31, 0x1DC12Cu);
    ctx->pc = 0x1DC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC124u;
    // 0x1dc128: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1DC124u, 0x1DC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC12Cu;
label_1dc12c:
    // 0x1dc12c: 0x866302e6  lh          $v1, 0x2E6($s3)
    ctx->pc = 0x1dc12cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1dc130: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dc130u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc134: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dc134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc138: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DC138u;
    {
        const bool branch_taken_0x1dc138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dc138) {
            ctx->pc = 0x1DC1D0u;
            goto label_1dc1d0;
        }
    }
    ctx->pc = 0x1DC140u;
    // 0x1dc140: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1dc140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1dc144: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1dc144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1dc148: 0x2442b040  addiu       $v0, $v0, -0x4FC0
    ctx->pc = 0x1dc148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946880));
    // 0x1dc14c: 0x27a40138  addiu       $a0, $sp, 0x138
    ctx->pc = 0x1dc14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1dc150: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1dc150u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26B040u));
    // 0x1dc154: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1dc154u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1dc158: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dc158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dc15c: 0xdf839260  ld          $v1, -0x6DA0($gp)
    ctx->pc = 0x1dc15cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 28), 4294939232)));
    // 0x1dc160: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1dc160u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1dc164: 0xae4200e0  sw          $v0, 0xE0($s2)
    ctx->pc = 0x1dc164u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 2));
    // 0x1dc168: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1dc168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1dc16c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DC16Cu;
    {
        const bool branch_taken_0x1dc16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC16Cu;
        // 0x1dc170: 0x264600e0  addiu       $a2, $s2, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc16c) {
            ctx->pc = 0x1DC198u;
            goto label_1dc198;
        }
    }
    ctx->pc = 0x1DC174u;
    // 0x1dc174: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1dc174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1dc178: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1dc178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc17c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1dc17cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dc180: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1dc180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1dc184: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dc184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dc188: 0x0  nop
    ctx->pc = 0x1dc188u;
    // NOP
    // 0x1dc18c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1dc18cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1dc190: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1dc190u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1dc194: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x1dc194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_1dc198:
    // 0x1dc198: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1dc198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1dc19c: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x1dc19cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1dc1a0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC1A0u;
    {
        const bool branch_taken_0x1dc1a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc1a0) {
            ctx->pc = 0x1DC1ACu;
            goto label_1dc1ac;
        }
    }
    ctx->pc = 0x1DC1A8u;
    // 0x1dc1a8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1dc1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_1dc1ac:
    // 0x1dc1ac: 0x0  nop
    ctx->pc = 0x1dc1acu;
    // NOP
    // 0x1dc1b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1b4: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1dc1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc1b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dc1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1bc: 0x27a70138  addiu       $a3, $sp, 0x138
    ctx->pc = 0x1dc1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1dc1c0: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x1dc1c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1dc1c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dc1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1c8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1DC1C8u;
    SET_GPR_U32(ctx, 31, 0x1DC1D0u);
    ctx->pc = 0x1DC1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC1C8u;
    // 0x1dc1cc: 0xe7a0012c  swc1        $f0, 0x12C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1DC1C8u, 0x1DC1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC1D0u;
label_1dc1d0:
    // 0x1dc1d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1dc1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1dc1d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1dc1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dc1dc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1dc1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1dc1e0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1dc1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1e4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1DC1E4u;
    SET_GPR_U32(ctx, 31, 0x1DC1ECu);
    ctx->pc = 0x1DC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC1E4u;
    // 0x1dc1e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1DC1E4u, 0x1DC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC1ECu;
label_1dc1ec:
    // 0x1dc1ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dc1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dc1f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1dc1f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc1f4: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x1dc1f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dc1f8: 0x1460ff8b  bnez        $v1, . + 4 + (-0x75 << 2)
    ctx->pc = 0x1DC1F8u;
    {
        const bool branch_taken_0x1dc1f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC1F8u;
        // 0x1dc1fc: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc1f8) {
            ctx->pc = 0x1DC028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc028;
        }
    }
    ctx->pc = 0x1DC200u;
    // 0x1dc200: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1dc200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dc204: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1dc204u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dc208: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1dc208u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dc20c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1dc20cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dc210: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dc210u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc214: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dc214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc218: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dc218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc21c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc220: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc224: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC224u;
        // 0x1dc228: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC22Cu;
    // 0x1dc22c: 0x0  nop
    ctx->pc = 0x1dc22cu;
    // NOP
    ctx->pc = 0x1dc230u;
}
