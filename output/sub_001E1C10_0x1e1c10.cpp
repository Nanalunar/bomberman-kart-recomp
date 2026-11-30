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

// Function: sub_001E1C10
// Address: 0x1e1c10 - 0x1e1da0
void sub_001E1C10_0x1e1c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1C10_0x1e1c10");
#endif

    switch (ctx->pc) {
        case 0x1e1c38u: goto label_1e1c38;
        case 0x1e1c48u: goto label_1e1c48;
        case 0x1e1c50u: goto label_1e1c50;
        case 0x1e1c5cu: goto label_1e1c5c;
        case 0x1e1c74u: goto label_1e1c74;
        case 0x1e1c88u: goto label_1e1c88;
        case 0x1e1cccu: goto label_1e1ccc;
        case 0x1e1cd8u: goto label_1e1cd8;
        case 0x1e1ce0u: goto label_1e1ce0;
        case 0x1e1cecu: goto label_1e1cec;
        case 0x1e1cf4u: goto label_1e1cf4;
        case 0x1e1d00u: goto label_1e1d00;
        case 0x1e1d08u: goto label_1e1d08;
        case 0x1e1d14u: goto label_1e1d14;
        case 0x1e1d1cu: goto label_1e1d1c;
        case 0x1e1d28u: goto label_1e1d28;
        case 0x1e1d34u: goto label_1e1d34;
        case 0x1e1d54u: goto label_1e1d54;
        case 0x1e1d74u: goto label_1e1d74;
        default: break;
    }

    ctx->pc = 0x1e1c10u;

    // 0x1e1c10: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e1c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e1c14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e1c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e1c18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e1c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1c1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e1c20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e1c20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e1c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e1c28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e1c28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e1c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e1c30: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E1C30u;
    SET_GPR_U32(ctx, 31, 0x1E1C38u);
    ctx->pc = 0x1E1C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C30u;
    // 0x1e1c34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E1C30u, 0x1E1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C38u;
label_1e1c38:
    // 0x1e1c38: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e1c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e1c3c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1C3Cu;
    {
        const bool branch_taken_0x1e1c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c3c) {
            ctx->pc = 0x1E1C80u;
            goto label_1e1c80;
        }
    }
    ctx->pc = 0x1E1C44u;
    // 0x1e1c44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e1c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e1c48:
    // 0x1e1c48: 0xc04920c  jal         func_124830
    ctx->pc = 0x1E1C48u;
    SET_GPR_U32(ctx, 31, 0x1E1C50u);
    ctx->pc = 0x1E1C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C48u;
    // 0x1e1c4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1E1C48u, 0x1E1C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C50u;
label_1e1c50:
    // 0x1e1c50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c54: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E1C54u;
    SET_GPR_U32(ctx, 31, 0x1E1C5Cu);
    ctx->pc = 0x1E1C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C54u;
    // 0x1e1c58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E1C54u, 0x1E1C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C5Cu;
label_1e1c5c:
    // 0x1e1c5c: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e1c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e1c60: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e1c64: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1C64u;
    {
        const bool branch_taken_0x1e1c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e1c64) {
            ctx->pc = 0x1E1C80u;
            goto label_1e1c80;
        }
    }
    ctx->pc = 0x1E1C6Cu;
    // 0x1e1c6c: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E1C6Cu;
    SET_GPR_U32(ctx, 31, 0x1E1C74u);
    ctx->pc = 0x1E1C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C6Cu;
    // 0x1e1c70: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E1C6Cu, 0x1E1C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C74u;
label_1e1c74:
    // 0x1e1c74: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e1c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e1c78: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1E1C78u;
    {
        const bool branch_taken_0x1e1c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C78u;
        // 0x1e1c7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c78) {
            ctx->pc = 0x1E1C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1c48;
        }
    }
    ctx->pc = 0x1E1C80u;
label_1e1c80:
    // 0x1e1c80: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E1C80u;
    SET_GPR_U32(ctx, 31, 0x1E1C88u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E1C80u, 0x1E1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C88u;
label_1e1c88:
    // 0x1e1c88: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e1c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1c8c: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E1C8Cu;
    {
        const bool branch_taken_0x1e1c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C8Cu;
        // 0x1e1c90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c8c) {
            ctx->pc = 0x1E1D1Cu;
            goto label_1e1d1c;
        }
    }
    ctx->pc = 0x1E1C94u;
    // 0x1e1c94: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e1c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e1c98: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E1C98u;
    {
        const bool branch_taken_0x1e1c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C98u;
        // 0x1e1c9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c98) {
            ctx->pc = 0x1E1D08u;
            goto label_1e1d08;
        }
    }
    ctx->pc = 0x1E1CA0u;
    // 0x1e1ca0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1e1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e1ca4: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E1CA4u;
    {
        const bool branch_taken_0x1e1ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CA4u;
        // 0x1e1ca8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ca4) {
            ctx->pc = 0x1E1CF4u;
            goto label_1e1cf4;
        }
    }
    ctx->pc = 0x1E1CACu;
    // 0x1e1cac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e1cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e1cb0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E1CB0u;
    {
        const bool branch_taken_0x1e1cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CB0u;
        // 0x1e1cb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cb0) {
            ctx->pc = 0x1E1CE0u;
            goto label_1e1ce0;
        }
    }
    ctx->pc = 0x1E1CB8u;
    // 0x1e1cb8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e1cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e1cbc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1CBCu;
    {
        const bool branch_taken_0x1e1cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CBCu;
        // 0x1e1cc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cbc) {
            ctx->pc = 0x1E1CCCu;
            goto label_1e1ccc;
        }
    }
    ctx->pc = 0x1E1CC4u;
    // 0x1e1cc4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1E1CC4u;
    {
        const bool branch_taken_0x1e1cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CC4u;
        // 0x1e1cc8: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cc4) {
            ctx->pc = 0x1E1D2Cu;
            goto label_1e1d2c;
        }
    }
    ctx->pc = 0x1E1CCCu;
