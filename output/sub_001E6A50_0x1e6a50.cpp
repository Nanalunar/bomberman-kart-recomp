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

// Function: sub_001E6A50
// Address: 0x1e6a50 - 0x1e6ee0
void sub_001E6A50_0x1e6a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6A50_0x1e6a50");
#endif

    switch (ctx->pc) {
        case 0x1e6ab8u: goto label_1e6ab8;
        case 0x1e6af8u: goto label_1e6af8;
        case 0x1e6b90u: goto label_1e6b90;
        case 0x1e6b98u: goto label_1e6b98;
        case 0x1e6bb4u: goto label_1e6bb4;
        case 0x1e6bccu: goto label_1e6bcc;
        case 0x1e6c58u: goto label_1e6c58;
        case 0x1e6c80u: goto label_1e6c80;
        case 0x1e6c88u: goto label_1e6c88;
        case 0x1e6ca4u: goto label_1e6ca4;
        case 0x1e6cb8u: goto label_1e6cb8;
        case 0x1e6cc0u: goto label_1e6cc0;
        case 0x1e6cdcu: goto label_1e6cdc;
        case 0x1e6cfcu: goto label_1e6cfc;
        case 0x1e6d04u: goto label_1e6d04;
        case 0x1e6d20u: goto label_1e6d20;
        case 0x1e6d38u: goto label_1e6d38;
        case 0x1e6d40u: goto label_1e6d40;
        case 0x1e6d5cu: goto label_1e6d5c;
        case 0x1e6d90u: goto label_1e6d90;
        case 0x1e6d98u: goto label_1e6d98;
        case 0x1e6db4u: goto label_1e6db4;
        case 0x1e6decu: goto label_1e6dec;
        case 0x1e6e10u: goto label_1e6e10;
        case 0x1e6e68u: goto label_1e6e68;
        case 0x1e6e78u: goto label_1e6e78;
        case 0x1e6e90u: goto label_1e6e90;
        default: break;
    }

    ctx->pc = 0x1e6a50u;

    // 0x1e6a50: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1e6a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1e6a54: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1e6a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1e6a58: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e6a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e6a5c: 0x2442c4d0  addiu       $v0, $v0, -0x3B30
    ctx->pc = 0x1e6a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x1e6a60: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e6a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1e6a64: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x1e6a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1e6a68: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e6a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e6a6c: 0x27a301b8  addiu       $v1, $sp, 0x1B8
    ctx->pc = 0x1e6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1e6a70: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e6a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e6a74: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e6a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e6a78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e6a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e6a7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e6a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e6a80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e6a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e6a84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e6a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e6a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6a8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e6a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a90: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e6a90u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26C4D0u));
    // 0x1e6a94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e6a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a98: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1e6a98u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1e6a9c: 0xdf828528  ld          $v0, -0x7AD8($gp)
    ctx->pc = 0x1e6a9cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935848)));
    // 0x1e6aa0: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1e6aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1e6aa4: 0x84a50068  lh          $a1, 0x68($a1)
    ctx->pc = 0x1e6aa4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x1e6aa8: 0x8606006c  lh          $a2, 0x6C($s0)
    ctx->pc = 0x1e6aa8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x1e6aac: 0x86070070  lh          $a3, 0x70($s0)
    ctx->pc = 0x1e6aacu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1e6ab0: 0xc045e42  jal         func_117908
    ctx->pc = 0x1E6AB0u;
    SET_GPR_U32(ctx, 31, 0x1E6AB8u);
    ctx->pc = 0x1E6AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6AB0u;
    // 0x1e6ab4: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1E6AB0u, 0x1E6AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AB8u;
label_1e6ab8:
    // 0x1e6ab8: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1e6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1e6abc: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1e6abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1e6ac0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e6ac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e6ac4: 0x7a070160  lq          $a3, 0x160($s0)
    ctx->pc = 0x1e6ac4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x1e6ac8: 0x7a060170  lq          $a2, 0x170($s0)
    ctx->pc = 0x1e6ac8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1e6acc: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1e6accu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6ad0: 0x7a030180  lq          $v1, 0x180($s0)
    ctx->pc = 0x1e6ad0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x1e6ad4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e6ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6ad8: 0x7a020190  lq          $v0, 0x190($s0)
    ctx->pc = 0x1e6ad8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x1e6adc: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1e6adcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1e6ae0: 0x7d060010  sq          $a2, 0x10($t0)
    ctx->pc = 0x1e6ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 6));
    // 0x1e6ae4: 0x7d030020  sq          $v1, 0x20($t0)
    ctx->pc = 0x1e6ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 3));
    // 0x1e6ae8: 0x7d020030  sq          $v0, 0x30($t0)
    ctx->pc = 0x1e6ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 48), GPR_VEC(ctx, 2));
    // 0x1e6aec: 0x7a0201a0  lq          $v0, 0x1A0($s0)
    ctx->pc = 0x1e6aecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 416)));
    // 0x1e6af0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E6AF0u;
    SET_GPR_U32(ctx, 31, 0x1E6AF8u);
    ctx->pc = 0x1E6AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6AF0u;
    // 0x1e6af4: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E6AF0u, 0x1E6AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AF8u;
