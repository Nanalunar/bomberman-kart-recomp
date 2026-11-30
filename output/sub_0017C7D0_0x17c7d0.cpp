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

// Function: sub_0017C7D0
// Address: 0x17c7d0 - 0x17c820
void sub_0017C7D0_0x17c7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C7D0_0x17c7d0");
#endif

    ctx->pc = 0x17c7d0u;

    // 0x17c7d0: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x17c7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x17c7d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17c7d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17c7d8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C7D8u;
    {
        const bool branch_taken_0x17c7d8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C7D8u;
        // 0x17c7dc: 0x31143  sra         $v0, $v1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c7d8) {
            ctx->pc = 0x17C7E8u;
            goto label_17c7e8;
        }
    }
    ctx->pc = 0x17C7E0u;
    // 0x17c7e0: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x17c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x17c7e4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x17c7e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_17c7e8:
    // 0x17c7e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x17c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17c7ec: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x17c7ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x17c7f0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C7F0u;
    {
        const bool branch_taken_0x17c7f0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C7F0u;
        // 0x17c7f4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c7f0) {
            ctx->pc = 0x17C804u;
            goto label_17c804;
        }
    }
    ctx->pc = 0x17C7F8u;
    // 0x17c7f8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x17C7F8u;
    {
        const bool branch_taken_0x17c7f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c7f8) {
            ctx->pc = 0x17C804u;
            goto label_17c804;
        }
    }
    ctx->pc = 0x17C800u;
    // 0x17c800: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x17c800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_17c804:
    // 0x17c804: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17c804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17c808: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17c808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c80c: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x17c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x17c810: 0x3e00008  jr          $ra
    ctx->pc = 0x17C810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C810u;
        // 0x17c814: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C818u;
    // 0x17c818: 0x0  nop
    ctx->pc = 0x17c818u;
    // NOP
    // 0x17c81c: 0x0  nop
    ctx->pc = 0x17c81cu;
    // NOP
    ctx->pc = 0x17c820u;
}
