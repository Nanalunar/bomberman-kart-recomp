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

// Function: sub_001B06C0
// Address: 0x1b06c0 - 0x1b0b80
void sub_001B06C0_0x1b06c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B06C0_0x1b06c0");
#endif

    switch (ctx->pc) {
        case 0x1b06ecu: goto label_1b06ec;
        case 0x1b0720u: goto label_1b0720;
        case 0x1b072cu: goto label_1b072c;
        case 0x1b0760u: goto label_1b0760;
        case 0x1b0774u: goto label_1b0774;
        case 0x1b077cu: goto label_1b077c;
        case 0x1b0784u: goto label_1b0784;
        case 0x1b0794u: goto label_1b0794;
        case 0x1b07acu: goto label_1b07ac;
        case 0x1b07b8u: goto label_1b07b8;
        case 0x1b07c4u: goto label_1b07c4;
        case 0x1b07ccu: goto label_1b07cc;
        case 0x1b07d4u: goto label_1b07d4;
        case 0x1b07e4u: goto label_1b07e4;
        case 0x1b0804u: goto label_1b0804;
        case 0x1b080cu: goto label_1b080c;
        case 0x1b0824u: goto label_1b0824;
        case 0x1b083cu: goto label_1b083c;
        case 0x1b0848u: goto label_1b0848;
        case 0x1b0854u: goto label_1b0854;
        case 0x1b0860u: goto label_1b0860;
        case 0x1b0884u: goto label_1b0884;
        case 0x1b08b4u: goto label_1b08b4;
        case 0x1b08c0u: goto label_1b08c0;
        case 0x1b08c8u: goto label_1b08c8;
        case 0x1b08d4u: goto label_1b08d4;
        case 0x1b08dcu: goto label_1b08dc;
        case 0x1b08ecu: goto label_1b08ec;
        case 0x1b08f8u: goto label_1b08f8;
        case 0x1b0908u: goto label_1b0908;
        case 0x1b091cu: goto label_1b091c;
        case 0x1b0940u: goto label_1b0940;
        case 0x1b0960u: goto label_1b0960;
        case 0x1b0970u: goto label_1b0970;
        case 0x1b0978u: goto label_1b0978;
        case 0x1b0984u: goto label_1b0984;
        case 0x1b0990u: goto label_1b0990;
        case 0x1b09a0u: goto label_1b09a0;
        case 0x1b09b8u: goto label_1b09b8;
        case 0x1b09c4u: goto label_1b09c4;
        case 0x1b09e4u: goto label_1b09e4;
        case 0x1b09fcu: goto label_1b09fc;
        case 0x1b0a10u: goto label_1b0a10;
        case 0x1b0a28u: goto label_1b0a28;
        case 0x1b0a40u: goto label_1b0a40;
        case 0x1b0a4cu: goto label_1b0a4c;
        case 0x1b0a58u: goto label_1b0a58;
        case 0x1b0a60u: goto label_1b0a60;
        case 0x1b0a78u: goto label_1b0a78;
        case 0x1b0a98u: goto label_1b0a98;
        case 0x1b0aa4u: goto label_1b0aa4;
        case 0x1b0ac8u: goto label_1b0ac8;
        case 0x1b0ae0u: goto label_1b0ae0;
        case 0x1b0ae8u: goto label_1b0ae8;
        case 0x1b0b50u: goto label_1b0b50;
        default: break;
    }

    ctx->pc = 0x1b06c0u;

    // 0x1b06c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b06c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b06c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b06c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b06c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b06c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b06cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b06ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b06d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b06d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b06d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b06d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b06d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b06dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b06e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b06e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b06e4: 0xc049248  jal         func_124920
    ctx->pc = 0x1B06E4u;
    SET_GPR_U32(ctx, 31, 0x1B06ECu);
    ctx->pc = 0x1B06E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06E4u;
    // 0x1b06e8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B06E4u, 0x1B06ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06ECu;
