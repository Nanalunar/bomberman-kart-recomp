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

// Function: sub_001A7E20
// Address: 0x1a7e20 - 0x1a8a10
void sub_001A7E20_0x1a7e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7E20_0x1a7e20");
#endif

    switch (ctx->pc) {
        case 0x1a7eacu: goto label_1a7eac;
        case 0x1a7eccu: goto label_1a7ecc;
        case 0x1a7efcu: goto label_1a7efc;
        case 0x1a7f08u: goto label_1a7f08;
        case 0x1a7f28u: goto label_1a7f28;
        case 0x1a7f70u: goto label_1a7f70;
        case 0x1a7f78u: goto label_1a7f78;
        case 0x1a7fb4u: goto label_1a7fb4;
        case 0x1a7fc8u: goto label_1a7fc8;
        case 0x1a7fd0u: goto label_1a7fd0;
        case 0x1a8000u: goto label_1a8000;
        case 0x1a800cu: goto label_1a800c;
        case 0x1a802cu: goto label_1a802c;
        case 0x1a8040u: goto label_1a8040;
        case 0x1a8074u: goto label_1a8074;
        case 0x1a808cu: goto label_1a808c;
        case 0x1a80acu: goto label_1a80ac;
        case 0x1a80e4u: goto label_1a80e4;
        case 0x1a80f0u: goto label_1a80f0;
        case 0x1a8110u: goto label_1a8110;
        case 0x1a8144u: goto label_1a8144;
        case 0x1a8164u: goto label_1a8164;
        case 0x1a819cu: goto label_1a819c;
        case 0x1a81a8u: goto label_1a81a8;
        case 0x1a81c8u: goto label_1a81c8;
        case 0x1a820cu: goto label_1a820c;
        case 0x1a822cu: goto label_1a822c;
        case 0x1a8234u: goto label_1a8234;
        case 0x1a8260u: goto label_1a8260;
        case 0x1a8268u: goto label_1a8268;
        case 0x1a8270u: goto label_1a8270;
        case 0x1a82a0u: goto label_1a82a0;
        case 0x1a82bcu: goto label_1a82bc;
        case 0x1a82c8u: goto label_1a82c8;
        case 0x1a82f4u: goto label_1a82f4;
        case 0x1a8314u: goto label_1a8314;
        case 0x1a831cu: goto label_1a831c;
        case 0x1a8348u: goto label_1a8348;
        case 0x1a8350u: goto label_1a8350;
        case 0x1a8358u: goto label_1a8358;
        case 0x1a8388u: goto label_1a8388;
        case 0x1a83a4u: goto label_1a83a4;
        case 0x1a83b0u: goto label_1a83b0;
        case 0x1a83dcu: goto label_1a83dc;
        case 0x1a83e4u: goto label_1a83e4;
        case 0x1a8400u: goto label_1a8400;
        case 0x1a8458u: goto label_1a8458;
        case 0x1a8494u: goto label_1a8494;
        case 0x1a84d8u: goto label_1a84d8;
        case 0x1a84f8u: goto label_1a84f8;
        case 0x1a8550u: goto label_1a8550;
        case 0x1a8560u: goto label_1a8560;
        case 0x1a856cu: goto label_1a856c;
        case 0x1a858cu: goto label_1a858c;
        case 0x1a85e4u: goto label_1a85e4;
        case 0x1a8604u: goto label_1a8604;
        case 0x1a8640u: goto label_1a8640;
        case 0x1a864cu: goto label_1a864c;
        case 0x1a866cu: goto label_1a866c;
        case 0x1a86a4u: goto label_1a86a4;
        case 0x1a86c4u: goto label_1a86c4;
        case 0x1a86f4u: goto label_1a86f4;
        case 0x1a8700u: goto label_1a8700;
        case 0x1a8720u: goto label_1a8720;
        case 0x1a8740u: goto label_1a8740;
        case 0x1a8764u: goto label_1a8764;
        case 0x1a8784u: goto label_1a8784;
        case 0x1a87b4u: goto label_1a87b4;
        case 0x1a87c0u: goto label_1a87c0;
        case 0x1a87e0u: goto label_1a87e0;
        case 0x1a8818u: goto label_1a8818;
        case 0x1a8838u: goto label_1a8838;
        case 0x1a8874u: goto label_1a8874;
        case 0x1a8880u: goto label_1a8880;
        case 0x1a88a0u: goto label_1a88a0;
        case 0x1a88e8u: goto label_1a88e8;
        case 0x1a8938u: goto label_1a8938;
        case 0x1a8954u: goto label_1a8954;
        case 0x1a897cu: goto label_1a897c;
        case 0x1a89b4u: goto label_1a89b4;
        case 0x1a89d0u: goto label_1a89d0;
        default: break;
    }

    ctx->pc = 0x1a7e20u;

    // 0x1a7e20: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1a7e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1a7e24: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a7e28: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a7e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a7e2c: 0x24424180  addiu       $v0, $v0, 0x4180
    ctx->pc = 0x1a7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16768));
    // 0x1a7e30: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a7e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a7e34: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x1a7e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a7e38: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a7e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a7e3c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a7e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a7e40: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a7e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a7e44: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a7e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a7e48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a7e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a7e4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a7e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a7e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a7e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a7e54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a7e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a7e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a7e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e5c: 0xdf839228  ld          $v1, -0x6DD8($gp)
    ctx->pc = 0x1a7e5cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 28), 4294939176)));
    // 0x1a7e60: 0x27a401a8  addiu       $a0, $sp, 0x1A8
    ctx->pc = 0x1a7e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x1a7e64: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1a7e64u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1a7e68: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x1a7e68u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x264180u));
    // 0x1a7e6c: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1a7e6cu;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x264190u));
    // 0x1a7e70: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1a7e70u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2641A0u));
    // 0x1a7e74: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1a7e74u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2641B0u));
    // 0x1a7e78: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1a7e78u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1a7e7c: 0x7ce40010  sq          $a0, 0x10($a3)
    ctx->pc = 0x1a7e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 4));
    // 0x1a7e80: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1a7e80u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1a7e84: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x1a7e84u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1a7e88: 0x87829230  lh          $v0, -0x6DD0($gp)
    ctx->pc = 0x1a7e88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939184)));
    // 0x1a7e8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a7e90: 0xa7829230  sh          $v0, -0x6DD0($gp)
    ctx->pc = 0x1a7e90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939184), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a7e94: 0x8ca2130c  lw          $v0, 0x130C($a1)
    ctx->pc = 0x1a7e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4876)));
    // 0x1a7e98: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A7E98u;
    {
        const bool branch_taken_0x1a7e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E98u;
        // 0x1a7e9c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e98) {
            ctx->pc = 0x1A7F40u;
            goto label_1a7f40;
        }
    }
    ctx->pc = 0x1A7EA0u;
    // 0x1a7ea0: 0x26131350  addiu       $s3, $s0, 0x1350
    ctx->pc = 0x1a7ea0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4944));
    // 0x1a7ea4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a7ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ea8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a7ea8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7eac:
    // 0x1a7eac: 0x274a821  addu        $s5, $s3, $s4
    ctx->pc = 0x1a7eacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1a7eb0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a7eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a7eb4: 0x8ea30020  lw          $v1, 0x20($s5)
    ctx->pc = 0x1a7eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1a7eb8: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A7EB8u;
    {
        const bool branch_taken_0x1a7eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EB8u;
        // 0x1a7ebc: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7eb8) {
            ctx->pc = 0x1A7F2Cu;
            goto label_1a7f2c;
        }
    }
    ctx->pc = 0x1A7EC0u;
    // 0x1a7ec0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a7ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a7ec4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A7EC4u;
    SET_GPR_U32(ctx, 31, 0x1A7ECCu);
    ctx->pc = 0x1A7EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EC4u;
    // 0x1a7ec8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A7EC4u, 0x1A7ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7ECCu;
