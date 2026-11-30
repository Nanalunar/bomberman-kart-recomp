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

// Function: sub_0019F9C0
// Address: 0x19f9c0 - 0x19fa60
void sub_0019F9C0_0x19f9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F9C0_0x19f9c0");
#endif

    switch (ctx->pc) {
        case 0x19fa0cu: goto label_19fa0c;
        default: break;
    }

    ctx->pc = 0x19f9c0u;

    // 0x19f9c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19f9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19f9c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19f9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19f9c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19f9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19f9cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19f9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19f9d0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x19f9d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f9d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19f9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19f9d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19f9d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f9dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19f9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19f9e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19f9e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f9e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f9e8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19f9e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f9ec: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x19f9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f9f0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f9f4: 0x2484fa60  addiu       $a0, $a0, -0x5A0
    ctx->pc = 0x19f9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965856));
    // 0x19f9f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19f9f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f9fc: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x19f9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x19fa00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19fa00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa04: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19FA04u;
    SET_GPR_U32(ctx, 31, 0x19FA0Cu);
    ctx->pc = 0x19FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA04u;
    // 0x19fa08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19FA04u, 0x19FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA0Cu;
label_19fa0c:
    // 0x19fa0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19FA0Cu;
    {
        const bool branch_taken_0x19fa0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fa0c) {
            ctx->pc = 0x19FA40u;
            goto label_19fa40;
        }
    }
    ctx->pc = 0x19FA14u;
    // 0x19fa14: 0xac540010  sw          $s4, 0x10($v0)
    ctx->pc = 0x19fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 20));
    // 0x19fa18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19fa18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fa1c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x19fa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x19fa20: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x19fa20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x19fa24: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x19fa24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19fa28: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x19fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x19fa2c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x19fa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x19fa30: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x19fa30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x19fa34: 0xac52000c  sw          $s2, 0xC($v0)
    ctx->pc = 0x19fa34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 18));
    // 0x19fa38: 0xac510018  sw          $s1, 0x18($v0)
    ctx->pc = 0x19fa38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 17));
    // 0x19fa3c: 0xa450005e  sh          $s0, 0x5E($v0)
    ctx->pc = 0x19fa3cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 94), (uint16_t)GPR_U32(ctx, 16));
label_19fa40:
    // 0x19fa40: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19fa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19fa44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19fa44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19fa48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19fa48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19fa4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19fa4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fa50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19fa50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fa54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19fa54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fa58: 0x3e00008  jr          $ra
    ctx->pc = 0x19FA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA58u;
        // 0x19fa5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FA60u;
}
