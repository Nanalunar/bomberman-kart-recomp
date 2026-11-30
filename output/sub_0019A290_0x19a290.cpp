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

// Function: sub_0019A290
// Address: 0x19a290 - 0x19a320
void sub_0019A290_0x19a290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A290_0x19a290");
#endif

    switch (ctx->pc) {
        case 0x19a2c4u: goto label_19a2c4;
        case 0x19a2d8u: goto label_19a2d8;
        default: break;
    }

    ctx->pc = 0x19a290u;

    // 0x19a290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19a294: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19a294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19a298: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19a29c: 0x24a5aa00  addiu       $a1, $a1, -0x5600
    ctx->pc = 0x19a29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945280));
    // 0x19a2a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a2a4: 0x24060728  addiu       $a2, $zero, 0x728
    ctx->pc = 0x19a2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1832));
    // 0x19a2a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19a2a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19a2acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2b0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19a2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19a2b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19a2b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2b8: 0x2484a320  addiu       $a0, $a0, -0x5CE0
    ctx->pc = 0x19a2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943520));
    // 0x19a2bc: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19A2BCu;
    SET_GPR_U32(ctx, 31, 0x19A2C4u);
    ctx->pc = 0x19A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A2BCu;
    // 0x19a2c0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19A2BCu, 0x19A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2C4u;
label_19a2c4:
    // 0x19a2c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2c8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x19A2C8u;
    {
        const bool branch_taken_0x19a2c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a2c8) {
            ctx->pc = 0x19A304u;
            goto label_19a304;
        }
    }
    ctx->pc = 0x19A2D0u;
    // 0x19a2d0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x19A2D0u;
    SET_GPR_U32(ctx, 31, 0x19A2D8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x19A2D0u, 0x19A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2D8u;
label_19a2d8:
    // 0x19a2d8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19a2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x19a2dc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19a2dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19a2e0: 0xa611004c  sh          $s1, 0x4C($s0)
    ctx->pc = 0x19a2e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 17));
    // 0x19a2e4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a2e8: 0x8603004c  lh          $v1, 0x4C($s0)
    ctx->pc = 0x19a2e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x19a2ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19a2f0: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19a2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19a2f4: 0x9023f1b2  lbu         $v1, -0xE4E($at)
    ctx->pc = 0x19a2f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963634)));
    // 0x19a2f8: 0xa603004e  sh          $v1, 0x4E($s0)
    ctx->pc = 0x19a2f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 3));
    // 0x19a2fc: 0x8603004e  lh          $v1, 0x4E($s0)
    ctx->pc = 0x19a2fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x19a300: 0xa6030050  sh          $v1, 0x50($s0)
    ctx->pc = 0x19a300u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 3));
label_19a304:
    // 0x19a304: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a30c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a310: 0x3e00008  jr          $ra
    ctx->pc = 0x19A310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A310u;
        // 0x19a314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A318u;
    // 0x19a318: 0x0  nop
    ctx->pc = 0x19a318u;
    // NOP
    // 0x19a31c: 0x0  nop
    ctx->pc = 0x19a31cu;
    // NOP
    ctx->pc = 0x19a320u;
}