label_1a7ecc:
    // 0x1a7ecc: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x1a7eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7ed0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a7ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a7ed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ed8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a7ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a7edc: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a7edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a7ee0: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a7ee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a7ee4: 0xc6a00014  lwc1        $f0, 0x14($s5)
    ctx->pc = 0x1a7ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7ee8: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a7ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a7eec: 0xc6a00018  lwc1        $f0, 0x18($s5)
    ctx->pc = 0x1a7eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7ef0: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a7ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a7ef4: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A7EF4u;
    SET_GPR_U32(ctx, 31, 0x1A7EFCu);
    ctx->pc = 0x1A7EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EF4u;
    // 0x1a7ef8: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A7EF4u, 0x1A7EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EFCu;
label_1a7efc:
    // 0x1a7efc: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a7efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a7f00: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A7F00u;
    SET_GPR_U32(ctx, 31, 0x1A7F08u);
    ctx->pc = 0x1A7F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F00u;
    // 0x1a7f04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A7F00u, 0x1A7F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F08u;
label_1a7f08:
    // 0x1a7f08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a7f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7f0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f10: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a7f10u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a7f14: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a7f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a7f18: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a7f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a7f1c: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a7f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a7f20: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A7F20u;
    SET_GPR_U32(ctx, 31, 0x1A7F28u);
    ctx->pc = 0x1A7F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F20u;
    // 0x1a7f24: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A7F20u, 0x1A7F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F28u;
label_1a7f28:
    // 0x1a7f28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a7f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7f2c:
    // 0x1a7f2c: 0x0  nop
    ctx->pc = 0x1a7f2cu;
    // NOP
    // 0x1a7f30: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a7f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a7f34: 0x2a420400  slti        $v0, $s2, 0x400
    ctx->pc = 0x1a7f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a7f38: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A7F38u;
    {
        const bool branch_taken_0x1a7f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F38u;
        // 0x1a7f3c: 0x26940030  addiu       $s4, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f38) {
            ctx->pc = 0x1A7EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7eac;
        }
    }
    ctx->pc = 0x1A7F40u;
label_1a7f40:
    // 0x1a7f40: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1a7f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1a7f44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7f48: 0x1462004a  bne         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1A7F48u;
    {
        const bool branch_taken_0x1a7f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a7f48) {
            ctx->pc = 0x1A8074u;
            goto label_1a8074;
        }
    }
    ctx->pc = 0x1A7F50u;
    // 0x1a7f50: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1a7f50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a7f54: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1a7f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1a7f58: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x1a7f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1a7f5c: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1a7f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1a7f60: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1a7f60u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1a7f64: 0x7a020040  lq          $v0, 0x40($s0)
    ctx->pc = 0x1a7f64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1a7f68: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1A7F68u;
    SET_GPR_U32(ctx, 31, 0x1A7F70u);
    ctx->pc = 0x1A7F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F68u;
    // 0x1a7f6c: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1A7F68u, 0x1A7F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F70u;
label_1a7f70:
    // 0x1a7f70: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1A7F70u;
    SET_GPR_U32(ctx, 31, 0x1A7F78u);
    ctx->pc = 0x1A7F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F70u;
    // 0x1a7f74: 0x27a40150  addiu       $a0, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1A7F70u, 0x1A7F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F78u;
label_1a7f78:
    // 0x1a7f78: 0x8e121314  lw          $s2, 0x1314($s0)
    ctx->pc = 0x1a7f78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4884)));
    // 0x1a7f7c: 0xc7a00150  lwc1        $f0, 0x150($sp)
    ctx->pc = 0x1a7f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7f80: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a7f80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a7f84: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1a7f84u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7f88: 0x0  nop
    ctx->pc = 0x1a7f88u;
    // NOP
    // 0x1a7f8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a7f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a7f90: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1a7f90u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1a7f94: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x1a7f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x1a7f98: 0xc7a00158  lwc1        $f0, 0x158($sp)
    ctx->pc = 0x1a7f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7f9c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1a7f9cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1a7fa0: 0xe600005c  swc1        $f0, 0x5C($s0)
    ctx->pc = 0x1a7fa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x1a7fa4: 0xc60c0058  lwc1        $f12, 0x58($s0)
    ctx->pc = 0x1a7fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a7fa8: 0xc60e005c  lwc1        $f14, 0x5C($s0)
    ctx->pc = 0x1a7fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a7fac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A7FACu;
    SET_GPR_U32(ctx, 31, 0x1A7FB4u);
    ctx->pc = 0x1A7FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FACu;
    // 0x1a7fb0: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A7FACu, 0x1A7FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FB4u;
label_1a7fb4:
    // 0x1a7fb4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1a7fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a7fb8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a7fb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a7fbc: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A7FBCu;
    {
        const bool branch_taken_0x1a7fbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FBCu;
        // 0x1a7fc0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7fbc) {
            ctx->pc = 0x1A8054u;
            goto label_1a8054;
        }
    }
    ctx->pc = 0x1A7FC4u;
    // 0x1a7fc4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a7fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_1a7fc8:
    // 0x1a7fc8: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A7FC8u;
    SET_GPR_U32(ctx, 31, 0x1A7FD0u);
    ctx->pc = 0x1A7FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FC8u;
    // 0x1a7fcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A7FC8u, 0x1A7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FD0u;
label_1a7fd0:
    // 0x1a7fd0: 0xc7a20130  lwc1        $f2, 0x130($sp)
    ctx->pc = 0x1a7fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a7fd4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a7fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a7fd8: 0xc7a10134  lwc1        $f1, 0x134($sp)
    ctx->pc = 0x1a7fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7fdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7fe0: 0xc7a00138  lwc1        $f0, 0x138($sp)
    ctx->pc = 0x1a7fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7fe4: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1a7fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1a7fe8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a7fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a7fec: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a7fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a7ff0: 0xe7a200d0  swc1        $f2, 0xD0($sp)
    ctx->pc = 0x1a7ff0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a7ff4: 0xe7a100d4  swc1        $f1, 0xD4($sp)
    ctx->pc = 0x1a7ff4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a7ff8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A7FF8u;
    SET_GPR_U32(ctx, 31, 0x1A8000u);
    ctx->pc = 0x1A7FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FF8u;
    // 0x1a7ffc: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A7FF8u, 0x1A8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8000u;
label_1a8000:
    // 0x1a8000: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a8000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a8004: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A8004u;
    SET_GPR_U32(ctx, 31, 0x1A800Cu);
    ctx->pc = 0x1A8008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8004u;
    // 0x1a8008: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A8004u, 0x1A800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A800Cu;
label_1a800c:
    // 0x1a800c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a800cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8014: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a8014u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a8018: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a8018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a801c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a801cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a8020: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a8020u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8024: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A8024u;
    SET_GPR_U32(ctx, 31, 0x1A802Cu);
    ctx->pc = 0x1A8028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8024u;
    // 0x1a8028: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A8024u, 0x1A802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A802Cu;
