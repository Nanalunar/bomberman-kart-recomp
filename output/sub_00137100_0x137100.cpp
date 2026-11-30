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

// Function: sub_00137100
// Address: 0x137100 - 0x137170
void sub_00137100_0x137100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137100_0x137100");
#endif

    ctx->pc = 0x137100u;

    // 0x137100: 0x8f8390b4  lw          $v1, -0x6F4C($gp)
    ctx->pc = 0x137100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x137104: 0x28610200  slti        $at, $v1, 0x200
    ctx->pc = 0x137104u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x137108: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x137108u;
    {
        const bool branch_taken_0x137108 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137108) {
            ctx->pc = 0x13715Cu;
            goto label_13715c;
        }
    }
    ctx->pc = 0x137110u;
    // 0x137110: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137114: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x137114u;
    {
        const bool branch_taken_0x137114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x137114) {
            ctx->pc = 0x13715Cu;
            goto label_13715c;
        }
    }
    ctx->pc = 0x13711Cu;
    // 0x13711c: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x13711cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x137120: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137124: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x137124u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x137128: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x137128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x13712c: 0xa0830049  sb          $v1, 0x49($a0)
    ctx->pc = 0x13712cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 3));
    // 0x137130: 0x8f8690b4  lw          $a2, -0x6F4C($gp)
    ctx->pc = 0x137130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x137134: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137138: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x137138u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x13713c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13713cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x137140: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x137140u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x137144: 0xa0850048  sb          $a1, 0x48($a0)
    ctx->pc = 0x137144u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x137148: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x137148u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x13714c: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x13714cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x137150: 0x8f8390b4  lw          $v1, -0x6F4C($gp)
    ctx->pc = 0x137150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x137154: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x137154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x137158: 0xaf8390b4  sw          $v1, -0x6F4C($gp)
    ctx->pc = 0x137158u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938804), GPR_U32(ctx, 3));
label_13715c:
    // 0x13715c: 0x3e00008  jr          $ra
    ctx->pc = 0x13715Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13715Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137164u;
    // 0x137164: 0x0  nop
    ctx->pc = 0x137164u;
    // NOP
    // 0x137168: 0x0  nop
    ctx->pc = 0x137168u;
    // NOP
    // 0x13716c: 0x0  nop
    ctx->pc = 0x13716cu;
    // NOP
    ctx->pc = 0x137170u;
}
