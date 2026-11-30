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

// Function: sub_00244B40
// Address: 0x244b40 - 0x244bd0
void sub_00244B40_0x244b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244B40_0x244b40");
#endif

    switch (ctx->pc) {
        case 0x244b70u: goto label_244b70;
        case 0x244b80u: goto label_244b80;
        case 0x244b88u: goto label_244b88;
        case 0x244b9cu: goto label_244b9c;
        case 0x244bb4u: goto label_244bb4;
        default: break;
    }

    ctx->pc = 0x244b40u;

    // 0x244b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244b48: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244b4c: 0x842351a0  lh          $v1, 0x51A0($at)
    ctx->pc = 0x244b4cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2951A0u));
    // 0x244b50: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x244b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244b54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244b54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244b58: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x244B58u;
    {
        const bool branch_taken_0x244b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x244b58) {
            ctx->pc = 0x244BB4u;
            goto label_244bb4;
        }
    }
    ctx->pc = 0x244B60u;
    // 0x244b60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244b64: 0x8c24520c  lw          $a0, 0x520C($at)
    ctx->pc = 0x244b64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29520Cu));
    // 0x244b68: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x244B68u;
    SET_GPR_U32(ctx, 31, 0x244B70u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x244B68u, 0x244B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B70u;
label_244b70:
    // 0x244b70: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x244b70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x244b74: 0x248451a0  addiu       $a0, $a0, 0x51A0
    ctx->pc = 0x244b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20896));
    // 0x244b78: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x244B78u;
    SET_GPR_U32(ctx, 31, 0x244B80u);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x244B78u, 0x244B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B80u;
label_244b80:
    // 0x244b80: 0xc082578  jal         func_2095E0
    ctx->pc = 0x244B80u;
    SET_GPR_U32(ctx, 31, 0x244B88u);
    ctx->pc = 0x2095E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095E0u, 0x244B80u, 0x244B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B88u;
label_244b88:
    // 0x244b88: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x244b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244b8c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244b8cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244b90: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x244b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x244b94: 0xc082580  jal         func_209600
    ctx->pc = 0x244B94u;
    SET_GPR_U32(ctx, 31, 0x244B9Cu);
    ctx->pc = 0x209600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209600u, 0x244B94u, 0x244B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B9Cu;
label_244b9c:
    // 0x244b9c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x244b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x244ba0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x244ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x244ba4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x244ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x244ba8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x244ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x244bac: 0xc081f10  jal         func_207C40
    ctx->pc = 0x244BACu;
    SET_GPR_U32(ctx, 31, 0x244BB4u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x244BACu, 0x244BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244BB4u;
label_244bb4:
    // 0x244bb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244bb8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x244bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x244bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x244BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244BC4u;
    // 0x244bc4: 0x0  nop
    ctx->pc = 0x244bc4u;
    // NOP
    // 0x244bc8: 0x0  nop
    ctx->pc = 0x244bc8u;
    // NOP
    // 0x244bcc: 0x0  nop
    ctx->pc = 0x244bccu;
    // NOP
    ctx->pc = 0x244bd0u;
}