label_1e6af8:
    // 0x1e6af8: 0xc6000080  lwc1        $f0, 0x80($s0)
    ctx->pc = 0x1e6af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6afc: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1e6afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e6b00: 0x27be0104  addiu       $fp, $sp, 0x104
    ctx->pc = 0x1e6b00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1e6b04: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e6b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e6b08: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1e6b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6b0c: 0x27a90110  addiu       $t1, $sp, 0x110
    ctx->pc = 0x1e6b0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1e6b10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e6b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b14: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x1e6b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x1e6b18: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1e6b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1e6b1c: 0xc6000084  lwc1        $f0, 0x84($s0)
    ctx->pc = 0x1e6b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6b20: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x1e6b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1e6b24: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1e6b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1e6b28: 0xc6000088  lwc1        $f0, 0x88($s0)
    ctx->pc = 0x1e6b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6b2c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1e6b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1e6b30: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1e6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e6b34: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e6b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6b38: 0xc7a00150  lwc1        $f0, 0x150($sp)
    ctx->pc = 0x1e6b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6b3c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6b3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6b40: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1e6b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1e6b44: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x1e6b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6b48: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x1e6b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1e6b4c: 0xc7a00154  lwc1        $f0, 0x154($sp)
    ctx->pc = 0x1e6b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6b50: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6b50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6b54: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1e6b54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1e6b58: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1e6b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6b5c: 0xc7a00158  lwc1        $f0, 0x158($sp)
    ctx->pc = 0x1e6b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6b60: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6b60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6b64: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1e6b64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1e6b68: 0xafa3010c  sw          $v1, 0x10C($sp)
    ctx->pc = 0x1e6b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 3));
    // 0x1e6b6c: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1e6b6cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e6b70: 0x78a70010  lq          $a3, 0x10($a1)
    ctx->pc = 0x1e6b70u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1e6b74: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x1e6b74u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1e6b78: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x1e6b78u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1e6b7c: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1e6b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1e6b80: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1e6b80u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1e6b84: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1e6b84u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1e6b88: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1E6B88u;
    SET_GPR_U32(ctx, 31, 0x1E6B90u);
    ctx->pc = 0x1E6B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6B88u;
    // 0x1e6b8c: 0x7d220030  sq          $v0, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1E6B88u, 0x1E6B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B90u;
label_1e6b90:
    // 0x1e6b90: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1E6B90u;
    SET_GPR_U32(ctx, 31, 0x1E6B98u);
    ctx->pc = 0x1E6B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6B90u;
    // 0x1e6b94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1E6B90u, 0x1E6B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B98u;
label_1e6b98:
    // 0x1e6b98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e6b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b9c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1e6b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e6ba0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1e6ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6ba4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e6ba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6ba8: 0x260801b0  addiu       $t0, $s0, 0x1B0
    ctx->pc = 0x1e6ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x1e6bac: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1E6BACu;
    SET_GPR_U32(ctx, 31, 0x1E6BB4u);
    ctx->pc = 0x1E6BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6BACu;
    // 0x1e6bb0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1E6BACu, 0x1E6BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BB4u;
label_1e6bb4:
    // 0x1e6bb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e6bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6bb8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1e6bb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6bbc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e6bbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6bc0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e6bc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6bc4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1E6BC4u;
    {
        const bool branch_taken_0x1e6bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BC4u;
        // 0x1e6bc8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6bc4) {
            ctx->pc = 0x1E6DC8u;
            goto label_1e6dc8;
        }
    }
    ctx->pc = 0x1E6BCCu;
