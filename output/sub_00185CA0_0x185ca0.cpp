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

// Function: sub_00185CA0
// Address: 0x185ca0 - 0x185d70
void sub_00185CA0_0x185ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185CA0_0x185ca0");
#endif

    switch (ctx->pc) {
        case 0x185cd4u: goto label_185cd4;
        case 0x185cdcu: goto label_185cdc;
        case 0x185cf4u: goto label_185cf4;
        case 0x185cfcu: goto label_185cfc;
        case 0x185d2cu: goto label_185d2c;
        case 0x185d44u: goto label_185d44;
        case 0x185d4cu: goto label_185d4c;
        default: break;
    }

    ctx->pc = 0x185ca0u;

    // 0x185ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x185ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x185ca4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x185ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x185ca8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x185ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x185cac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x185cb0: 0x5943c  dsll32      $s2, $a1, 16
    ctx->pc = 0x185cb0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185cb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185cb8: 0x68c3c  dsll32      $s1, $a2, 16
    ctx->pc = 0x185cb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) << (32 + 16));
    // 0x185cbc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x185cbcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x185cc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x185cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185cc4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x185cc4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x185cc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x185cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185ccc: 0xc061718  jal         func_185C60
    ctx->pc = 0x185CCCu;
    SET_GPR_U32(ctx, 31, 0x185CD4u);
    ctx->pc = 0x185CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185CCCu;
    // 0x185cd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185C60u, 0x185CCCu, 0x185CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185CD4u;
label_185cd4:
    // 0x185cd4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x185CD4u;
    SET_GPR_U32(ctx, 31, 0x185CDCu);
    ctx->pc = 0x185CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185CD4u;
    // 0x185cd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x185CD4u, 0x185CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185CDCu;
label_185cdc:
    // 0x185cdc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x185cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x185ce0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x185ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x185ce4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x185CE4u;
    {
        const bool branch_taken_0x185ce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x185CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185CE4u;
        // 0x185ce8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185ce4) {
            ctx->pc = 0x185CF4u;
            goto label_185cf4;
        }
    }
    ctx->pc = 0x185CECu;
    // 0x185cec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x185CECu;
    {
        const bool branch_taken_0x185cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185CECu;
        // 0x185cf0: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185cec) {
            ctx->pc = 0x185D50u;
            goto label_185d50;
        }
    }
    ctx->pc = 0x185CF4u;
label_185cf4:
    // 0x185cf4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x185CF4u;
    {
        const bool branch_taken_0x185cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185CF4u;
        // 0x185cf8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185cf4) {
            ctx->pc = 0x185D0Cu;
            goto label_185d0c;
        }
    }
    ctx->pc = 0x185CFCu;
label_185cfc:
    // 0x185cfc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x185cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x185d00: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x185d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185d04: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x185d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x185d08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x185d08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_185d0c:
    // 0x185d0c: 0x0  nop
    ctx->pc = 0x185d0cu;
    // NOP
    // 0x185d10: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x185d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x185d14: 0x1445fff9  bne         $v0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x185D14u;
    {
        const bool branch_taken_0x185d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x185D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D14u;
        // 0x185d18: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d14) {
            ctx->pc = 0x185CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185cfc;
        }
    }
    ctx->pc = 0x185D1Cu;
    // 0x185d1c: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x185d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x185d20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x185d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d24: 0xc061720  jal         func_185C80
    ctx->pc = 0x185D24u;
    SET_GPR_U32(ctx, 31, 0x185D2Cu);
    ctx->pc = 0x185D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185D24u;
    // 0x185d28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185C80u, 0x185D24u, 0x185D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185D2Cu;
label_185d2c:
    // 0x185d2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x185d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x185d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x185d34: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x185D34u;
    {
        const bool branch_taken_0x185d34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x185d34) {
            ctx->pc = 0x185D44u;
            goto label_185d44;
        }
    }
    ctx->pc = 0x185D3Cu;
    // 0x185d3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x185D3Cu;
    {
        const bool branch_taken_0x185d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D3Cu;
        // 0x185d40: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d3c) {
            ctx->pc = 0x185D50u;
            goto label_185d50;
        }
    }
    ctx->pc = 0x185D44u;
label_185d44:
    // 0x185d44: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x185D44u;
    SET_GPR_U32(ctx, 31, 0x185D4Cu);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x185D44u, 0x185D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185D4Cu;
label_185d4c:
    // 0x185d4c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x185d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_185d50:
    // 0x185d50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x185d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185d54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185d54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185d58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x185d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185d5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185d60: 0x3e00008  jr          $ra
    ctx->pc = 0x185D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D60u;
        // 0x185d64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185D68u;
    // 0x185d68: 0x0  nop
    ctx->pc = 0x185d68u;
    // NOP
    // 0x185d6c: 0x0  nop
    ctx->pc = 0x185d6cu;
    // NOP
    ctx->pc = 0x185d70u;
}
