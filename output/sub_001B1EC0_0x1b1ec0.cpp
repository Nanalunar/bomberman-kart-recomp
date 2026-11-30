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

// Function: sub_001B1EC0
// Address: 0x1b1ec0 - 0x1b2300
void sub_001B1EC0_0x1b1ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1EC0_0x1b1ec0");
#endif

    switch (ctx->pc) {
        case 0x1b1f04u: goto label_1b1f04;
        case 0x1b1f14u: goto label_1b1f14;
        case 0x1b1f1cu: goto label_1b1f1c;
        case 0x1b1f78u: goto label_1b1f78;
        case 0x1b1f88u: goto label_1b1f88;
        case 0x1b1f90u: goto label_1b1f90;
        case 0x1b1fa4u: goto label_1b1fa4;
        case 0x1b1fb0u: goto label_1b1fb0;
        case 0x1b1fd0u: goto label_1b1fd0;
        case 0x1b1fd8u: goto label_1b1fd8;
        case 0x1b1fe4u: goto label_1b1fe4;
        case 0x1b1ff0u: goto label_1b1ff0;
        case 0x1b2018u: goto label_1b2018;
        case 0x1b2020u: goto label_1b2020;
        case 0x1b2030u: goto label_1b2030;
        case 0x1b2038u: goto label_1b2038;
        case 0x1b2048u: goto label_1b2048;
        case 0x1b2058u: goto label_1b2058;
        case 0x1b2078u: goto label_1b2078;
        case 0x1b2080u: goto label_1b2080;
        case 0x1b2090u: goto label_1b2090;
        case 0x1b209cu: goto label_1b209c;
        case 0x1b20ccu: goto label_1b20cc;
        case 0x1b20f0u: goto label_1b20f0;
        case 0x1b20fcu: goto label_1b20fc;
        case 0x1b2108u: goto label_1b2108;
        case 0x1b2114u: goto label_1b2114;
        case 0x1b2128u: goto label_1b2128;
        case 0x1b2150u: goto label_1b2150;
        case 0x1b215cu: goto label_1b215c;
        case 0x1b2168u: goto label_1b2168;
        case 0x1b2174u: goto label_1b2174;
        case 0x1b2194u: goto label_1b2194;
        case 0x1b21acu: goto label_1b21ac;
        case 0x1b21b4u: goto label_1b21b4;
        case 0x1b21c4u: goto label_1b21c4;
        case 0x1b21dcu: goto label_1b21dc;
        case 0x1b21ecu: goto label_1b21ec;
        case 0x1b21f8u: goto label_1b21f8;
        case 0x1b2204u: goto label_1b2204;
        case 0x1b2224u: goto label_1b2224;
        case 0x1b223cu: goto label_1b223c;
        case 0x1b2260u: goto label_1b2260;
        case 0x1b2270u: goto label_1b2270;
        case 0x1b227cu: goto label_1b227c;
        case 0x1b2294u: goto label_1b2294;
        default: break;
    }

    ctx->pc = 0x1b1ec0u;

    // 0x1b1ec0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1b1ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1b1ec4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b1ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b1ec8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b1ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b1ecc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b1eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b1ed0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b1ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b1ed4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b1ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b1ed8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b1ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b1edc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b1edcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1ee0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b1ee4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b1ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b1ee8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b1ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b1eec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b1eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b1ef0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b1ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1ef4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1ef4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b1ef8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b1ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b1efc: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1B1EFCu;
    SET_GPR_U32(ctx, 31, 0x1B1F04u);
    ctx->pc = 0x1B1F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1EFCu;
    // 0x1b1f00: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1B1EFCu, 0x1B1F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F04u;
