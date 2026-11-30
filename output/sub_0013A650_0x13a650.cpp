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

// Function: sub_0013A650
// Address: 0x13a650 - 0x13a690
void sub_0013A650_0x13a650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A650_0x13a650");
#endif

    ctx->pc = 0x13a650u;

    // 0x13a650: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x13a650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x13a654: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x13a654u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x13a658: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13a658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13a65c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a660: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x13a660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x13a664: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x13a664u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13a668: 0x248451c0  addiu       $a0, $a0, 0x51C0
    ctx->pc = 0x13a668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20928));
    // 0x13a66c: 0x2403ff3f  addiu       $v1, $zero, -0xC1
    ctx->pc = 0x13a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x13a670: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x13a670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x13a674: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x13a674u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x13a678: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13a678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13a67c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x13a67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x13a680: 0x3e00008  jr          $ra
    ctx->pc = 0x13A680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A680u;
        // 0x13a684: 0xa0c30001  sb          $v1, 0x1($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A688u;
    // 0x13a688: 0x0  nop
    ctx->pc = 0x13a688u;
    // NOP
    // 0x13a68c: 0x0  nop
    ctx->pc = 0x13a68cu;
    // NOP
    ctx->pc = 0x13a690u;
}
