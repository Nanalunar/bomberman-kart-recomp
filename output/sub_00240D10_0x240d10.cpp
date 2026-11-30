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

// Function: sub_00240D10
// Address: 0x240d10 - 0x240e30
void sub_00240D10_0x240d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240D10_0x240d10");
#endif

    switch (ctx->pc) {
        case 0x240d48u: goto label_240d48;
        case 0x240d54u: goto label_240d54;
        case 0x240d60u: goto label_240d60;
        case 0x240d6cu: goto label_240d6c;
        case 0x240d74u: goto label_240d74;
        case 0x240d80u: goto label_240d80;
        case 0x240d8cu: goto label_240d8c;
        case 0x240d98u: goto label_240d98;
        case 0x240dbcu: goto label_240dbc;
        case 0x240dc8u: goto label_240dc8;
        case 0x240dd4u: goto label_240dd4;
        case 0x240de0u: goto label_240de0;
        case 0x240e04u: goto label_240e04;
        case 0x240e10u: goto label_240e10;
        case 0x240e1cu: goto label_240e1c;
        default: break;
    }

    ctx->pc = 0x240d10u;

    // 0x240d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x240d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240d18: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x240d18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x240d1c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x240d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240d20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x240d20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x240d24: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x240d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x240d28: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x240D28u;
    {
        const bool branch_taken_0x240d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240d28) {
            ctx->pc = 0x240D74u;
            goto label_240d74;
        }
    }
    ctx->pc = 0x240D30u;
    // 0x240d30: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x240d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x240d34: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x240D34u;
    {
        const bool branch_taken_0x240d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240d34) {
            ctx->pc = 0x240D3Cu;
            goto label_240d3c;
        }
    }
    ctx->pc = 0x240D3Cu;
label_240d3c:
    // 0x240d3c: 0x8f8495a0  lw          $a0, -0x6A60($gp)
    ctx->pc = 0x240d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940064)));
    // 0x240d40: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240D40u;
    SET_GPR_U32(ctx, 31, 0x240D48u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240D40u, 0x240D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D48u;
label_240d48:
    // 0x240d48: 0x8f8495a4  lw          $a0, -0x6A5C($gp)
    ctx->pc = 0x240d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940068)));
    // 0x240d4c: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240D4Cu;
    SET_GPR_U32(ctx, 31, 0x240D54u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240D4Cu, 0x240D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D54u;
label_240d54:
    // 0x240d54: 0x8f8495a8  lw          $a0, -0x6A58($gp)
    ctx->pc = 0x240d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940072)));
    // 0x240d58: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240D58u;
    SET_GPR_U32(ctx, 31, 0x240D60u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240D58u, 0x240D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D60u;
label_240d60:
    // 0x240d60: 0x8f8495ac  lw          $a0, -0x6A54($gp)
    ctx->pc = 0x240d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940076)));
    // 0x240d64: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240D64u;
    SET_GPR_U32(ctx, 31, 0x240D6Cu);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240D64u, 0x240D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D6Cu;
label_240d6c:
    // 0x240d6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x240D6Cu;
    {
        const bool branch_taken_0x240d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240d6c) {
            ctx->pc = 0x240D8Cu;
            goto label_240d8c;
        }
    }
    ctx->pc = 0x240D74u;
label_240d74:
    // 0x240d74: 0x8f8495a0  lw          $a0, -0x6A60($gp)
    ctx->pc = 0x240d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940064)));
    // 0x240d78: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240D78u;
    SET_GPR_U32(ctx, 31, 0x240D80u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240D78u, 0x240D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D80u;
label_240d80:
    // 0x240d80: 0x8f8495a4  lw          $a0, -0x6A5C($gp)
    ctx->pc = 0x240d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940068)));
    // 0x240d84: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240D84u;
    SET_GPR_U32(ctx, 31, 0x240D8Cu);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240D84u, 0x240D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D8Cu;
label_240d8c:
    // 0x240d8c: 0x8f849598  lw          $a0, -0x6A68($gp)
    ctx->pc = 0x240d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x240d90: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240D90u;
    SET_GPR_U32(ctx, 31, 0x240D98u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240D90u, 0x240D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D98u;
label_240d98:
    // 0x240d98: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x240d98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x240d9c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x240d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x240da0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x240da0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x240da4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x240da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x240da8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x240DA8u;
    {
        const bool branch_taken_0x240da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240da8) {
            ctx->pc = 0x240DBCu;
            goto label_240dbc;
        }
    }
    ctx->pc = 0x240DB0u;
    // 0x240db0: 0x8f849594  lw          $a0, -0x6A6C($gp)
    ctx->pc = 0x240db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240db4: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240DB4u;
    SET_GPR_U32(ctx, 31, 0x240DBCu);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240DB4u, 0x240DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240DBCu;
label_240dbc:
    // 0x240dbc: 0x8f849590  lw          $a0, -0x6A70($gp)
    ctx->pc = 0x240dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240dc0: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240DC0u;
    SET_GPR_U32(ctx, 31, 0x240DC8u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240DC0u, 0x240DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240DC8u;
label_240dc8:
    // 0x240dc8: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x240dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240dcc: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240DCCu;
    SET_GPR_U32(ctx, 31, 0x240DD4u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240DCCu, 0x240DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240DD4u;
label_240dd4:
    // 0x240dd4: 0x8f849588  lw          $a0, -0x6A78($gp)
    ctx->pc = 0x240dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240dd8: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240DD8u;
    SET_GPR_U32(ctx, 31, 0x240DE0u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240DD8u, 0x240DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240DE0u;
label_240de0:
    // 0x240de0: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x240de0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x240de4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x240de4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x240de8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x240de8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x240dec: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x240decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x240df0: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x240DF0u;
    {
        const bool branch_taken_0x240df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240df0) {
            ctx->pc = 0x240E1Cu;
            goto label_240e1c;
        }
    }
    ctx->pc = 0x240DF8u;
    // 0x240df8: 0x8f849584  lw          $a0, -0x6A7C($gp)
    ctx->pc = 0x240df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240dfc: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240DFCu;
    SET_GPR_U32(ctx, 31, 0x240E04u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240DFCu, 0x240E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E04u;
label_240e04:
    // 0x240e04: 0x8f849580  lw          $a0, -0x6A80($gp)
    ctx->pc = 0x240e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240e08: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240E08u;
    SET_GPR_U32(ctx, 31, 0x240E10u);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240E08u, 0x240E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E10u;
label_240e10:
    // 0x240e10: 0x8f84957c  lw          $a0, -0x6A84($gp)
    ctx->pc = 0x240e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240e14: 0xc08fc98  jal         func_23F260
    ctx->pc = 0x240E14u;
    SET_GPR_U32(ctx, 31, 0x240E1Cu);
    ctx->pc = 0x23F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F260u, 0x240E14u, 0x240E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E1Cu;
label_240e1c:
    // 0x240e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240e20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x240e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x240e24: 0x3e00008  jr          $ra
    ctx->pc = 0x240E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240E2Cu;
    // 0x240e2c: 0x0  nop
    ctx->pc = 0x240e2cu;
    // NOP
    ctx->pc = 0x240e30u;
}
