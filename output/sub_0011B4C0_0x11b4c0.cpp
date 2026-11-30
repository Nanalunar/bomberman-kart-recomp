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

// Function: sub_0011B4C0
// Address: 0x11b4c0 - 0x11b540
void sub_0011B4C0_0x11b4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B4C0_0x11b4c0");
#endif

    switch (ctx->pc) {
        case 0x11b524u: goto label_11b524;
        default: break;
    }

    ctx->pc = 0x11b4c0u;

    // 0x11b4c0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x11b4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11b4c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11b4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11b4c8: 0x34900  sll         $t1, $v1, 4
    ctx->pc = 0x11b4c8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11b4cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11b4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b4d0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x11b4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x11b4d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11b4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b4d8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11b4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11b4dc: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x11b4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11b4e0: 0x2484f5a8  addiu       $a0, $a0, -0xA58
    ctx->pc = 0x11b4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964648));
    // 0x11b4e4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11b4e8: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x11b4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x11b4ec: 0x2463f5a0  addiu       $v1, $v1, -0xA60
    ctx->pc = 0x11b4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964640));
    // 0x11b4f0: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x11b4f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b4f4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x11b4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x11b4f8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x11b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11b4fc: 0x692021  addu        $a0, $v1, $t1
    ctx->pc = 0x11b4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b500: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11b500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b504: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B504u;
    {
        const bool branch_taken_0x11b504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b504) {
            ctx->pc = 0x11B524u;
            goto label_11b524;
        }
    }
    ctx->pc = 0x11B50Cu;
    // 0x11b50c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x11b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11b510: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x11b510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x11b514: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x11b514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11b518: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x11b518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x11b51c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11B51Cu;
    {
        const bool branch_taken_0x11b51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B51Cu;
        // 0x11b520: 0xac670004  sw          $a3, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b51c) {
            ctx->pc = 0x11B534u;
            goto label_11b534;
        }
    }
    ctx->pc = 0x11B524u;
label_11b524:
    // 0x11b524: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x11b524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x11b528: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x11b528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11b52c: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x11b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x11b530: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x11b530u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
label_11b534:
    // 0x11b534: 0x3e00008  jr          $ra
    ctx->pc = 0x11B534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B53Cu;
    // 0x11b53c: 0x0  nop
    ctx->pc = 0x11b53cu;
    // NOP
    ctx->pc = 0x11b540u;
}
