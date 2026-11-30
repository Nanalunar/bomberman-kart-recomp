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

// Function: sub_0018C400
// Address: 0x18c400 - 0x18c480
void sub_0018C400_0x18c400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C400_0x18c400");
#endif

    switch (ctx->pc) {
        case 0x18c438u: goto label_18c438;
        case 0x18c450u: goto label_18c450;
        default: break;
    }

    ctx->pc = 0x18c400u;

    // 0x18c400: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18c400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18c404: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18C404u;
    {
        const bool branch_taken_0x18c404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c404) {
            ctx->pc = 0x18C450u;
            goto label_18c450;
        }
    }
    ctx->pc = 0x18C40Cu;
    // 0x18c40c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18c410: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18C410u;
    {
        const bool branch_taken_0x18c410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c410) {
            ctx->pc = 0x18C450u;
            goto label_18c450;
        }
    }
    ctx->pc = 0x18C418u;
    // 0x18c418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c41c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18C41Cu;
    {
        const bool branch_taken_0x18c41c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18c41c) {
            ctx->pc = 0x18C450u;
            goto label_18c450;
        }
    }
    ctx->pc = 0x18C424u;
    // 0x18c424: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18c424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18c428: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C428u;
    {
        const bool branch_taken_0x18c428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C428u;
        // 0x18c42c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c428) {
            ctx->pc = 0x18C438u;
            goto label_18c438;
        }
    }
    ctx->pc = 0x18C430u;
    // 0x18c430: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x18C430u;
    {
        const bool branch_taken_0x18c430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C430u;
        // 0x18c434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c430) {
            ctx->pc = 0x18C474u;
            goto label_18c474;
        }
    }
    ctx->pc = 0x18C438u;
label_18c438:
    // 0x18c438: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18c438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18c43c: 0x8423fe54  lh          $v1, -0x1AC($at)
    ctx->pc = 0x18c43cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294966868)));
    // 0x18c440: 0x2442fe70  addiu       $v0, $v0, -0x190
    ctx->pc = 0x18c440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966896));
    // 0x18c444: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18c444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18c448: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18C448u;
    {
        const bool branch_taken_0x18c448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C448u;
        // 0x18c44c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c448) {
            ctx->pc = 0x18C474u;
            goto label_18c474;
        }
    }
    ctx->pc = 0x18C450u;
label_18c450:
    // 0x18c450: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18c450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18c454: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18c454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18c458: 0x2442fe50  addiu       $v0, $v0, -0x1B0
    ctx->pc = 0x18c458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966864));
    // 0x18c45c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18c45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18c460: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x18c460u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18c464: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18c464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18c468: 0x2442fe70  addiu       $v0, $v0, -0x190
    ctx->pc = 0x18c468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966896));
    // 0x18c46c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18c46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18c470: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18c474:
    // 0x18c474: 0x3e00008  jr          $ra
    ctx->pc = 0x18C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C47Cu;
    // 0x18c47c: 0x0  nop
    ctx->pc = 0x18c47cu;
    // NOP
    ctx->pc = 0x18c480u;
}