label_1b1f04:
    // 0x1b1f04: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1b1f04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f08: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1b1f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1b1f0c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1b1f0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f10: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b1f10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1f14:
    // 0x1b1f14: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B1F14u;
    SET_GPR_U32(ctx, 31, 0x1B1F1Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B1F14u, 0x1B1F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F1Cu;
label_1b1f1c:
    // 0x1b1f1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b1f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1f20: 0x2c31804  sllv        $v1, $v1, $s6
    ctx->pc = 0x1b1f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 22) & 0x1F));
    // 0x1b1f24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b1f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b1f28: 0x104000da  beqz        $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x1B1F28u;
    {
        const bool branch_taken_0x1b1f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1f28) {
            ctx->pc = 0x1B2294u;
            goto label_1b2294;
        }
    }
    ctx->pc = 0x1B1F30u;
    // 0x1b1f30: 0xaea00044  sw          $zero, 0x44($s5)
    ctx->pc = 0x1b1f30u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 68), GPR_U32(ctx, 0));
    // 0x1b1f34: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1b1f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b1f38: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1b1f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1b1f3c: 0xaea00064  sw          $zero, 0x64($s5)
    ctx->pc = 0x1b1f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 100), GPR_U32(ctx, 0));
    // 0x1b1f40: 0xc4400110  lwc1        $f0, 0x110($v0)
    ctx->pc = 0x1b1f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b1f44: 0xe6a00084  swc1        $f0, 0x84($s5)
    ctx->pc = 0x1b1f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 132), bits); }
    // 0x1b1f48: 0xc4400114  lwc1        $f0, 0x114($v0)
    ctx->pc = 0x1b1f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b1f4c: 0xe6a000a4  swc1        $f0, 0xA4($s5)
    ctx->pc = 0x1b1f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 164), bits); }
    // 0x1b1f50: 0xc4400118  lwc1        $f0, 0x118($v0)
    ctx->pc = 0x1b1f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b1f54: 0xe6a000c4  swc1        $f0, 0xC4($s5)
    ctx->pc = 0x1b1f54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 196), bits); }
    // 0x1b1f58: 0xc440011c  lwc1        $f0, 0x11C($v0)
    ctx->pc = 0x1b1f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b1f5c: 0xe6a000e4  swc1        $f0, 0xE4($s5)
    ctx->pc = 0x1b1f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 228), bits); }
    // 0x1b1f60: 0x92a201d4  lbu         $v0, 0x1D4($s5)
    ctx->pc = 0x1b1f60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 468)));
    // 0x1b1f64: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B1F64u;
    {
        const bool branch_taken_0x1b1f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F64u;
        // 0x1b1f68: 0x2be1021  addu        $v0, $s5, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f64) {
            ctx->pc = 0x1B1F88u;
            goto label_1b1f88;
        }
    }
    ctx->pc = 0x1B1F6Cu;
    // 0x1b1f6c: 0xdc450150  ld          $a1, 0x150($v0)
    ctx->pc = 0x1b1f6cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x1b1f70: 0xc046754  jal         func_119D50
    ctx->pc = 0x1B1F70u;
    SET_GPR_U32(ctx, 31, 0x1B1F78u);
    ctx->pc = 0x1B1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F70u;
    // 0x1b1f74: 0x26c40006  addiu       $a0, $s6, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x1B1F70u, 0x1B1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F78u;
label_1b1f78:
    // 0x1b1f78: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x1b1f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1b1f7c: 0xc44c01d8  lwc1        $f12, 0x1D8($v0)
    ctx->pc = 0x1b1f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b1f80: 0xc0466a4  jal         func_119A90
    ctx->pc = 0x1B1F80u;
    SET_GPR_U32(ctx, 31, 0x1B1F88u);
    ctx->pc = 0x1B1F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F80u;
    // 0x1b1f84: 0x26c40006  addiu       $a0, $s6, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A90u, 0x1B1F80u, 0x1B1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F88u;
label_1b1f88:
    // 0x1b1f88: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B1F88u;
    SET_GPR_U32(ctx, 31, 0x1B1F90u);
    ctx->pc = 0x1B1F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F88u;
    // 0x1b1f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B1F88u, 0x1B1F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F90u;
label_1b1f90:
    // 0x1b1f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b1f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f94: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1b1f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1b1f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b1f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f9c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B1F9Cu;
    SET_GPR_U32(ctx, 31, 0x1B1FA4u);
    ctx->pc = 0x1B1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F9Cu;
    // 0x1b1fa0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B1F9Cu, 0x1B1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FA4u;
label_1b1fa4:
    // 0x1b1fa4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b1fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1fa8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1B1FA8u;
    SET_GPR_U32(ctx, 31, 0x1B1FB0u);
    ctx->pc = 0x1B1FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FA8u;
    // 0x1b1fac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1B1FA8u, 0x1B1FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FB0u;
