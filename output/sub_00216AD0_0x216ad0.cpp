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

// Function: sub_00216AD0
// Address: 0x216ad0 - 0x216b30
void sub_00216AD0_0x216ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216AD0_0x216ad0");
#endif

    ctx->pc = 0x216ad0u;

    // 0x216ad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x216ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x216ad4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x216ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x216ad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216adc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216ae0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x216ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x216ae4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x216ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x216ae8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x216ae8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216aec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x216aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x216af0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x216af0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x216af4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x216af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x216af8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x216af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x216afc: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x216afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x216b00: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x216b00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x216b04: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x216b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x216b08: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x216b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x216b0c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x216b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b10: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x216b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x216b14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216b18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216b1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216b20: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x216b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x216b24: 0x3e00008  jr          $ra
    ctx->pc = 0x216B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216B2Cu;
    // 0x216b2c: 0x0  nop
    ctx->pc = 0x216b2cu;
    // NOP
    ctx->pc = 0x216b30u;
}
