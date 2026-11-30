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

// Function: sub_001D6820
// Address: 0x1d6820 - 0x1d6940
void sub_001D6820_0x1d6820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6820_0x1d6820");
#endif

    switch (ctx->pc) {
        case 0x1d6874u: goto label_1d6874;
        case 0x1d6884u: goto label_1d6884;
        case 0x1d688cu: goto label_1d688c;
        case 0x1d68a4u: goto label_1d68a4;
        case 0x1d68b4u: goto label_1d68b4;
        case 0x1d68ecu: goto label_1d68ec;
        case 0x1d6908u: goto label_1d6908;
        case 0x1d6910u: goto label_1d6910;
        case 0x1d691cu: goto label_1d691c;
        default: break;
    }

    ctx->pc = 0x1d6820u;

    // 0x1d6820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d6820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d6824: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d6824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d6828: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d6828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d682c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d682cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d6830: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6834: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d683c: 0x8ca2020c  lw          $v0, 0x20C($a1)
    ctx->pc = 0x1d683cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 524)));
    // 0x1d6840: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d6840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6844: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1d6844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d6848: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x1d6848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1d684c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6850: 0xaca2020c  sw          $v0, 0x20C($a1)
    ctx->pc = 0x1d6850u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 524), GPR_U32(ctx, 2));
    // 0x1d6854: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1d6854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1d6858: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x1d6858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1d685c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1d685cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1d6860: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1d6860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1d6864: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1d6864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1d6868: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1d6868u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1d686c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D686Cu;
    SET_GPR_U32(ctx, 31, 0x1D6874u);
    ctx->pc = 0x1D6870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D686Cu;
    // 0x1d6870: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D686Cu, 0x1D6874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6874u;
label_1d6874:
    // 0x1d6874: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1d6874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d6878: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1d6878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d687c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D687Cu;
    SET_GPR_U32(ctx, 31, 0x1D6884u);
    ctx->pc = 0x1D6880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D687Cu;
    // 0x1d6880: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D687Cu, 0x1D6884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6884u;
label_1d6884:
    // 0x1d6884: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d6884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6888: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d6888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d688c:
    // 0x1d688c: 0x2129821  addu        $s3, $s0, $s2
    ctx->pc = 0x1d688cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1d6890: 0x26740080  addiu       $s4, $s3, 0x80
    ctx->pc = 0x1d6890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x1d6894: 0x266600c0  addiu       $a2, $s3, 0xC0
    ctx->pc = 0x1d6894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
    // 0x1d6898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d6898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d689c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D689Cu;
    SET_GPR_U32(ctx, 31, 0x1D68A4u);
    ctx->pc = 0x1D68A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D689Cu;
    // 0x1d68a0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D689Cu, 0x1D68A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D68A4u;
label_1d68a4:
    // 0x1d68a4: 0x26640040  addiu       $a0, $s3, 0x40
    ctx->pc = 0x1d68a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x1d68a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1d68a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d68ac: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D68ACu;
    SET_GPR_U32(ctx, 31, 0x1D68B4u);
    ctx->pc = 0x1D68B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D68ACu;
    // 0x1d68b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D68ACu, 0x1D68B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D68B4u;
label_1d68b4:
    // 0x1d68b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d68b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d68b8: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1d68b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d68bc: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D68BCu;
    {
        const bool branch_taken_0x1d68bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D68C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68BCu;
        // 0x1d68c0: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68bc) {
            ctx->pc = 0x1D688Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d688c;
        }
    }
    ctx->pc = 0x1D68C4u;
    // 0x1d68c4: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x1d68c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d68c8: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d68cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d68ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d68d0: 0x0  nop
    ctx->pc = 0x1d68d0u;
    // NOP
    // 0x1d68d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d68d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d68d8: 0x0  nop
    ctx->pc = 0x1d68d8u;
    // NOP
    // 0x1d68dc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D68DCu;
    {
        const bool branch_taken_0x1d68dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D68E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68DCu;
        // 0x1d68e0: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68dc) {
            ctx->pc = 0x1D68ECu;
            goto label_1d68ec;
        }
    }
    ctx->pc = 0x1D68E4u;
    // 0x1d68e4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1D68E4u;
    SET_GPR_U32(ctx, 31, 0x1D68ECu);
    ctx->pc = 0x1D68E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D68E4u;
    // 0x1d68e8: 0x24846940  addiu       $a0, $a0, 0x6940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1D68E4u, 0x1D68ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D68ECu;
label_1d68ec:
    // 0x1d68ec: 0x8e020260  lw          $v0, 0x260($s0)
    ctx->pc = 0x1d68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
    // 0x1d68f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D68F0u;
    {
        const bool branch_taken_0x1d68f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68F0u;
        // 0x1d68f4: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68f0) {
            ctx->pc = 0x1D6910u;
            goto label_1d6910;
        }
    }
    ctx->pc = 0x1D68F8u;
    // 0x1d68f8: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d68f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d68fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d68fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6900: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1D6900u;
    SET_GPR_U32(ctx, 31, 0x1D6908u);
    ctx->pc = 0x1D6904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6900u;
    // 0x1d6904: 0x24845dc0  addiu       $a0, $a0, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1D6900u, 0x1D6908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6908u;
label_1d6908:
    // 0x1d6908: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6908u;
    {
        const bool branch_taken_0x1d6908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6908u;
        // 0x1d690c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6908) {
            ctx->pc = 0x1D6920u;
            goto label_1d6920;
        }
    }
    ctx->pc = 0x1D6910u;
label_1d6910:
    // 0x1d6910: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d6910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6914: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1D6914u;
    SET_GPR_U32(ctx, 31, 0x1D691Cu);
    ctx->pc = 0x1D6918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6914u;
    // 0x1d6918: 0x24845f00  addiu       $a0, $a0, 0x5F00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1D6914u, 0x1D691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D691Cu;
label_1d691c:
    // 0x1d691c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d691cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1d6920:
    // 0x1d6920: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d6920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6924: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d6924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d6928: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d6928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d692c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d692cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6934: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6938: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6938u;
        // 0x1d693c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6940u;
}
