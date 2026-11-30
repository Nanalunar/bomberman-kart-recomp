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

// Function: sub_001FD8E0
// Address: 0x1fd8e0 - 0x1fd928
void sub_001FD8E0_0x1fd8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD8E0_0x1fd8e0");
#endif

    ctx->pc = 0x1fd8e0u;

    // 0x1fd8e0: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1fd8e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1fd8e4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1fd8e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1fd8e8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1fd8e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1fd8ec: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1fd8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1fd8f0: 0x3c067ff0  lui         $a2, 0x7FF0
    ctx->pc = 0x1fd8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32752 << 16));
    // 0x1fd8f4: 0x32823  negu        $a1, $v1
    ctx->pc = 0x1fd8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1fd8f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fd8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fd8fc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1fd8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1fd900: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1fd900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1fd904: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1fd904u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1fd908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd90c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1fd90cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1fd910: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x1fd910u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1fd914: 0x41823  negu        $v1, $a0
    ctx->pc = 0x1fd914u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1fd918: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1fd918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1fd91c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1fd91cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1fd920: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD920u;
        // 0x1fd924: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD928u;
}
