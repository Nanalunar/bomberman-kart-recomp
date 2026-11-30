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

// Function: sub_001EE500
// Address: 0x1ee500 - 0x1ee560
void sub_001EE500_0x1ee500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE500_0x1ee500");
#endif

    switch (ctx->pc) {
        case 0x1ee518u: goto label_1ee518;
        case 0x1ee544u: goto label_1ee544;
        default: break;
    }

    ctx->pc = 0x1ee500u;

    // 0x1ee500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ee500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ee504: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1ee504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1ee508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ee508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ee50c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee510: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EE510u;
    SET_GPR_U32(ctx, 31, 0x1EE518u);
    ctx->pc = 0x1EE514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE510u;
    // 0x1ee514: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EE510u, 0x1EE518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE518u;
label_1ee518:
    // 0x1ee518: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1ee518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1ee51c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ee51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ee520: 0x8e0202ec  lw          $v0, 0x2EC($s0)
    ctx->pc = 0x1ee520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1ee524: 0x2484e560  addiu       $a0, $a0, -0x1AA0
    ctx->pc = 0x1ee524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960480));
    // 0x1ee528: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ee528u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ee52c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1ee52cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1ee530: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1ee530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1ee534: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1ee534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1ee538: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1ee538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1ee53c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EE53Cu;
    SET_GPR_U32(ctx, 31, 0x1EE544u);
    ctx->pc = 0x1EE540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE53Cu;
    // 0x1ee540: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EE53Cu, 0x1EE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE544u;
label_1ee544:
    // 0x1ee544: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ee544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee548: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ee548u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee54c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee550: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE550u;
        // 0x1ee554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE558u;
    // 0x1ee558: 0x0  nop
    ctx->pc = 0x1ee558u;
    // NOP
    // 0x1ee55c: 0x0  nop
    ctx->pc = 0x1ee55cu;
    // NOP
    ctx->pc = 0x1ee560u;
}