label_1a802c:
    // 0x1a802c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1a802cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1a8030: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a8030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8034: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a8034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8038: 0xc04604a  jal         func_118128
    ctx->pc = 0x1A8038u;
    SET_GPR_U32(ctx, 31, 0x1A8040u);
    ctx->pc = 0x1A803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8038u;
    // 0x1a803c: 0x27a60140  addiu       $a2, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1A8038u, 0x1A8040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8040u;
label_1a8040:
    // 0x1a8040: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a8040u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a8044: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1a8044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a8048: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1a8048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a804c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1A804Cu;
    {
        const bool branch_taken_0x1a804c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A804Cu;
        // 0x1a8050: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a804c) {
            ctx->pc = 0x1A7FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7fc8;
        }
    }
    ctx->pc = 0x1A8054u;
label_1a8054:
    // 0x1a8054: 0x0  nop
    ctx->pc = 0x1a8054u;
    // NOP
    // 0x1a8058: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a8058u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a805c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a805cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8060: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x1a8060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1a8064: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a8064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a8068: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a8068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a806c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A806Cu;
    SET_GPR_U32(ctx, 31, 0x1A8074u);
    ctx->pc = 0x1A8070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A806Cu;
    // 0x1a8070: 0x24e74308  addiu       $a3, $a3, 0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A806Cu, 0x1A8074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8074u;
label_1a8074:
    // 0x1a8074: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a8074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a8078: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1a8078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1a807c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A807Cu;
    {
        const bool branch_taken_0x1a807c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A807Cu;
        // 0x1a8080: 0x26141350  addiu       $s4, $s0, 0x1350 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a807c) {
            ctx->pc = 0x1A8128u;
            goto label_1a8128;
        }
    }
    ctx->pc = 0x1A8084u;
    // 0x1a8084: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a8084u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8088: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a8088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a808c:
    // 0x1a808c: 0x2929821  addu        $s3, $s4, $s2
    ctx->pc = 0x1a808cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1a8090: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8094: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1a8094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1a8098: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A8098u;
    {
        const bool branch_taken_0x1a8098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8098u;
        // 0x1a809c: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8098) {
            ctx->pc = 0x1A8114u;
            goto label_1a8114;
        }
    }
    ctx->pc = 0x1A80A0u;
    // 0x1a80a0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a80a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a80a4: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A80A4u;
    SET_GPR_U32(ctx, 31, 0x1A80ACu);
    ctx->pc = 0x1A80A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80A4u;
    // 0x1a80a8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A80A4u, 0x1A80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80ACu;
label_1a80ac:
    // 0x1a80ac: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x1a80acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a80b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a80b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a80b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a80b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a80b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a80b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a80bc: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a80bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a80c0: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a80c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a80c4: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a80c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a80c8: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x1a80c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a80cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a80ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a80d0: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a80d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a80d4: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1a80d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a80d8: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a80d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a80dc: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A80DCu;
    SET_GPR_U32(ctx, 31, 0x1A80E4u);
    ctx->pc = 0x1A80E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80DCu;
    // 0x1a80e0: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A80DCu, 0x1A80E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80E4u;
label_1a80e4:
    // 0x1a80e4: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a80e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a80e8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A80E8u;
    SET_GPR_U32(ctx, 31, 0x1A80F0u);
    ctx->pc = 0x1A80ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80E8u;
    // 0x1a80ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A80E8u, 0x1A80F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80F0u;
label_1a80f0:
    // 0x1a80f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a80f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a80f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a80f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a80f8: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a80f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a80fc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a80fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a8100: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a8100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a8104: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a8104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8108: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A8108u;
    SET_GPR_U32(ctx, 31, 0x1A8110u);
    ctx->pc = 0x1A810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8108u;
    // 0x1a810c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A8108u, 0x1A8110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8110u;
label_1a8110:
    // 0x1a8110: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a8110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8114:
    // 0x1a8114: 0x0  nop
    ctx->pc = 0x1a8114u;
    // NOP
    // 0x1a8118: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a8118u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a811c: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a811cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8120: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A8120u;
    {
        const bool branch_taken_0x1a8120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8120u;
        // 0x1a8124: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8120) {
            ctx->pc = 0x1A808Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a808c;
        }
    }
    ctx->pc = 0x1A8128u;
label_1a8128:
    // 0x1a8128: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a8128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a812c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a812cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8130: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1A8130u;
    {
        const bool branch_taken_0x1a8130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8130u;
        // 0x1a8134: 0x3401d350  ori         $at, $zero, 0xD350 (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8130) {
            ctx->pc = 0x1A81E0u;
            goto label_1a81e0;
        }
    }
    ctx->pc = 0x1A8138u;
    // 0x1a8138: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a8138u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a813c: 0x201a021  addu        $s4, $s0, $at
    ctx->pc = 0x1a813cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1a8140: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a8140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8144:
    // 0x1a8144: 0x2929821  addu        $s3, $s4, $s2
    ctx->pc = 0x1a8144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1a8148: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a814c: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1a814cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1a8150: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A8150u;
    {
        const bool branch_taken_0x1a8150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8150u;
        // 0x1a8154: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8150) {
            ctx->pc = 0x1A81CCu;
            goto label_1a81cc;
        }
    }
    ctx->pc = 0x1A8158u;
    // 0x1a8158: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a8158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a815c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A815Cu;
    SET_GPR_U32(ctx, 31, 0x1A8164u);
    ctx->pc = 0x1A8160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A815Cu;
    // 0x1a8160: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A815Cu, 0x1A8164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8164u;
label_1a8164:
    // 0x1a8164: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x1a8164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8168: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a8168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a816c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a816cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8174: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a8174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8178: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a8178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a817c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a817cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a8180: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x1a8180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8184: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a8184u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a8188: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a8188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a818c: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1a818cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8190: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a8190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a8194: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A8194u;
    SET_GPR_U32(ctx, 31, 0x1A819Cu);
    ctx->pc = 0x1A8198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8194u;
    // 0x1a8198: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A8194u, 0x1A819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A819Cu;
label_1a819c:
    // 0x1a819c: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a819cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a81a0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A81A0u;
    SET_GPR_U32(ctx, 31, 0x1A81A8u);
    ctx->pc = 0x1A81A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81A0u;
    // 0x1a81a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A81A0u, 0x1A81A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81A8u;
label_1a81a8:
    // 0x1a81a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a81a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a81ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a81acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a81b0: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a81b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a81b4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a81b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a81b8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a81b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a81bc: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a81bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a81c0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A81C0u;
    SET_GPR_U32(ctx, 31, 0x1A81C8u);
    ctx->pc = 0x1A81C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81C0u;
    // 0x1a81c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A81C0u, 0x1A81C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81C8u;
label_1a81c8:
    // 0x1a81c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a81c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a81cc:
    // 0x1a81cc: 0x0  nop
    ctx->pc = 0x1a81ccu;
    // NOP
    // 0x1a81d0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a81d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a81d4: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a81d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a81d8: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A81D8u;
    {
        const bool branch_taken_0x1a81d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81D8u;
        // 0x1a81dc: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a81d8) {
            ctx->pc = 0x1A8144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8144;
        }
    }
    ctx->pc = 0x1A81E0u;