label_1b06ec:
    // 0x1b06ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B06ECu;
    {
        const bool branch_taken_0x1b06ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b06ec) {
            ctx->pc = 0x1B0720u;
            goto label_1b0720;
        }
    }
    ctx->pc = 0x1B06F4u;
    // 0x1b06f4: 0x926205f6  lbu         $v0, 0x5F6($s3)
    ctx->pc = 0x1b06f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1526)));
    // 0x1b06f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B06F8u;
    {
        const bool branch_taken_0x1b06f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b06f8) {
            ctx->pc = 0x1B0720u;
            goto label_1b0720;
        }
    }
    ctx->pc = 0x1B0700u;
    // 0x1b0700: 0xc66105e4  lwc1        $f1, 0x5E4($s3)
    ctx->pc = 0x1b0700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0704: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1b0704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1b0708: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1b0708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1b070c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b070cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0710: 0x0  nop
    ctx->pc = 0x1b0710u;
    // NOP
    // 0x1b0714: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b0714u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b0718: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0718u;
    {
        const bool branch_taken_0x1b0718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0718u;
        // 0x1b071c: 0xe66005e4  swc1        $f0, 0x5E4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1508), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0718) {
            ctx->pc = 0x1B0730u;
            goto label_1b0730;
        }
    }
    ctx->pc = 0x1B0720u;
label_1b0720:
    // 0x1b0720: 0x8e650174  lw          $a1, 0x174($s3)
    ctx->pc = 0x1b0720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
    // 0x1b0724: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1B0724u;
    SET_GPR_U32(ctx, 31, 0x1B072Cu);
    ctx->pc = 0x1B0728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0724u;
    // 0x1b0728: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1B0724u, 0x1B072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B072Cu;
label_1b072c:
    // 0x1b072c: 0xae6205fc  sw          $v0, 0x5FC($s3)
    ctx->pc = 0x1b072cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1532), GPR_U32(ctx, 2));
label_1b0730:
    // 0x1b0730: 0xc66005e4  lwc1        $f0, 0x5E4($s3)
    ctx->pc = 0x1b0730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b0734: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1b0734u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0738: 0x0  nop
    ctx->pc = 0x1b0738u;
    // NOP
    // 0x1b073c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1b073cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0740: 0x0  nop
    ctx->pc = 0x1b0740u;
    // NOP
    // 0x1b0744: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x1B0744u;
    {
        const bool branch_taken_0x1b0744 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0744) {
            ctx->pc = 0x1B087Cu;
            goto label_1b087c;
        }
    }
    ctx->pc = 0x1B074Cu;
    // 0x1b074c: 0x926205f7  lbu         $v0, 0x5F7($s3)
    ctx->pc = 0x1b074cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1527)));
    // 0x1b0750: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1B0750u;
    {
        const bool branch_taken_0x1b0750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0750) {
            ctx->pc = 0x1B086Cu;
            goto label_1b086c;
        }
    }
    ctx->pc = 0x1B0758u;
    // 0x1b0758: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0758u;
    SET_GPR_U32(ctx, 31, 0x1B0760u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0758u, 0x1B0760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0760u;
label_1b0760:
    // 0x1b0760: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b0760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0764: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0764u;
    {
        const bool branch_taken_0x1b0764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B0768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0764u;
        // 0x1b0768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0764) {
            ctx->pc = 0x1B0774u;
            goto label_1b0774;
        }
    }
    ctx->pc = 0x1B076Cu;
    // 0x1b076c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B076Cu;
    {
        const bool branch_taken_0x1b076c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B076Cu;
        // 0x1b0770: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b076c) {
            ctx->pc = 0x1B07CCu;
            goto label_1b07cc;
        }
    }
    ctx->pc = 0x1B0774u;
label_1b0774:
    // 0x1b0774: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1B0774u;
    SET_GPR_U32(ctx, 31, 0x1B077Cu);
    ctx->pc = 0x1B0778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0774u;
    // 0x1b0778: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1B0774u, 0x1B077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B077Cu;
label_1b077c:
    // 0x1b077c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1B077Cu;
    SET_GPR_U32(ctx, 31, 0x1B0784u);
    ctx->pc = 0x1B0780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B077Cu;
    // 0x1b0780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1B077Cu, 0x1B0784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0784u;
label_1b0784:
    // 0x1b0784: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1b0784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b0788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b078c: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1B078Cu;
    SET_GPR_U32(ctx, 31, 0x1B0794u);
    ctx->pc = 0x1B0790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B078Cu;
    // 0x1b0790: 0x266505f2  addiu       $a1, $s3, 0x5F2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1522));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1B078Cu, 0x1B0794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0794u;
label_1b0794:
    // 0x1b0794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b079c: 0xa26205f2  sb          $v0, 0x5F2($s3)
    ctx->pc = 0x1b079cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1522), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b07a0: 0xc66c05e8  lwc1        $f12, 0x5E8($s3)
    ctx->pc = 0x1b07a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b07a4: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1B07A4u;
    SET_GPR_U32(ctx, 31, 0x1B07ACu);
    ctx->pc = 0x1B07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B07A4u;
    // 0x1b07a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1B07A4u, 0x1B07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B07ACu;
