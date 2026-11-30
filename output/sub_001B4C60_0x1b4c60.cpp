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

// Function: sub_001B4C60
// Address: 0x1b4c60 - 0x1b4d30
void sub_001B4C60_0x1b4c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4C60_0x1b4c60");
#endif

    switch (ctx->pc) {
        case 0x1b4c78u: goto label_1b4c78;
        case 0x1b4c8cu: goto label_1b4c8c;
        case 0x1b4c94u: goto label_1b4c94;
        case 0x1b4c9cu: goto label_1b4c9c;
        case 0x1b4cd0u: goto label_1b4cd0;
        case 0x1b4cfcu: goto label_1b4cfc;
        case 0x1b4d04u: goto label_1b4d04;
        default: break;
    }

    ctx->pc = 0x1b4c60u;

    // 0x1b4c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b4c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b4c64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b4c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b4c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4c6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4c70: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B4C70u;
    SET_GPR_U32(ctx, 31, 0x1B4C78u);
    ctx->pc = 0x1B4C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C70u;
    // 0x1b4c74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B4C70u, 0x1B4C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C78u;
label_1b4c78:
    // 0x1b4c78: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1b4c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b4c7c: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B4C7Cu;
    {
        const bool branch_taken_0x1b4c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4c7c) {
            ctx->pc = 0x1B4D18u;
            goto label_1b4d18;
        }
    }
    ctx->pc = 0x1B4C84u;
    // 0x1b4c84: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B4C84u;
    SET_GPR_U32(ctx, 31, 0x1B4C8Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B4C84u, 0x1B4C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C8Cu;
label_1b4c8c:
    // 0x1b4c8c: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1B4C8Cu;
    SET_GPR_U32(ctx, 31, 0x1B4C94u);
    ctx->pc = 0x1B4C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C8Cu;
    // 0x1b4c90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1B4C8Cu, 0x1B4C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C94u;
label_1b4c94:
    // 0x1b4c94: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B4C94u;
    SET_GPR_U32(ctx, 31, 0x1B4C9Cu);
    ctx->pc = 0x1B4C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C94u;
    // 0x1b4c98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B4C94u, 0x1B4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C9Cu;
label_1b4c9c:
    // 0x1b4c9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b4c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ca0: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B4CA0u;
    {
        const bool branch_taken_0x1b4ca0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ca0) {
            ctx->pc = 0x1B4D18u;
            goto label_1b4d18;
        }
    }
    ctx->pc = 0x1B4CA8u;
    // 0x1b4ca8: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x1b4ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1b4cac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1b4cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b4cb0: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B4CB0u;
    {
        const bool branch_taken_0x1b4cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b4cb0) {
            ctx->pc = 0x1B4D18u;
            goto label_1b4d18;
        }
    }
    ctx->pc = 0x1B4CB8u;
    // 0x1b4cb8: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x1b4cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1b4cbc: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x1b4cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1b4cc0: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4CC0u;
    {
        const bool branch_taken_0x1b4cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b4cc0) {
            ctx->pc = 0x1B4CD8u;
            goto label_1b4cd8;
        }
    }
    ctx->pc = 0x1B4CC8u;
    // 0x1b4cc8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B4CC8u;
    {
        const bool branch_taken_0x1b4cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CC8u;
        // 0x1b4ccc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cc8) {
            ctx->pc = 0x1B4D1Cu;
            goto label_1b4d1c;
        }
    }
    ctx->pc = 0x1B4CD0u;
label_1b4cd0:
    // 0x1b4cd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b4cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b4cd4: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x1b4cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
label_1b4cd8:
    // 0x1b4cd8: 0x8ca40020  lw          $a0, 0x20($a1)
    ctx->pc = 0x1b4cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1b4cdc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b4cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b4ce0: 0x1483fffb  bne         $a0, $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1B4CE0u;
    {
        const bool branch_taken_0x1b4ce0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4ce0) {
            ctx->pc = 0x1B4CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4cd0;
        }
    }
    ctx->pc = 0x1B4CE8u;
    // 0x1b4ce8: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x1b4ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1b4cec: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1b4cecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b4cf0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4CF0u;
    {
        const bool branch_taken_0x1b4cf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CF0u;
        // 0x1b4cf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cf0) {
            ctx->pc = 0x1B4D18u;
            goto label_1b4d18;
        }
    }
    ctx->pc = 0x1B4CF8u;
    // 0x1b4cf8: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x1b4cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_1b4cfc:
    // 0x1b4cfc: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1B4CFCu;
    SET_GPR_U32(ctx, 31, 0x1B4D04u);
    ctx->pc = 0x1B4D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4CFCu;
    // 0x1b4d00: 0x26250020  addiu       $a1, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1B4CFCu, 0x1B4D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D04u;
label_1b4d04:
    // 0x1b4d04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4d04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4d08: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x1b4d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1b4d0c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1b4d0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b4d10: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4D10u;
    {
        const bool branch_taken_0x1b4d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D10u;
        // 0x1b4d14: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d10) {
            ctx->pc = 0x1B4CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4cfc;
        }
    }
    ctx->pc = 0x1B4D18u;
label_1b4d18:
    // 0x1b4d18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b4d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4d1c:
    // 0x1b4d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4d20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4d24: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D24u;
        // 0x1b4d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4D2Cu;
    // 0x1b4d2c: 0x0  nop
    ctx->pc = 0x1b4d2cu;
    // NOP
    ctx->pc = 0x1b4d30u;
}