label_1a81e0:
    // 0x1a81e0: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a81e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a81e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a81e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a81e8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A81E8u;
    {
        const bool branch_taken_0x1a81e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81E8u;
        // 0x1a81ec: 0x3c010002  lui         $at, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a81e8) {
            ctx->pc = 0x1A81FCu;
            goto label_1a81fc;
        }
    }
    ctx->pc = 0x1A81F0u;
    // 0x1a81f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a81f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a81f4: 0x1462007b  bne         $v1, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x1A81F4u;
    {
        const bool branch_taken_0x1a81f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A81F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81F4u;
        // 0x1a81f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a81f4) {
            ctx->pc = 0x1A83E4u;
            goto label_1a83e4;
        }
    }
    ctx->pc = 0x1A81FCu;
label_1a81fc:
    // 0x1a81fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a81fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8200: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1a8200u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1a8204: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a8204u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8208: 0x201b021  addu        $s6, $s0, $at
    ctx->pc = 0x1a8208u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_1a820c:
    // 0x1a820c: 0x2d29821  addu        $s3, $s6, $s2
    ctx->pc = 0x1a820cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1a8210: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8214: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1a8214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1a8218: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1A8218u;
    {
        const bool branch_taken_0x1a8218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8218u;
        // 0x1a821c: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8218) {
            ctx->pc = 0x1A82F8u;
            goto label_1a82f8;
        }
    }
    ctx->pc = 0x1A8220u;
    // 0x1a8220: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a8220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8224: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A8224u;
    SET_GPR_U32(ctx, 31, 0x1A822Cu);
    ctx->pc = 0x1A8228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8224u;
    // 0x1a8228: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A8224u, 0x1A822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A822Cu;
label_1a822c:
    // 0x1a822c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1A822Cu;
    SET_GPR_U32(ctx, 31, 0x1A8234u);
    ctx->pc = 0x1A8230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A822Cu;
    // 0x1a8230: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1A822Cu, 0x1A8234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8234u;
label_1a8234:
    // 0x1a8234: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1a8234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1a8238: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A8238u;
    {
        const bool branch_taken_0x1a8238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8238u;
        // 0x1a823c: 0x26740008  addiu       $s4, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8238) {
            ctx->pc = 0x1A8268u;
            goto label_1a8268;
        }
    }
    ctx->pc = 0x1A8240u;
    // 0x1a8240: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x1a8240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x1a8244: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1a8244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1a8248: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a8248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a824c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a824cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a8250: 0x0  nop
    ctx->pc = 0x1a8250u;
    // NOP
    // 0x1a8254: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1a8254u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1a8258: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1A8258u;
    SET_GPR_U32(ctx, 31, 0x1A8260u);
    ctx->pc = 0x1A825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8258u;
    // 0x1a825c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1A8258u, 0x1A8260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8260u;
label_1a8260:
    // 0x1a8260: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8260u;
    {
        const bool branch_taken_0x1a8260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8260) {
            ctx->pc = 0x1A8270u;
            goto label_1a8270;
        }
    }
    ctx->pc = 0x1A8268u;
label_1a8268:
    // 0x1a8268: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1A8268u;
    SET_GPR_U32(ctx, 31, 0x1A8270u);
    ctx->pc = 0x1A826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8268u;
    // 0x1a826c: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1A8268u, 0x1A8270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8270u;
label_1a8270:
    // 0x1a8270: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a8270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8274: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x1a8274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8278: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a8278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a827c: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x1a827cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1a8280: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1a8280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8284: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a8284u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a8288: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x1a8288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a828c: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a828cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a8290: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1a8290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8294: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a8294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a8298: 0xc046094  jal         func_118250
    ctx->pc = 0x1A8298u;
    SET_GPR_U32(ctx, 31, 0x1A82A0u);
    ctx->pc = 0x1A829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8298u;
    // 0x1a829c: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1A8298u, 0x1A82A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82A0u;
label_1a82a0:
    // 0x1a82a0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1a82a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a82a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a82a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82a8: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a82a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a82ac: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1a82acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1a82b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a82b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a82b4: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A82B4u;
    SET_GPR_U32(ctx, 31, 0x1A82BCu);
    ctx->pc = 0x1A82B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A82B4u;
    // 0x1a82b8: 0x244604c0  addiu       $a2, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A82B4u, 0x1A82BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82BCu;
label_1a82bc:
    // 0x1a82bc: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a82bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a82c0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A82C0u;
    SET_GPR_U32(ctx, 31, 0x1A82C8u);
    ctx->pc = 0x1A82C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A82C0u;
    // 0x1a82c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A82C0u, 0x1A82C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82C8u;
label_1a82c8:
    // 0x1a82c8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1a82c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a82cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a82ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a82d0: 0x463804  sllv        $a3, $a2, $v0
    ctx->pc = 0x1a82d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a82d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a82d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82d8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a82d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a82dc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a82dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a82e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a82e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82e4: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x1a82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1a82e8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a82e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a82ec: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A82ECu;
    SET_GPR_U32(ctx, 31, 0x1A82F4u);
    ctx->pc = 0x1A82F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A82ECu;
    // 0x1a82f0: 0x244804c0  addiu       $t0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A82ECu, 0x1A82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82F4u;
label_1a82f4:
    // 0x1a82f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a82f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a82f8:
    // 0x1a82f8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a82f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a82fc: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a82fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8300: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1A8300u;
    {
        const bool branch_taken_0x1a8300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8300u;
        // 0x1a8304: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8300) {
            ctx->pc = 0x1A820Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a820c;
        }
    }
    ctx->pc = 0x1A8308u;
    // 0x1a8308: 0x86051328  lh          $a1, 0x1328($s0)
    ctx->pc = 0x1a8308u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1a830c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A830Cu;
    SET_GPR_U32(ctx, 31, 0x1A8314u);
    ctx->pc = 0x1A8310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A830Cu;
    // 0x1a8310: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A830Cu, 0x1A8314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8314u;
label_1a8314:
    // 0x1a8314: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1A8314u;
    SET_GPR_U32(ctx, 31, 0x1A831Cu);
    ctx->pc = 0x1A8318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8314u;
    // 0x1a8318: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1A8314u, 0x1A831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A831Cu;
label_1a831c:
    // 0x1a831c: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1a831cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1a8320: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A8320u;
    {
        const bool branch_taken_0x1a8320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8320u;
        // 0x1a8324: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8320) {
            ctx->pc = 0x1A8350u;
            goto label_1a8350;
        }
    }
    ctx->pc = 0x1A8328u;
    // 0x1a8328: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x1a8328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x1a832c: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1a832cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1a8330: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a8330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a8334: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a8334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a8338: 0x0  nop
    ctx->pc = 0x1a8338u;
    // NOP
    // 0x1a833c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1a833cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1a8340: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1A8340u;
    SET_GPR_U32(ctx, 31, 0x1A8348u);
    ctx->pc = 0x1A8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8340u;
    // 0x1a8344: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1A8340u, 0x1A8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8348u;
label_1a8348:
    // 0x1a8348: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8348u;
    {
        const bool branch_taken_0x1a8348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8348u;
        // 0x1a834c: 0xc6000020  lwc1        $f0, 0x20($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8348) {
            ctx->pc = 0x1A835Cu;
            goto label_1a835c;
        }
    }
    ctx->pc = 0x1A8350u;