label_1b07ac:
    // 0x1b07ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b07acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b07b0: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1B07B0u;
    SET_GPR_U32(ctx, 31, 0x1B07B8u);
    ctx->pc = 0x1B07B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B07B0u;
    // 0x1b07b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1B07B0u, 0x1B07B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B07B8u;
label_1b07b8:
    // 0x1b07b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b07b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b07bc: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1B07BCu;
    SET_GPR_U32(ctx, 31, 0x1B07C4u);
    ctx->pc = 0x1B07C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B07BCu;
    // 0x1b07c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1B07BCu, 0x1B07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B07C4u;
label_1b07c4:
    // 0x1b07c4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B07C4u;
    {
        const bool branch_taken_0x1b07c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b07c4) {
            ctx->pc = 0x1B086Cu;
            goto label_1b086c;
        }
    }
    ctx->pc = 0x1B07CCu;
label_1b07cc:
    // 0x1b07cc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B07CCu;
    SET_GPR_U32(ctx, 31, 0x1B07D4u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B07CCu, 0x1B07D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B07D4u;
label_1b07d4:
    // 0x1b07d4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b07d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b07d8: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B07D8u;
    {
        const bool branch_taken_0x1b07d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b07d8) {
            ctx->pc = 0x1B086Cu;
            goto label_1b086c;
        }
    }
    ctx->pc = 0x1B07E0u;
    // 0x1b07e0: 0x2708821  addu        $s1, $s3, $s0
    ctx->pc = 0x1b07e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1b07e4:
    // 0x1b07e4: 0x922205ee  lbu         $v0, 0x5EE($s1)
    ctx->pc = 0x1b07e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1518)));
    // 0x1b07e8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B07E8u;
    {
        const bool branch_taken_0x1b07e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07E8u;
        // 0x1b07ec: 0x262305ee  addiu       $v1, $s1, 0x5EE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1518));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b07e8) {
            ctx->pc = 0x1B0854u;
            goto label_1b0854;
        }
    }
    ctx->pc = 0x1B07F0u;
    // 0x1b07f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b07f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b07f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b07f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b07f8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1b07f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b07fc: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1B07FCu;
    SET_GPR_U32(ctx, 31, 0x1B0804u);
    ctx->pc = 0x1B0800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B07FCu;
    // 0x1b0800: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1B07FCu, 0x1B0804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0804u;
label_1b0804:
    // 0x1b0804: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1B0804u;
    SET_GPR_U32(ctx, 31, 0x1B080Cu);
    ctx->pc = 0x1B0808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0804u;
    // 0x1b0808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1B0804u, 0x1B080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B080Cu;
label_1b080c:
    // 0x1b080c: 0x263105f2  addiu       $s1, $s1, 0x5F2
    ctx->pc = 0x1b080cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1522));
    // 0x1b0810: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1b0810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1b0814: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1b0814u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b0818: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1b0818u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1b081c: 0xc064878  jal         func_1921E0
    ctx->pc = 0x1B081Cu;
    SET_GPR_U32(ctx, 31, 0x1B0824u);
    ctx->pc = 0x1B0820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B081Cu;
    // 0x1b0820: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921E0u, 0x1B081Cu, 0x1B0824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0824u;
label_1b0824:
    // 0x1b0824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b082c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1b082cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b0830: 0xc66c05e8  lwc1        $f12, 0x5E8($s3)
    ctx->pc = 0x1b0830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b0834: 0xc075020  jal         func_1D4080
    ctx->pc = 0x1B0834u;
    SET_GPR_U32(ctx, 31, 0x1B083Cu);
    ctx->pc = 0x1B0838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0834u;
    // 0x1b0838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4080u, 0x1B0834u, 0x1B083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B083Cu;
label_1b083c:
    // 0x1b083c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0840: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1B0840u;
    SET_GPR_U32(ctx, 31, 0x1B0848u);
    ctx->pc = 0x1B0844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0840u;
    // 0x1b0844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1B0840u, 0x1B0848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0848u;
label_1b0848:
    // 0x1b0848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b084c: 0xc0751cc  jal         func_1D4730
    ctx->pc = 0x1B084Cu;
    SET_GPR_U32(ctx, 31, 0x1B0854u);
    ctx->pc = 0x1B0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B084Cu;
    // 0x1b0850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1B084Cu, 0x1B0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0854u;