label_1e6bcc:
    // 0x1e6bcc: 0x12230082  beq         $s1, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x1E6BCCu;
    {
        const bool branch_taken_0x1e6bcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BCCu;
        // 0x1e6bd0: 0x27a30110  addiu       $v1, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6bcc) {
            ctx->pc = 0x1E6DD8u;
            goto label_1e6dd8;
        }
    }
    ctx->pc = 0x1E6BD4u;
    // 0x1e6bd4: 0x216a021  addu        $s4, $s0, $s6
    ctx->pc = 0x1e6bd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x1e6bd8: 0x78690000  lq          $t1, 0x0($v1)
    ctx->pc = 0x1e6bd8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e6bdc: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1e6bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6be0: 0x78680010  lq          $t0, 0x10($v1)
    ctx->pc = 0x1e6be0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1e6be4: 0x2175021  addu        $t2, $s0, $s7
    ctx->pc = 0x1e6be4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x1e6be8: 0x78670020  lq          $a3, 0x20($v1)
    ctx->pc = 0x1e6be8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1e6bec: 0x78650030  lq          $a1, 0x30($v1)
    ctx->pc = 0x1e6becu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1e6bf0: 0x7cc90000  sq          $t1, 0x0($a2)
    ctx->pc = 0x1e6bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 9));
    // 0x1e6bf4: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1e6bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1e6bf8: 0x7cc80010  sq          $t0, 0x10($a2)
    ctx->pc = 0x1e6bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 8));
    // 0x1e6bfc: 0x246417b0  addiu       $a0, $v1, 0x17B0
    ctx->pc = 0x1e6bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 6064));
    // 0x1e6c00: 0x7cc70020  sq          $a3, 0x20($a2)
    ctx->pc = 0x1e6c00u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 7));
    // 0x1e6c04: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x1e6c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e6c08: 0x7cc50030  sq          $a1, 0x30($a2)
    ctx->pc = 0x1e6c08u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 5));
    // 0x1e6c0c: 0xc5410090  lwc1        $f1, 0x90($t2)
    ctx->pc = 0x1e6c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6c10: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1e6c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6c14: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e6c14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e6c18: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e6c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e6c1c: 0xc5410094  lwc1        $f1, 0x94($t2)
    ctx->pc = 0x1e6c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6c20: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x1e6c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1e6c24: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1e6c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6c28: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e6c28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e6c2c: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1e6c2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1e6c30: 0xc5410098  lwc1        $f1, 0x98($t2)
    ctx->pc = 0x1e6c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6c34: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1e6c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6c38: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e6c38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e6c3c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1e6c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e6c40: 0x8e8305e0  lw          $v1, 0x5E0($s4)
    ctx->pc = 0x1e6c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1504)));
    // 0x1e6c44: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x1e6c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x1e6c48: 0xae8205b0  sw          $v0, 0x5B0($s4)
    ctx->pc = 0x1e6c48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1456), GPR_U32(ctx, 2));
    // 0x1e6c4c: 0x8e8505b0  lw          $a1, 0x5B0($s4)
    ctx->pc = 0x1e6c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1456)));
    // 0x1e6c50: 0xc051a20  jal         func_146880
    ctx->pc = 0x1E6C50u;
    SET_GPR_U32(ctx, 31, 0x1E6C58u);
    ctx->pc = 0x1E6C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C50u;
    // 0x1e6c54: 0x269505b0  addiu       $s5, $s4, 0x5B0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1E6C50u, 0x1E6C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C58u;
label_1e6c58:
    // 0x1e6c58: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1e6c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e6c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6c64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e6c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c68: 0x27a701b8  addiu       $a3, $sp, 0x1B8
    ctx->pc = 0x1e6c68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1e6c6c: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1e6c6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1e6c70: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1e6c70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1e6c74: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1e6c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e6c78: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1E6C78u;
    SET_GPR_U32(ctx, 31, 0x1E6C80u);
    ctx->pc = 0x1E6C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C78u;
    // 0x1e6c7c: 0x43a821  addu        $s5, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1E6C78u, 0x1E6C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C80u;
label_1e6c80:
    // 0x1e6c80: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1E6C80u;
    SET_GPR_U32(ctx, 31, 0x1E6C88u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1E6C80u, 0x1E6C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C88u;
label_1e6c88:
    // 0x1e6c88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e6c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c8c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1e6c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e6c90: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1e6c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6c94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e6c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c98: 0x268805b0  addiu       $t0, $s4, 0x5B0
    ctx->pc = 0x1e6c98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 1456));
    // 0x1e6c9c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1E6C9Cu;
    SET_GPR_U32(ctx, 31, 0x1E6CA4u);
    ctx->pc = 0x1E6CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C9Cu;
    // 0x1e6ca0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1E6C9Cu, 0x1E6CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CA4u;
