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

// Function: sub_00189230
// Address: 0x189230 - 0x1892a0
void sub_00189230_0x189230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189230_0x189230");
#endif

    switch (ctx->pc) {
        case 0x18926cu: goto label_18926c;
        case 0x189274u: goto label_189274;
        case 0x18927cu: goto label_18927c;
        default: break;
    }

    ctx->pc = 0x189230u;

    // 0x189230: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x189230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189234: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x189234u;
    {
        const bool branch_taken_0x189234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x189238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189234u;
        // 0x189238: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189234) {
            ctx->pc = 0x189280u;
            goto label_189280;
        }
    }
    ctx->pc = 0x18923Cu;
    // 0x18923c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18923cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x189240: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x189240u;
    {
        const bool branch_taken_0x189240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x189244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189240u;
        // 0x189244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189240) {
            ctx->pc = 0x18927Cu;
            goto label_18927c;
        }
    }
    ctx->pc = 0x189248u;
    // 0x189248: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x189248u;
    {
        const bool branch_taken_0x189248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x189248) {
            ctx->pc = 0x18927Cu;
            goto label_18927c;
        }
    }
    ctx->pc = 0x189250u;
    // 0x189250: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x189250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x189254: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x189254u;
    {
        const bool branch_taken_0x189254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x189258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189254u;
        // 0x189258: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189254) {
            ctx->pc = 0x189274u;
            goto label_189274;
        }
    }
    ctx->pc = 0x18925Cu;
    // 0x18925c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18925Cu;
    {
        const bool branch_taken_0x18925c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x189260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18925Cu;
        // 0x189260: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18925c) {
            ctx->pc = 0x18926Cu;
            goto label_18926c;
        }
    }
    ctx->pc = 0x189264u;
    // 0x189264: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x189264u;
    {
        const bool branch_taken_0x189264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189264u;
        // 0x189268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189264) {
            ctx->pc = 0x189298u;
            goto label_189298;
        }
    }
    ctx->pc = 0x18926Cu;
label_18926c:
    // 0x18926c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18926Cu;
    {
        const bool branch_taken_0x18926c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18926Cu;
        // 0x189270: 0x2442f8f0  addiu       $v0, $v0, -0x710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18926c) {
            ctx->pc = 0x189298u;
            goto label_189298;
        }
    }
    ctx->pc = 0x189274u;
label_189274:
    // 0x189274: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x189274u;
    {
        const bool branch_taken_0x189274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189274u;
        // 0x189278: 0x2442f820  addiu       $v0, $v0, -0x7E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189274) {
            ctx->pc = 0x189298u;
            goto label_189298;
        }
    }
    ctx->pc = 0x18927Cu;
label_18927c:
    // 0x18927c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18927cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_189280:
    // 0x189280: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x189280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x189284: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x189284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x189288: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x189288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x18928c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18928cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x189290: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x189290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x189294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x189294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_189298:
    // 0x189298: 0x3e00008  jr          $ra
    ctx->pc = 0x189298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1892A0u;
}
