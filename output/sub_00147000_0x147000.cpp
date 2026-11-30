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

// Function: sub_00147000
// Address: 0x147000 - 0x147080
void sub_00147000_0x147000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147000_0x147000");
#endif

    switch (ctx->pc) {
        case 0x147010u: goto label_147010;
        case 0x147038u: goto label_147038;
        case 0x147040u: goto label_147040;
        case 0x147048u: goto label_147048;
        case 0x147050u: goto label_147050;
        case 0x147058u: goto label_147058;
        case 0x147060u: goto label_147060;
        case 0x147068u: goto label_147068;
        case 0x147070u: goto label_147070;
        default: break;
    }

    ctx->pc = 0x147000u;

    // 0x147000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x147000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x147004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x147004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x147008: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x147008u;
    SET_GPR_U32(ctx, 31, 0x147010u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x147008u, 0x147010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147010u;
label_147010:
    // 0x147010: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x147010u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x147014: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x147014u;
    {
        const bool branch_taken_0x147014 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x147014) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x14701Cu;
    // 0x14701c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x14701cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x147020: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x147020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x147024: 0x248437b0  addiu       $a0, $a0, 0x37B0
    ctx->pc = 0x147024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14256));
    // 0x147028: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x147028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14702c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14702cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x147030: 0x600008  jr          $v1
    ctx->pc = 0x147030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x147038u: goto label_147038;
            case 0x147040u: goto label_147040;
            case 0x147048u: goto label_147048;
            case 0x147050u: goto label_147050;
            case 0x147058u: goto label_147058;
            case 0x147060u: goto label_147060;
            case 0x147068u: goto label_147068;
            case 0x147070u: goto label_147070;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x147038u;
label_147038:
    // 0x147038: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x147038u;
    {
        const bool branch_taken_0x147038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147038u;
        // 0x14703c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147038) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x147040u;
label_147040:
    // 0x147040: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x147040u;
    {
        const bool branch_taken_0x147040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147040u;
        // 0x147044: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147040) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x147048u;
label_147048:
    // 0x147048: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x147048u;
    {
        const bool branch_taken_0x147048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147048u;
        // 0x14704c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147048) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x147050u;
label_147050:
    // 0x147050: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x147050u;
    {
        const bool branch_taken_0x147050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147050u;
        // 0x147054: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147050) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x147058u;
label_147058:
    // 0x147058: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x147058u;
    {
        const bool branch_taken_0x147058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147058u;
        // 0x14705c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147058) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x147060u;
label_147060:
    // 0x147060: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x147060u;
    {
        const bool branch_taken_0x147060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147060u;
        // 0x147064: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147060) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x147068u;
label_147068:
    // 0x147068: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x147068u;
    {
        const bool branch_taken_0x147068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147068u;
        // 0x14706c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147068) {
            ctx->pc = 0x147074u;
            goto label_147074;
        }
    }
    ctx->pc = 0x147070u;
label_147070:
    // 0x147070: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x147070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_147074:
    // 0x147074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x147074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147078: 0x3e00008  jr          $ra
    ctx->pc = 0x147078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147078u;
        // 0x14707c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147080u;
}
