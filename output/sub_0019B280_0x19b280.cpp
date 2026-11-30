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

// Function: sub_0019B280
// Address: 0x19b280 - 0x19b2e0
void sub_0019B280_0x19b280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B280_0x19b280");
#endif

    switch (ctx->pc) {
        case 0x19b2c0u: goto label_19b2c0;
        case 0x19b2d0u: goto label_19b2d0;
        default: break;
    }

    ctx->pc = 0x19b280u;

    // 0x19b280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b284: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x19b284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x19b288: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b28c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19b28cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19b290: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b294: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x19b294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19b298: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x19B298u;
    {
        const bool branch_taken_0x19b298 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B298u;
        // 0x19b29c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b298) {
            ctx->pc = 0x19B2D0u;
            goto label_19b2d0;
        }
    }
    ctx->pc = 0x19B2A0u;
    // 0x19b2a0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19b2a4: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19b2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19b2a8: 0x2484b2e0  addiu       $a0, $a0, -0x4D20
    ctx->pc = 0x19b2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947552));
    // 0x19b2ac: 0x24a5b960  addiu       $a1, $a1, -0x46A0
    ctx->pc = 0x19b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949216));
    // 0x19b2b0: 0x24061798  addiu       $a2, $zero, 0x1798
    ctx->pc = 0x19b2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6040));
    // 0x19b2b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19b2b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2b8: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19B2B8u;
    SET_GPR_U32(ctx, 31, 0x19B2C0u);
    ctx->pc = 0x19B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2B8u;
    // 0x19b2bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19B2B8u, 0x19B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B2C0u;
label_19b2c0:
    // 0x19b2c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B2C0u;
    {
        const bool branch_taken_0x19b2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b2c0) {
            ctx->pc = 0x19B2D0u;
            goto label_19b2d0;
        }
    }
    ctx->pc = 0x19B2C8u;
    // 0x19b2c8: 0xc051f08  jal         func_147C20
    ctx->pc = 0x19B2C8u;
    SET_GPR_U32(ctx, 31, 0x19B2D0u);
    ctx->pc = 0x19B2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2C8u;
    // 0x19b2cc: 0xa45010b6  sh          $s0, 0x10B6($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4278), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147C20u, 0x19B2C8u, 0x19B2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B2D0u;
label_19b2d0:
    // 0x19b2d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b2d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2D8u;
        // 0x19b2dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B2E0u;
}
