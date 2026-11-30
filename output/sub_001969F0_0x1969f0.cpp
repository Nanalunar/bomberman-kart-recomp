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

// Function: sub_001969F0
// Address: 0x1969f0 - 0x196a40
void sub_001969F0_0x1969f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001969F0_0x1969f0");
#endif

    ctx->pc = 0x1969f0u;

    // 0x1969f0: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1969F0u;
    {
        const bool branch_taken_0x1969f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1969F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969F0u;
        // 0x1969f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1969f0) {
            ctx->pc = 0x1969FCu;
            goto label_1969fc;
        }
    }
    ctx->pc = 0x1969F8u;
    // 0x1969f8: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x1969f8u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1969fc:
    // 0x1969fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1969fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196a00: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x196A00u;
    {
        const bool branch_taken_0x196a00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x196A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A00u;
        // 0x196a04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196a00) {
            ctx->pc = 0x196A0Cu;
            goto label_196a0c;
        }
    }
    ctx->pc = 0x196A08u;
    // 0x196a08: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x196a08u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
label_196a0c:
    // 0x196a0c: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x196A0Cu;
    {
        const bool branch_taken_0x196a0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x196a0c) {
            ctx->pc = 0x196A18u;
            goto label_196a18;
        }
    }
    ctx->pc = 0x196A14u;
    // 0x196a14: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x196a14u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
label_196a18:
    // 0x196a18: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x196a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x196a1c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x196a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x196a20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x196a20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x196a24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x196a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x196a28: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x196a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x196a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x196A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A2Cu;
        // 0x196a30: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196A34u;
    // 0x196a34: 0x0  nop
    ctx->pc = 0x196a34u;
    // NOP
    // 0x196a38: 0x0  nop
    ctx->pc = 0x196a38u;
    // NOP
    // 0x196a3c: 0x0  nop
    ctx->pc = 0x196a3cu;
    // NOP
    ctx->pc = 0x196a40u;
}
