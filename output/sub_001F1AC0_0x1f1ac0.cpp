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

// Function: sub_001F1AC0
// Address: 0x1f1ac0 - 0x1f1b70
void sub_001F1AC0_0x1f1ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1AC0_0x1f1ac0");
#endif

    switch (ctx->pc) {
        case 0x1f1aecu: goto label_1f1aec;
        case 0x1f1b3cu: goto label_1f1b3c;
        case 0x1f1b48u: goto label_1f1b48;
        case 0x1f1b54u: goto label_1f1b54;
        case 0x1f1b5cu: goto label_1f1b5c;
        default: break;
    }

    ctx->pc = 0x1f1ac0u;

    // 0x1f1ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f1ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f1ac4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f1ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f1ac8: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f1ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f1acc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1ad0: 0x24841ab0  addiu       $a0, $a0, 0x1AB0
    ctx->pc = 0x1f1ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6832));
    // 0x1f1ad4: 0x24a51810  addiu       $a1, $a1, 0x1810
    ctx->pc = 0x1f1ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6160));
    // 0x1f1ad8: 0x24061288  addiu       $a2, $zero, 0x1288
    ctx->pc = 0x1f1ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4744));
    // 0x1f1adc: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1f1adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1f1ae0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f1ae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ae4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1F1AE4u;
    SET_GPR_U32(ctx, 31, 0x1F1AECu);
    ctx->pc = 0x1F1AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1AE4u;
    // 0x1f1ae8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1F1AE4u, 0x1F1AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1AECu;
label_1f1aec:
    // 0x1f1aec: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F1AECu;
    {
        const bool branch_taken_0x1f1aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1aec) {
            ctx->pc = 0x1F1B5Cu;
            goto label_1f1b5c;
        }
    }
    ctx->pc = 0x1F1AF4u;
    // 0x1f1af4: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x1f1af4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x1f1af8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f1af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f1afc: 0xac401060  sw          $zero, 0x1060($v0)
    ctx->pc = 0x1f1afcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4192), GPR_U32(ctx, 0));
    // 0x1f1b00: 0x2403d900  addiu       $v1, $zero, -0x2700
    ctx->pc = 0x1f1b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294957312));
    // 0x1f1b04: 0xac401064  sw          $zero, 0x1064($v0)
    ctx->pc = 0x1f1b04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4196), GPR_U32(ctx, 0));
    // 0x1f1b08: 0x8c24ca50  lw          $a0, -0x35B0($at)
    ctx->pc = 0x1f1b08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26CA50u));
    // 0x1f1b0c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1f1b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1f1b10: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f1b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f1b14: 0x8c24ca54  lw          $a0, -0x35AC($at)
    ctx->pc = 0x1f1b14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26CA54u));
    // 0x1f1b18: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1f1b18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x1f1b1c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f1b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f1b20: 0x8c24ca58  lw          $a0, -0x35A8($at)
    ctx->pc = 0x1f1b20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26CA58u));
    // 0x1f1b24: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x1f1b24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x1f1b28: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f1b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f1b2c: 0xac431074  sw          $v1, 0x1074($v0)
    ctx->pc = 0x1f1b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4212), GPR_U32(ctx, 3));
    // 0x1f1b30: 0xac401070  sw          $zero, 0x1070($v0)
    ctx->pc = 0x1f1b30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4208), GPR_U32(ctx, 0));
    // 0x1f1b34: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1F1B34u;
    SET_GPR_U32(ctx, 31, 0x1F1B3Cu);
    ctx->pc = 0x1F1B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B34u;
    // 0x1f1b38: 0x8c24ca50  lw          $a0, -0x35B0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294953552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1F1B34u, 0x1F1B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B3Cu;
label_1f1b3c:
    // 0x1f1b3c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f1b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f1b40: 0xc059914  jal         func_166450
    ctx->pc = 0x1F1B40u;
    SET_GPR_U32(ctx, 31, 0x1F1B48u);
    ctx->pc = 0x1F1B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B40u;
    // 0x1f1b44: 0x8c24ca54  lw          $a0, -0x35AC($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294953556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F1B40u, 0x1F1B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B48u;
label_1f1b48:
    // 0x1f1b48: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f1b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f1b4c: 0xc059914  jal         func_166450
    ctx->pc = 0x1F1B4Cu;
    SET_GPR_U32(ctx, 31, 0x1F1B54u);
    ctx->pc = 0x1F1B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B4Cu;
    // 0x1f1b50: 0x8c24ca58  lw          $a0, -0x35A8($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294953560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F1B4Cu, 0x1F1B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B54u;
label_1f1b54:
    // 0x1f1b54: 0xc059914  jal         func_166450
    ctx->pc = 0x1F1B54u;
    SET_GPR_U32(ctx, 31, 0x1F1B5Cu);
    ctx->pc = 0x1F1B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B54u;
    // 0x1f1b58: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F1B54u, 0x1F1B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B5Cu;
label_1f1b5c:
    // 0x1f1b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f1b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1b60: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B60u;
        // 0x1f1b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1B68u;
    // 0x1f1b68: 0x0  nop
    ctx->pc = 0x1f1b68u;
    // NOP
    // 0x1f1b6c: 0x0  nop
    ctx->pc = 0x1f1b6cu;
    // NOP
    ctx->pc = 0x1f1b70u;
}
