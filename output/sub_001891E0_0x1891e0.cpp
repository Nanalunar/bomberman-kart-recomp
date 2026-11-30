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

// Function: sub_001891E0
// Address: 0x1891e0 - 0x189230
void sub_001891E0_0x1891e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001891E0_0x1891e0");
#endif

    switch (ctx->pc) {
        case 0x189218u: goto label_189218;
        default: break;
    }

    ctx->pc = 0x1891e0u;

    // 0x1891e0: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x1891e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1891e4: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x1891e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1891e8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1891e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1891ec: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1891ecu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1891f0: 0x24840e08  addiu       $a0, $a0, 0xE08
    ctx->pc = 0x1891f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3592));
    // 0x1891f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1891f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1891f8: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x1891f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1891fc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x1891fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x189200: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x189200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x189204: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x189204u;
    {
        const bool branch_taken_0x189204 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x189208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189204u;
        // 0x189208: 0x30a300ff  andi        $v1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189204) {
            ctx->pc = 0x189218u;
            goto label_189218;
        }
    }
    ctx->pc = 0x18920Cu;
    // 0x18920c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x18920cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x189210: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x189210u;
    {
        const bool branch_taken_0x189210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189210u;
        // 0x189214: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189210) {
            ctx->pc = 0x18921Cu;
            goto label_18921c;
        }
    }
    ctx->pc = 0x189218u;
label_189218:
    // 0x189218: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x189218u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_18921c:
    // 0x18921c: 0x3e00008  jr          $ra
    ctx->pc = 0x18921Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18921Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189224u;
    // 0x189224: 0x0  nop
    ctx->pc = 0x189224u;
    // NOP
    // 0x189228: 0x0  nop
    ctx->pc = 0x189228u;
    // NOP
    // 0x18922c: 0x0  nop
    ctx->pc = 0x18922cu;
    // NOP
    ctx->pc = 0x189230u;
}
