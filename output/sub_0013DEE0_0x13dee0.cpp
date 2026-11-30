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

// Function: sub_0013DEE0
// Address: 0x13dee0 - 0x13df20
void sub_0013DEE0_0x13dee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DEE0_0x13dee0");
#endif

    switch (ctx->pc) {
        case 0x13defcu: goto label_13defc;
        case 0x13df04u: goto label_13df04;
        default: break;
    }

    ctx->pc = 0x13dee0u;

    // 0x13dee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13dee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13dee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13dee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13dee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13deec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13deecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13def0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13def0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13def4: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x13DEF4u;
    SET_GPR_U32(ctx, 31, 0x13DEFCu);
    ctx->pc = 0x13DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DEF4u;
    // 0x13def8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x13DEF4u, 0x13DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEFCu;
label_13defc:
    // 0x13defc: 0xc064b08  jal         func_192C20
    ctx->pc = 0x13DEFCu;
    SET_GPR_U32(ctx, 31, 0x13DF04u);
    ctx->pc = 0x13DF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DEFCu;
    // 0x13df00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192C20u, 0x13DEFCu, 0x13DF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF04u;
label_13df04:
    // 0x13df04: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x13df04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x13df08: 0x2463e560  addiu       $v1, $v1, -0x1AA0
    ctx->pc = 0x13df08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960480));
    // 0x13df0c: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x13df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x13df10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13df10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13df14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13df14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13df18: 0x3e00008  jr          $ra
    ctx->pc = 0x13DF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF18u;
        // 0x13df1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DF20u;
}
