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

// Function: sub_00205CD0
// Address: 0x205cd0 - 0x205d80
void sub_00205CD0_0x205cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205CD0_0x205cd0");
#endif

    switch (ctx->pc) {
        case 0x205cf0u: goto label_205cf0;
        case 0x205d04u: goto label_205d04;
        case 0x205d20u: goto label_205d20;
        case 0x205d30u: goto label_205d30;
        case 0x205d40u: goto label_205d40;
        case 0x205d5cu: goto label_205d5c;
        default: break;
    }

    ctx->pc = 0x205cd0u;

    // 0x205cd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x205cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x205cd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205cd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205cdc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x205cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x205ce0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x205ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x205ce4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x205ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205ce8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x205CE8u;
    SET_GPR_U32(ctx, 31, 0x205CF0u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x205CE8u, 0x205CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205CF0u;
label_205cf0:
    // 0x205cf0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x205cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x205cf4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x205cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205cf8: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x205cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x205cfc: 0xc047600  jal         func_11D800
    ctx->pc = 0x205CFCu;
    SET_GPR_U32(ctx, 31, 0x205D04u);
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x205CFCu, 0x205D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205D04u;
label_205d04:
    // 0x205d04: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x205d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x205d08: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205d0c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x205d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205d10: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x205d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205d14: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x205d14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x205d18: 0xc081698  jal         func_205A60
    ctx->pc = 0x205D18u;
    SET_GPR_U32(ctx, 31, 0x205D20u);
    ctx->pc = 0x205A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205A60u, 0x205D18u, 0x205D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205D20u;
label_205d20:
    // 0x205d20: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x205d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x205d24: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x205d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205d28: 0xc0813e0  jal         func_204F80
    ctx->pc = 0x205D28u;
    SET_GPR_U32(ctx, 31, 0x205D30u);
    ctx->pc = 0x204F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F80u, 0x205D28u, 0x205D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205D30u;
label_205d30:
    // 0x205d30: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x205d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x205d34: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x205d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205d38: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x205D38u;
    SET_GPR_U32(ctx, 31, 0x205D40u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x205D38u, 0x205D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205D40u;
label_205d40:
    // 0x205d40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205d44: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x205d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x205d48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x205d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205d4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x205d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205d50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x205d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205d54: 0xc046d50  jal         func_11B540
    ctx->pc = 0x205D54u;
    SET_GPR_U32(ctx, 31, 0x205D5Cu);
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x205D54u, 0x205D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205D5Cu;
label_205d5c:
    // 0x205d5c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x205d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205d60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205d64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205d68: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x205d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x205d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x205D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205D74u;
    // 0x205d74: 0x0  nop
    ctx->pc = 0x205d74u;
    // NOP
    // 0x205d78: 0x0  nop
    ctx->pc = 0x205d78u;
    // NOP
    // 0x205d7c: 0x0  nop
    ctx->pc = 0x205d7cu;
    // NOP
    ctx->pc = 0x205d80u;
}
