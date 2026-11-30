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

// Function: sub_001839D0
// Address: 0x1839d0 - 0x183af0
void sub_001839D0_0x1839d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001839D0_0x1839d0");
#endif

    switch (ctx->pc) {
        case 0x1839f4u: goto label_1839f4;
        case 0x1839fcu: goto label_1839fc;
        case 0x183a08u: goto label_183a08;
        case 0x183a38u: goto label_183a38;
        case 0x183aa8u: goto label_183aa8;
        case 0x183ab8u: goto label_183ab8;
        case 0x183ad4u: goto label_183ad4;
        default: break;
    }

    ctx->pc = 0x1839d0u;

    // 0x1839d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1839d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1839d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1839d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1839d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1839d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1839dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1839dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1839e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1839e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1839e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1839e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1839e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1839e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1839ec: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1839ECu;
    SET_GPR_U32(ctx, 31, 0x1839F4u);
    ctx->pc = 0x1839F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1839ECu;
    // 0x1839f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1839ECu, 0x1839F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1839F4u;
label_1839f4:
    // 0x1839f4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1839F4u;
    SET_GPR_U32(ctx, 31, 0x1839FCu);
    ctx->pc = 0x1839F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1839F4u;
    // 0x1839f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1839F4u, 0x1839FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1839FCu;
label_1839fc:
    // 0x1839fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1839fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183a00: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x183A00u;
    SET_GPR_U32(ctx, 31, 0x183A08u);
    ctx->pc = 0x183A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183A00u;
    // 0x183a04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x183A00u, 0x183A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A08u;
label_183a08:
    // 0x183a08: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x183a08u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183a0c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x183a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x183a10: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x183a10u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x183a14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x183a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183a18: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x183a18u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x183a1c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x183a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x183a20: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x183a20u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x183a24: 0x7cc80000  sq          $t0, 0x0($a2)
    ctx->pc = 0x183a24u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 8));
    // 0x183a28: 0x7cc70010  sq          $a3, 0x10($a2)
    ctx->pc = 0x183a28u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 7));
    // 0x183a2c: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x183a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x183a30: 0xc0460c2  jal         func_118308
    ctx->pc = 0x183A30u;
    SET_GPR_U32(ctx, 31, 0x183A38u);
    ctx->pc = 0x183A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183A30u;
    // 0x183a34: 0x7cc20030  sq          $v0, 0x30($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x183A30u, 0x183A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A38u;
label_183a38:
    // 0x183a38: 0xc7a50080  lwc1        $f5, 0x80($sp)
    ctx->pc = 0x183a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x183a3c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183a40: 0xc7a40090  lwc1        $f4, 0x90($sp)
    ctx->pc = 0x183a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x183a44: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x183a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x183a48: 0xc7a30084  lwc1        $f3, 0x84($sp)
    ctx->pc = 0x183a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x183a4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183a50: 0xc7a20094  lwc1        $f2, 0x94($sp)
    ctx->pc = 0x183a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x183a54: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x183a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183a58: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x183a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183a5c: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x183a5cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x183a60: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x183a60u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x183a64: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x183a64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x183a68: 0xe7a40080  swc1        $f4, 0x80($sp)
    ctx->pc = 0x183a68u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x183a6c: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x183a6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x183a70: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183A70u;
    {
        const bool branch_taken_0x183a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x183A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A70u;
        // 0x183a74: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a70) {
            ctx->pc = 0x183A84u;
            goto label_183a84;
        }
    }
    ctx->pc = 0x183A78u;
    // 0x183a78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x183a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183a7c: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x183A7Cu;
    {
        const bool branch_taken_0x183a7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x183a7c) {
            ctx->pc = 0x183AA8u;
            goto label_183aa8;
        }
    }
    ctx->pc = 0x183A84u;
label_183a84:
    // 0x183a84: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x183A84u;
    {
        const bool branch_taken_0x183a84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x183A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A84u;
        // 0x183a88: 0x24101c20  addiu       $s0, $zero, 0x1C20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a84) {
            ctx->pc = 0x183AACu;
            goto label_183aac;
        }
    }
    ctx->pc = 0x183A8Cu;
    // 0x183a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183a90: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x183A90u;
    {
        const bool branch_taken_0x183a90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x183A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A90u;
        // 0x183a94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a90) {
            ctx->pc = 0x183AA8u;
            goto label_183aa8;
        }
    }
    ctx->pc = 0x183A98u;
    // 0x183a98: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183A98u;
    {
        const bool branch_taken_0x183a98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x183A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A98u;
        // 0x183a9c: 0x24103840  addiu       $s0, $zero, 0x3840 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a98) {
            ctx->pc = 0x183AA8u;
            goto label_183aa8;
        }
    }
    ctx->pc = 0x183AA0u;
    // 0x183aa0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x183AA0u;
    {
        const bool branch_taken_0x183aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AA0u;
        // 0x183aa4: 0x2411012c  addiu       $s1, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183aa0) {
            ctx->pc = 0x183AB0u;
            goto label_183ab0;
        }
    }
    ctx->pc = 0x183AA8u;
label_183aa8:
    // 0x183aa8: 0x24101c20  addiu       $s0, $zero, 0x1C20
    ctx->pc = 0x183aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7200));
label_183aac:
    // 0x183aac: 0x24110096  addiu       $s1, $zero, 0x96
    ctx->pc = 0x183aacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_183ab0:
    // 0x183ab0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x183AB0u;
    SET_GPR_U32(ctx, 31, 0x183AB8u);
    ctx->pc = 0x183AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183AB0u;
    // 0x183ab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x183AB0u, 0x183AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183AB8u;
label_183ab8:
    // 0x183ab8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x183ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x183abc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x183abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183ac0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x183ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183ac4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x183ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183ac8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x183ac8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x183acc: 0xc060e14  jal         func_183850
    ctx->pc = 0x183ACCu;
    SET_GPR_U32(ctx, 31, 0x183AD4u);
    ctx->pc = 0x183AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183ACCu;
    // 0x183ad0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183850u, 0x183ACCu, 0x183AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183AD4u;
label_183ad4:
    // 0x183ad4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x183ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x183ad8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x183ad8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183adc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183ae0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x183AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AE8u;
        // 0x183aec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183AF0u;
}