label_1e6ca4:
    // 0x1e6ca4: 0x269509b0  addiu       $s5, $s4, 0x9B0
    ctx->pc = 0x1e6ca4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 2480));
    // 0x1e6ca8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e6ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6cac: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1e6cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6cb0: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1E6CB0u;
    SET_GPR_U32(ctx, 31, 0x1E6CB8u);
    ctx->pc = 0x1E6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6CB0u;
    // 0x1e6cb4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1E6CB0u, 0x1E6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CB8u;
label_1e6cb8:
    // 0x1e6cb8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1E6CB8u;
    SET_GPR_U32(ctx, 31, 0x1E6CC0u);
    ctx->pc = 0x1E6CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6CB8u;
    // 0x1e6cbc: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1E6CB8u, 0x1E6CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CC0u;
label_1e6cc0:
    // 0x1e6cc0: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x1e6cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1e6cc4: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1e6cc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6cc8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1e6cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e6ccc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1e6cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6cd0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e6cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6cd4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1E6CD4u;
    SET_GPR_U32(ctx, 31, 0x1E6CDCu);
    ctx->pc = 0x1E6CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6CD4u;
    // 0x1e6cd8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1E6CD4u, 0x1E6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CDCu;
label_1e6cdc:
    // 0x1e6cdc: 0xae820db0  sw          $v0, 0xDB0($s4)
    ctx->pc = 0x1e6cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3504), GPR_U32(ctx, 2));
    // 0x1e6ce0: 0x213a821  addu        $s5, $s0, $s3
    ctx->pc = 0x1e6ce0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1e6ce4: 0x8e840db0  lw          $a0, 0xDB0($s4)
    ctx->pc = 0x1e6ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3504)));
    // 0x1e6ce8: 0x26a511b0  addiu       $a1, $s5, 0x11B0
    ctx->pc = 0x1e6ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4528));
    // 0x1e6cec: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1e6cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6cf0: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x1e6cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1e6cf4: 0xc046094  jal         func_118250
    ctx->pc = 0x1E6CF4u;
    SET_GPR_U32(ctx, 31, 0x1E6CFCu);
    ctx->pc = 0x1E6CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6CF4u;
    // 0x1e6cf8: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1E6CF4u, 0x1E6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CFCu;
label_1e6cfc:
    // 0x1e6cfc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1E6CFCu;
    SET_GPR_U32(ctx, 31, 0x1E6D04u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1E6CFCu, 0x1E6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D04u;
label_1e6d04:
    // 0x1e6d04: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x1e6d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e6d08: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1e6d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e6d0c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1e6d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6d10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e6d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d14: 0x26880db0  addiu       $t0, $s4, 0xDB0
    ctx->pc = 0x1e6d14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 3504));
    // 0x1e6d18: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1E6D18u;
    SET_GPR_U32(ctx, 31, 0x1E6D20u);
    ctx->pc = 0x1E6D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D18u;
    // 0x1e6d1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1E6D18u, 0x1E6D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D20u;
label_1e6d20:
    // 0x1e6d20: 0xae8212b0  sw          $v0, 0x12B0($s4)
    ctx->pc = 0x1e6d20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4784), GPR_U32(ctx, 2));
    // 0x1e6d24: 0x26a516b0  addiu       $a1, $s5, 0x16B0
    ctx->pc = 0x1e6d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 5808));
    // 0x1e6d28: 0x8e8412b0  lw          $a0, 0x12B0($s4)
    ctx->pc = 0x1e6d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4784)));
    // 0x1e6d2c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1e6d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6d30: 0xc046094  jal         func_118250
    ctx->pc = 0x1E6D30u;
    SET_GPR_U32(ctx, 31, 0x1E6D38u);
    ctx->pc = 0x1E6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D30u;
    // 0x1e6d34: 0x24950040  addiu       $s5, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1E6D30u, 0x1E6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D38u;
label_1e6d38:
    // 0x1e6d38: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1E6D38u;
    SET_GPR_U32(ctx, 31, 0x1E6D40u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1E6D38u, 0x1E6D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D40u;
label_1e6d40:
    // 0x1e6d40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e6d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d44: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1e6d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e6d48: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1e6d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6d4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e6d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d50: 0x268812b0  addiu       $t0, $s4, 0x12B0
    ctx->pc = 0x1e6d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 4784));
    // 0x1e6d54: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1E6D54u;
    SET_GPR_U32(ctx, 31, 0x1E6D5Cu);
    ctx->pc = 0x1E6D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D54u;
    // 0x1e6d58: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1E6D54u, 0x1E6D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D5Cu;
