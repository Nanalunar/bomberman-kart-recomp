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

// Function: sub_00238E20
// Address: 0x238e20 - 0x238ee0
void sub_00238E20_0x238e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238E20_0x238e20");
#endif

    switch (ctx->pc) {
        case 0x238e54u: goto label_238e54;
        case 0x238e98u: goto label_238e98;
        default: break;
    }

    ctx->pc = 0x238e20u;

    // 0x238e20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x238e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x238e24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x238e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x238e28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x238e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x238e2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238e30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x238e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x238e34: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x238e34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x238e38: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x238e38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x238e3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x238e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238e40: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x238e40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x238e44: 0x26103480  addiu       $s0, $s0, 0x3480
    ctx->pc = 0x238e44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13440));
    // 0x238e48: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x238e48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238e4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x238E4Cu;
    {
        const bool branch_taken_0x238e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238e4c) {
            ctx->pc = 0x238EA4u;
            goto label_238ea4;
        }
    }
    ctx->pc = 0x238E54u;
label_238e54:
    // 0x238e54: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x238e54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x238e58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x238e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238e5c: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x238e5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238e60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238e64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238e64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238e68: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x238E68u;
    {
        const bool branch_taken_0x238e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x238e68) {
            ctx->pc = 0x238E98u;
            goto label_238e98;
        }
    }
    ctx->pc = 0x238E70u;
    // 0x238e70: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x238e70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x238e74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x238e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238e78: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x238e78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x238e7c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238e80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238e80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238e84: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x238E84u;
    {
        const bool branch_taken_0x238e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x238e84) {
            ctx->pc = 0x238E98u;
            goto label_238e98;
        }
    }
    ctx->pc = 0x238E8Cu;
    // 0x238e8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x238e8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238e90: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x238E90u;
    {
        const bool branch_taken_0x238e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238e90) {
            ctx->pc = 0x238EC4u;
            goto label_238ec4;
        }
    }
    ctx->pc = 0x238E98u;
label_238e98:
    // 0x238e98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x238e98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x238e9c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x238e9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ea0: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x238ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_238ea4:
    // 0x238ea4: 0x0  nop
    ctx->pc = 0x238ea4u;
    // NOP
    // 0x238ea8: 0x878295d4  lh          $v0, -0x6A2C($gp)
    ctx->pc = 0x238ea8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940116)));
    // 0x238eac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238eb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238eb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238eb4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x238eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x238eb8: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x238EB8u;
    {
        const bool branch_taken_0x238eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x238eb8) {
            ctx->pc = 0x238E54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238e54;
        }
    }
    ctx->pc = 0x238EC0u;
    // 0x238ec0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x238ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_238ec4:
    // 0x238ec4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x238ec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238ec8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x238ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238ecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238ed0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x238ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238ed4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x238ed4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x238ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x238ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238EE0u;
}