label_1b1fb0:
    // 0x1b1fb0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b1fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b1fb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b1fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1fb8: 0x24634240  addiu       $v1, $v1, 0x4240
    ctx->pc = 0x1b1fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16960));
    // 0x1b1fbc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b1fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1fc0: 0x778021  addu        $s0, $v1, $s7
    ctx->pc = 0x1b1fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x1b1fc4: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1b1fc4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b1fc8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B1FC8u;
    SET_GPR_U32(ctx, 31, 0x1B1FD0u);
    ctx->pc = 0x1B1FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FC8u;
    // 0x1b1fcc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B1FC8u, 0x1B1FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FD0u;
label_1b1fd0:
    // 0x1b1fd0: 0xc04667c  jal         func_1199F0
    ctx->pc = 0x1B1FD0u;
    SET_GPR_U32(ctx, 31, 0x1B1FD8u);
    ctx->pc = 0x1B1FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FD0u;
    // 0x1b1fd4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199F0u, 0x1B1FD0u, 0x1B1FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FD8u;
label_1b1fd8:
    // 0x1b1fd8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b1fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b1fdc: 0xc046690  jal         func_119A40
    ctx->pc = 0x1B1FDCu;
    SET_GPR_U32(ctx, 31, 0x1B1FE4u);
    ctx->pc = 0x1B1FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FDCu;
    // 0x1b1fe0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x1B1FDCu, 0x1B1FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FE4u;
label_1b1fe4:
    // 0x1b1fe4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b1fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b1fe8: 0xc0466b4  jal         func_119AD0
    ctx->pc = 0x1B1FE8u;
    SET_GPR_U32(ctx, 31, 0x1B1FF0u);
    ctx->pc = 0x1B1FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FE8u;
    // 0x1b1fec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119AD0u, 0x1B1FE8u, 0x1B1FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FF0u;
label_1b1ff0:
    // 0x1b1ff0: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x1b1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x1b1ff4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1b1ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b1ff8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1b1ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1b1ffc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b1ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b2000: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1b2000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1b2004: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b2004u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b2008: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1b2008u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1b200c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1b200cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1b2010: 0xc04699c  jal         func_11A670
    ctx->pc = 0x1B2010u;
    SET_GPR_U32(ctx, 31, 0x1B2018u);
    ctx->pc = 0x1B2014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2010u;
    // 0x1b2014: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A670u, 0x1B2010u, 0x1B2018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2018u;
label_1b2018:
    // 0x1b2018: 0xc046704  jal         func_119C10
    ctx->pc = 0x1B2018u;
    SET_GPR_U32(ctx, 31, 0x1B2020u);
    ctx->pc = 0x1B201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2018u;
    // 0x1b201c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1B2018u, 0x1B2020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2020u;
label_1b2020:
    // 0x1b2020: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1b2020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b2024: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b2024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2028: 0xc046094  jal         func_118250
    ctx->pc = 0x1B2028u;
    SET_GPR_U32(ctx, 31, 0x1B2030u);
    ctx->pc = 0x1B202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2028u;
    // 0x1b202c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B2028u, 0x1B2030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2030u;
label_1b2030:
    // 0x1b2030: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B2030u;
    SET_GPR_U32(ctx, 31, 0x1B2038u);
    ctx->pc = 0x1B2034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2030u;
    // 0x1b2034: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B2030u, 0x1B2038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2038u;
label_1b2038:
    // 0x1b2038: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1b2038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b203c: 0xe7a000f0  swc1        $f0, 0xF0($sp)
    ctx->pc = 0x1b203cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1b2040: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B2040u;
    SET_GPR_U32(ctx, 31, 0x1B2048u);
    ctx->pc = 0x1B2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2040u;
    // 0x1b2044: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B2040u, 0x1B2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2048u;
label_1b2048:
    // 0x1b2048: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1b2048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b204c: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1b204cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1b2050: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B2050u;
    SET_GPR_U32(ctx, 31, 0x1B2058u);
    ctx->pc = 0x1B2054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2050u;
    // 0x1b2054: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B2050u, 0x1B2058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2058u;
label_1b2058:
    // 0x1b2058: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1b2058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b205c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2060: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1b2060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b2064: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b2064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2068: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b2068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b206c: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x1b206cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1b2070: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B2070u;
    SET_GPR_U32(ctx, 31, 0x1B2078u);
    ctx->pc = 0x1B2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2070u;
    // 0x1b2074: 0xafa200fc  sw          $v0, 0xFC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B2070u, 0x1B2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2078u;
label_1b2078:
    // 0x1b2078: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1B2078u;
    SET_GPR_U32(ctx, 31, 0x1B2080u);
    ctx->pc = 0x1B207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2078u;
    // 0x1b207c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1B2078u, 0x1B2080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2080u;
