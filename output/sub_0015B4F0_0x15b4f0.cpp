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

// Function: sub_0015B4F0
// Address: 0x15b4f0 - 0x15b580
void sub_0015B4F0_0x15b4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B4F0_0x15b4f0");
#endif

    switch (ctx->pc) {
        case 0x15b554u: goto label_15b554;
        default: break;
    }

    ctx->pc = 0x15b4f0u;

    // 0x15b4f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15b4f4: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x15b4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15b4f8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15b4f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x15b4fc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x15b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15b500: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x15b500u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x15b504: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x15b504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x15b508: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x15b508u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b50c: 0x34430101  ori         $v1, $v0, 0x101
    ctx->pc = 0x15b50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x15b510: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x15b510u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x15b514: 0x3c026c02  lui         $v0, 0x6C02
    ctx->pc = 0x15b514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27650 << 16));
    // 0x15b518: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x15b518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x15b51c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x15b520: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x15b520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x15b524: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x15b524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x15b528: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x15b528u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15b52c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x15b52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x15b530: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x15b530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x15b534: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x15b534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15b538: 0x7c870000  sq          $a3, 0x0($a0)
    ctx->pc = 0x15b538u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 7));
    // 0x15b53c: 0x78a50010  lq          $a1, 0x10($a1)
    ctx->pc = 0x15b53cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x15b540: 0x7c850010  sq          $a1, 0x10($a0)
    ctx->pc = 0x15b540u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 5));
    // 0x15b544: 0xa4860020  sh          $a2, 0x20($a0)
    ctx->pc = 0x15b544u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x15b548: 0xa0800022  sb          $zero, 0x22($a0)
    ctx->pc = 0x15b548u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b54c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15B54Cu;
    {
        const bool branch_taken_0x15b54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B54Cu;
        // 0x15b550: 0xa0830023  sb          $v1, 0x23($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b54c) {
            ctx->pc = 0x15B55Cu;
            goto label_15b55c;
        }
    }
    ctx->pc = 0x15B554u;
label_15b554:
    // 0x15b554: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x15b554u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15b558: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15b558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15b55c:
    // 0x15b55c: 0x0  nop
    ctx->pc = 0x15b55cu;
    // NOP
    // 0x15b560: 0x3043000f  andi        $v1, $v0, 0xF
    ctx->pc = 0x15b560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x15b564: 0x0  nop
    ctx->pc = 0x15b564u;
    // NOP
    // 0x15b568: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15B568u;
    {
        const bool branch_taken_0x15b568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b568) {
            ctx->pc = 0x15B554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b554;
        }
    }
    ctx->pc = 0x15B570u;
    // 0x15b570: 0x3e00008  jr          $ra
    ctx->pc = 0x15B570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B578u;
    // 0x15b578: 0x0  nop
    ctx->pc = 0x15b578u;
    // NOP
    // 0x15b57c: 0x0  nop
    ctx->pc = 0x15b57cu;
    // NOP
    ctx->pc = 0x15b580u;
}
