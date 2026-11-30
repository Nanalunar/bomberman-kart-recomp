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

// Function: sub_001A5980
// Address: 0x1a5980 - 0x1a59e0
void sub_001A5980_0x1a5980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5980_0x1a5980");
#endif

    ctx->pc = 0x1a5980u;

    // 0x1a5980: 0x613c0  sll         $v0, $a2, 15
    ctx->pc = 0x1a5980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 15));
    // 0x1a5984: 0x71b80  sll         $v1, $a3, 14
    ctx->pc = 0x1a5984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 14));
    // 0x1a5988: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1a5988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a598c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a598cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a5990: 0x813c0  sll         $v0, $t0, 15
    ctx->pc = 0x1a5990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 15));
    // 0x1a5994: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a5994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a5998: 0x91680  sll         $v0, $t1, 26
    ctx->pc = 0x1a5998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 26));
    // 0x1a599c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a599cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a59a0: 0xa1700  sll         $v0, $t2, 28
    ctx->pc = 0x1a59a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 28));
    // 0x1a59a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a59a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a59a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1a59a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1a59ac: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1a59acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1a59b0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1a59b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1a59b4: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x1a59b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a59b8: 0x1632824  and         $a1, $t3, $v1
    ctx->pc = 0x1a59b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x1a59bc: 0xb103e  dsrl32      $v0, $t3, 0
    ctx->pc = 0x1a59bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) >> (32 + 0));
    // 0x1a59c0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1a59c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1a59c4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a59c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a59c8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1a59c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1a59cc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a59ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a59d0: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1a59d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x1a59d4: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x1a59d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a59d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A59D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59D8u;
        // 0x1a59dc: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A59D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A59E0u;
}
