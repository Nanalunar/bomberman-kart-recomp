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

// Function: sub_001F3F40
// Address: 0x1f3f40 - 0x1f3fe0
void sub_001F3F40_0x1f3f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3F40_0x1f3f40");
#endif

    switch (ctx->pc) {
        case 0x1f3f6cu: goto label_1f3f6c;
        case 0x1f3fb0u: goto label_1f3fb0;
        case 0x1f3fbcu: goto label_1f3fbc;
        case 0x1f3fc8u: goto label_1f3fc8;
        case 0x1f3fd0u: goto label_1f3fd0;
        default: break;
    }

    ctx->pc = 0x1f3f40u;

    // 0x1f3f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f3f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f3f44: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f3f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f3f48: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f3f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f3f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f3f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f3f50: 0x24843f30  addiu       $a0, $a0, 0x3F30
    ctx->pc = 0x1f3f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16176));
    // 0x1f3f54: 0x24a53c90  addiu       $a1, $a1, 0x3C90
    ctx->pc = 0x1f3f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15504));
    // 0x1f3f58: 0x24061b20  addiu       $a2, $zero, 0x1B20
    ctx->pc = 0x1f3f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6944));
    // 0x1f3f5c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1f3f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1f3f60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f3f60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3f64: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1F3F64u;
    SET_GPR_U32(ctx, 31, 0x1F3F6Cu);
    ctx->pc = 0x1F3F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3F64u;
    // 0x1f3f68: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1F3F64u, 0x1F3F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3F6Cu;
label_1f3f6c:
    // 0x1f3f6c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F3F6Cu;
    {
        const bool branch_taken_0x1f3f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3f6c) {
            ctx->pc = 0x1F3FD0u;
            goto label_1f3fd0;
        }
    }
    ctx->pc = 0x1F3F74u;
    // 0x1f3f74: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1f3f74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1f3f78: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f3f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f3f7c: 0xac40184c  sw          $zero, 0x184C($v0)
    ctx->pc = 0x1f3f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6220), GPR_U32(ctx, 0));
    // 0x1f3f80: 0xac401850  sw          $zero, 0x1850($v0)
    ctx->pc = 0x1f3f80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6224), GPR_U32(ctx, 0));
    // 0x1f3f84: 0x8c23d0f0  lw          $v1, -0x2F10($at)
    ctx->pc = 0x1f3f84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D0F0u));
    // 0x1f3f88: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1f3f88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1f3f8c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f3f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f3f90: 0x8c23d0f4  lw          $v1, -0x2F0C($at)
    ctx->pc = 0x1f3f90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D0F4u));
    // 0x1f3f94: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1f3f94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1f3f98: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f3f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f3f9c: 0x8c23d0f8  lw          $v1, -0x2F08($at)
    ctx->pc = 0x1f3f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26D0F8u));
    // 0x1f3fa0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1f3fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1f3fa4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f3fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f3fa8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1F3FA8u;
    SET_GPR_U32(ctx, 31, 0x1F3FB0u);
    ctx->pc = 0x1F3FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3FA8u;
    // 0x1f3fac: 0x8c24d0f0  lw          $a0, -0x2F10($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1F3FA8u, 0x1F3FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3FB0u;
label_1f3fb0:
    // 0x1f3fb0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f3fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f3fb4: 0xc059914  jal         func_166450
    ctx->pc = 0x1F3FB4u;
    SET_GPR_U32(ctx, 31, 0x1F3FBCu);
    ctx->pc = 0x1F3FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3FB4u;
    // 0x1f3fb8: 0x8c24d0f4  lw          $a0, -0x2F0C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F3FB4u, 0x1F3FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3FBCu;
label_1f3fbc:
    // 0x1f3fbc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f3fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f3fc0: 0xc059914  jal         func_166450
    ctx->pc = 0x1F3FC0u;
    SET_GPR_U32(ctx, 31, 0x1F3FC8u);
    ctx->pc = 0x1F3FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3FC0u;
    // 0x1f3fc4: 0x8c24d0f8  lw          $a0, -0x2F08($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F3FC0u, 0x1F3FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3FC8u;
label_1f3fc8:
    // 0x1f3fc8: 0xc059914  jal         func_166450
    ctx->pc = 0x1F3FC8u;
    SET_GPR_U32(ctx, 31, 0x1F3FD0u);
    ctx->pc = 0x1F3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3FC8u;
    // 0x1f3fcc: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1F3FC8u, 0x1F3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3FD0u;
label_1f3fd0:
    // 0x1f3fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3FD4u;
        // 0x1f3fd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3FDCu;
    // 0x1f3fdc: 0x0  nop
    ctx->pc = 0x1f3fdcu;
    // NOP
    ctx->pc = 0x1f3fe0u;
}