label_1a8350:
    // 0x1a8350: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1A8350u;
    SET_GPR_U32(ctx, 31, 0x1A8358u);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1A8350u, 0x1A8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8358u;
label_1a8358:
    // 0x1a8358: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1a8358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1a835c:
    // 0x1a835c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a835cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8360: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a8360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a8364: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x1a8364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1a8368: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1a8368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a836c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a836cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a8370: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1a8370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8374: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a8374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a8378: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1a8378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a837c: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a837cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a8380: 0xc046094  jal         func_118250
    ctx->pc = 0x1A8380u;
    SET_GPR_U32(ctx, 31, 0x1A8388u);
    ctx->pc = 0x1A8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8380u;
    // 0x1a8384: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1A8380u, 0x1A8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8388u;
label_1a8388:
    // 0x1a8388: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1a8388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1a838c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a838cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8390: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a8390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8394: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1a8394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1a8398: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a8398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a839c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A839Cu;
    SET_GPR_U32(ctx, 31, 0x1A83A4u);
    ctx->pc = 0x1A83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A839Cu;
    // 0x1a83a0: 0x244604c0  addiu       $a2, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A839Cu, 0x1A83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83A4u;
label_1a83a4:
    // 0x1a83a4: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a83a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a83a8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A83A8u;
    SET_GPR_U32(ctx, 31, 0x1A83B0u);
    ctx->pc = 0x1A83ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A83A8u;
    // 0x1a83ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A83A8u, 0x1A83B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83B0u;
label_1a83b0:
    // 0x1a83b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a83b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a83b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a83b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83b8: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a83b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a83bc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a83bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a83c0: 0x8e021348  lw          $v0, 0x1348($s0)
    ctx->pc = 0x1a83c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4936)));
    // 0x1a83c4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a83c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a83c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a83c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83cc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1a83ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1a83d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1a83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a83d4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A83D4u;
    SET_GPR_U32(ctx, 31, 0x1A83DCu);
    ctx->pc = 0x1A83D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A83D4u;
    // 0x1a83d8: 0x244804c0  addiu       $t0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A83D4u, 0x1A83DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83DCu;
label_1a83dc:
    // 0x1a83dc: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1A83DCu;
    {
        const bool branch_taken_0x1a83dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A83DCu;
        // 0x1a83e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a83dc) {
            ctx->pc = 0x1A85B8u;
            goto label_1a85b8;
        }
    }
    ctx->pc = 0x1A83E4u;
label_1a83e4:
    // 0x1a83e4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A83E4u;
    {
        const bool branch_taken_0x1a83e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A83E4u;
        // 0x1a83e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a83e4) {
            ctx->pc = 0x1A83F8u;
            goto label_1a83f8;
        }
    }
    ctx->pc = 0x1A83ECu;
    // 0x1a83ec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1a83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a83f0: 0x14620071  bne         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1A83F0u;
    {
        const bool branch_taken_0x1a83f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a83f0) {
            ctx->pc = 0x1A85B8u;
            goto label_1a85b8;
        }
    }
    ctx->pc = 0x1A83F8u;
label_1a83f8:
    // 0x1a83f8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1a83f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83fc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1a83fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8400:
    // 0x1a8400: 0x8e021334  lw          $v0, 0x1334($s0)
    ctx->pc = 0x1a8400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4916)));
    // 0x1a8404: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8408: 0x2171821  addu        $v1, $s0, $s7
    ctx->pc = 0x1a8408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x1a840c: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1a840cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1a8410: 0x10520011  beq         $v0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A8410u;
    {
        const bool branch_taken_0x1a8410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1A8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8410u;
        // 0x1a8414: 0x61f021  addu        $fp, $v1, $at (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8410) {
            ctx->pc = 0x1A8458u;
            goto label_1a8458;
        }
    }
    ctx->pc = 0x1A8418u;
    // 0x1a8418: 0x2dd1821  addu        $v1, $s6, $sp
    ctx->pc = 0x1a8418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1a841c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a841cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8420: 0x246300e0  addiu       $v1, $v1, 0xE0
    ctx->pc = 0x1a8420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x1a8424: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1a8424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8428: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1a8428u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1a842c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1a842cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8430: 0xe7a00124  swc1        $f0, 0x124($sp)
    ctx->pc = 0x1a8430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x1a8434: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1a8434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8438: 0xe7a00128  swc1        $f0, 0x128($sp)
    ctx->pc = 0x1a8438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x1a843c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1a843cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8440: 0xe7a0012c  swc1        $f0, 0x12C($sp)
    ctx->pc = 0x1a8440u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    // 0x1a8444: 0x8e031338  lw          $v1, 0x1338($s0)
    ctx->pc = 0x1a8444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4920)));
    // 0x1a8448: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1A8448u;
    {
        const bool branch_taken_0x1a8448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8448) {
            ctx->pc = 0x1A85A0u;
            goto label_1a85a0;
        }
    }
    ctx->pc = 0x1A8450u;
    // 0x1a8450: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1A8450u;
    {
        const bool branch_taken_0x1a8450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8450) {
            ctx->pc = 0x1A84CCu;
            goto label_1a84cc;
        }
    }
    ctx->pc = 0x1A8458u;
label_1a8458:
    // 0x1a8458: 0x8e031340  lw          $v1, 0x1340($s0)
    ctx->pc = 0x1a8458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4928)));
    // 0x1a845c: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1a845cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1a8460: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a8460u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8464: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x1a8464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1a8468: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a846c: 0x0  nop
    ctx->pc = 0x1a846cu;
    // NOP
    // 0x1a8470: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a8470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a8474: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1a8474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1a8478: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1a8478u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1a847c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a847cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a8480: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1a8480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1a8484: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8488: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1a8488u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1a848c: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1A848Cu;
    SET_GPR_U32(ctx, 31, 0x1A8494u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1A848Cu, 0x1A8494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8494u;
label_1a8494:
    // 0x1a8494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8498: 0x0  nop
    ctx->pc = 0x1a8498u;
    // NOP
    // 0x1a849c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a849cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a84a0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1a84a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1a84a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a84a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a84a8: 0x0  nop
    ctx->pc = 0x1a84a8u;
    // NOP
    // 0x1a84ac: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1a84acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1a84b0: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1a84b0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1a84b4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a84b8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1a84b8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1a84bc: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x1a84bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x1a84c0: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x1a84c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
    // 0x1a84c4: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1a84c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1a84c8: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1a84c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_1a84cc:
    // 0x1a84cc: 0x0  nop
    ctx->pc = 0x1a84ccu;
    // NOP
    // 0x1a84d0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a84d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a84d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a84d8:
    // 0x1a84d8: 0x3d3a021  addu        $s4, $fp, $s3
    ctx->pc = 0x1a84d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1a84dc: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x1a84dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1a84e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a84e4: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A84E4u;
    {
        const bool branch_taken_0x1a84e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A84E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A84E4u;
        // 0x1a84e8: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a84e4) {
            ctx->pc = 0x1A8590u;
            goto label_1a8590;
        }
    }
    ctx->pc = 0x1A84ECu;
    // 0x1a84ec: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a84ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a84f0: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A84F0u;
    SET_GPR_U32(ctx, 31, 0x1A84F8u);
    ctx->pc = 0x1A84F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A84F0u;
    // 0x1a84f4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A84F0u, 0x1A84F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A84F8u;
