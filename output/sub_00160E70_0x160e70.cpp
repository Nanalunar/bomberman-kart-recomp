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

// Function: sub_00160E70
// Address: 0x160e70 - 0x160f30
void sub_00160E70_0x160e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160E70_0x160e70");
#endif

    switch (ctx->pc) {
        case 0x160eb0u: goto label_160eb0;
        case 0x160eb8u: goto label_160eb8;
        case 0x160ec4u: goto label_160ec4;
        case 0x160eccu: goto label_160ecc;
        case 0x160edcu: goto label_160edc;
        case 0x160ee8u: goto label_160ee8;
        case 0x160ef0u: goto label_160ef0;
        case 0x160f00u: goto label_160f00;
        case 0x160f14u: goto label_160f14;
        default: break;
    }

    ctx->pc = 0x160e70u;

    // 0x160e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160e74: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x160e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x160e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160e7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160e80: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x160e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x160e84: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x160E84u;
    {
        const bool branch_taken_0x160e84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x160E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E84u;
        // 0x160e88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160e84) {
            ctx->pc = 0x160F14u;
            goto label_160f14;
        }
    }
    ctx->pc = 0x160E8Cu;
    // 0x160e8c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x160e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x160e90: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x160E90u;
    {
        const bool branch_taken_0x160e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x160E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E90u;
        // 0x160e94: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160e90) {
            ctx->pc = 0x160EB0u;
            goto label_160eb0;
        }
    }
    ctx->pc = 0x160E98u;
    // 0x160e98: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x160E98u;
    {
        const bool branch_taken_0x160e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x160e98) {
            ctx->pc = 0x160EB0u;
            goto label_160eb0;
        }
    }
    ctx->pc = 0x160EA0u;
    // 0x160ea0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x160EA0u;
    {
        const bool branch_taken_0x160ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x160ea0) {
            ctx->pc = 0x160EB0u;
            goto label_160eb0;
        }
    }
    ctx->pc = 0x160EA8u;
    // 0x160ea8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x160EA8u;
    {
        const bool branch_taken_0x160ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160EA8u;
        // 0x160eac: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ea8) {
            ctx->pc = 0x160ECCu;
            goto label_160ecc;
        }
    }
    ctx->pc = 0x160EB0u;
label_160eb0:
    // 0x160eb0: 0xc04fcac  jal         func_13F2B0
    ctx->pc = 0x160EB0u;
    SET_GPR_U32(ctx, 31, 0x160EB8u);
    ctx->pc = 0x13F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2B0u, 0x160EB0u, 0x160EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EB8u;
label_160eb8:
    // 0x160eb8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160ebc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x160EBCu;
    SET_GPR_U32(ctx, 31, 0x160EC4u);
    ctx->pc = 0x160EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160EBCu;
    // 0x160ec0: 0x24841500  addiu       $a0, $a0, 0x1500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x160EBCu, 0x160EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EC4u;
label_160ec4:
    // 0x160ec4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x160EC4u;
    {
        const bool branch_taken_0x160ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160EC4u;
        // 0x160ec8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ec4) {
            ctx->pc = 0x160F18u;
            goto label_160f18;
        }
    }
    ctx->pc = 0x160ECCu;
label_160ecc:
    // 0x160ecc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x160ECCu;
    {
        const bool branch_taken_0x160ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x160ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160ECCu;
        // 0x160ed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ecc) {
            ctx->pc = 0x160EF0u;
            goto label_160ef0;
        }
    }
    ctx->pc = 0x160ED4u;
    // 0x160ed4: 0xc04fcac  jal         func_13F2B0
    ctx->pc = 0x160ED4u;
    SET_GPR_U32(ctx, 31, 0x160EDCu);
    ctx->pc = 0x13F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2B0u, 0x160ED4u, 0x160EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EDCu;
label_160edc:
    // 0x160edc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160ee0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x160EE0u;
    SET_GPR_U32(ctx, 31, 0x160EE8u);
    ctx->pc = 0x160EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160EE0u;
    // 0x160ee4: 0x24841500  addiu       $a0, $a0, 0x1500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x160EE0u, 0x160EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160EE8u;
label_160ee8:
    // 0x160ee8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x160EE8u;
    {
        const bool branch_taken_0x160ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160ee8) {
            ctx->pc = 0x160F14u;
            goto label_160f14;
        }
    }
    ctx->pc = 0x160EF0u;
label_160ef0:
    // 0x160ef0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x160EF0u;
    {
        const bool branch_taken_0x160ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x160EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160EF0u;
        // 0x160ef4: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ef0) {
            ctx->pc = 0x160F04u;
            goto label_160f04;
        }
    }
    ctx->pc = 0x160EF8u;
    // 0x160ef8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160EF8u;
    SET_GPR_U32(ctx, 31, 0x160F00u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160EF8u, 0x160F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F00u;
label_160f00:
    // 0x160f00: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x160f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_160f04:
    // 0x160f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f0c: 0xc058ec0  jal         func_163B00
    ctx->pc = 0x160F0Cu;
    SET_GPR_U32(ctx, 31, 0x160F14u);
    ctx->pc = 0x160F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F0Cu;
    // 0x160f10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B00u, 0x160F0Cu, 0x160F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F14u;
label_160f14:
    // 0x160f14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160f18:
    // 0x160f18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x160F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F1Cu;
        // 0x160f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160F24u;
    // 0x160f24: 0x0  nop
    ctx->pc = 0x160f24u;
    // NOP
    // 0x160f28: 0x0  nop
    ctx->pc = 0x160f28u;
    // NOP
    // 0x160f2c: 0x0  nop
    ctx->pc = 0x160f2cu;
    // NOP
    ctx->pc = 0x160f30u;
}
