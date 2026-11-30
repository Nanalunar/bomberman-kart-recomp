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

// Function: sub_0013A590
// Address: 0x13a590 - 0x13a5d0
void sub_0013A590_0x13a590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A590_0x13a590");
#endif

    ctx->pc = 0x13a590u;

    // 0x13a590: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x13a590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x13a594: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x13a594u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13a598: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13a598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13a59c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a5a0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x13a5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x13a5a4: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x13a5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13a5a8: 0x248451c0  addiu       $a0, $a0, 0x51C0
    ctx->pc = 0x13a5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20928));
    // 0x13a5ac: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x13a5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x13a5b0: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x13a5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x13a5b4: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x13a5b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x13a5b8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x13a5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13a5bc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x13a5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x13a5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x13A5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5C0u;
        // 0x13a5c4: 0xa0c30002  sb          $v1, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A5C8u;
    // 0x13a5c8: 0x0  nop
    ctx->pc = 0x13a5c8u;
    // NOP
    // 0x13a5cc: 0x0  nop
    ctx->pc = 0x13a5ccu;
    // NOP
    ctx->pc = 0x13a5d0u;
}
