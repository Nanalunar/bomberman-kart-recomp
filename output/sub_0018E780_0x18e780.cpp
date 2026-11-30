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

// Function: sub_0018E780
// Address: 0x18e780 - 0x18e7b0
void sub_0018E780_0x18e780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E780_0x18e780");
#endif

    ctx->pc = 0x18e780u;

    // 0x18e780: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x18e780u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x18e784: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18e784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x18e788: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x18e788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x18e78c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x18e78cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x18e790: 0x24840e98  addiu       $a0, $a0, 0xE98
    ctx->pc = 0x18e790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3736));
    // 0x18e794: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x18e794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x18e798: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x18e798u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e79c: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18E79Cu;
    {
        const bool branch_taken_0x18e79c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x18E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E79Cu;
        // 0x18e7a0: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e79c) {
            ctx->pc = 0x18E7A8u;
            goto label_18e7a8;
        }
    }
    ctx->pc = 0x18E7A4u;
    // 0x18e7a4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x18e7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_18e7a8:
    // 0x18e7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x18E7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E7B0u;
}
