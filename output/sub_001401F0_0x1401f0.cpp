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

// Function: sub_001401F0
// Address: 0x1401f0 - 0x140260
void sub_001401F0_0x1401f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001401F0_0x1401f0");
#endif

    switch (ctx->pc) {
        case 0x140210u: goto label_140210;
        case 0x140230u: goto label_140230;
        case 0x140240u: goto label_140240;
        default: break;
    }

    ctx->pc = 0x1401f0u;

    // 0x1401f0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1401f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1401f4: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1401f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1401f8: 0x8c255a94  lw          $a1, 0x5A94($at)
    ctx->pc = 0x1401f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2A5A94u));
    // 0x1401fc: 0x24845a90  addiu       $a0, $a0, 0x5A90
    ctx->pc = 0x1401fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23184));
    // 0x140200: 0x10a40012  beq         $a1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x140200u;
    {
        const bool branch_taken_0x140200 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x140200) {
            ctx->pc = 0x14024Cu;
            goto label_14024c;
        }
    }
    ctx->pc = 0x140208u;
    // 0x140208: 0x8f8690f4  lw          $a2, -0x6F0C($gp)
    ctx->pc = 0x140208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938868)));
    // 0x14020c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14020cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140210:
    // 0x140210: 0x8ca300d0  lw          $v1, 0xD0($a1)
    ctx->pc = 0x140210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x140214: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x140214u;
    {
        const bool branch_taken_0x140214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140214) {
            ctx->pc = 0x140240u;
            goto label_140240;
        }
    }
    ctx->pc = 0x14021Cu;
    // 0x14021c: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x14021Cu;
    {
        const bool branch_taken_0x14021c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x14021c) {
            ctx->pc = 0x140230u;
            goto label_140230;
        }
    }
    ctx->pc = 0x140224u;
    // 0x140224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x140224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140228: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x140228u;
    {
        const bool branch_taken_0x140228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140228u;
        // 0x14022c: 0xaf8290f4  sw          $v0, -0x6F0C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938868), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140228) {
            ctx->pc = 0x140258u;
            goto label_140258;
        }
    }
    ctx->pc = 0x140230u;
label_140230:
    // 0x140230: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x140230u;
    {
        const bool branch_taken_0x140230 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x140230) {
            ctx->pc = 0x140240u;
            goto label_140240;
        }
    }
    ctx->pc = 0x140238u;
    // 0x140238: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x140238u;
    {
        const bool branch_taken_0x140238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140238u;
        // 0x14023c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140238) {
            ctx->pc = 0x140258u;
            goto label_140258;
        }
    }
    ctx->pc = 0x140240u;
label_140240:
    // 0x140240: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x140240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x140244: 0x14a4fff2  bne         $a1, $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x140244u;
    {
        const bool branch_taken_0x140244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x140244) {
            ctx->pc = 0x140210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140210;
        }
    }
    ctx->pc = 0x14024Cu;
label_14024c:
    // 0x14024c: 0x0  nop
    ctx->pc = 0x14024cu;
    // NOP
    // 0x140250: 0xaf8090f4  sw          $zero, -0x6F0C($gp)
    ctx->pc = 0x140250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938868), GPR_U32(ctx, 0));
    // 0x140254: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x140254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140258:
    // 0x140258: 0x3e00008  jr          $ra
    ctx->pc = 0x140258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140260u;
}
