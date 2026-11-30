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

// Function: sub_001298C0
// Address: 0x1298c0 - 0x129920
void sub_001298C0_0x1298c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001298C0_0x1298c0");
#endif

    switch (ctx->pc) {
        case 0x1298d4u: goto label_1298d4;
        default: break;
    }

    ctx->pc = 0x1298c0u;

    // 0x1298c0: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1298C0u;
    {
        const bool branch_taken_0x1298c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1298C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1298C0u;
        // 0x1298c4: 0xa0082a  slt         $at, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1298c0) {
            ctx->pc = 0x1298D4u;
            goto label_1298d4;
        }
    }
    ctx->pc = 0x1298C8u;
    // 0x1298c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1298c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1298cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1298CCu;
    {
        const bool branch_taken_0x1298cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1298cc) {
            ctx->pc = 0x129914u;
            goto label_129914;
        }
    }
    ctx->pc = 0x1298D4u;
label_1298d4:
    // 0x1298d4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1298D4u;
    {
        const bool branch_taken_0x1298d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1298d4) {
            ctx->pc = 0x1298E4u;
            goto label_1298e4;
        }
    }
    ctx->pc = 0x1298DCu;
    // 0x1298dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1298dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1298e0: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x1298e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1298e4:
    // 0x1298e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1298e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1298e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1298e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1298ec: 0x45082b  sltu        $at, $v0, $a1
    ctx->pc = 0x1298ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1298f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1298F0u;
    {
        const bool branch_taken_0x1298f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1298F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1298F0u;
        // 0x1298f4: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1298f0) {
            ctx->pc = 0x129900u;
            goto label_129900;
        }
    }
    ctx->pc = 0x1298F8u;
    // 0x1298f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1298f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1298fc: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1298fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_129900:
    // 0x129900: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x129900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x129904: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129908: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x129908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12990c: 0xc4400094  lwc1        $f0, 0x94($v0)
    ctx->pc = 0x12990cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129910: 0x0  nop
    ctx->pc = 0x129910u;
    // NOP
label_129914:
    // 0x129914: 0x3e00008  jr          $ra
    ctx->pc = 0x129914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12991Cu;
    // 0x12991c: 0x0  nop
    ctx->pc = 0x12991cu;
    // NOP
    ctx->pc = 0x129920u;
}
