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

// Function: sub_00153EA0
// Address: 0x153ea0 - 0x153ef0
void sub_00153EA0_0x153ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153EA0_0x153ea0");
#endif

    switch (ctx->pc) {
        case 0x153eb8u: goto label_153eb8;
        case 0x153ec0u: goto label_153ec0;
        case 0x153ec8u: goto label_153ec8;
        case 0x153ed0u: goto label_153ed0;
        default: break;
    }

    ctx->pc = 0x153ea0u;

    // 0x153ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x153ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x153ea4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x153ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x153ea8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x153ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x153eac: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x153eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x153eb0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x153EB0u;
    SET_GPR_U32(ctx, 31, 0x153EB8u);
    ctx->pc = 0x153EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153EB0u;
    // 0x153eb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x153EB0u, 0x153EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153EB8u;
label_153eb8:
    // 0x153eb8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x153EB8u;
    SET_GPR_U32(ctx, 31, 0x153EC0u);
    ctx->pc = 0x153EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153EB8u;
    // 0x153ebc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x153EB8u, 0x153EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153EC0u;
label_153ec0:
    // 0x153ec0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x153EC0u;
    SET_GPR_U32(ctx, 31, 0x153EC8u);
    ctx->pc = 0x153EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153EC0u;
    // 0x153ec4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x153EC0u, 0x153EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153EC8u;
label_153ec8:
    // 0x153ec8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x153EC8u;
    SET_GPR_U32(ctx, 31, 0x153ED0u);
    ctx->pc = 0x153ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153EC8u;
    // 0x153ecc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x153EC8u, 0x153ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153ED0u;
label_153ed0:
    // 0x153ed0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x153ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x153ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x153ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153ed8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x153ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153edc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x153EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153EE0u;
        // 0x153ee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153EE8u;
    // 0x153ee8: 0x0  nop
    ctx->pc = 0x153ee8u;
    // NOP
    // 0x153eec: 0x0  nop
    ctx->pc = 0x153eecu;
    // NOP
    ctx->pc = 0x153ef0u;
}