label_1b0854:
    // 0x1b0854: 0x0  nop
    ctx->pc = 0x1b0854u;
    // NOP
    // 0x1b0858: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0858u;
    SET_GPR_U32(ctx, 31, 0x1B0860u);
    ctx->pc = 0x1B085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0858u;
    // 0x1b085c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0858u, 0x1B0860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0860u;
label_1b0860:
    // 0x1b0860: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b0860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0864: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B0864u;
    {
        const bool branch_taken_0x1b0864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0864u;
        // 0x1b0868: 0x2708821  addu        $s1, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0864) {
            ctx->pc = 0x1B07E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b07e4;
        }
    }
    ctx->pc = 0x1B086Cu;
label_1b086c:
    // 0x1b086c: 0x0  nop
    ctx->pc = 0x1b086cu;
    // NOP
    // 0x1b0870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0874: 0xa26205f7  sb          $v0, 0x5F7($s3)
    ctx->pc = 0x1b0874u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1527), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b0878: 0xae6005e4  sw          $zero, 0x5E4($s3)
    ctx->pc = 0x1b0878u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1508), GPR_U32(ctx, 0));
label_1b087c:
    // 0x1b087c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1B087Cu;
    SET_GPR_U32(ctx, 31, 0x1B0884u);
    ctx->pc = 0x1B0880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B087Cu;
    // 0x1b0880: 0xc66c05e4  lwc1        $f12, 0x5E4($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1B087Cu, 0x1B0884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0884u;
label_1b0884:
    // 0x1b0884: 0xc66105e4  lwc1        $f1, 0x5E4($s3)
    ctx->pc = 0x1b0884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0888: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b0888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b088c: 0x0  nop
    ctx->pc = 0x1b088cu;
    // NOP
    // 0x1b0890: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1b0890u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0894: 0x0  nop
    ctx->pc = 0x1b0894u;
    // NOP
    // 0x1b0898: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1B0898u;
    {
        const bool branch_taken_0x1b0898 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0898u;
        // 0x1b089c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0898) {
            ctx->pc = 0x1B08C0u;
            goto label_1b08c0;
        }
    }
    ctx->pc = 0x1B08A0u;
    // 0x1b08a0: 0x926205ed  lbu         $v0, 0x5ED($s3)
    ctx->pc = 0x1b08a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1517)));
    // 0x1b08a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B08A4u;
    {
        const bool branch_taken_0x1b08a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B08A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08A4u;
        // 0x1b08a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08a4) {
            ctx->pc = 0x1B08B8u;
            goto label_1b08b8;
        }
    }
    ctx->pc = 0x1B08ACu;
    // 0x1b08ac: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1B08ACu;
    SET_GPR_U32(ctx, 31, 0x1B08B4u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1B08ACu, 0x1B08B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08B4u;
label_1b08b4:
    // 0x1b08b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b08b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b08b8:
    // 0x1b08b8: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x1B08B8u;
    {
        const bool branch_taken_0x1b08b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08B8u;
        // 0x1b08bc: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08b8) {
            ctx->pc = 0x1B0B58u;
            goto label_1b0b58;
        }
    }
    ctx->pc = 0x1B08C0u;
label_1b08c0:
    // 0x1b08c0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B08C0u;
    SET_GPR_U32(ctx, 31, 0x1B08C8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B08C0u, 0x1B08C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08C8u;
label_1b08c8:
    // 0x1b08c8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b08c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b08cc: 0x10200067  beqz        $at, . + 4 + (0x67 << 2)
    ctx->pc = 0x1B08CCu;
    {
        const bool branch_taken_0x1b08cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b08cc) {
            ctx->pc = 0x1B0A6Cu;
            goto label_1b0a6c;
        }
    }
    ctx->pc = 0x1B08D4u;
label_1b08d4:
    // 0x1b08d4: 0xc049248  jal         func_124920
    ctx->pc = 0x1B08D4u;
    SET_GPR_U32(ctx, 31, 0x1B08DCu);
    ctx->pc = 0x1B08D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B08D4u;
    // 0x1b08d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B08D4u, 0x1B08DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08DCu;
