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

// Function: sub_001B3100
// Address: 0x1b3100 - 0x1b31c0
void sub_001B3100_0x1b3100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3100_0x1b3100");
#endif

    switch (ctx->pc) {
        case 0x1b3130u: goto label_1b3130;
        case 0x1b314cu: goto label_1b314c;
        case 0x1b3164u: goto label_1b3164;
        case 0x1b317cu: goto label_1b317c;
        case 0x1b3198u: goto label_1b3198;
        default: break;
    }

    ctx->pc = 0x1b3100u;

    // 0x1b3100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3104: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b3104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b3108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b310c: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b310cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b3110: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B3110u;
    {
        const bool branch_taken_0x1b3110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B3114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3110u;
        // 0x1b3114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3110) {
            ctx->pc = 0x1B3198u;
            goto label_1b3198;
        }
    }
    ctx->pc = 0x1B3118u;
    // 0x1b3118: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B3118u;
    {
        const bool branch_taken_0x1b3118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b3118) {
            ctx->pc = 0x1B314Cu;
            goto label_1b314c;
        }
    }
    ctx->pc = 0x1B3120u;
    // 0x1b3120: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3120u;
    {
        const bool branch_taken_0x1b3120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3120) {
            ctx->pc = 0x1B3130u;
            goto label_1b3130;
        }
    }
    ctx->pc = 0x1B3128u;
    // 0x1b3128: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1B3128u;
    {
        const bool branch_taken_0x1b3128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3128u;
        // 0x1b312c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3128) {
            ctx->pc = 0x1B31B4u;
            goto label_1b31b4;
        }
    }
    ctx->pc = 0x1B3130u;
label_1b3130:
    // 0x1b3130: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3134: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3138: 0x24424700  addiu       $v0, $v0, 0x4700
    ctx->pc = 0x1b3138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18176));
    // 0x1b313c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b313cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3144: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B3144u;
    {
        const bool branch_taken_0x1b3144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3144u;
        // 0x1b3148: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3144) {
            ctx->pc = 0x1B31B4u;
            goto label_1b31b4;
        }
    }
    ctx->pc = 0x1B314Cu;
label_1b314c:
    // 0x1b314c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b314cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3150: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b3150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3154: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B3154u;
    {
        const bool branch_taken_0x1b3154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3154u;
        // 0x1b3158: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3154) {
            ctx->pc = 0x1B317Cu;
            goto label_1b317c;
        }
    }
    ctx->pc = 0x1B315Cu;
    // 0x1b315c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B315Cu;
    SET_GPR_U32(ctx, 31, 0x1B3164u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B315Cu, 0x1B3164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3164u;
label_1b3164:
    // 0x1b3164: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b3164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b3168: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b316c: 0x24424b40  addiu       $v0, $v0, 0x4B40
    ctx->pc = 0x1b316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19264));
    // 0x1b3170: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3174: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3174u;
    {
        const bool branch_taken_0x1b3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3174u;
        // 0x1b3178: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3174) {
            ctx->pc = 0x1B3190u;
            goto label_1b3190;
        }
    }
    ctx->pc = 0x1B317Cu;
label_1b317c:
    // 0x1b317c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b317cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3180: 0x24424b20  addiu       $v0, $v0, 0x4B20
    ctx->pc = 0x1b3180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19232));
    // 0x1b3184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3188: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b318c: 0x0  nop
    ctx->pc = 0x1b318cu;
    // NOP
label_1b3190:
    // 0x1b3190: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B3190u;
    {
        const bool branch_taken_0x1b3190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3190u;
        // 0x1b3194: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3190) {
            ctx->pc = 0x1B31B8u;
            goto label_1b31b8;
        }
    }
    ctx->pc = 0x1B3198u;
label_1b3198:
    // 0x1b3198: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b319c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b319cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b31a0: 0x24424400  addiu       $v0, $v0, 0x4400
    ctx->pc = 0x1b31a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17408));
    // 0x1b31a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b31a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b31a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b31a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b31ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b31acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b31b0: 0x0  nop
    ctx->pc = 0x1b31b0u;
    // NOP
label_1b31b4:
    // 0x1b31b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b31b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b31b8:
    // 0x1b31b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B31B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B31B8u;
        // 0x1b31bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B31B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B31C0u;
}