label_1e6d5c:
    // 0x1e6d5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e6d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e6d60: 0x1223001d  beq         $s1, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E6D60u;
    {
        const bool branch_taken_0x1e6d60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6d60) {
            ctx->pc = 0x1E6DD8u;
            goto label_1e6dd8;
        }
    }
    ctx->pc = 0x1E6D68u;
    // 0x1e6d68: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x1e6d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6d6c: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1e6d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1e6d70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e6d70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6d74: 0x269402b0  addiu       $s4, $s4, 0x2B0
    ctx->pc = 0x1e6d74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 688));
    // 0x1e6d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e6d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d7c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1e6d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6d80: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1e6d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d84: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e6d84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e6d88: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1E6D88u;
    SET_GPR_U32(ctx, 31, 0x1E6D90u);
    ctx->pc = 0x1E6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D88u;
    // 0x1e6d8c: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1E6D88u, 0x1E6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D90u;
label_1e6d90:
    // 0x1e6d90: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1E6D90u;
    SET_GPR_U32(ctx, 31, 0x1E6D98u);
    ctx->pc = 0x1E6D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D90u;
    // 0x1e6d94: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1E6D90u, 0x1E6D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D98u;
label_1e6d98:
    // 0x1e6d98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e6d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d9c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1e6d9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6da0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1e6da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e6da4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1e6da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6da8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e6da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6dac: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1E6DACu;
    SET_GPR_U32(ctx, 31, 0x1E6DB4u);
    ctx->pc = 0x1E6DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6DACu;
    // 0x1e6db0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1E6DACu, 0x1E6DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6DB4u;
label_1e6db4:
    // 0x1e6db4: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x1e6db4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x1e6db8: 0x26d60100  addiu       $s6, $s6, 0x100
    ctx->pc = 0x1e6db8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 256));
    // 0x1e6dbc: 0x2652005c  addiu       $s2, $s2, 0x5C
    ctx->pc = 0x1e6dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    // 0x1e6dc0: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x1e6dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x1e6dc4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e6dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1e6dc8:
    // 0x1e6dc8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1e6dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e6dcc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1e6dccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e6dd0: 0x1460ff7e  bnez        $v1, . + 4 + (-0x82 << 2)
    ctx->pc = 0x1E6DD0u;
    {
        const bool branch_taken_0x1e6dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DD0u;
        // 0x1e6dd4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6dd0) {
            ctx->pc = 0x1E6BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6bcc;
        }
    }
    ctx->pc = 0x1E6DD8u;
label_1e6dd8:
    // 0x1e6dd8: 0x8e151954  lw          $s5, 0x1954($s0)
    ctx->pc = 0x1e6dd8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6484)));
    // 0x1e6ddc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e6ddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6de0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e6de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6de4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e6de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6de8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e6de8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6dec:
    // 0x1e6dec: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1e6decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e6df0: 0x8c631a24  lw          $v1, 0x1A24($v1)
    ctx->pc = 0x1e6df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6692)));
    // 0x1e6df4: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1E6DF4u;
    {
        const bool branch_taken_0x1e6df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6df4) {
            ctx->pc = 0x1E6E90u;
            goto label_1e6e90;
        }
    }
    ctx->pc = 0x1E6DFCu;
    // 0x1e6dfc: 0xae021924  sw          $v0, 0x1924($s0)
    ctx->pc = 0x1e6dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6436), GPR_U32(ctx, 2));
    // 0x1e6e00: 0x8e041924  lw          $a0, 0x1924($s0)
    ctx->pc = 0x1e6e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6436)));
    // 0x1e6e04: 0x8e051958  lw          $a1, 0x1958($s0)
    ctx->pc = 0x1e6e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6488)));
    // 0x1e6e08: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1E6E08u;
    SET_GPR_U32(ctx, 31, 0x1E6E10u);
    ctx->pc = 0x1E6E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E08u;
    // 0x1e6e0c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1E6E08u, 0x1E6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E10u;
