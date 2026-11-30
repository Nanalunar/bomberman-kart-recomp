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

// Function: sub_0017C870
// Address: 0x17c870 - 0x17c8c0
void sub_0017C870_0x17c870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C870_0x17c870");
#endif

    ctx->pc = 0x17c870u;

    // 0x17c870: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x17c870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x17c874: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17c874u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x17c878: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C878u;
    {
        const bool branch_taken_0x17c878 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x17C87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C878u;
        // 0x17c87c: 0x51943  sra         $v1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c878) {
            ctx->pc = 0x17C888u;
            goto label_17c888;
        }
    }
    ctx->pc = 0x17C880u;
    // 0x17c880: 0x24a3001f  addiu       $v1, $a1, 0x1F
    ctx->pc = 0x17c880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
    // 0x17c884: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x17c884u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_17c888:
    // 0x17c888: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17c888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17c88c: 0x30a6001f  andi        $a2, $a1, 0x1F
    ctx->pc = 0x17c88cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x17c890: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C890u;
    {
        const bool branch_taken_0x17c890 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x17C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C890u;
        // 0x17c894: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c890) {
            ctx->pc = 0x17C8A4u;
            goto label_17c8a4;
        }
    }
    ctx->pc = 0x17C898u;
    // 0x17c898: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C898u;
    {
        const bool branch_taken_0x17c898 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c898) {
            ctx->pc = 0x17C8A4u;
            goto label_17c8a4;
        }
    }
    ctx->pc = 0x17C8A0u;
    // 0x17c8a0: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x17c8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
label_17c8a4:
    // 0x17c8a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x17c8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17c8a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17c8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c8ac: 0xc52804  sllv        $a1, $a1, $a2
    ctx->pc = 0x17c8acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
    // 0x17c8b0: 0xa02827  not         $a1, $a1
    ctx->pc = 0x17c8b0u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
    // 0x17c8b4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x17c8b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x17c8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x17C8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C8B8u;
        // 0x17c8bc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C8C0u;
}
