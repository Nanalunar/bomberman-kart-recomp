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

// Function: sub_00236EC0
// Address: 0x236ec0 - 0x236fa0
void sub_00236EC0_0x236ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236EC0_0x236ec0");
#endif

    switch (ctx->pc) {
        case 0x236f00u: goto label_236f00;
        case 0x236f54u: goto label_236f54;
        case 0x236f74u: goto label_236f74;
        case 0x236f90u: goto label_236f90;
        default: break;
    }

    ctx->pc = 0x236ec0u;

    // 0x236ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236ec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236ec8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x236ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x236ecc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x236eccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x236ed0: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x236ed0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236ed4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x236ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236ed8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x236ed8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x236edc: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x236EDCu;
    {
        const bool branch_taken_0x236edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236edc) {
            ctx->pc = 0x236F74u;
            goto label_236f74;
        }
    }
    ctx->pc = 0x236EE4u;
    // 0x236ee4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x236ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236ee8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x236ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236eec: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x236eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x236ef0: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x236ef0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x236ef4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x236ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236ef8: 0xc08675c  jal         func_219D70
    ctx->pc = 0x236EF8u;
    SET_GPR_U32(ctx, 31, 0x236F00u);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x236EF8u, 0x236F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F00u;
label_236f00:
    // 0x236f00: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x236f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f04: 0x8463005c  lh          $v1, 0x5C($v1)
    ctx->pc = 0x236f04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x236f08: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236f08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236f0c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236f0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236f10: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x236f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236f14: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x236F14u;
    {
        const bool branch_taken_0x236f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236f14) {
            ctx->pc = 0x236F90u;
            goto label_236f90;
        }
    }
    ctx->pc = 0x236F1Cu;
    // 0x236f1c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x236f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f20: 0x8463005e  lh          $v1, 0x5E($v1)
    ctx->pc = 0x236f20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 94)));
    // 0x236f24: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236f28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x236f28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236f2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x236f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236f30: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x236F30u;
    {
        const bool branch_taken_0x236f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236f30) {
            ctx->pc = 0x236F90u;
            goto label_236f90;
        }
    }
    ctx->pc = 0x236F38u;
    // 0x236f38: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x236f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f3c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x236f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f40: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x236f40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x236f44: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x236f44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x236f48: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x236f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236f4c: 0xc08675c  jal         func_219D70
    ctx->pc = 0x236F4Cu;
    SET_GPR_U32(ctx, 31, 0x236F54u);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x236F4Cu, 0x236F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F54u;
label_236f54:
    // 0x236f54: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x236f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236f58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x236f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f5c: 0xa464005c  sh          $a0, 0x5C($v1)
    ctx->pc = 0x236f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 4));
    // 0x236f60: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x236f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236f64: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x236f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f68: 0xa464005e  sh          $a0, 0x5E($v1)
    ctx->pc = 0x236f68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 94), (uint16_t)GPR_U32(ctx, 4));
    // 0x236f6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x236F6Cu;
    {
        const bool branch_taken_0x236f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236f6c) {
            ctx->pc = 0x236F90u;
            goto label_236f90;
        }
    }
    ctx->pc = 0x236F74u;
label_236f74:
    // 0x236f74: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x236f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f78: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x236f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f7c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x236f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x236f80: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x236f80u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x236f84: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x236f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236f88: 0xc08671c  jal         func_219C70
    ctx->pc = 0x236F88u;
    SET_GPR_U32(ctx, 31, 0x236F90u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x236F88u, 0x236F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F90u;
label_236f90:
    // 0x236f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236f94: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x236f94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x236f98: 0x3e00008  jr          $ra
    ctx->pc = 0x236F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236FA0u;
}
