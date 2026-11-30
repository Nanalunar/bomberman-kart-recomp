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

// Function: sub_0012F250
// Address: 0x12f250 - 0x12f2a0
void sub_0012F250_0x12f250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F250_0x12f250");
#endif

    switch (ctx->pc) {
        case 0x12f27cu: goto label_12f27c;
        default: break;
    }

    ctx->pc = 0x12f250u;

    // 0x12f250: 0x8c830b14  lw          $v1, 0xB14($a0)
    ctx->pc = 0x12f250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2836)));
    // 0x12f254: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x12f254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x12f258: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x12F258u;
    {
        const bool branch_taken_0x12f258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F258u;
        // 0x12f25c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f258) {
            ctx->pc = 0x12F27Cu;
            goto label_12f27c;
        }
    }
    ctx->pc = 0x12F260u;
    // 0x12f260: 0x8c8517f4  lw          $a1, 0x17F4($a0)
    ctx->pc = 0x12f260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6132)));
    // 0x12f264: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x12f264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12f268: 0x10a30002  beq         $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12F268u;
    {
        const bool branch_taken_0x12f268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x12F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F268u;
        // 0x12f26c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f268) {
            ctx->pc = 0x12F274u;
            goto label_12f274;
        }
    }
    ctx->pc = 0x12F270u;
    // 0x12f270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12f274:
    // 0x12f274: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12F274u;
    {
        const bool branch_taken_0x12f274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F274u;
        // 0x12f278: 0xac8317f4  sw          $v1, 0x17F4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f274) {
            ctx->pc = 0x12F294u;
            goto label_12f294;
        }
    }
    ctx->pc = 0x12F27Cu;
label_12f27c:
    // 0x12f27c: 0x8c8517f4  lw          $a1, 0x17F4($a0)
    ctx->pc = 0x12f27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6132)));
    // 0x12f280: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x12f280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x12f284: 0x10a30002  beq         $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12F284u;
    {
        const bool branch_taken_0x12f284 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x12F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F284u;
        // 0x12f288: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f284) {
            ctx->pc = 0x12F290u;
            goto label_12f290;
        }
    }
    ctx->pc = 0x12F28Cu;
    // 0x12f28c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12f290:
    // 0x12f290: 0xac8317f4  sw          $v1, 0x17F4($a0)
    ctx->pc = 0x12f290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6132), GPR_U32(ctx, 3));
label_12f294:
    // 0x12f294: 0x3e00008  jr          $ra
    ctx->pc = 0x12F294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F29Cu;
    // 0x12f29c: 0x0  nop
    ctx->pc = 0x12f29cu;
    // NOP
    ctx->pc = 0x12f2a0u;
}