label_1b2080:
    // 0x1b2080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b2080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2084: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1b2084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2088: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1B2088u;
    SET_GPR_U32(ctx, 31, 0x1B2090u);
    ctx->pc = 0x1B208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2088u;
    // 0x1b208c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1B2088u, 0x1B2090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2090u;
label_1b2090:
    // 0x1b2090: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b2090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b2094: 0xc046740  jal         func_119D00
    ctx->pc = 0x1B2094u;
    SET_GPR_U32(ctx, 31, 0x1B209Cu);
    ctx->pc = 0x1B2098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2094u;
    // 0x1b2098: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D00u, 0x1B2094u, 0x1B209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B209Cu;
label_1b209c:
    // 0x1b209c: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1b209cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b20a0: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1b20a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1b20a4: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1b20a4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b20a8: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1b20a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1b20ac: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b20acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b20b0: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b20b0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b20b4: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1b20b4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1b20b8: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1b20b8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1b20bc: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1b20bcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x1b20c0: 0xafa00168  sw          $zero, 0x168($sp)
    ctx->pc = 0x1b20c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 0));
    // 0x1b20c4: 0xc04667c  jal         func_1199F0
    ctx->pc = 0x1B20C4u;
    SET_GPR_U32(ctx, 31, 0x1B20CCu);
    ctx->pc = 0x1B20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B20C4u;
    // 0x1b20c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199F0u, 0x1B20C4u, 0x1B20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B20CCu;
label_1b20cc:
    // 0x1b20cc: 0x3c023baa  lui         $v0, 0x3BAA
    ctx->pc = 0x1b20ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15274 << 16));
    // 0x1b20d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b20d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b20d4: 0x344264c3  ori         $v0, $v0, 0x64C3
    ctx->pc = 0x1b20d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25795);
    // 0x1b20d8: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x1b20d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1b20dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b20dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b20e0: 0x0  nop
    ctx->pc = 0x1b20e0u;
    // NOP
    // 0x1b20e4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b20e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b20e8: 0xc045112  jal         func_114448
    ctx->pc = 0x1B20E8u;
    SET_GPR_U32(ctx, 31, 0x1B20F0u);
    ctx->pc = 0x1B20ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B20E8u;
    // 0x1b20ec: 0xe7a00178  swc1        $f0, 0x178($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x114448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114448u, 0x1B20E8u, 0x1B20F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B20F0u;
label_1b20f0:
    // 0x1b20f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b20f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b20f4: 0xc045148  jal         func_114520
    ctx->pc = 0x1B20F4u;
    SET_GPR_U32(ctx, 31, 0x1B20FCu);
    ctx->pc = 0x1B20F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B20F4u;
    // 0x1b20f8: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B20F4u, 0x1B20FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B20FCu;
label_1b20fc:
    // 0x1b20fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b20fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2100: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B2100u;
    {
        const bool branch_taken_0x1b2100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2100u;
        // 0x1b2104: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2100) {
            ctx->pc = 0x1B2134u;
            goto label_1b2134;
        }
    }
    ctx->pc = 0x1B2108u;
label_1b2108:
    // 0x1b2108: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b2108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b210c: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1B210Cu;
    SET_GPR_U32(ctx, 31, 0x1B2114u);
    ctx->pc = 0x1B2110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B210Cu;
    // 0x1b2110: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1B210Cu, 0x1B2114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2114u;
label_1b2114:
    // 0x1b2114: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2114u;
    {
        const bool branch_taken_0x1b2114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2114u;
        // 0x1b2118: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2114) {
            ctx->pc = 0x1B212Cu;
            goto label_1b212c;
        }
    }
    ctx->pc = 0x1B211Cu;
    // 0x1b211c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1b211cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2120: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B2120u;
    SET_GPR_U32(ctx, 31, 0x1B2128u);
    ctx->pc = 0x1B2124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2120u;
    // 0x1b2124: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B2120u, 0x1B2128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2128u;