label_1b08dc:
    // 0x1b08dc: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B08DCu;
    {
        const bool branch_taken_0x1b08dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08DCu;
        // 0x1b08e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08dc) {
            ctx->pc = 0x1B0A58u;
            goto label_1b0a58;
        }
    }
    ctx->pc = 0x1B08E4u;
    // 0x1b08e4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B08E4u;
    SET_GPR_U32(ctx, 31, 0x1B08ECu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B08E4u, 0x1B08ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08ECu;
label_1b08ec:
    // 0x1b08ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b08ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b08f0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1B08F0u;
    SET_GPR_U32(ctx, 31, 0x1B08F8u);
    ctx->pc = 0x1B08F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B08F0u;
    // 0x1b08f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1B08F0u, 0x1B08F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08F8u;
label_1b08f8:
    // 0x1b08f8: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x1b08f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
    // 0x1b08fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b08fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0900: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B0900u;
    SET_GPR_U32(ctx, 31, 0x1B0908u);
    ctx->pc = 0x1B0904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0900u;
    // 0x1b0904: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B0900u, 0x1B0908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0908u;
label_1b0908:
    // 0x1b0908: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x1b0908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
    // 0x1b090c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b090cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b0910: 0x8e650600  lw          $a1, 0x600($s3)
    ctx->pc = 0x1b0910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1536)));
    // 0x1b0914: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B0914u;
    SET_GPR_U32(ctx, 31, 0x1B091Cu);
    ctx->pc = 0x1B0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0914u;
    // 0x1b0918: 0x26660610  addiu       $a2, $s3, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B0914u, 0x1B091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B091Cu;
label_1b091c:
    // 0x1b091c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1b091cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0920: 0x0  nop
    ctx->pc = 0x1b0920u;
    // NOP
    // 0x1b0924: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x1B0924u;
    {
        const bool branch_taken_0x1b0924 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0924u;
        // 0x1b0928: 0x2708821  addu        $s1, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0924) {
            ctx->pc = 0x1B0A58u;
            goto label_1b0a58;
        }
    }
    ctx->pc = 0x1B092Cu;
    // 0x1b092c: 0x922205ee  lbu         $v0, 0x5EE($s1)
    ctx->pc = 0x1b092cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1518)));
    // 0x1b0930: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1B0930u;
    {
        const bool branch_taken_0x1b0930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0930u;
        // 0x1b0934: 0x263205ee  addiu       $s2, $s1, 0x5EE (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1518));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0930) {
            ctx->pc = 0x1B0A58u;
            goto label_1b0a58;
        }
    }
    ctx->pc = 0x1B0938u;
    // 0x1b0938: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0938u;
    SET_GPR_U32(ctx, 31, 0x1B0940u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0938u, 0x1B0940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0940u;
label_1b0940:
    // 0x1b0940: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b0940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0944: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0944u;
    {
        const bool branch_taken_0x1b0944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b0944) {
            ctx->pc = 0x1B0954u;
            goto label_1b0954;
        }
    }
    ctx->pc = 0x1B094Cu;
    // 0x1b094c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1B094Cu;
    {
        const bool branch_taken_0x1b094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b094c) {
            ctx->pc = 0x1B09CCu;
            goto label_1b09cc;
        }
    }
    ctx->pc = 0x1B0954u;
label_1b0954:
    // 0x1b0954: 0x0  nop
    ctx->pc = 0x1b0954u;
    // NOP
    // 0x1b0958: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1B0958u;
    SET_GPR_U32(ctx, 31, 0x1B0960u);
    ctx->pc = 0x1B095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0958u;
    // 0x1b095c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1B0958u, 0x1B0960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0960u;
label_1b0960:
    // 0x1b0960: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0960u;
    {
        const bool branch_taken_0x1b0960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0960u;
        // 0x1b0964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0960) {
            ctx->pc = 0x1B0978u;
            goto label_1b0978;
        }
    }
    ctx->pc = 0x1B0968u;
    // 0x1b0968: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1B0968u;
    SET_GPR_U32(ctx, 31, 0x1B0970u);
    ctx->pc = 0x1B096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0968u;
    // 0x1b096c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1B0968u, 0x1B0970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0970u;
label_1b0970:
    // 0x1b0970: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0970u;
    {
        const bool branch_taken_0x1b0970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0970) {
            ctx->pc = 0x1B0984u;
            goto label_1b0984;
        }
    }
    ctx->pc = 0x1B0978u;
label_1b0978:
    // 0x1b0978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b097c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1B097Cu;
    SET_GPR_U32(ctx, 31, 0x1B0984u);
    ctx->pc = 0x1B0980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B097Cu;
    // 0x1b0980: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1B097Cu, 0x1B0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0984u;
