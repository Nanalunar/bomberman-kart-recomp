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

// Function: sub_0022CC30
// Address: 0x22cc30 - 0x22ccd0
void sub_0022CC30_0x22cc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CC30_0x22cc30");
#endif

    switch (ctx->pc) {
        case 0x22cc30u: goto label_22cc30;
        case 0x22cc34u: goto label_22cc34;
        case 0x22cc38u: goto label_22cc38;
        case 0x22cc3cu: goto label_22cc3c;
        case 0x22cc40u: goto label_22cc40;
        case 0x22cc44u: goto label_22cc44;
        case 0x22cc48u: goto label_22cc48;
        case 0x22cc4cu: goto label_22cc4c;
        case 0x22cc50u: goto label_22cc50;
        case 0x22cc54u: goto label_22cc54;
        case 0x22cc58u: goto label_22cc58;
        case 0x22cc5cu: goto label_22cc5c;
        case 0x22cc60u: goto label_22cc60;
        case 0x22cc64u: goto label_22cc64;
        case 0x22cc68u: goto label_22cc68;
        case 0x22cc6cu: goto label_22cc6c;
        case 0x22cc70u: goto label_22cc70;
        case 0x22cc74u: goto label_22cc74;
        case 0x22cc78u: goto label_22cc78;
        case 0x22cc7cu: goto label_22cc7c;
        case 0x22cc80u: goto label_22cc80;
        case 0x22cc84u: goto label_22cc84;
        case 0x22cc88u: goto label_22cc88;
        case 0x22cc8cu: goto label_22cc8c;
        case 0x22cc90u: goto label_22cc90;
        case 0x22cc94u: goto label_22cc94;
        case 0x22cc98u: goto label_22cc98;
        case 0x22cc9cu: goto label_22cc9c;
        case 0x22cca0u: goto label_22cca0;
        case 0x22cca4u: goto label_22cca4;
        case 0x22cca8u: goto label_22cca8;
        case 0x22ccacu: goto label_22ccac;
        case 0x22ccb0u: goto label_22ccb0;
        case 0x22ccb4u: goto label_22ccb4;
        case 0x22ccb8u: goto label_22ccb8;
        case 0x22ccbcu: goto label_22ccbc;
        case 0x22ccc0u: goto label_22ccc0;
        case 0x22ccc4u: goto label_22ccc4;
        case 0x22ccc8u: goto label_22ccc8;
        case 0x22ccccu: goto label_22cccc;
        default: break;
    }

    ctx->pc = 0x22cc30u;

label_22cc30:
    // 0x22cc30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22cc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_22cc34:
    // 0x22cc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22cc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_22cc38:
    // 0x22cc38: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x22cc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_22cc3c:
    // 0x22cc3c: 0xc0869b0  jal         func_21A6C0
label_22cc40:
    if (ctx->pc == 0x22CC40u) {
        ctx->pc = 0x22CC44u;
        goto label_22cc44;
    }
    ctx->pc = 0x22CC3Cu;
    SET_GPR_U32(ctx, 31, 0x22CC44u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x22CC3Cu, 0x22CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC44u;
label_22cc44:
    // 0x22cc44: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22cc44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_22cc48:
    // 0x22cc48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22cc48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_22cc4c:
    // 0x22cc4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22cc50:
    // 0x22cc50: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_22cc54:
    if (ctx->pc == 0x22CC54u) {
        ctx->pc = 0x22CC58u;
        goto label_22cc58;
    }
    ctx->pc = 0x22CC50u;
    {
        const bool branch_taken_0x22cc50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cc50) {
            ctx->pc = 0x22CC70u;
            goto label_22cc70;
        }
    }
    ctx->pc = 0x22CC58u;
label_22cc58:
    // 0x22cc58: 0xc0869d0  jal         func_21A740
label_22cc5c:
    if (ctx->pc == 0x22CC5Cu) {
        ctx->pc = 0x22CC60u;
        goto label_22cc60;
    }
    ctx->pc = 0x22CC58u;
    SET_GPR_U32(ctx, 31, 0x22CC60u);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x22CC58u, 0x22CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC60u;