label_1b2128:
    // 0x1b2128: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b2128u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b212c:
    // 0x1b212c: 0x0  nop
    ctx->pc = 0x1b212cu;
    // NOP
    // 0x1b2130: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b2130u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b2134:
    // 0x1b2134: 0x0  nop
    ctx->pc = 0x1b2134u;
    // NOP
    // 0x1b2138: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1b2138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1b213c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1b213cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b2140: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B2140u;
    {
        const bool branch_taken_0x1b2140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2140u;
        // 0x1b2144: 0x26c40006  addiu       $a0, $s6, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2140) {
            ctx->pc = 0x1B2108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2108;
        }
    }
    ctx->pc = 0x1B2148u;
    // 0x1b2148: 0xc046740  jal         func_119D00
    ctx->pc = 0x1B2148u;
    SET_GPR_U32(ctx, 31, 0x1B2150u);
    ctx->pc = 0x119D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D00u, 0x1B2148u, 0x1B2150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2150u;
label_1b2150:
    // 0x1b2150: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b2150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2154: 0xc045112  jal         func_114448
    ctx->pc = 0x1B2154u;
    SET_GPR_U32(ctx, 31, 0x1B215Cu);
    ctx->pc = 0x1B2158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2154u;
    // 0x1b2158: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114448u, 0x1B2154u, 0x1B215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B215Cu;
label_1b215c:
    // 0x1b215c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b215cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b2160: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1B2160u;
    SET_GPR_U32(ctx, 31, 0x1B2168u);
    ctx->pc = 0x1B2164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2160u;
    // 0x1b2164: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1B2160u, 0x1B2168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2168u;
label_1b2168:
    // 0x1b2168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b2168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b216c: 0xc045148  jal         func_114520
    ctx->pc = 0x1B216Cu;
    SET_GPR_U32(ctx, 31, 0x1B2174u);
    ctx->pc = 0x1B2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B216Cu;
    // 0x1b2170: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B216Cu, 0x1B2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2174u;
label_1b2174:
    // 0x1b2174: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b2174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b217c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b217cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2180: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b2180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b2184: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b2184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2188: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b2188u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b218c: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B218Cu;
    SET_GPR_U32(ctx, 31, 0x1B2194u);
    ctx->pc = 0x1B2190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B218Cu;
    // 0x1b2190: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B218Cu, 0x1B2194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2194u;
label_1b2194:
    // 0x1b2194: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1b2194u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b2198: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b2198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b219c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b219cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1b21a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21a4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B21A4u;
    SET_GPR_U32(ctx, 31, 0x1B21ACu);
    ctx->pc = 0x1B21A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21A4u;
    // 0x1b21a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B21A4u, 0x1B21ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21ACu;
label_1b21ac:
    // 0x1b21ac: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1B21ACu;
    {
        const bool branch_taken_0x1b21ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B21B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B21ACu;
        // 0x1b21b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b21ac) {
            ctx->pc = 0x1B2244u;
            goto label_1b2244;
        }
    }
    ctx->pc = 0x1B21B4u;
label_1b21b4:
    // 0x1b21b4: 0x0  nop
    ctx->pc = 0x1b21b4u;
    // NOP
    // 0x1b21b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b21b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21bc: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1B21BCu;
    SET_GPR_U32(ctx, 31, 0x1B21C4u);
    ctx->pc = 0x1B21C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21BCu;
    // 0x1b21c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1B21BCu, 0x1B21C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21C4u;
label_1b21c4:
    // 0x1b21c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b21c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b21c8: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B21C8u;
    {
        const bool branch_taken_0x1b21c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B21CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B21C8u;
        // 0x1b21cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b21c8) {
            ctx->pc = 0x1B223Cu;
            goto label_1b223c;
        }
    }
    ctx->pc = 0x1B21D0u;
    // 0x1b21d0: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1b21d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b21d4: 0xc045148  jal         func_114520
    ctx->pc = 0x1B21D4u;
    SET_GPR_U32(ctx, 31, 0x1B21DCu);
    ctx->pc = 0x1B21D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21D4u;
    // 0x1b21d8: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B21D4u, 0x1B21DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21DCu;
label_1b21dc:
    // 0x1b21dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b21dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1b21e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21e4: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B21E4u;
    SET_GPR_U32(ctx, 31, 0x1B21ECu);
    ctx->pc = 0x1B21E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21E4u;
    // 0x1b21e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B21E4u, 0x1B21ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21ECu;
label_1b21ec:
    // 0x1b21ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b21ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b21f0: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1B21F0u;
    SET_GPR_U32(ctx, 31, 0x1B21F8u);
    ctx->pc = 0x1B21F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21F0u;
    // 0x1b21f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1B21F0u, 0x1B21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21F8u;