label_1b0984:
    // 0x1b0984: 0x0  nop
    ctx->pc = 0x1b0984u;
    // NOP
    // 0x1b0988: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1B0988u;
    SET_GPR_U32(ctx, 31, 0x1B0990u);
    ctx->pc = 0x1B098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0988u;
    // 0x1b098c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1B0988u, 0x1B0990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0990u;
label_1b0990:
    // 0x1b0990: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1b0990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b0994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0998: 0xc064880  jal         func_192200
    ctx->pc = 0x1B0998u;
    SET_GPR_U32(ctx, 31, 0x1B09A0u);
    ctx->pc = 0x1B099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0998u;
    // 0x1b099c: 0x266505f2  addiu       $a1, $s3, 0x5F2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1522));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1B0998u, 0x1B09A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09A0u;
label_1b09a0:
    // 0x1b09a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b09a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b09a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b09a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b09a8: 0xa26205f2  sb          $v0, 0x5F2($s3)
    ctx->pc = 0x1b09a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1522), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b09ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b09acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b09b0: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1B09B0u;
    SET_GPR_U32(ctx, 31, 0x1B09B8u);
    ctx->pc = 0x1B09B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B09B0u;
    // 0x1b09b4: 0xa26205ee  sb          $v0, 0x5EE($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 1518), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1B09B0u, 0x1B09B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09B8u;
label_1b09b8:
    // 0x1b09b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b09b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b09bc: 0xc049224  jal         func_124890
    ctx->pc = 0x1B09BCu;
    SET_GPR_U32(ctx, 31, 0x1B09C4u);
    ctx->pc = 0x1B09C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B09BCu;
    // 0x1b09c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1B09BCu, 0x1B09C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09C4u;
label_1b09c4:
    // 0x1b09c4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1B09C4u;
    {
        const bool branch_taken_0x1b09c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b09c4) {
            ctx->pc = 0x1B0A4Cu;
            goto label_1b0a4c;
        }
    }
    ctx->pc = 0x1B09CCu;
label_1b09cc:
    // 0x1b09cc: 0x0  nop
    ctx->pc = 0x1b09ccu;
    // NOP
    // 0x1b09d0: 0x926205f8  lbu         $v0, 0x5F8($s3)
    ctx->pc = 0x1b09d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1528)));
    // 0x1b09d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B09D4u;
    {
        const bool branch_taken_0x1b09d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09D4u;
        // 0x1b09d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09d4) {
            ctx->pc = 0x1B09ECu;
            goto label_1b09ec;
        }
    }
    ctx->pc = 0x1B09DCu;
    // 0x1b09dc: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1B09DCu;
    SET_GPR_U32(ctx, 31, 0x1B09E4u);
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1B09DCu, 0x1B09E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09E4u;
label_1b09e4:
    // 0x1b09e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B09E4u;
    {
        const bool branch_taken_0x1b09e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b09e4) {
            ctx->pc = 0x1B09FCu;
            goto label_1b09fc;
        }
    }
    ctx->pc = 0x1B09ECu;
label_1b09ec:
    // 0x1b09ec: 0x0  nop
    ctx->pc = 0x1b09ecu;
    // NOP
    // 0x1b09f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b09f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b09f4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1B09F4u;
    SET_GPR_U32(ctx, 31, 0x1B09FCu);
    ctx->pc = 0x1B09F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B09F4u;
    // 0x1b09f8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1B09F4u, 0x1B09FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09FCu;
label_1b09fc:
    // 0x1b09fc: 0x0  nop
    ctx->pc = 0x1b09fcu;
    // NOP
    // 0x1b0a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0a04: 0xa26205f8  sb          $v0, 0x5F8($s3)
    ctx->pc = 0x1b0a04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1528), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b0a08: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1B0A08u;
    SET_GPR_U32(ctx, 31, 0x1B0A10u);
    ctx->pc = 0x1B0A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0A08u;
    // 0x1b0a0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1B0A08u, 0x1B0A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A10u;
label_1b0a10:
    // 0x1b0a10: 0x263105f2  addiu       $s1, $s1, 0x5F2
    ctx->pc = 0x1b0a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1522));
    // 0x1b0a14: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1b0a14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1b0a18: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1b0a18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b0a1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1b0a1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1b0a20: 0xc064880  jal         func_192200
    ctx->pc = 0x1B0A20u;
    SET_GPR_U32(ctx, 31, 0x1B0A28u);
    ctx->pc = 0x1B0A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0A20u;
    // 0x1b0a24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192200u, 0x1B0A20u, 0x1B0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A28u;
