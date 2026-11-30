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

// Function: sub_00136C20
// Address: 0x136c20 - 0x136d40
void sub_00136C20_0x136c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136C20_0x136c20");
#endif

    switch (ctx->pc) {
        case 0x136c68u: goto label_136c68;
        case 0x136c70u: goto label_136c70;
        case 0x136c84u: goto label_136c84;
        case 0x136c90u: goto label_136c90;
        case 0x136ca0u: goto label_136ca0;
        case 0x136cb8u: goto label_136cb8;
        case 0x136cc8u: goto label_136cc8;
        case 0x136cd4u: goto label_136cd4;
        case 0x136d08u: goto label_136d08;
        default: break;
    }

    ctx->pc = 0x136c20u;

    // 0x136c20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x136c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x136c24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x136c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x136c28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x136c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x136c2c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x136c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x136c30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x136c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x136c34: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x136c34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x136c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x136c3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x136c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x136c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x136c44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x136c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c48: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x136c48u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x136c4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x136c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c50: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x136c50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x136c54: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x136c54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x136c58: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x136c58u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x136c5c: 0x3c024cbe  lui         $v0, 0x4CBE
    ctx->pc = 0x136c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19646 << 16));
    // 0x136c60: 0x3442bc20  ori         $v0, $v0, 0xBC20
    ctx->pc = 0x136c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48160);
    // 0x136c64: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x136c64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_136c68:
    // 0x136c68: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x136C68u;
    SET_GPR_U32(ctx, 31, 0x136C70u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x136C68u, 0x136C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C70u;
label_136c70:
    // 0x136c70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x136c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136c74: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x136C74u;
    {
        const bool branch_taken_0x136c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136c74) {
            ctx->pc = 0x136C98u;
            goto label_136c98;
        }
    }
    ctx->pc = 0x136C7Cu;
    // 0x136c7c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x136C7Cu;
    SET_GPR_U32(ctx, 31, 0x136C84u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x136C7Cu, 0x136C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C84u;
label_136c84:
    // 0x136c84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136c88: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x136C88u;
    SET_GPR_U32(ctx, 31, 0x136C90u);
    ctx->pc = 0x136C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136C88u;
    // 0x136c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x136C88u, 0x136C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C90u;
label_136c90:
    // 0x136c90: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x136C90u;
    {
        const bool branch_taken_0x136c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136c90) {
            ctx->pc = 0x136D08u;
            goto label_136d08;
        }
    }
    ctx->pc = 0x136C98u;
label_136c98:
    // 0x136c98: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x136C98u;
    SET_GPR_U32(ctx, 31, 0x136CA0u);
    ctx->pc = 0x136C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136C98u;
    // 0x136c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x136C98u, 0x136CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136CA0u;
label_136ca0:
    // 0x136ca0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x136CA0u;
    {
        const bool branch_taken_0x136ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136ca0) {
            ctx->pc = 0x136D08u;
            goto label_136d08;
        }
    }
    ctx->pc = 0x136CA8u;
    // 0x136ca8: 0x12110017  beq         $s0, $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x136CA8u;
    {
        const bool branch_taken_0x136ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x136CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136CA8u;
        // 0x136cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ca8) {
            ctx->pc = 0x136D08u;
            goto label_136d08;
        }
    }
    ctx->pc = 0x136CB0u;
    // 0x136cb0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x136CB0u;
    SET_GPR_U32(ctx, 31, 0x136CB8u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x136CB0u, 0x136CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136CB8u;
label_136cb8:
    // 0x136cb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x136cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136cbc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x136cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x136cc0: 0xc046044  jal         func_118110
    ctx->pc = 0x136CC0u;
    SET_GPR_U32(ctx, 31, 0x136CC8u);
    ctx->pc = 0x136CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136CC0u;
    // 0x136cc4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x136CC0u, 0x136CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136CC8u;
label_136cc8:
    // 0x136cc8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x136cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x136ccc: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x136CCCu;
    SET_GPR_U32(ctx, 31, 0x136CD4u);
    ctx->pc = 0x136CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136CCCu;
    // 0x136cd0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x136CCCu, 0x136CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136CD4u;
label_136cd4:
    // 0x136cd4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x136cd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136cd8: 0x0  nop
    ctx->pc = 0x136cd8u;
    // NOP
    // 0x136cdc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x136CDCu;
    {
        const bool branch_taken_0x136cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x136cdc) {
            ctx->pc = 0x136D08u;
            goto label_136d08;
        }
    }
    ctx->pc = 0x136CE4u;
    // 0x136ce4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x136ce4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136ce8: 0x0  nop
    ctx->pc = 0x136ce8u;
    // NOP
    // 0x136cec: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x136CECu;
    {
        const bool branch_taken_0x136cec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x136cec) {
            ctx->pc = 0x136D08u;
            goto label_136d08;
        }
    }
    ctx->pc = 0x136CF4u;
    // 0x136cf4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x136cf4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x136cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x136cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136cfc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x136cfcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x136d00: 0xc04e154  jal         func_138550
    ctx->pc = 0x136D00u;
    SET_GPR_U32(ctx, 31, 0x136D08u);
    ctx->pc = 0x136D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D00u;
    // 0x136d04: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138550u, 0x136D00u, 0x136D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D08u;
label_136d08:
    // 0x136d08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x136d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x136d0c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x136d0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x136d10: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x136D10u;
    {
        const bool branch_taken_0x136d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D10u;
        // 0x136d14: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x136d10) {
            ctx->pc = 0x136C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136c68;
        }
    }
    ctx->pc = 0x136D18u;
    // 0x136d18: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x136d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x136d1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x136d1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136d20: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x136d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x136d24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x136d24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136d28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x136d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x136d2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x136d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136d30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x136d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136d34: 0x3e00008  jr          $ra
    ctx->pc = 0x136D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D34u;
        // 0x136d38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136D3Cu;
    // 0x136d3c: 0x0  nop
    ctx->pc = 0x136d3cu;
    // NOP
    ctx->pc = 0x136d40u;
}
