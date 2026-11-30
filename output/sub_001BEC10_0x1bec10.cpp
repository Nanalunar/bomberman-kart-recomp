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

// Function: sub_001BEC10
// Address: 0x1bec10 - 0x1bec60
void sub_001BEC10_0x1bec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEC10_0x1bec10");
#endif

    switch (ctx->pc) {
        case 0x1bec40u: goto label_1bec40;
        default: break;
    }

    ctx->pc = 0x1bec10u;

    // 0x1bec10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bec10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bec14: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1bec14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bec18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bec1c: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bec20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bec20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bec24: 0x24a5ec60  addiu       $a1, $a1, -0x13A0
    ctx->pc = 0x1bec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962272));
    // 0x1bec28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bec28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec2c: 0x240611e0  addiu       $a2, $zero, 0x11E0
    ctx->pc = 0x1bec2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4576));
    // 0x1bec30: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bec30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bec34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bec34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec38: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1BEC38u;
    SET_GPR_U32(ctx, 31, 0x1BEC40u);
    ctx->pc = 0x1BEC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC38u;
    // 0x1bec3c: 0x2484ec70  addiu       $a0, $a0, -0x1390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1BEC38u, 0x1BEC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC40u;
label_1bec40:
    // 0x1bec40: 0xac50013c  sw          $s0, 0x13C($v0)
    ctx->pc = 0x1bec40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 316), GPR_U32(ctx, 16));
    // 0x1bec44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bec44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bec48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bec48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bec4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC4Cu;
        // 0x1bec50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEC54u;
    // 0x1bec54: 0x0  nop
    ctx->pc = 0x1bec54u;
    // NOP
    // 0x1bec58: 0x0  nop
    ctx->pc = 0x1bec58u;
    // NOP
    // 0x1bec5c: 0x0  nop
    ctx->pc = 0x1bec5cu;
    // NOP
    ctx->pc = 0x1bec60u;
}
