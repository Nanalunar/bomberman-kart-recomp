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

// Function: sub_001D6960
// Address: 0x1d6960 - 0x1d6b10
void sub_001D6960_0x1d6960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6960_0x1d6960");
#endif

    switch (ctx->pc) {
        case 0x1d69b8u: goto label_1d69b8;
        case 0x1d69d4u: goto label_1d69d4;
        case 0x1d6a10u: goto label_1d6a10;
        case 0x1d6a4cu: goto label_1d6a4c;
        case 0x1d6a64u: goto label_1d6a64;
        case 0x1d6a88u: goto label_1d6a88;
        case 0x1d6a90u: goto label_1d6a90;
        case 0x1d6ab8u: goto label_1d6ab8;
        default: break;
    }

    ctx->pc = 0x1d6960u;

    // 0x1d6960: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1d6960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1d6964: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d6964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d6968: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d6968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d696c: 0x2442af20  addiu       $v0, $v0, -0x50E0
    ctx->pc = 0x1d696cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946592));
    // 0x1d6970: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1d6970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1d6974: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1d6974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d6978: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d6978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d697c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d697cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d6980: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d6980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d6984: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d6984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d6988: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d6988u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d698c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d6990: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d6990u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6994: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d699c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d699cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d69a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d69a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d69a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d69a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d69a8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d69a8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26AF20u));
    // 0x1d69ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d69acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d69b0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1D69B0u;
    {
        const bool branch_taken_0x1d69b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69B0u;
        // 0x1d69b4: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69b0) {
            ctx->pc = 0x1D6AC8u;
            goto label_1d6ac8;
        }
    }
    ctx->pc = 0x1D69B8u;
label_1d69b8:
    // 0x1d69b8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d69b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d69bc: 0x8c421bf0  lw          $v0, 0x1BF0($v0)
    ctx->pc = 0x1d69bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7152)));
    // 0x1d69c0: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x1d69c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x1d69c4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1d69c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1d69c8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1d69c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d69cc: 0xc045d64  jal         func_117590
    ctx->pc = 0x1D69CCu;
    SET_GPR_U32(ctx, 31, 0x1D69D4u);
    ctx->pc = 0x1D69D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D69CCu;
    // 0x1d69d0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1D69CCu, 0x1D69D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69D4u;
label_1d69d4:
    // 0x1d69d4: 0x27be00d0  addiu       $fp, $sp, 0xD0
    ctx->pc = 0x1d69d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d69d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d69d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d69dc: 0x27b700d4  addiu       $s7, $sp, 0xD4
    ctx->pc = 0x1d69dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1d69e0: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1d69e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x1d69e4: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1d69e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d69e8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d69e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d69ec: 0x27b600d8  addiu       $s6, $sp, 0xD8
    ctx->pc = 0x1d69ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1d69f0: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x1d69f0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x1d69f4: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1d69f4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x1d69f8: 0x27b300dc  addiu       $s3, $sp, 0xDC
    ctx->pc = 0x1d69f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1d69fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d69fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6a00: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1d6a00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1d6a04: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x1d6a04u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x1d6a08: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1D6A08u;
    SET_GPR_U32(ctx, 31, 0x1D6A10u);
    ctx->pc = 0x1D6A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A08u;
    // 0x1d6a0c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1D6A08u, 0x1D6A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A10u;
label_1d6a10:
    // 0x1d6a10: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x1d6a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1d6a14: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6a18: 0xc46002f0  lwc1        $f0, 0x2F0($v1)
    ctx->pc = 0x1d6a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d6a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6a24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d6a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a28: 0x26877428  addiu       $a3, $s4, 0x7428
    ctx->pc = 0x1d6a28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 29736));
    // 0x1d6a2c: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1d6a2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d6a30: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1d6a30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1d6a34: 0xc46002f4  lwc1        $f0, 0x2F4($v1)
    ctx->pc = 0x1d6a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6a38: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x1d6a38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x1d6a3c: 0xc46002f8  lwc1        $f0, 0x2F8($v1)
    ctx->pc = 0x1d6a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6a40: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1d6a40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1d6a44: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1D6A44u;
    SET_GPR_U32(ctx, 31, 0x1D6A4Cu);
    ctx->pc = 0x1D6A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A44u;
    // 0x1d6a48: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1D6A44u, 0x1D6A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A4Cu;
label_1d6a4c:
    // 0x1d6a4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d6a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6a50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d6a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d6a54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d6a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a58: 0x26877428  addiu       $a3, $s4, 0x7428
    ctx->pc = 0x1d6a58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 29736));
    // 0x1d6a5c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1D6A5Cu;
    SET_GPR_U32(ctx, 31, 0x1D6A64u);
    ctx->pc = 0x1D6A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A5Cu;
    // 0x1d6a60: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1D6A5Cu, 0x1D6A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A64u;
label_1d6a64:
    // 0x1d6a64: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x1d6a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1d6a68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d6a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a6c: 0x24531af0  addiu       $s3, $v0, 0x1AF0
    ctx->pc = 0x1d6a6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 6896));
    // 0x1d6a70: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d6a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d6a74: 0x90421af0  lbu         $v0, 0x1AF0($v0)
    ctx->pc = 0x1d6a74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6896)));
    // 0x1d6a78: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1d6a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1d6a7c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1d6a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d6a80: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1D6A80u;
    SET_GPR_U32(ctx, 31, 0x1D6A88u);
    ctx->pc = 0x1D6A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A80u;
    // 0x1d6a84: 0x24460020  addiu       $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1D6A80u, 0x1D6A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A88u;
label_1d6a88:
    // 0x1d6a88: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D6A88u;
    SET_GPR_U32(ctx, 31, 0x1D6A90u);
    ctx->pc = 0x1D6A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A88u;
    // 0x1d6a8c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D6A88u, 0x1D6A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A90u;
label_1d6a90:
    // 0x1d6a90: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1d6a90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d6a94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1d6a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d6a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a9c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d6a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d6aa0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1d6aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d6aa4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d6aa4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6aa8: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x1d6aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1d6aac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1d6aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d6ab0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1D6AB0u;
    SET_GPR_U32(ctx, 31, 0x1D6AB8u);
    ctx->pc = 0x1D6AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6AB0u;
    // 0x1d6ab4: 0x24480020  addiu       $t0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1D6AB0u, 0x1D6AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6AB8u;
label_1d6ab8:
    // 0x1d6ab8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d6ab8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6abc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d6abcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d6ac0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1d6ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1d6ac4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d6ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1d6ac8:
    // 0x1d6ac8: 0x928273f0  lbu         $v0, 0x73F0($s4)
    ctx->pc = 0x1d6ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29680)));
    // 0x1d6acc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d6accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6ad0: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1D6AD0u;
    {
        const bool branch_taken_0x1d6ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6AD0u;
        // 0x1d6ad4: 0x2911021  addu        $v0, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ad0) {
            ctx->pc = 0x1D69B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d69b8;
        }
    }
    ctx->pc = 0x1D6AD8u;
    // 0x1d6ad8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1d6ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6adc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d6adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d6ae0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1d6ae0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6ae4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d6ae4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d6ae8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d6ae8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d6aec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d6aecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d6af0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d6af0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d6af4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d6af4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6af8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6afc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6b00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6b04: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B04u;
        // 0x1d6b08: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6B0Cu;
    // 0x1d6b0c: 0x0  nop
    ctx->pc = 0x1d6b0cu;
    // NOP
    ctx->pc = 0x1d6b10u;
}
