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

// Function: sub_0013B620
// Address: 0x13b620 - 0x13b710
void sub_0013B620_0x13b620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B620_0x13b620");
#endif

    switch (ctx->pc) {
        case 0x13b638u: goto label_13b638;
        case 0x13b660u: goto label_13b660;
        case 0x13b67cu: goto label_13b67c;
        case 0x13b6b8u: goto label_13b6b8;
        case 0x13b6fcu: goto label_13b6fc;
        default: break;
    }

    ctx->pc = 0x13b620u;

    // 0x13b620: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x13b620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13b624: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x13B624u;
    {
        const bool branch_taken_0x13b624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13b624) {
            ctx->pc = 0x13B708u;
            goto label_13b708;
        }
    }
    ctx->pc = 0x13B62Cu;
    // 0x13b62c: 0x8f8590e4  lw          $a1, -0x6F1C($gp)
    ctx->pc = 0x13b62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
    // 0x13b630: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x13B630u;
    {
        const bool branch_taken_0x13b630 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B630u;
        // 0x13b634: 0x42302  srl         $a0, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b630) {
            ctx->pc = 0x13B66Cu;
            goto label_13b66c;
        }
    }
    ctx->pc = 0x13B638u;
label_13b638:
    // 0x13b638: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x13b638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13b63c: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13B63Cu;
    {
        const bool branch_taken_0x13b63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x13b63c) {
            ctx->pc = 0x13B660u;
            goto label_13b660;
        }
    }
    ctx->pc = 0x13B644u;
    // 0x13b644: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x13b644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x13b648: 0x1860002f  blez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x13B648u;
    {
        const bool branch_taken_0x13b648 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x13b648) {
            ctx->pc = 0x13B708u;
            goto label_13b708;
        }
    }
    ctx->pc = 0x13B650u;
    // 0x13b650: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13b650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13b654: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x13b654u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x13b658: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x13B658u;
    {
        const bool branch_taken_0x13b658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b658) {
            ctx->pc = 0x13B708u;
            goto label_13b708;
        }
    }
    ctx->pc = 0x13B660u;
label_13b660:
    // 0x13b660: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x13b660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13b664: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x13B664u;
    {
        const bool branch_taken_0x13b664 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b664) {
            ctx->pc = 0x13B638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b638;
        }
    }
    ctx->pc = 0x13B66Cu;
label_13b66c:
    // 0x13b66c: 0x0  nop
    ctx->pc = 0x13b66cu;
    // NOP
    // 0x13b670: 0x8f8590dc  lw          $a1, -0x6F24($gp)
    ctx->pc = 0x13b670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13b674: 0x10a00024  beqz        $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x13B674u;
    {
        const bool branch_taken_0x13b674 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b674) {
            ctx->pc = 0x13B708u;
            goto label_13b708;
        }
    }
    ctx->pc = 0x13B67Cu;
label_13b67c:
    // 0x13b67c: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x13b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x13b680: 0x1464001e  bne         $v1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x13B680u;
    {
        const bool branch_taken_0x13b680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x13b680) {
            ctx->pc = 0x13B6FCu;
            goto label_13b6fc;
        }
    }
    ctx->pc = 0x13B688u;
    // 0x13b688: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x13b688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x13b68c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13b690: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x13b690u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x13b694: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x13b694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x13b698: 0x1c60001b  bgtz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x13B698u;
    {
        const bool branch_taken_0x13b698 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x13b698) {
            ctx->pc = 0x13B708u;
            goto label_13b708;
        }
    }
    ctx->pc = 0x13B6A0u;
    // 0x13b6a0: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x13b6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13b6a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13B6A4u;
    {
        const bool branch_taken_0x13b6a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b6a4) {
            ctx->pc = 0x13B6B8u;
            goto label_13b6b8;
        }
    }
    ctx->pc = 0x13B6ACu;
    // 0x13b6ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x13b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13b6b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13B6B0u;
    {
        const bool branch_taken_0x13b6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B6B0u;
        // 0x13b6b4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b6b0) {
            ctx->pc = 0x13B6C0u;
            goto label_13b6c0;
        }
    }
    ctx->pc = 0x13B6B8u;
label_13b6b8:
    // 0x13b6b8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x13b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13b6bc: 0xaf8390dc  sw          $v1, -0x6F24($gp)
    ctx->pc = 0x13b6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938844), GPR_U32(ctx, 3));
label_13b6c0:
    // 0x13b6c0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13b6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13b6c4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B6C4u;
    {
        const bool branch_taken_0x13b6c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b6c4) {
            ctx->pc = 0x13B6D4u;
            goto label_13b6d4;
        }
    }
    ctx->pc = 0x13B6CCu;
    // 0x13b6cc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x13b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13b6d0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x13b6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_13b6d4:
    // 0x13b6d4: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x13b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x13b6d8: 0x8f8390e0  lw          $v1, -0x6F20($gp)
    ctx->pc = 0x13b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
    // 0x13b6dc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13b6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13b6e0: 0xaf8590e0  sw          $a1, -0x6F20($gp)
    ctx->pc = 0x13b6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938848), GPR_U32(ctx, 5));
    // 0x13b6e4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x13b6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13b6e8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x13B6E8u;
    {
        const bool branch_taken_0x13b6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b6e8) {
            ctx->pc = 0x13B708u;
            goto label_13b708;
        }
    }
    ctx->pc = 0x13B6F0u;
    // 0x13b6f0: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x13b6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x13b6f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13B6F4u;
    {
        const bool branch_taken_0x13b6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b6f4) {
            ctx->pc = 0x13B708u;
            goto label_13b708;
        }
    }
    ctx->pc = 0x13B6FCu;
label_13b6fc:
    // 0x13b6fc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x13b6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13b700: 0x14a0ffde  bnez        $a1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x13B700u;
    {
        const bool branch_taken_0x13b700 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b700) {
            ctx->pc = 0x13B67Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b67c;
        }
    }
    ctx->pc = 0x13B708u;
label_13b708:
    // 0x13b708: 0x3e00008  jr          $ra
    ctx->pc = 0x13B708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B710u;
}
