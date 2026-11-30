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

// Function: sub_0019F190
// Address: 0x19f190 - 0x19f200
void sub_0019F190_0x19f190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F190_0x19f190");
#endif

    switch (ctx->pc) {
        case 0x19f1c8u: goto label_19f1c8;
        default: break;
    }

    ctx->pc = 0x19f190u;

    // 0x19f190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19f190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19f194: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x19f194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x19f198: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19f198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19f19c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19f19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19f1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19f1a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19f1a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f1ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19f1acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19f1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f1b4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f1b8: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19f1bc: 0x2484f200  addiu       $a0, $a0, -0xE00
    ctx->pc = 0x19f1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963712));
    // 0x19f1c0: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19F1C0u;
    SET_GPR_U32(ctx, 31, 0x19F1C8u);
    ctx->pc = 0x19F1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F1C0u;
    // 0x19f1c4: 0x24a5f680  addiu       $a1, $a1, -0x980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19F1C0u, 0x19F1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F1C8u;
label_19f1c8:
    // 0x19f1c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F1C8u;
    {
        const bool branch_taken_0x19f1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f1c8) {
            ctx->pc = 0x19F1E4u;
            goto label_19f1e4;
        }
    }
    ctx->pc = 0x19F1D0u;
    // 0x19f1d0: 0xa4510020  sh          $s1, 0x20($v0)
    ctx->pc = 0x19f1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 17));
    // 0x19f1d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f1d8: 0xa4500022  sh          $s0, 0x22($v0)
    ctx->pc = 0x19f1d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 16));
    // 0x19f1dc: 0xa3839218  sb          $v1, -0x6DE8($gp)
    ctx->pc = 0x19f1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939160), (uint8_t)GPR_U32(ctx, 3));
    // 0x19f1e0: 0xa3809214  sb          $zero, -0x6DEC($gp)
    ctx->pc = 0x19f1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939156), (uint8_t)GPR_U32(ctx, 0));
label_19f1e4:
    // 0x19f1e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19f1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f1e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19f1e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f1ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x19F1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1F0u;
        // 0x19f1f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F1F8u;
    // 0x19f1f8: 0x0  nop
    ctx->pc = 0x19f1f8u;
    // NOP
    // 0x19f1fc: 0x0  nop
    ctx->pc = 0x19f1fcu;
    // NOP
    ctx->pc = 0x19f200u;
}