label_22cc60:
    // 0x22cc60: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22cc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_22cc64:
    // 0x22cc64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22cc64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_22cc68:
    // 0x22cc68: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_22cc6c:
    if (ctx->pc == 0x22CC6Cu) {
        ctx->pc = 0x22CC70u;
        goto label_22cc70;
    }
    ctx->pc = 0x22CC68u;
    {
        const bool branch_taken_0x22cc68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cc68) {
            ctx->pc = 0x22CC78u;
            goto label_22cc78;
        }
    }
    ctx->pc = 0x22CC70u;
label_22cc70:
    // 0x22cc70: 0x10000010  b           . + 4 + (0x10 << 2)
label_22cc74:
    if (ctx->pc == 0x22CC74u) {
        ctx->pc = 0x22CC78u;
        goto label_22cc78;
    }
    ctx->pc = 0x22CC70u;
    {
        const bool branch_taken_0x22cc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cc70) {
            ctx->pc = 0x22CCB4u;
            goto label_22ccb4;
        }
    }
    ctx->pc = 0x22CC78u;
label_22cc78:
    // 0x22cc78: 0xc0869e8  jal         func_21A7A0
label_22cc7c:
    if (ctx->pc == 0x22CC7Cu) {
        ctx->pc = 0x22CC80u;
        goto label_22cc80;
    }
    ctx->pc = 0x22CC78u;
    SET_GPR_U32(ctx, 31, 0x22CC80u);
    ctx->pc = 0x21A7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A7A0u, 0x22CC78u, 0x22CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC80u;
label_22cc80:
    // 0x22cc80: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22cc80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
label_22cc84:
    // 0x22cc84: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22cc84u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_22cc88:
    // 0x22cc88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22cc8c:
    // 0x22cc8c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
label_22cc90:
    if (ctx->pc == 0x22CC90u) {
        ctx->pc = 0x22CC94u;
        goto label_22cc94;
    }
    ctx->pc = 0x22CC8Cu;
    {
        const bool branch_taken_0x22cc8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cc8c) {
            ctx->pc = 0x22CCB4u;
            goto label_22ccb4;
        }
    }
    ctx->pc = 0x22CC94u;
label_22cc94:
    // 0x22cc94: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x22cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22cc98:
    // 0x22cc98: 0xa4400160  sh          $zero, 0x160($v0)
    ctx->pc = 0x22cc98u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 352), (uint16_t)GPR_U32(ctx, 0));
label_22cc9c:
    // 0x22cc9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x22cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22cca0:
    // 0x22cca0: 0xaf829540  sw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cca0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939968), GPR_U32(ctx, 2));
label_22cca4:
    // 0x22cca4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22cca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
label_22cca8:
    // 0x22cca8: 0x8c4201a4  lw          $v0, 0x1A4($v0)
    ctx->pc = 0x22cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 420)));
label_22ccac:
    // 0x22ccac: 0x40f809  jalr        $v0
label_22ccb0:
    if (ctx->pc == 0x22CCB0u) {
        ctx->pc = 0x22CCB4u;
        goto label_22ccb4;
    }
    ctx->pc = 0x22CCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CCB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CCACu, 0x22CCB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CCB4u;
label_22ccb4:
    // 0x22ccb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22ccb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22ccb8:
    // 0x22ccb8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x22ccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22ccbc:
    // 0x22ccbc: 0x3e00008  jr          $ra
label_22ccc0:
    if (ctx->pc == 0x22CCC0u) {
        ctx->pc = 0x22CCC4u;
        goto label_22ccc4;
    }
    ctx->pc = 0x22CCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CCC4u;
label_22ccc4:
    // 0x22ccc4: 0x0  nop
    ctx->pc = 0x22ccc4u;
    // NOP
label_22ccc8:
    // 0x22ccc8: 0x0  nop
    ctx->pc = 0x22ccc8u;
    // NOP
label_22cccc:
    // 0x22cccc: 0x0  nop
    ctx->pc = 0x22ccccu;
    // NOP
    ctx->pc = 0x22ccd0u;
}
