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

// Function: sub_00104C98
// Address: 0x104c98 - 0x104d28
void sub_00104C98_0x104c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104C98_0x104c98");
#endif

    switch (ctx->pc) {
        case 0x104cb4u: goto label_104cb4;
        case 0x104d1cu: goto label_104d1c;
        default: break;
    }

    ctx->pc = 0x104c98u;

    // 0x104c98: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x104c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x104c9c: 0x8ca60040  lw          $a2, 0x40($a1)
    ctx->pc = 0x104c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x104ca0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x104ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x104ca4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x104CA4u;
    {
        const bool branch_taken_0x104ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104ca4) {
            ctx->pc = 0x104CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104CA4u;
            // 0x104ca8: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104CB4u;
            goto label_104cb4;
        }
    }
    ctx->pc = 0x104CACu;
    // 0x104cac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x104CACu;
    {
        const bool branch_taken_0x104cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104CACu;
        // 0x104cb0: 0xacc5000c  sw          $a1, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104cac) {
            ctx->pc = 0x104CB8u;
            goto label_104cb8;
        }
    }
    ctx->pc = 0x104CB4u;
label_104cb4:
    // 0x104cb4: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x104cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
label_104cb8:
    // 0x104cb8: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x104cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x104cbc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x104cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x104cc0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x104cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x104cc4: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x104cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x104cc8: 0xaca3001c  sw          $v1, 0x1C($a1)
    ctx->pc = 0x104cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
    // 0x104ccc: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x104cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x104cd0: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x104cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x104cd4: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x104cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x104cd8: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x104cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x104cdc: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x104cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x104ce0: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x104ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
    // 0x104ce4: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x104ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x104ce8: 0xaca3002c  sw          $v1, 0x2C($a1)
    ctx->pc = 0x104ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 3));
    // 0x104cec: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x104cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x104cf0: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x104cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x104cf4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x104cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x104cf8: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x104cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
    // 0x104cfc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x104cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x104d00: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x104D00u;
    {
        const bool branch_taken_0x104d00 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x104d00) {
            ctx->pc = 0x104D1Cu;
            goto label_104d1c;
        }
    }
    ctx->pc = 0x104D08u;
    // 0x104d08: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x104d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x104d0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x104D0Cu;
    {
        const bool branch_taken_0x104d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x104d0c) {
            ctx->pc = 0x104D1Cu;
            goto label_104d1c;
        }
    }
    ctx->pc = 0x104D14u;
    // 0x104d14: 0x8040ad4  j           func_102B50
    ctx->pc = 0x104D14u;
    ctx->pc = 0x102B50u;
    sub_00102B50_0x102b50(rdram, ctx, runtime); return;
    ctx->pc = 0x104D1Cu;
label_104d1c:
    // 0x104d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x104D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104D24u;
    // 0x104d24: 0x0  nop
    ctx->pc = 0x104d24u;
    // NOP
    ctx->pc = 0x104d28u;
}
