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

// Function: sub_00121ED0
// Address: 0x121ed0 - 0x121f90
void sub_00121ED0_0x121ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121ED0_0x121ed0");
#endif

    switch (ctx->pc) {
        case 0x121ee4u: goto label_121ee4;
        case 0x121efcu: goto label_121efc;
        case 0x121f20u: goto label_121f20;
        case 0x121f34u: goto label_121f34;
        case 0x121f4cu: goto label_121f4c;
        case 0x121f78u: goto label_121f78;
        default: break;
    }

    ctx->pc = 0x121ed0u;

    // 0x121ed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x121ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x121ed4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x121ed8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x121edc: 0xc051c3c  jal         func_1470F0
    ctx->pc = 0x121EDCu;
    SET_GPR_U32(ctx, 31, 0x121EE4u);
    ctx->pc = 0x121EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121EDCu;
    // 0x121ee0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470F0u, 0x121EDCu, 0x121EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121EE4u;
label_121ee4:
    // 0x121ee4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x121EE4u;
    {
        const bool branch_taken_0x121ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121ee4) {
            ctx->pc = 0x121F78u;
            goto label_121f78;
        }
    }
    ctx->pc = 0x121EECu;
    // 0x121eec: 0x3402fa58  ori         $v0, $zero, 0xFA58
    ctx->pc = 0x121eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64088);
    // 0x121ef0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x121ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x121ef4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x121EF4u;
    SET_GPR_U32(ctx, 31, 0x121EFCu);
    ctx->pc = 0x121EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121EF4u;
    // 0x121ef8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121EF4u, 0x121EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121EFCu;
label_121efc:
    // 0x121efc: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x121efcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x121f00: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x121F00u;
    {
        const bool branch_taken_0x121f00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x121F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F00u;
        // 0x121f04: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f00) {
            ctx->pc = 0x121F44u;
            goto label_121f44;
        }
    }
    ctx->pc = 0x121F08u;
    // 0x121f08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x121f0c: 0x24632340  addiu       $v1, $v1, 0x2340
    ctx->pc = 0x121f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9024));
    // 0x121f10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x121f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x121f14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121f18: 0x400008  jr          $v0
    ctx->pc = 0x121F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x121F20u: goto label_121f20;
            case 0x121F34u: goto label_121f34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121F18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x121F20u;
label_121f20:
    // 0x121f20: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121f24: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x121f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x121f28: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121f28u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121f2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x121F2Cu;
    {
        const bool branch_taken_0x121f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F2Cu;
        // 0x121f30: 0xac22fa5c  sw          $v0, -0x5A4($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965852), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f2c) {
            ctx->pc = 0x121F44u;
            goto label_121f44;
        }
    }
    ctx->pc = 0x121F34u;
label_121f34:
    // 0x121f34: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121f38: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x121f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x121f3c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121f40: 0xac22fa5c  sw          $v0, -0x5A4($at)
    ctx->pc = 0x121f40u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965852), GPR_U32(ctx, 2));
label_121f44:
    // 0x121f44: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x121F44u;
    SET_GPR_U32(ctx, 31, 0x121F4Cu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x121F44u, 0x121F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121F4Cu;
label_121f4c:
    // 0x121f4c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x121f50: 0x3401fa58  ori         $at, $zero, 0xFA58
    ctx->pc = 0x121f50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64088);
    // 0x121f54: 0x2463ab60  addiu       $v1, $v1, -0x54A0
    ctx->pc = 0x121f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945632));
    // 0x121f58: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x121f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121f5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x121f60: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x121f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x121f64: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x121f64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121f68: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121f68u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121f6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x121f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x121f70: 0xc056eac  jal         func_15BAB0
    ctx->pc = 0x121F70u;
    SET_GPR_U32(ctx, 31, 0x121F78u);
    ctx->pc = 0x121F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121F70u;
    // 0x121f74: 0xac22fa60  sw          $v0, -0x5A0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965856), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB0u, 0x121F70u, 0x121F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121F78u;
label_121f78:
    // 0x121f78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121f7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121f80: 0x3e00008  jr          $ra
    ctx->pc = 0x121F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F80u;
        // 0x121f84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121F88u;
    // 0x121f88: 0x0  nop
    ctx->pc = 0x121f88u;
    // NOP
    // 0x121f8c: 0x0  nop
    ctx->pc = 0x121f8cu;
    // NOP
    ctx->pc = 0x121f90u;
}