label_1b0a28:
    // 0x1b0a28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0a30: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1b0a30u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b0a34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b0a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0a38: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1B0A38u;
    SET_GPR_U32(ctx, 31, 0x1B0A40u);
    ctx->pc = 0x1B0A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0A38u;
    // 0x1b0a3c: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1B0A38u, 0x1B0A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A40u;
label_1b0a40:
    // 0x1b0a40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b0a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0a44: 0xc049224  jal         func_124890
    ctx->pc = 0x1B0A44u;
    SET_GPR_U32(ctx, 31, 0x1B0A4Cu);
    ctx->pc = 0x1B0A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0A44u;
    // 0x1b0a48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1B0A44u, 0x1B0A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A4Cu;
label_1b0a4c:
    // 0x1b0a4c: 0x0  nop
    ctx->pc = 0x1b0a4cu;
    // NOP
    // 0x1b0a50: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1B0A50u;
    SET_GPR_U32(ctx, 31, 0x1B0A58u);
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1B0A50u, 0x1B0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A58u;
label_1b0a58:
    // 0x1b0a58: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0A58u;
    SET_GPR_U32(ctx, 31, 0x1B0A60u);
    ctx->pc = 0x1B0A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0A58u;
    // 0x1b0a5c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0A58u, 0x1B0A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A60u;
label_1b0a60:
    // 0x1b0a60: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b0a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0a64: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x1B0A64u;
    {
        const bool branch_taken_0x1b0a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0a64) {
            ctx->pc = 0x1B08D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b08d4;
        }
    }
    ctx->pc = 0x1B0A6Cu;
label_1b0a6c:
    // 0x1b0a6c: 0x0  nop
    ctx->pc = 0x1b0a6cu;
    // NOP
    // 0x1b0a70: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0A70u;
    SET_GPR_U32(ctx, 31, 0x1B0A78u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0A70u, 0x1B0A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A78u;
label_1b0a78:
    // 0x1b0a78: 0xa26205ec  sb          $v0, 0x5EC($s3)
    ctx->pc = 0x1b0a78u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1516), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b0a7c: 0x926205ec  lbu         $v0, 0x5EC($s3)
    ctx->pc = 0x1b0a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1516)));
    // 0x1b0a80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0A80u;
    {
        const bool branch_taken_0x1b0a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A80u;
        // 0x1b0a84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a80) {
            ctx->pc = 0x1B0A90u;
            goto label_1b0a90;
        }
    }
    ctx->pc = 0x1B0A88u;
    // 0x1b0a88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0a8c: 0xa26205ec  sb          $v0, 0x5EC($s3)
    ctx->pc = 0x1b0a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1516), (uint8_t)GPR_U32(ctx, 2));
label_1b0a90:
    // 0x1b0a90: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0A90u;
    SET_GPR_U32(ctx, 31, 0x1B0A98u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0A90u, 0x1B0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0A98u;
label_1b0a98:
    // 0x1b0a98: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b0a98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0a9c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1B0A9Cu;
    {
        const bool branch_taken_0x1b0a9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0a9c) {
            ctx->pc = 0x1B0AD4u;
            goto label_1b0ad4;
        }
    }
    ctx->pc = 0x1B0AA4u;
label_1b0aa4:
    // 0x1b0aa4: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1b0aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1b0aa8: 0x904205ee  lbu         $v0, 0x5EE($v0)
    ctx->pc = 0x1b0aa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1518)));
    // 0x1b0aac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0AACu;
    {
        const bool branch_taken_0x1b0aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0aac) {
            ctx->pc = 0x1B0AC0u;
            goto label_1b0ac0;
        }
    }
    ctx->pc = 0x1B0AB4u;
    // 0x1b0ab4: 0x926205ec  lbu         $v0, 0x5EC($s3)
    ctx->pc = 0x1b0ab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1516)));
    // 0x1b0ab8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b0abc: 0xa26205ec  sb          $v0, 0x5EC($s3)
    ctx->pc = 0x1b0abcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1516), (uint8_t)GPR_U32(ctx, 2));
label_1b0ac0:
    // 0x1b0ac0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0AC0u;
    SET_GPR_U32(ctx, 31, 0x1B0AC8u);
    ctx->pc = 0x1B0AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0AC0u;
    // 0x1b0ac4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0AC0u, 0x1B0AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0AC8u;
