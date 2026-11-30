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

// Function: sub_00145E90
// Address: 0x145e90 - 0x145ee0
void sub_00145E90_0x145e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145E90_0x145e90");
#endif

    switch (ctx->pc) {
        case 0x145eacu: goto label_145eac;
        case 0x145eb4u: goto label_145eb4;
        case 0x145ec4u: goto label_145ec4;
        default: break;
    }

    ctx->pc = 0x145e90u;

    // 0x145e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x145e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x145e94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x145e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x145e98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x145e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x145e9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145ea0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x145ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ea4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x145EA4u;
    SET_GPR_U32(ctx, 31, 0x145EACu);
    ctx->pc = 0x145EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145EA4u;
    // 0x145ea8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x145EA4u, 0x145EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145EACu;
label_145eac:
    // 0x145eac: 0xc049240  jal         func_124900
    ctx->pc = 0x145EACu;
    SET_GPR_U32(ctx, 31, 0x145EB4u);
    ctx->pc = 0x145EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145EACu;
    // 0x145eb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x145EACu, 0x145EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145EB4u;
label_145eb4:
    // 0x145eb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x145eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145eb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x145eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ebc: 0xc04a444  jal         func_129110
    ctx->pc = 0x145EBCu;
    SET_GPR_U32(ctx, 31, 0x145EC4u);
    ctx->pc = 0x145EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145EBCu;
    // 0x145ec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x145EBCu, 0x145EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145EC4u;
label_145ec4:
    // 0x145ec4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x145ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x145ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145ecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x145ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145ED0u;
        // 0x145ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145ED8u;
    // 0x145ed8: 0x0  nop
    ctx->pc = 0x145ed8u;
    // NOP
    // 0x145edc: 0x0  nop
    ctx->pc = 0x145edcu;
    // NOP
    ctx->pc = 0x145ee0u;
}