label_1e6e10:
    // 0x1e6e10: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x1e6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1e6e14: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x1e6e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1e6e18: 0x78672230  lq          $a3, 0x2230($v1)
    ctx->pc = 0x1e6e18u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 8752)));
    // 0x1e6e1c: 0x2134021  addu        $t0, $s0, $s3
    ctx->pc = 0x1e6e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1e6e20: 0x78662240  lq          $a2, 0x2240($v1)
    ctx->pc = 0x1e6e20u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 8768)));
    // 0x1e6e24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e6e28: 0x78642250  lq          $a0, 0x2250($v1)
    ctx->pc = 0x1e6e28u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 8784)));
    // 0x1e6e2c: 0x78632260  lq          $v1, 0x2260($v1)
    ctx->pc = 0x1e6e2cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 8800)));
    // 0x1e6e30: 0x7ca70000  sq          $a3, 0x0($a1)
    ctx->pc = 0x1e6e30u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 7));
    // 0x1e6e34: 0x7ca60010  sq          $a2, 0x10($a1)
    ctx->pc = 0x1e6e34u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 6));
    // 0x1e6e38: 0x7ca40020  sq          $a0, 0x20($a1)
    ctx->pc = 0x1e6e38u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 4));
    // 0x1e6e3c: 0x7ca30030  sq          $v1, 0x30($a1)
    ctx->pc = 0x1e6e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 3));
    // 0x1e6e40: 0xc5006230  lwc1        $f0, 0x6230($t0)
    ctx->pc = 0x1e6e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 25136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6e44: 0xe7a001a0  swc1        $f0, 0x1A0($sp)
    ctx->pc = 0x1e6e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x1e6e48: 0xc5006234  lwc1        $f0, 0x6234($t0)
    ctx->pc = 0x1e6e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 25140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6e4c: 0xe7a001a4  swc1        $f0, 0x1A4($sp)
    ctx->pc = 0x1e6e4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    // 0x1e6e50: 0xc5006238  lwc1        $f0, 0x6238($t0)
    ctx->pc = 0x1e6e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 25144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6e54: 0xe7a001a8  swc1        $f0, 0x1A8($sp)
    ctx->pc = 0x1e6e54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x1e6e58: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x1e6e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    // 0x1e6e5c: 0x8e041924  lw          $a0, 0x1924($s0)
    ctx->pc = 0x1e6e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6436)));
    // 0x1e6e60: 0xc046094  jal         func_118250
    ctx->pc = 0x1E6E60u;
    SET_GPR_U32(ctx, 31, 0x1E6E68u);
    ctx->pc = 0x1E6E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E60u;
    // 0x1e6e64: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1E6E60u, 0x1E6E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E68u;
label_1e6e68:
    // 0x1e6e68: 0x8e021924  lw          $v0, 0x1924($s0)
    ctx->pc = 0x1e6e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6436)));
    // 0x1e6e6c: 0x151980  sll         $v1, $s5, 6
    ctx->pc = 0x1e6e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x1e6e70: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1E6E70u;
    SET_GPR_U32(ctx, 31, 0x1E6E78u);
    ctx->pc = 0x1E6E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E70u;
    // 0x1e6e74: 0x43b021  addu        $s6, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1E6E70u, 0x1E6E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E78u;
label_1e6e78:
    // 0x1e6e78: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1e6e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6e7c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e6e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e6e80: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1e6e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e6e84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e6e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6e88: 0xc047bec  jal         func_11EFB0
    ctx->pc = 0x1E6E88u;
    SET_GPR_U32(ctx, 31, 0x1E6E90u);
    ctx->pc = 0x1E6E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E88u;
    // 0x1e6e8c: 0x26081924  addiu       $t0, $s0, 0x1924 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 6436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EFB0u, 0x1E6E88u, 0x1E6E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E90u;
label_1e6e90:
    // 0x1e6e90: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e6e90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e6e94: 0x2a830100  slti        $v1, $s4, 0x100
    ctx->pc = 0x1e6e94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1e6e98: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1e6e98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1e6e9c: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1e6e9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1e6ea0: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1E6EA0u;
    {
        const bool branch_taken_0x1e6ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6EA0u;
        // 0x1e6ea4: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ea0) {
            ctx->pc = 0x1E6DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6dec;
        }
    }
    ctx->pc = 0x1E6EA8u;
    // 0x1e6ea8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e6ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e6eac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e6eacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e6eb0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e6eb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e6eb4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e6eb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e6eb8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e6eb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e6ebc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e6ebcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e6ec0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e6ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e6ec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e6ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e6ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e6ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6ecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6ED0u;
        // 0x1e6ed4: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6ED8u;
    // 0x1e6ed8: 0x0  nop
    ctx->pc = 0x1e6ed8u;
    // NOP
    // 0x1e6edc: 0x0  nop
    ctx->pc = 0x1e6edcu;
    // NOP
    ctx->pc = 0x1e6ee0u;
}
