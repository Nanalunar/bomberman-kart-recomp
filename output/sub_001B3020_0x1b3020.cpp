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

// Function: sub_001B3020
// Address: 0x1b3020 - 0x1b30b0
void sub_001B3020_0x1b3020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3020_0x1b3020");
#endif

    switch (ctx->pc) {
        case 0x1b3054u: goto label_1b3054;
        case 0x1b305cu: goto label_1b305c;
        case 0x1b3074u: goto label_1b3074;
        case 0x1b308cu: goto label_1b308c;
        case 0x1b3098u: goto label_1b3098;
        default: break;
    }

    ctx->pc = 0x1b3020u;

    // 0x1b3020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3024: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b3024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b302c: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b302cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3030: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B3030u;
    {
        const bool branch_taken_0x1b3030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B3034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3030u;
        // 0x1b3034: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3030) {
            ctx->pc = 0x1B3098u;
            goto label_1b3098;
        }
    }
    ctx->pc = 0x1B3038u;
    // 0x1b3038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b303c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B303Cu;
    {
        const bool branch_taken_0x1b303c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b303c) {
            ctx->pc = 0x1B305Cu;
            goto label_1b305c;
        }
    }
    ctx->pc = 0x1B3044u;
    // 0x1b3044: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3044u;
    {
        const bool branch_taken_0x1b3044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3044u;
        // 0x1b3048: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3044) {
            ctx->pc = 0x1B3054u;
            goto label_1b3054;
        }
    }
    ctx->pc = 0x1B304Cu;
    // 0x1b304c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B304Cu;
    {
        const bool branch_taken_0x1b304c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B304Cu;
        // 0x1b3050: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b304c) {
            ctx->pc = 0x1B309Cu;
            goto label_1b309c;
        }
    }
    ctx->pc = 0x1B3054u;
label_1b3054:
    // 0x1b3054: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B3054u;
    {
        const bool branch_taken_0x1b3054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3054u;
        // 0x1b3058: 0x24424480  addiu       $v0, $v0, 0x4480 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3054) {
            ctx->pc = 0x1B309Cu;
            goto label_1b309c;
        }
    }
    ctx->pc = 0x1B305Cu;
label_1b305c:
    // 0x1b305c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b305cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3060: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b3060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3064: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B3064u;
    {
        const bool branch_taken_0x1b3064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3064u;
        // 0x1b3068: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3064) {
            ctx->pc = 0x1B308Cu;
            goto label_1b308c;
        }
    }
    ctx->pc = 0x1B306Cu;
    // 0x1b306c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B306Cu;
    SET_GPR_U32(ctx, 31, 0x1B3074u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B306Cu, 0x1B3074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3074u;
label_1b3074:
    // 0x1b3074: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b3074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b3078: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b307c: 0x24424a60  addiu       $v0, $v0, 0x4A60
    ctx->pc = 0x1b307cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19040));
    // 0x1b3080: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3084: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B3084u;
    {
        const bool branch_taken_0x1b3084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3084u;
        // 0x1b3088: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3084) {
            ctx->pc = 0x1B3090u;
            goto label_1b3090;
        }
    }
    ctx->pc = 0x1B308Cu;
label_1b308c:
    // 0x1b308c: 0x244248b0  addiu       $v0, $v0, 0x48B0
    ctx->pc = 0x1b308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18608));
label_1b3090:
    // 0x1b3090: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3090u;
    {
        const bool branch_taken_0x1b3090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3090u;
        // 0x1b3094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3090) {
            ctx->pc = 0x1B30A0u;
            goto label_1b30a0;
        }
    }
    ctx->pc = 0x1B3098u;
label_1b3098:
    // 0x1b3098: 0x244242b0  addiu       $v0, $v0, 0x42B0
    ctx->pc = 0x1b3098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17072));
label_1b309c:
    // 0x1b309c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b309cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b30a0:
    // 0x1b30a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B30A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B30A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30A0u;
        // 0x1b30a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B30A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B30A8u;
    // 0x1b30a8: 0x0  nop
    ctx->pc = 0x1b30a8u;
    // NOP
    // 0x1b30ac: 0x0  nop
    ctx->pc = 0x1b30acu;
    // NOP
    ctx->pc = 0x1b30b0u;
}