label_1a84f8:
    // 0x1a84f8: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x1a84f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a84fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a84fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a8500: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x1a8500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a8508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a850c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a850cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8510: 0x27a701a8  addiu       $a3, $sp, 0x1A8
    ctx->pc = 0x1a8510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x1a8514: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x1a8514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1a8518: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x1a8518u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a851c: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x1a851cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8520: 0xe7a100d4  swc1        $f1, 0xD4($sp)
    ctx->pc = 0x1a8520u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a8524: 0xc6810018  lwc1        $f1, 0x18($s4)
    ctx->pc = 0x1a8524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8528: 0xe7a100d8  swc1        $f1, 0xD8($sp)
    ctx->pc = 0x1a8528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a852c: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1a852cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1a8530: 0xe6000140  swc1        $f0, 0x140($s0)
    ctx->pc = 0x1a8530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 320), bits); }
    // 0x1a8534: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x1a8534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8538: 0xe6000160  swc1        $f0, 0x160($s0)
    ctx->pc = 0x1a8538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 352), bits); }
    // 0x1a853c: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x1a853cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8540: 0xe6000180  swc1        $f0, 0x180($s0)
    ctx->pc = 0x1a8540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 384), bits); }
    // 0x1a8544: 0xc7a0012c  lwc1        $f0, 0x12C($sp)
    ctx->pc = 0x1a8544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8548: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1A8548u;
    SET_GPR_U32(ctx, 31, 0x1A8550u);
    ctx->pc = 0x1A854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8548u;
    // 0x1a854c: 0xe60001a0  swc1        $f0, 0x1A0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 416), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1A8548u, 0x1A8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8550u;
label_1a8550:
    // 0x1a8550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8554: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a8554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8558: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A8558u;
    SET_GPR_U32(ctx, 31, 0x1A8560u);
    ctx->pc = 0x1A855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8558u;
    // 0x1a855c: 0x260600c0  addiu       $a2, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A8558u, 0x1A8560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8560u;
label_1a8560:
    // 0x1a8560: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a8560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a8564: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A8564u;
    SET_GPR_U32(ctx, 31, 0x1A856Cu);
    ctx->pc = 0x1A8568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8564u;
    // 0x1a8568: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A8564u, 0x1A856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A856Cu;
label_1a856c:
    // 0x1a856c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a856cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8574: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a8574u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a8578: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a8578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a857c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a857cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a8580: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a8580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8584: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A8584u;
    SET_GPR_U32(ctx, 31, 0x1A858Cu);
    ctx->pc = 0x1A8588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8584u;
    // 0x1a8588: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A8584u, 0x1A858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A858Cu;
label_1a858c:
    // 0x1a858c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a858cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8590:
    // 0x1a8590: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a8590u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a8594: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a8594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8598: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1A8598u;
    {
        const bool branch_taken_0x1a8598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8598u;
        // 0x1a859c: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8598) {
            ctx->pc = 0x1A84D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a84d8;
        }
    }
    ctx->pc = 0x1A85A0u;
label_1a85a0:
    // 0x1a85a0: 0x26e27fff  addiu       $v0, $s7, 0x7FFF
    ctx->pc = 0x1a85a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 32767));
    // 0x1a85a4: 0x24574001  addiu       $s7, $v0, 0x4001
    ctx->pc = 0x1a85a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16385));
    // 0x1a85a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a85a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a85ac: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1a85acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a85b0: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
    ctx->pc = 0x1A85B0u;
    {
        const bool branch_taken_0x1a85b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A85B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85B0u;
        // 0x1a85b4: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85b0) {
            ctx->pc = 0x1A8400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8400;
        }
    }
    ctx->pc = 0x1A85B8u;
label_1a85b8:
    // 0x1a85b8: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a85b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a85bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a85bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a85c0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A85C0u;
    {
        const bool branch_taken_0x1a85c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A85C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85C0u;
        // 0x1a85c4: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85c0) {
            ctx->pc = 0x1A85D4u;
            goto label_1a85d4;
        }
    }
    ctx->pc = 0x1A85C8u;
    // 0x1a85c8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a85c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a85cc: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A85CCu;
    {
        const bool branch_taken_0x1a85cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a85cc) {
            ctx->pc = 0x1A8680u;
            goto label_1a8680;
        }
    }
    ctx->pc = 0x1A85D4u;
label_1a85d4:
    // 0x1a85d4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a85d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a85d8: 0x34219350  ori         $at, $at, 0x9350
    ctx->pc = 0x1a85d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)37712);
    // 0x1a85dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a85dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a85e0: 0x201a021  addu        $s4, $s0, $at
    ctx->pc = 0x1a85e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_1a85e4:
    // 0x1a85e4: 0x2929821  addu        $s3, $s4, $s2
    ctx->pc = 0x1a85e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1a85e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a85e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a85ec: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1a85ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1a85f0: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A85F0u;
    {
        const bool branch_taken_0x1a85f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A85F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85F0u;
        // 0x1a85f4: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85f0) {
            ctx->pc = 0x1A8670u;
            goto label_1a8670;
        }
    }
    ctx->pc = 0x1A85F8u;
    // 0x1a85f8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a85f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a85fc: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A85FCu;
    SET_GPR_U32(ctx, 31, 0x1A8604u);
    ctx->pc = 0x1A8600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A85FCu;
    // 0x1a8600: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A85FCu, 0x1A8604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8604u;
label_1a8604:
    // 0x1a8604: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x1a8604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8608: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1a8608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1a860c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a860cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8610: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a8610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a8614: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8618: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a8618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a861c: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a861cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8620: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x1a8620u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a8624: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1a8624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8628: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a8628u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a862c: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a862cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a8630: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1a8630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8634: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a8634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a8638: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A8638u;
    SET_GPR_U32(ctx, 31, 0x1A8640u);
    ctx->pc = 0x1A863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8638u;
    // 0x1a863c: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A8638u, 0x1A8640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8640u;
label_1a8640:
    // 0x1a8640: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a8640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a8644: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A8644u;
    SET_GPR_U32(ctx, 31, 0x1A864Cu);
    ctx->pc = 0x1A8648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8644u;
    // 0x1a8648: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A8644u, 0x1A864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A864Cu;
label_1a864c:
    // 0x1a864c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a864cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8654: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a8654u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a8658: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a8658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a865c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a865cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a8660: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a8660u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8664: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A8664u;
    SET_GPR_U32(ctx, 31, 0x1A866Cu);
    ctx->pc = 0x1A8668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8664u;
    // 0x1a8668: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A8664u, 0x1A866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A866Cu;
label_1a866c:
    // 0x1a866c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a866cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8670:
    // 0x1a8670: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a8670u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a8674: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a8674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8678: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A8678u;
    {
        const bool branch_taken_0x1a8678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8678u;
        // 0x1a867c: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8678) {
            ctx->pc = 0x1A85E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a85e4;
        }
    }
    ctx->pc = 0x1A8680u;
