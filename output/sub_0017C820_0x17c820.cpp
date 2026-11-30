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

// Function: sub_0017C820
// Address: 0x17c820 - 0x17c870
void sub_0017C820_0x17c820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C820_0x17c820");
#endif

    ctx->pc = 0x17c820u;

    // 0x17c820: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x17c820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x17c824: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17c824u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x17c828: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C828u;
    {
        const bool branch_taken_0x17c828 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x17C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C828u;
        // 0x17c82c: 0x51943  sra         $v1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c828) {
            ctx->pc = 0x17C838u;
            goto label_17c838;
        }
    }
    ctx->pc = 0x17C830u;
    // 0x17c830: 0x24a3001f  addiu       $v1, $a1, 0x1F
    ctx->pc = 0x17c830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
    // 0x17c834: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x17c834u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_17c838:
    // 0x17c838: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17c838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17c83c: 0x30a6001f  andi        $a2, $a1, 0x1F
    ctx->pc = 0x17c83cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x17c840: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C840u;
    {
        const bool branch_taken_0x17c840 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x17C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C840u;
        // 0x17c844: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c840) {
            ctx->pc = 0x17C854u;
            goto label_17c854;
        }
    }
    ctx->pc = 0x17C848u;
    // 0x17c848: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C848u;
    {
        const bool branch_taken_0x17c848 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c848) {
            ctx->pc = 0x17C854u;
            goto label_17c854;
        }
    }
    ctx->pc = 0x17C850u;
    // 0x17c850: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x17c850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_17c854:
    // 0x17c854: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17c854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17c858: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17c858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c85c: 0xc52804  sllv        $a1, $a1, $a2
    ctx->pc = 0x17c85cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
    // 0x17c860: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x17c860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x17c864: 0x3e00008  jr          $ra
    ctx->pc = 0x17C864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C864u;
        // 0x17c868: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C86Cu;
    // 0x17c86c: 0x0  nop
    ctx->pc = 0x17c86cu;
    // NOP
    ctx->pc = 0x17c870u;
}
