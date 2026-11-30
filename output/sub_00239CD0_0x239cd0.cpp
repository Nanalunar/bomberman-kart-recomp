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

// Function: sub_00239CD0
// Address: 0x239cd0 - 0x239da0
void sub_00239CD0_0x239cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239CD0_0x239cd0");
#endif

    switch (ctx->pc) {
        case 0x239cf4u: goto label_239cf4;
        case 0x239d00u: goto label_239d00;
        case 0x239d10u: goto label_239d10;
        default: break;
    }

    ctx->pc = 0x239cd0u;

    // 0x239cd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x239cd4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x239cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x239cd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x239cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x239cdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x239cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x239ce0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x239ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x239ce4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x239ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239ce8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x239ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239cec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x239CECu;
    {
        const bool branch_taken_0x239cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239cec) {
            ctx->pc = 0x239D60u;
            goto label_239d60;
        }
    }
    ctx->pc = 0x239CF4u;
label_239cf4:
    // 0x239cf4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239cf8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x239CF8u;
    {
        const bool branch_taken_0x239cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239cf8) {
            ctx->pc = 0x239D3Cu;
            goto label_239d3c;
        }
    }
    ctx->pc = 0x239D00u;
label_239d00:
    // 0x239d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x239d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x239d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d08: 0xc08e70c  jal         func_239C30
    ctx->pc = 0x239D08u;
    SET_GPR_U32(ctx, 31, 0x239D10u);
    ctx->pc = 0x239C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C30u, 0x239D08u, 0x239D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D10u;
label_239d10:
    // 0x239d10: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x239d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239d14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239d14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239d18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239d1c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239D1Cu;
    {
        const bool branch_taken_0x239d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x239d1c) {
            ctx->pc = 0x239D30u;
            goto label_239d30;
        }
    }
    ctx->pc = 0x239D24u;
    // 0x239d24: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x239d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x239d28: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x239d28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239d2c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x239d2cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_239d30:
    // 0x239d30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x239d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x239d34: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x239d34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239d38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239d38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_239d3c:
    // 0x239d3c: 0x0  nop
    ctx->pc = 0x239d3cu;
    // NOP
    // 0x239d40: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x239d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239d44: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239d44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239d48: 0x28420015  slti        $v0, $v0, 0x15
    ctx->pc = 0x239d48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x239d4c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x239D4Cu;
    {
        const bool branch_taken_0x239d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239d4c) {
            ctx->pc = 0x239D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239d00;
        }
    }
    ctx->pc = 0x239D54u;
    // 0x239d54: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x239d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x239d58: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x239d58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239d5c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x239d5cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_239d60:
    // 0x239d60: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x239d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x239d64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239d64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239d68: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x239d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x239d6c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x239D6Cu;
    {
        const bool branch_taken_0x239d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239d6c) {
            ctx->pc = 0x239CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239cf4;
        }
    }
    ctx->pc = 0x239D74u;
    // 0x239d74: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x239d74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239d78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x239d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239d7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x239d7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239d80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x239d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239d84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239d88: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x239d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x239d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x239D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239D94u;
    // 0x239d94: 0x0  nop
    ctx->pc = 0x239d94u;
    // NOP
    // 0x239d98: 0x0  nop
    ctx->pc = 0x239d98u;
    // NOP
    // 0x239d9c: 0x0  nop
    ctx->pc = 0x239d9cu;
    // NOP
    ctx->pc = 0x239da0u;
}