label_1b21f8:
    // 0x1b21f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b21f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b21fc: 0xc045148  jal         func_114520
    ctx->pc = 0x1B21FCu;
    SET_GPR_U32(ctx, 31, 0x1B2204u);
    ctx->pc = 0x1B2200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21FCu;
    // 0x1b2200: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B21FCu, 0x1B2204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2204u;
label_1b2204:
    // 0x1b2204: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b2204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b220c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b220cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2210: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b2210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b2214: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b2214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2218: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b2218u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b221c: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B221Cu;
    SET_GPR_U32(ctx, 31, 0x1B2224u);
    ctx->pc = 0x1B2220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B221Cu;
    // 0x1b2220: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B221Cu, 0x1B2224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2224u;
label_1b2224:
    // 0x1b2224: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1b2224u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b2228: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b2228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b222c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b222cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2230: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1b2230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2234: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B2234u;
    SET_GPR_U32(ctx, 31, 0x1B223Cu);
    ctx->pc = 0x1B2238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2234u;
    // 0x1b2238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B2234u, 0x1B223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B223Cu;
label_1b223c:
    // 0x1b223c: 0x0  nop
    ctx->pc = 0x1b223cu;
    // NOP
    // 0x1b2240: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b2240u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1b2244:
    // 0x1b2244: 0x0  nop
    ctx->pc = 0x1b2244u;
    // NOP
    // 0x1b2248: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1b2248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1b224c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1b224cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b2250: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1B2250u;
    {
        const bool branch_taken_0x1b2250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2250u;
        // 0x1b2254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2250) {
            ctx->pc = 0x1B21B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b21b4;
        }
    }
    ctx->pc = 0x1B2258u;
    // 0x1b2258: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B2258u;
    SET_GPR_U32(ctx, 31, 0x1B2260u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B2258u, 0x1B2260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2260u;
label_1b2260:
    // 0x1b2260: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2264: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1b2264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1b2268: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B2268u;
    SET_GPR_U32(ctx, 31, 0x1B2270u);
    ctx->pc = 0x1B226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2268u;
    // 0x1b226c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B2268u, 0x1B2270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2270u;
label_1b2270:
    // 0x1b2270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2274: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1B2274u;
    SET_GPR_U32(ctx, 31, 0x1B227Cu);
    ctx->pc = 0x1B2278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2274u;
    // 0x1b2278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1B2274u, 0x1B227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B227Cu;
label_1b227c:
    // 0x1b227c: 0x26c30006  addiu       $v1, $s6, 0x6
    ctx->pc = 0x1b227cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1b2280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b2280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2284: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b2284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b2288: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b2288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b228c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B228Cu;
    SET_GPR_U32(ctx, 31, 0x1B2294u);
    ctx->pc = 0x1B2290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B228Cu;
    // 0x1b2290: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B228Cu, 0x1B2294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2294u;
label_1b2294:
    // 0x1b2294: 0x0  nop
    ctx->pc = 0x1b2294u;
    // NOP
    // 0x1b2298: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1b2298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b229c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1b229cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1b22a0: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x1b22a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x1b22a4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1b22a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b22a8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1b22a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1b22ac: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x1b22acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b22b0: 0x1440ff18  bnez        $v0, . + 4 + (-0xE8 << 2)
    ctx->pc = 0x1B22B0u;
    {
        const bool branch_taken_0x1b22b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22B0u;
        // 0x1b22b4: 0x26f70004  addiu       $s7, $s7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b22b0) {
            ctx->pc = 0x1B1F14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1f14;
        }
    }
    ctx->pc = 0x1B22B8u;
    // 0x1b22b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b22b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b22bc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b22bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b22c0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b22c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b22c4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b22c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b22c8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b22c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b22cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b22ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b22d0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b22d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b22d4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b22d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b22d8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b22d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b22dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b22dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b22e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b22e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b22e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b22e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b22e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b22e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b22ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B22ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B22F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B22ECu;
        // 0x1b22f0: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B22ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B22F4u;
    // 0x1b22f4: 0x0  nop
    ctx->pc = 0x1b22f4u;
    // NOP
    // 0x1b22f8: 0x0  nop
    ctx->pc = 0x1b22f8u;
    // NOP
    // 0x1b22fc: 0x0  nop
    ctx->pc = 0x1b22fcu;
    // NOP
    ctx->pc = 0x1b2300u;
}
