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

// Function: sub_0015DC90
// Address: 0x15dc90 - 0x15dd50
void sub_0015DC90_0x15dc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DC90_0x15dc90");
#endif

    switch (ctx->pc) {
        case 0x15dcc4u: goto label_15dcc4;
        case 0x15dcd4u: goto label_15dcd4;
        case 0x15dcecu: goto label_15dcec;
        case 0x15dd2cu: goto label_15dd2c;
        default: break;
    }

    ctx->pc = 0x15dc90u;

    // 0x15dc90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15dc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15dc94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15dc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15dc98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15dc9c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x15dc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x15dca0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x15dca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x15dca4: 0x8f909160  lw          $s0, -0x6EA0($gp)
    ctx->pc = 0x15dca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    // 0x15dca8: 0x8f839158  lw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15dca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    // 0x15dcac: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x15dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x15dcb0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DCB0u;
    {
        const bool branch_taken_0x15dcb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15dcb0) {
            ctx->pc = 0x15DCC4u;
            goto label_15dcc4;
        }
    }
    ctx->pc = 0x15DCB8u;
    // 0x15dcb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15dcb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dcbc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x15DCBCu;
    {
        const bool branch_taken_0x15dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dcbc) {
            ctx->pc = 0x15DD30u;
            goto label_15dd30;
        }
    }
    ctx->pc = 0x15DCC4u;
label_15dcc4:
    // 0x15dcc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15dcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dcc8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x15dcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15dccc: 0xc0576f4  jal         func_15DBD0
    ctx->pc = 0x15DCCCu;
    SET_GPR_U32(ctx, 31, 0x15DCD4u);
    ctx->pc = 0x15DBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DBD0u, 0x15DCCCu, 0x15DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DCD4u;
label_15dcd4:
    // 0x15dcd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15dcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dcd8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x15dcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15dcdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15dcdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dce0: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x15dce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15dce4: 0xc0576b0  jal         func_15DAC0
    ctx->pc = 0x15DCE4u;
    SET_GPR_U32(ctx, 31, 0x15DCECu);
    ctx->pc = 0x15DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DAC0u, 0x15DCE4u, 0x15DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DCECu;
label_15dcec:
    // 0x15dcec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15dcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15dcf0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dcf4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dcf8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15dcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dcfc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15dd00: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15dd04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dd08: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x15dd08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x15dd0c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15dd10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15dd14: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15dd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15dd18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15dd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15dd1c: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15dd20: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15dd20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dd24: 0xc05727c  jal         func_15C9F0
    ctx->pc = 0x15DD24u;
    SET_GPR_U32(ctx, 31, 0x15DD2Cu);
    ctx->pc = 0x15C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9F0u, 0x15DD24u, 0x15DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DD2Cu;
label_15dd2c:
    // 0x15dd2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15dd30:
    // 0x15dd30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15dd30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15dd34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15dd34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dd38: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15dd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15dd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x15DD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DD44u;
    // 0x15dd44: 0x0  nop
    ctx->pc = 0x15dd44u;
    // NOP
    // 0x15dd48: 0x0  nop
    ctx->pc = 0x15dd48u;
    // NOP
    // 0x15dd4c: 0x0  nop
    ctx->pc = 0x15dd4cu;
    // NOP
    ctx->pc = 0x15dd50u;
}