label_1b0ac8:
    // 0x1b0ac8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b0ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0acc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B0ACCu;
    {
        const bool branch_taken_0x1b0acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0acc) {
            ctx->pc = 0x1B0AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0aa4;
        }
    }
    ctx->pc = 0x1B0AD4u;
label_1b0ad4:
    // 0x1b0ad4: 0x0  nop
    ctx->pc = 0x1b0ad4u;
    // NOP
    // 0x1b0ad8: 0xa26005ed  sb          $zero, 0x5ED($s3)
    ctx->pc = 0x1b0ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1517), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b0adc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b0adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0ae0:
    // 0x1b0ae0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1B0AE0u;
    SET_GPR_U32(ctx, 31, 0x1B0AE8u);
    ctx->pc = 0x1B0AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0AE0u;
    // 0x1b0ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1B0AE0u, 0x1B0AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0AE8u;
label_1b0ae8:
    // 0x1b0ae8: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1b0ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1b0aec: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1b0aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b0af0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B0AF0u;
    {
        const bool branch_taken_0x1b0af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b0af0) {
            ctx->pc = 0x1B0B0Cu;
            goto label_1b0b0c;
        }
    }
    ctx->pc = 0x1B0AF8u;
    // 0x1b0af8: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1b0af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1b0afc: 0x926305ed  lbu         $v1, 0x5ED($s3)
    ctx->pc = 0x1b0afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1517)));
    // 0x1b0b00: 0x904205f2  lbu         $v0, 0x5F2($v0)
    ctx->pc = 0x1b0b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1522)));
    // 0x1b0b04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b0b08: 0xa26205ed  sb          $v0, 0x5ED($s3)
    ctx->pc = 0x1b0b08u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1517), (uint8_t)GPR_U32(ctx, 2));
label_1b0b0c:
    // 0x1b0b0c: 0x0  nop
    ctx->pc = 0x1b0b0cu;
    // NOP
    // 0x1b0b10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b0b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b0b14: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x1b0b14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1b0b18: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B0B18u;
    {
        const bool branch_taken_0x1b0b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0b18) {
            ctx->pc = 0x1B0AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0ae0;
        }
    }
    ctx->pc = 0x1B0B20u;
    // 0x1b0b20: 0x926205ec  lbu         $v0, 0x5EC($s3)
    ctx->pc = 0x1b0b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1516)));
    // 0x1b0b24: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0B24u;
    {
        const bool branch_taken_0x1b0b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B24u;
        // 0x1b0b28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0b24) {
            ctx->pc = 0x1B0B30u;
            goto label_1b0b30;
        }
    }
    ctx->pc = 0x1B0B2Cu;
    // 0x1b0b2c: 0xa26205f6  sb          $v0, 0x5F6($s3)
    ctx->pc = 0x1b0b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1526), (uint8_t)GPR_U32(ctx, 2));
label_1b0b30:
    // 0x1b0b30: 0x926205ec  lbu         $v0, 0x5EC($s3)
    ctx->pc = 0x1b0b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1516)));
    // 0x1b0b34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0B34u;
    {
        const bool branch_taken_0x1b0b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B34u;
        // 0x1b0b38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0b34) {
            ctx->pc = 0x1B0B54u;
            goto label_1b0b54;
        }
    }
    ctx->pc = 0x1B0B3Cu;
    // 0x1b0b3c: 0x926205ed  lbu         $v0, 0x5ED($s3)
    ctx->pc = 0x1b0b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1517)));
    // 0x1b0b40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0B40u;
    {
        const bool branch_taken_0x1b0b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0b40) {
            ctx->pc = 0x1B0B50u;
            goto label_1b0b50;
        }
    }
    ctx->pc = 0x1B0B48u;
    // 0x1b0b48: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1B0B48u;
    SET_GPR_U32(ctx, 31, 0x1B0B50u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1B0B48u, 0x1B0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B50u;
label_1b0b50:
    // 0x1b0b50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b0b50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0b54:
    // 0x1b0b54: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b0b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1b0b58:
    // 0x1b0b58: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b0b5c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b0b5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b0b60: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b0b60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b0b64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b0b64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b0b68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b0b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0b6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b0b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0b70: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B70u;
        // 0x1b0b74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0B78u;
    // 0x1b0b78: 0x0  nop
    ctx->pc = 0x1b0b78u;
    // NOP
    // 0x1b0b7c: 0x0  nop
    ctx->pc = 0x1b0b7cu;
    // NOP
    ctx->pc = 0x1b0b80u;
}