label_1a8680:
    // 0x1a8680: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a8680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a8684: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a8684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a8688: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A8688u;
    {
        const bool branch_taken_0x1a8688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8688u;
        // 0x1a868c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8688) {
            ctx->pc = 0x1A8740u;
            goto label_1a8740;
        }
    }
    ctx->pc = 0x1A8690u;
    // 0x1a8690: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a8690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a8694: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a8694u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8698: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1a8698u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1a869c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a869cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86a0: 0x201a021  addu        $s4, $s0, $at
    ctx->pc = 0x1a86a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_1a86a4:
    // 0x1a86a4: 0x2929821  addu        $s3, $s4, $s2
    ctx->pc = 0x1a86a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1a86a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a86a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a86ac: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1a86acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1a86b0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A86B0u;
    {
        const bool branch_taken_0x1a86b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A86B0u;
        // 0x1a86b4: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a86b0) {
            ctx->pc = 0x1A8724u;
            goto label_1a8724;
        }
    }
    ctx->pc = 0x1A86B8u;
    // 0x1a86b8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a86b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a86bc: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A86BCu;
    SET_GPR_U32(ctx, 31, 0x1A86C4u);
    ctx->pc = 0x1A86C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A86BCu;
    // 0x1a86c0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A86BCu, 0x1A86C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A86C4u;
label_1a86c4:
    // 0x1a86c4: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x1a86c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a86c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a86c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a86cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a86ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86d0: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a86d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a86d4: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a86d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a86d8: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a86d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a86dc: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x1a86dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a86e0: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a86e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a86e4: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1a86e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a86e8: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a86e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a86ec: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A86ECu;
    SET_GPR_U32(ctx, 31, 0x1A86F4u);
    ctx->pc = 0x1A86F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A86ECu;
    // 0x1a86f0: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A86ECu, 0x1A86F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A86F4u;
label_1a86f4:
    // 0x1a86f4: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a86f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a86f8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A86F8u;
    SET_GPR_U32(ctx, 31, 0x1A8700u);
    ctx->pc = 0x1A86FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A86F8u;
    // 0x1a86fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A86F8u, 0x1A8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8700u;
label_1a8700:
    // 0x1a8700: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a8700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8708: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a8708u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a870c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a870cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a8710: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a8710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a8714: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a8714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8718: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A8718u;
    SET_GPR_U32(ctx, 31, 0x1A8720u);
    ctx->pc = 0x1A871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8718u;
    // 0x1a871c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A8718u, 0x1A8720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8720u;
label_1a8720:
    // 0x1a8720: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a8720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8724:
    // 0x1a8724: 0x0  nop
    ctx->pc = 0x1a8724u;
    // NOP
    // 0x1a8728: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a8728u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a872c: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a872cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8730: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A8730u;
    {
        const bool branch_taken_0x1a8730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8730u;
        // 0x1a8734: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8730) {
            ctx->pc = 0x1A86A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a86a4;
        }
    }
    ctx->pc = 0x1A8738u;
    // 0x1a8738: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1A8738u;
    {
        const bool branch_taken_0x1a8738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8738) {
            ctx->pc = 0x1A87F8u;
            goto label_1a87f8;
        }
    }
    ctx->pc = 0x1A8740u;
label_1a8740:
    // 0x1a8740: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8740u;
    {
        const bool branch_taken_0x1a8740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8740u;
        // 0x1a8744: 0x3c010005  lui         $at, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8740) {
            ctx->pc = 0x1A8754u;
            goto label_1a8754;
        }
    }
    ctx->pc = 0x1A8748u;
    // 0x1a8748: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1a8748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a874c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A874Cu;
    {
        const bool branch_taken_0x1a874c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a874c) {
            ctx->pc = 0x1A87F8u;
            goto label_1a87f8;
        }
    }
    ctx->pc = 0x1A8754u;
label_1a8754:
    // 0x1a8754: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a8754u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8758: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1a8758u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1a875c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a875cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8760: 0x201a021  addu        $s4, $s0, $at
    ctx->pc = 0x1a8760u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_1a8764:
    // 0x1a8764: 0x2929821  addu        $s3, $s4, $s2
    ctx->pc = 0x1a8764u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1a8768: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a876c: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1a876cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1a8770: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A8770u;
    {
        const bool branch_taken_0x1a8770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8770u;
        // 0x1a8774: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8770) {
            ctx->pc = 0x1A87E4u;
            goto label_1a87e4;
        }
    }
    ctx->pc = 0x1A8778u;
    // 0x1a8778: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a8778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a877c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A877Cu;
    SET_GPR_U32(ctx, 31, 0x1A8784u);
    ctx->pc = 0x1A8780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A877Cu;
    // 0x1a8780: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A877Cu, 0x1A8784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8784u;
label_1a8784:
    // 0x1a8784: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x1a8784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8788: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a8788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a878c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a878cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8790: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a8790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8794: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a8794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8798: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a8798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a879c: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x1a879cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a87a0: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a87a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a87a4: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1a87a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a87a8: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a87a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a87ac: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A87ACu;
    SET_GPR_U32(ctx, 31, 0x1A87B4u);
    ctx->pc = 0x1A87B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87ACu;
    // 0x1a87b0: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A87ACu, 0x1A87B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87B4u;
label_1a87b4:
    // 0x1a87b4: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a87b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a87b8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A87B8u;
    SET_GPR_U32(ctx, 31, 0x1A87C0u);
    ctx->pc = 0x1A87BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87B8u;
    // 0x1a87bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A87B8u, 0x1A87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87C0u;
label_1a87c0:
    // 0x1a87c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a87c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a87c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a87c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87c8: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a87c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a87cc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a87ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a87d0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a87d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a87d4: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a87d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a87d8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A87D8u;
    SET_GPR_U32(ctx, 31, 0x1A87E0u);
    ctx->pc = 0x1A87DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87D8u;
    // 0x1a87dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A87D8u, 0x1A87E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87E0u;
label_1a87e0:
    // 0x1a87e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a87e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a87e4:
    // 0x1a87e4: 0x0  nop
    ctx->pc = 0x1a87e4u;
    // NOP
    // 0x1a87e8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a87e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a87ec: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a87ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a87f0: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A87F0u;
    {
        const bool branch_taken_0x1a87f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87F0u;
        // 0x1a87f4: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87f0) {
            ctx->pc = 0x1A8764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8764;
        }
    }
    ctx->pc = 0x1A87F8u;
label_1a87f8:
    // 0x1a87f8: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a87f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a87fc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1a87fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1a8800: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A8800u;
    {
        const bool branch_taken_0x1a8800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8800u;
        // 0x1a8804: 0x3c010006  lui         $at, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8800) {
            ctx->pc = 0x1A88B8u;
            goto label_1a88b8;
        }
    }
    ctx->pc = 0x1A8808u;
    // 0x1a8808: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1a8808u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a880c: 0x34211350  ori         $at, $at, 0x1350
    ctx->pc = 0x1a880cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4944);
    // 0x1a8810: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a8810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8814: 0x201a021  addu        $s4, $s0, $at
    ctx->pc = 0x1a8814u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_1a8818:
    // 0x1a8818: 0x2929821  addu        $s3, $s4, $s2
    ctx->pc = 0x1a8818u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1a881c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a881cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8820: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1a8820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1a8824: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A8824u;
    {
        const bool branch_taken_0x1a8824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8824u;
        // 0x1a8828: 0x32c3c  dsll32      $a1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8824) {
            ctx->pc = 0x1A88A4u;
            goto label_1a88a4;
        }
    }
    ctx->pc = 0x1A882Cu;
    // 0x1a882c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a882cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8830: 0xc045d64  jal         func_117590
    ctx->pc = 0x1A8830u;
    SET_GPR_U32(ctx, 31, 0x1A8838u);
    ctx->pc = 0x1A8834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8830u;
    // 0x1a8834: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1A8830u, 0x1A8838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8838u;
