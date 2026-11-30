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

// Function: sub_0011D890
// Address: 0x11d890 - 0x11d8f0
void sub_0011D890_0x11d890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D890_0x11d890");
#endif

    ctx->pc = 0x11d890u;

    // 0x11d890: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11d890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11d894: 0x24090034  addiu       $t1, $zero, 0x34
    ctx->pc = 0x11d894u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x11d898: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11d898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d89c: 0x34028004  ori         $v0, $zero, 0x8004
    ctx->pc = 0x11d89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x11d8a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11d8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11d8a4: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x11d8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x11d8a8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x11d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11d8ac: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x11d8acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x11d8b0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x11d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11d8b4: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x11d8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x11d8b8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x11d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11d8bc: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x11d8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x11d8c0: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x11d8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11d8c4: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x11d8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x11d8c8: 0x24820050  addiu       $v0, $a0, 0x50
    ctx->pc = 0x11d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x11d8cc: 0xfc890028  sd          $t1, 0x28($a0)
    ctx->pc = 0x11d8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 9));
    // 0x11d8d0: 0xfc860030  sd          $a2, 0x30($a0)
    ctx->pc = 0x11d8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 6));
    // 0x11d8d4: 0xfc870038  sd          $a3, 0x38($a0)
    ctx->pc = 0x11d8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 7));
    // 0x11d8d8: 0xfc850040  sd          $a1, 0x40($a0)
    ctx->pc = 0x11d8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 5));
    // 0x11d8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x11D8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8DCu;
        // 0x11d8e0: 0xfc830048  sd          $v1, 0x48($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D8E4u;
    // 0x11d8e4: 0x0  nop
    ctx->pc = 0x11d8e4u;
    // NOP
    // 0x11d8e8: 0x0  nop
    ctx->pc = 0x11d8e8u;
    // NOP
    // 0x11d8ec: 0x0  nop
    ctx->pc = 0x11d8ecu;
    // NOP
    ctx->pc = 0x11d8f0u;
}
