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

// Function: sub_0013FEF0
// Address: 0x13fef0 - 0x13ff70
void sub_0013FEF0_0x13fef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FEF0_0x13fef0");
#endif

    switch (ctx->pc) {
        case 0x13ff60u: goto label_13ff60;
        default: break;
    }

    ctx->pc = 0x13fef0u;

    // 0x13fef0: 0x8f8690f8  lw          $a2, -0x6F08($gp)
    ctx->pc = 0x13fef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13fef4: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x13FEF4u;
    {
        const bool branch_taken_0x13fef4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FEF4u;
        // 0x13fef8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fef4) {
            ctx->pc = 0x13FF64u;
            goto label_13ff64;
        }
    }
    ctx->pc = 0x13FEFCu;
    // 0x13fefc: 0x8cc200cc  lw          $v0, 0xCC($a2)
    ctx->pc = 0x13fefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 204)));
    // 0x13ff00: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x13FF00u;
    {
        const bool branch_taken_0x13ff00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ff00) {
            ctx->pc = 0x13FF60u;
            goto label_13ff60;
        }
    }
    ctx->pc = 0x13FF08u;
    // 0x13ff08: 0x8cc200c8  lw          $v0, 0xC8($a2)
    ctx->pc = 0x13ff08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 200)));
    // 0x13ff0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13ff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13ff10: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x13ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13ff14: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13FF14u;
    {
        const bool branch_taken_0x13ff14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF14u;
        // 0x13ff18: 0x8c620044  lw          $v0, 0x44($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff14) {
            ctx->pc = 0x13FF24u;
            goto label_13ff24;
        }
    }
    ctx->pc = 0x13FF1Cu;
    // 0x13ff1c: 0x8c630084  lw          $v1, 0x84($v1)
    ctx->pc = 0x13ff1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x13ff20: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_13ff24:
    // 0x13ff24: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x13ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ff28: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x13ff28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13ff2c: 0x8ca400c8  lw          $a0, 0xC8($a1)
    ctx->pc = 0x13ff2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 200)));
    // 0x13ff30: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13ff30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13ff34: 0xaca400c8  sw          $a0, 0xC8($a1)
    ctx->pc = 0x13ff34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 200), GPR_U32(ctx, 4));
    // 0x13ff38: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13ff38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ff3c: 0x248500c8  addiu       $a1, $a0, 0xC8
    ctx->pc = 0x13ff3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    // 0x13ff40: 0x8c8400c8  lw          $a0, 0xC8($a0)
    ctx->pc = 0x13ff40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
    // 0x13ff44: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x13FF44u;
    {
        const bool branch_taken_0x13ff44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13ff44) {
            ctx->pc = 0x13FF50u;
            goto label_13ff50;
        }
    }
    ctx->pc = 0x13FF4Cu;
    // 0x13ff4c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x13ff4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_13ff50:
    // 0x13ff50: 0x8cc300cc  lw          $v1, 0xCC($a2)
    ctx->pc = 0x13ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 204)));
    // 0x13ff54: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13ff54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13ff58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13FF58u;
    {
        const bool branch_taken_0x13ff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF58u;
        // 0x13ff5c: 0xacc300cc  sw          $v1, 0xCC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 204), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff58) {
            ctx->pc = 0x13FF64u;
            goto label_13ff64;
        }
    }
    ctx->pc = 0x13FF60u;
label_13ff60:
    // 0x13ff60: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x13ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_13ff64:
    // 0x13ff64: 0x3e00008  jr          $ra
    ctx->pc = 0x13FF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FF6Cu;
    // 0x13ff6c: 0x0  nop
    ctx->pc = 0x13ff6cu;
    // NOP
    ctx->pc = 0x13ff70u;
}
