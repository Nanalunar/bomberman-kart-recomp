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

// Function: sub_00195E90
// Address: 0x195e90 - 0x195f10
void sub_00195E90_0x195e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195E90_0x195e90");
#endif

    switch (ctx->pc) {
        case 0x195ea4u: goto label_195ea4;
        case 0x195eacu: goto label_195eac;
        case 0x195eb4u: goto label_195eb4;
        case 0x195ebcu: goto label_195ebc;
        case 0x195ec4u: goto label_195ec4;
        case 0x195eccu: goto label_195ecc;
        case 0x195ed4u: goto label_195ed4;
        case 0x195edcu: goto label_195edc;
        case 0x195ee8u: goto label_195ee8;
        case 0x195ef0u: goto label_195ef0;
        default: break;
    }

    ctx->pc = 0x195e90u;

    // 0x195e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x195e94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195e98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x195e9c: 0xc0663b4  jal         func_198ED0
    ctx->pc = 0x195E9Cu;
    SET_GPR_U32(ctx, 31, 0x195EA4u);
    ctx->pc = 0x195EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E9Cu;
    // 0x195ea0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198ED0u, 0x195E9Cu, 0x195EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EA4u;
label_195ea4:
    // 0x195ea4: 0xc0666b8  jal         func_199AE0
    ctx->pc = 0x195EA4u;
    SET_GPR_U32(ctx, 31, 0x195EACu);
    ctx->pc = 0x199AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199AE0u, 0x195EA4u, 0x195EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EACu;
label_195eac:
    // 0x195eac: 0xc066128  jal         func_1984A0
    ctx->pc = 0x195EACu;
    SET_GPR_U32(ctx, 31, 0x195EB4u);
    ctx->pc = 0x1984A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1984A0u, 0x195EACu, 0x195EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EB4u;
label_195eb4:
    // 0x195eb4: 0xc066ab4  jal         func_19AAD0
    ctx->pc = 0x195EB4u;
    SET_GPR_U32(ctx, 31, 0x195EBCu);
    ctx->pc = 0x19AAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AAD0u, 0x195EB4u, 0x195EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EBCu;
label_195ebc:
    // 0x195ebc: 0xc066e78  jal         func_19B9E0
    ctx->pc = 0x195EBCu;
    SET_GPR_U32(ctx, 31, 0x195EC4u);
    ctx->pc = 0x19B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B9E0u, 0x195EBCu, 0x195EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EC4u;
label_195ec4:
    // 0x195ec4: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x195EC4u;
    SET_GPR_U32(ctx, 31, 0x195ECCu);
    ctx->pc = 0x195EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195EC4u;
    // 0x195ec8: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x195EC4u, 0x195ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195ECCu;
label_195ecc:
    // 0x195ecc: 0xc0657c4  jal         func_195F10
    ctx->pc = 0x195ECCu;
    SET_GPR_U32(ctx, 31, 0x195ED4u);
    ctx->pc = 0x195F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195F10u, 0x195ECCu, 0x195ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195ED4u;
label_195ed4:
    // 0x195ed4: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x195ED4u;
    SET_GPR_U32(ctx, 31, 0x195EDCu);
    ctx->pc = 0x195ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195ED4u;
    // 0x195ed8: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x195ED4u, 0x195EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EDCu;
label_195edc:
    // 0x195edc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x195edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x195ee0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x195EE0u;
    SET_GPR_U32(ctx, 31, 0x195EE8u);
    ctx->pc = 0x195EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195EE0u;
    // 0x195ee4: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x195EE0u, 0x195EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EE8u;
label_195ee8:
    // 0x195ee8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x195EE8u;
    SET_GPR_U32(ctx, 31, 0x195EF0u);
    ctx->pc = 0x195EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195EE8u;
    // 0x195eec: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x195EE8u, 0x195EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EF0u;
label_195ef0:
    // 0x195ef0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x195ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195ef8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x195ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195efc: 0x3e00008  jr          $ra
    ctx->pc = 0x195EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EFCu;
        // 0x195f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195F04u;
    // 0x195f04: 0x0  nop
    ctx->pc = 0x195f04u;
    // NOP
    // 0x195f08: 0x0  nop
    ctx->pc = 0x195f08u;
    // NOP
    // 0x195f0c: 0x0  nop
    ctx->pc = 0x195f0cu;
    // NOP
    ctx->pc = 0x195f10u;
}