label_1a8838:
    // 0x1a8838: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x1a8838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a883c: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1a883cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1a8840: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a8840u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8844: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a8844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a8848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a884c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a884cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8850: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a8850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8854: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x1a8854u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a8858: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1a8858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a885c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a885cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a8860: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a8860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a8864: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1a8864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8868: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a8868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a886c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A886Cu;
    SET_GPR_U32(ctx, 31, 0x1A8874u);
    ctx->pc = 0x1A8870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A886Cu;
    // 0x1a8870: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A886Cu, 0x1A8874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8874u;
label_1a8874:
    // 0x1a8874: 0x8e041304  lw          $a0, 0x1304($s0)
    ctx->pc = 0x1a8874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    // 0x1a8878: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1A8878u;
    SET_GPR_U32(ctx, 31, 0x1A8880u);
    ctx->pc = 0x1A887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8878u;
    // 0x1a887c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1A8878u, 0x1A8880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8880u;
label_1a8880:
    // 0x1a8880: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a8880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8888: 0x433804  sllv        $a3, $v1, $v0
    ctx->pc = 0x1a8888u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a888c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a888cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a8890: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a8890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a8894: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a8894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8898: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A8898u;
    SET_GPR_U32(ctx, 31, 0x1A88A0u);
    ctx->pc = 0x1A889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8898u;
    // 0x1a889c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A8898u, 0x1A88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A88A0u;
label_1a88a0:
    // 0x1a88a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a88a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a88a4:
    // 0x1a88a4: 0x0  nop
    ctx->pc = 0x1a88a4u;
    // NOP
    // 0x1a88a8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a88a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1a88ac: 0x2aa20400  slti        $v0, $s5, 0x400
    ctx->pc = 0x1a88acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a88b0: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1A88B0u;
    {
        const bool branch_taken_0x1a88b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A88B0u;
        // 0x1a88b4: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a88b0) {
            ctx->pc = 0x1A8818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8818;
        }
    }
    ctx->pc = 0x1A88B8u;
label_1a88b8:
    // 0x1a88b8: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a88b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a88bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a88bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a88c0: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A88C0u;
    {
        const bool branch_taken_0x1a88c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A88C0u;
        // 0x1a88c4: 0x3c010007  lui         $at, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a88c0) {
            ctx->pc = 0x1A8958u;
            goto label_1a8958;
        }
    }
    ctx->pc = 0x1A88C8u;
    // 0x1a88c8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a88c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a88cc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1a88ccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1a88d0: 0x8425d358  lh          $a1, -0x2CA8($at)
    ctx->pc = 0x1a88d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294955864)));
    // 0x1a88d4: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a88d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a88d8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1a88d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1a88dc: 0x8426d370  lh          $a2, -0x2C90($at)
    ctx->pc = 0x1a88dcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294955888)));
    // 0x1a88e0: 0xc045e42  jal         func_117908
    ctx->pc = 0x1A88E0u;
    SET_GPR_U32(ctx, 31, 0x1A88E8u);
    ctx->pc = 0x1A88E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A88E0u;
    // 0x1a88e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1A88E0u, 0x1A88E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A88E8u;
label_1a88e8:
    // 0x1a88e8: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a88e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a88ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a88ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a88f0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1a88f0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1a88f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a88f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a88f8: 0xc420d360  lwc1        $f0, -0x2CA0($at)
    ctx->pc = 0x1a88f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a88fc: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a88fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8900: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a8900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8904: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a8908: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a8908u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a890c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1a890cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1a8910: 0xc421d364  lwc1        $f1, -0x2C9C($at)
    ctx->pc = 0x1a8910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8914: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x1a8914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8918: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a891c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a891cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a8920: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1a8920u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1a8924: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a8924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a8928: 0xc420d368  lwc1        $f0, -0x2C98($at)
    ctx->pc = 0x1a8928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294955880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a892c: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a892cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a8930: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A8930u;
    SET_GPR_U32(ctx, 31, 0x1A8938u);
    ctx->pc = 0x1A8934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8930u;
    // 0x1a8934: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A8930u, 0x1A8938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8938u;
label_1a8938:
    // 0x1a8938: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a8938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a893c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a893cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a8940: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a8940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a8944: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a8944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8948: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a8948u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a894c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A894Cu;
    SET_GPR_U32(ctx, 31, 0x1A8954u);
    ctx->pc = 0x1A8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A894Cu;
    // 0x1a8950: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A894Cu, 0x1A8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8954u;
label_1a8954:
    // 0x1a8954: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a8954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8958:
    // 0x1a8958: 0x8e03130c  lw          $v1, 0x130C($s0)
    ctx->pc = 0x1a8958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1a895c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a895cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a8960: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A8960u;
    {
        const bool branch_taken_0x1a8960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8960u;
        // 0x1a8964: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8960) {
            ctx->pc = 0x1A89D8u;
            goto label_1a89d8;
        }
    }
    ctx->pc = 0x1A8968u;
    // 0x1a8968: 0x86051324  lh          $a1, 0x1324($s0)
    ctx->pc = 0x1a8968u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4900)));
    // 0x1a896c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a896cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a8970: 0x86061328  lh          $a2, 0x1328($s0)
    ctx->pc = 0x1a8970u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4904)));
    // 0x1a8974: 0xc045e42  jal         func_117908
    ctx->pc = 0x1A8974u;
    SET_GPR_U32(ctx, 31, 0x1A897Cu);
    ctx->pc = 0x1A8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8974u;
    // 0x1a8978: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1A8974u, 0x1A897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A897Cu;
label_1a897c:
    // 0x1a897c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1a897cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a8980: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a8980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a8984: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a8984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8988: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a8988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a898c: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x1a898cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a8990: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1a8990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1a8994: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1a8994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a8998: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x1a8998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a899c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a899cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a89a0: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1a89a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1a89a4: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1a89a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a89a8: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1a89a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1a89ac: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1A89ACu;
    SET_GPR_U32(ctx, 31, 0x1A89B4u);
    ctx->pc = 0x1A89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A89ACu;
    // 0x1a89b0: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1A89ACu, 0x1A89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89B4u;
label_1a89b4:
    // 0x1a89b4: 0x260800c0  addiu       $t0, $s0, 0xC0
    ctx->pc = 0x1a89b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1a89b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a89b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89bc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1a89bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a89c0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1a89c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a89c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a89c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a89c8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1A89C8u;
    SET_GPR_U32(ctx, 31, 0x1A89D0u);
    ctx->pc = 0x1A89CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A89C8u;
    // 0x1a89cc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1A89C8u, 0x1A89D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89D0u;
label_1a89d0:
    // 0x1a89d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a89d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a89d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a89d8:
    // 0x1a89d8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a89d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a89dc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a89dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a89e0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a89e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a89e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a89e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a89e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a89e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a89ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a89ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a89f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a89f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a89f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a89f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a89f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a89f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a89fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a89fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8a00: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A00u;
        // 0x1a8a04: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8A08u;
    // 0x1a8a08: 0x0  nop
    ctx->pc = 0x1a8a08u;
    // NOP
    // 0x1a8a0c: 0x0  nop
    ctx->pc = 0x1a8a0cu;
    // NOP
    ctx->pc = 0x1a8a10u;
}
