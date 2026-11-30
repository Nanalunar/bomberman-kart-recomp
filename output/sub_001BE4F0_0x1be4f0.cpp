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

// Function: sub_001BE4F0
// Address: 0x1be4f0 - 0x1be560
void sub_001BE4F0_0x1be4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE4F0_0x1be4f0");
#endif

    switch (ctx->pc) {
        case 0x1be530u: goto label_1be530;
        default: break;
    }

    ctx->pc = 0x1be4f0u;

    // 0x1be4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1be4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1be4f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1be4f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be4f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1be4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1be4fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1be4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1be500: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1be500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1be504: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1be504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1be508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1be50c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1be50cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be510: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1be510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be514: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1be514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1be518: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1be518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be51c: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1be51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1be520: 0x2484e5d0  addiu       $a0, $a0, -0x1A30
    ctx->pc = 0x1be520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960592));
    // 0x1be524: 0x24a5e560  addiu       $a1, $a1, -0x1AA0
    ctx->pc = 0x1be524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960480));
    // 0x1be528: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1BE528u;
    SET_GPR_U32(ctx, 31, 0x1BE530u);
    ctx->pc = 0x1BE52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE528u;
    // 0x1be52c: 0x240611e0  addiu       $a2, $zero, 0x11E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1BE528u, 0x1BE530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE530u;
label_1be530:
    // 0x1be530: 0xac520128  sw          $s2, 0x128($v0)
    ctx->pc = 0x1be530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 296), GPR_U32(ctx, 18));
    // 0x1be534: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1be534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1be538: 0xac51013c  sw          $s1, 0x13C($v0)
    ctx->pc = 0x1be538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 316), GPR_U32(ctx, 17));
    // 0x1be53c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1be53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1be540: 0xac43012c  sw          $v1, 0x12C($v0)
    ctx->pc = 0x1be540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 300), GPR_U32(ctx, 3));
    // 0x1be544: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1be544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1be548: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1be548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1be54c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1be54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1be550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be554: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE554u;
        // 0x1be558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE55Cu;
    // 0x1be55c: 0x0  nop
    ctx->pc = 0x1be55cu;
    // NOP
    ctx->pc = 0x1be560u;
}
