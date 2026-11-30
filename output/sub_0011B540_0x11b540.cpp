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

// Function: sub_0011B540
// Address: 0x11b540 - 0x11b5b0
void sub_0011B540_0x11b540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B540_0x11b540");
#endif

    switch (ctx->pc) {
        case 0x11b594u: goto label_11b594;
        default: break;
    }

    ctx->pc = 0x11b540u;

    // 0x11b540: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x11b540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11b544: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11b544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11b548: 0x34900  sll         $t1, $v1, 4
    ctx->pc = 0x11b548u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11b54c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11b54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b550: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x11b550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x11b554: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b558: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11b558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11b55c: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x11b55cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11b560: 0x2484f5a8  addiu       $a0, $a0, -0xA58
    ctx->pc = 0x11b560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964648));
    // 0x11b564: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11b564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11b568: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x11b568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x11b56c: 0x2463f5a0  addiu       $v1, $v1, -0xA60
    ctx->pc = 0x11b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964640));
    // 0x11b570: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x11b570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x11b574: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x11b574u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x11b578: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x11b578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11b57c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b580: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x11b580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11b584: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11B584u;
    {
        const bool branch_taken_0x11b584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b584) {
            ctx->pc = 0x11B594u;
            goto label_11b594;
        }
    }
    ctx->pc = 0x11B58Cu;
    // 0x11b58c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11B58Cu;
    {
        const bool branch_taken_0x11b58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B58Cu;
        // 0x11b590: 0xace40004  sw          $a0, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b58c) {
            ctx->pc = 0x11B598u;
            goto label_11b598;
        }
    }
    ctx->pc = 0x11B594u;
label_11b594:
    // 0x11b594: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x11b594u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
label_11b598:
    // 0x11b598: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x11b598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11b59c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11b59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11b5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x11B5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5A0u;
        // 0x11b5a4: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B5A8u;
    // 0x11b5a8: 0x0  nop
    ctx->pc = 0x11b5a8u;
    // NOP
    // 0x11b5ac: 0x0  nop
    ctx->pc = 0x11b5acu;
    // NOP
    ctx->pc = 0x11b5b0u;
}