label_1e1ccc:
    // 0x1e1ccc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1cd0: 0xc078768  jal         func_1E1DA0
    ctx->pc = 0x1E1CD0u;
    SET_GPR_U32(ctx, 31, 0x1E1CD8u);
    ctx->pc = 0x1E1CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1CD0u;
    // 0x1e1cd4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1DA0u, 0x1E1CD0u, 0x1E1CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1CD8u;
label_1e1cd8:
    // 0x1e1cd8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E1CD8u;
    {
        const bool branch_taken_0x1e1cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1cd8) {
            ctx->pc = 0x1E1D28u;
            goto label_1e1d28;
        }
    }
    ctx->pc = 0x1E1CE0u;
label_1e1ce0:
    // 0x1e1ce0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ce4: 0xc0787fc  jal         func_1E1FF0
    ctx->pc = 0x1E1CE4u;
    SET_GPR_U32(ctx, 31, 0x1E1CECu);
    ctx->pc = 0x1E1CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1CE4u;
    // 0x1e1ce8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1FF0u, 0x1E1CE4u, 0x1E1CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1CECu;
label_1e1cec:
    // 0x1e1cec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E1CECu;
    {
        const bool branch_taken_0x1e1cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1cec) {
            ctx->pc = 0x1E1D28u;
            goto label_1e1d28;
        }
    }
    ctx->pc = 0x1E1CF4u;
label_1e1cf4:
    // 0x1e1cf4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1cf8: 0xc0788a8  jal         func_1E22A0
    ctx->pc = 0x1E1CF8u;
    SET_GPR_U32(ctx, 31, 0x1E1D00u);
    ctx->pc = 0x1E1CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1CF8u;
    // 0x1e1cfc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E22A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E22A0u, 0x1E1CF8u, 0x1E1D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D00u;
label_1e1d00:
    // 0x1e1d00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1D00u;
    {
        const bool branch_taken_0x1e1d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d00) {
            ctx->pc = 0x1E1D28u;
            goto label_1e1d28;
        }
    }
    ctx->pc = 0x1E1D08u;
label_1e1d08:
    // 0x1e1d08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d0c: 0xc07893c  jal         func_1E24F0
    ctx->pc = 0x1E1D0Cu;
    SET_GPR_U32(ctx, 31, 0x1E1D14u);
    ctx->pc = 0x1E1D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D0Cu;
    // 0x1e1d10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E24F0u, 0x1E1D0Cu, 0x1E1D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D14u;
label_1e1d14:
    // 0x1e1d14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1D14u;
    {
        const bool branch_taken_0x1e1d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d14) {
            ctx->pc = 0x1E1D28u;
            goto label_1e1d28;
        }
    }
    ctx->pc = 0x1E1D1Cu;
label_1e1d1c:
    // 0x1e1d1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d20: 0xc078a00  jal         func_1E2800
    ctx->pc = 0x1E1D20u;
    SET_GPR_U32(ctx, 31, 0x1E1D28u);
    ctx->pc = 0x1E1D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D20u;
    // 0x1e1d24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2800u, 0x1E1D20u, 0x1E1D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D28u;
label_1e1d28:
    // 0x1e1d28: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1e1d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1e1d2c:
    // 0x1e1d2c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1E1D2Cu;
    SET_GPR_U32(ctx, 31, 0x1E1D34u);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1E1D2Cu, 0x1E1D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D34u;
label_1e1d34:
    // 0x1e1d34: 0xc6400140  lwc1        $f0, 0x140($s2)
    ctx->pc = 0x1e1d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1d38: 0x101180  sll         $v0, $s0, 6
    ctx->pc = 0x1e1d38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e1d3c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1e1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1e1d40: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e1d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1d44: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x1e1d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1e1d48: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1e1d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e1d4c: 0xc046094  jal         func_118250
    ctx->pc = 0x1E1D4Cu;
    SET_GPR_U32(ctx, 31, 0x1E1D54u);
    ctx->pc = 0x1E1D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D4Cu;
    // 0x1e1d50: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1E1D4Cu, 0x1E1D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D54u;
label_1e1d54:
    // 0x1e1d54: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x1e1d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1d58: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e1d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e1d5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1d60: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e1d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e1d64: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e1d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e1d68: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e1d68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e1d6c: 0xc046950  jal         func_11A540
    ctx->pc = 0x1E1D6Cu;
    SET_GPR_U32(ctx, 31, 0x1E1D74u);
    ctx->pc = 0x1E1D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D6Cu;
    // 0x1e1d70: 0xe7a000c4  swc1        $f0, 0xC4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1E1D6Cu, 0x1E1D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D74u;
label_1e1d74:
    // 0x1e1d74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e1d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1d78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e1d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e1d7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1d80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e1d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1d84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e1d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1d88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D8Cu;
        // 0x1e1d90: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1D94u;
    // 0x1e1d94: 0x0  nop
    ctx->pc = 0x1e1d94u;
    // NOP
    // 0x1e1d98: 0x0  nop
    ctx->pc = 0x1e1d98u;
    // NOP
    // 0x1e1d9c: 0x0  nop
    ctx->pc = 0x1e1d9cu;
    // NOP
    ctx->pc = 0x1e1da0u;
}
