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

// Function: sub_00238EE0
// Address: 0x238ee0 - 0x238fa0
void sub_00238EE0_0x238ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238EE0_0x238ee0");
#endif

    switch (ctx->pc) {
        case 0x238f10u: goto label_238f10;
        default: break;
    }

    ctx->pc = 0x238ee0u;

    // 0x238ee0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x238ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x238ee4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x238ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x238ee8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x238ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x238eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238ef0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x238ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x238ef4: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x238ef4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x238ef8: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x238ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x238efc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x238efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f00: 0x27909550  addiu       $s0, $gp, -0x6AB0
    ctx->pc = 0x238f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939984));
    // 0x238f04: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x238f04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f08: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x238F08u;
    {
        const bool branch_taken_0x238f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238f08) {
            ctx->pc = 0x238F64u;
            goto label_238f64;
        }
    }
    ctx->pc = 0x238F10u;
label_238f10:
    // 0x238f10: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x238f10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x238f14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x238f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238f18: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x238f18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238f1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238f20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238f20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238f24: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x238F24u;
    {
        const bool branch_taken_0x238f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x238f24) {
            ctx->pc = 0x238F54u;
            goto label_238f54;
        }
    }
    ctx->pc = 0x238F2Cu;
    // 0x238f2c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x238f2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x238f30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x238f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238f34: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x238f34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x238f38: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238f3c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238f3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238f40: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x238F40u;
    {
        const bool branch_taken_0x238f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x238f40) {
            ctx->pc = 0x238F54u;
            goto label_238f54;
        }
    }
    ctx->pc = 0x238F48u;
    // 0x238f48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x238f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x238F4Cu;
    {
        const bool branch_taken_0x238f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238f4c) {
            ctx->pc = 0x238F84u;
            goto label_238f84;
        }
    }
    ctx->pc = 0x238F54u;
label_238f54:
    // 0x238f54: 0x0  nop
    ctx->pc = 0x238f54u;
    // NOP
    // 0x238f58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x238f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x238f5c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x238f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f60: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x238f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_238f64:
    // 0x238f64: 0x0  nop
    ctx->pc = 0x238f64u;
    // NOP
    // 0x238f68: 0x878295d0  lh          $v0, -0x6A30($gp)
    ctx->pc = 0x238f68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940112)));
    // 0x238f6c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238f70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238f70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238f74: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x238f74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x238f78: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x238F78u;
    {
        const bool branch_taken_0x238f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x238f78) {
            ctx->pc = 0x238F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238f10;
        }
    }
    ctx->pc = 0x238F80u;
    // 0x238f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x238f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_238f84:
    // 0x238f84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x238f84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238f88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x238f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238f90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x238f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238f94: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x238f94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x238f98: 0x3e00008  jr          $ra
    ctx->pc = 0x238F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238FA0u;
}
