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

// Function: sub_001A6890
// Address: 0x1a6890 - 0x1a68c0
void sub_001A6890_0x1a6890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6890_0x1a6890");
#endif

    switch (ctx->pc) {
        case 0x1a68b0u: goto label_1a68b0;
        default: break;
    }

    ctx->pc = 0x1a6890u;

    // 0x1a6890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a6890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a6894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a6894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a6898: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1a6898u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a689c: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x1a689cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x1a68a0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A68A0u;
    {
        const bool branch_taken_0x1a68a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A68A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68A0u;
        // 0x1a68a4: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a68a0) {
            ctx->pc = 0x1A68B0u;
            goto label_1a68b0;
        }
    }
    ctx->pc = 0x1A68A8u;
    // 0x1a68a8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A68A8u;
    SET_GPR_U32(ctx, 31, 0x1A68B0u);
    ctx->pc = 0x1A68ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68A8u;
    // 0x1a68ac: 0x24846860  addiu       $a0, $a0, 0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A68A8u, 0x1A68B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68B0u;
label_1a68b0:
    // 0x1a68b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a68b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a68b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A68B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A68B4u;
        // 0x1a68b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A68B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A68BCu;
    // 0x1a68bc: 0x0  nop
    ctx->pc = 0x1a68bcu;
    // NOP
    ctx->pc = 0x1a68c0u;
}
