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

// Function: sub_001B64B0
// Address: 0x1b64b0 - 0x1b6530
void sub_001B64B0_0x1b64b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B64B0_0x1b64b0");
#endif

    switch (ctx->pc) {
        case 0x1b6500u: goto label_1b6500;
        default: break;
    }

    ctx->pc = 0x1b64b0u;

    // 0x1b64b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b64b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b64b4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1b64b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1b64b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b64b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b64bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b64bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b64c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b64c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b64c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b64c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b64c8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1b64c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b64cc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b64ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b64d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b64d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b64d4: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1B64D4u;
    {
        const bool branch_taken_0x1b64d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B64D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64D4u;
        // 0x1b64d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b64d4) {
            ctx->pc = 0x1B6510u;
            goto label_1b6510;
        }
    }
    ctx->pc = 0x1B64DCu;
    // 0x1b64dc: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b64dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b64e0: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b64e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b64e4: 0x24846620  addiu       $a0, $a0, 0x6620
    ctx->pc = 0x1b64e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26144));
    // 0x1b64e8: 0x24a56530  addiu       $a1, $a1, 0x6530
    ctx->pc = 0x1b64e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25904));
    // 0x1b64ec: 0x24060224  addiu       $a2, $zero, 0x224
    ctx->pc = 0x1b64ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 548));
    // 0x1b64f0: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1b64f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b64f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b64f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b64f8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B64F8u;
    SET_GPR_U32(ctx, 31, 0x1B6500u);
    ctx->pc = 0x1B64FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B64F8u;
    // 0x1b64fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B64F8u, 0x1B6500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6500u;
label_1b6500:
    // 0x1b6500: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6500u;
    {
        const bool branch_taken_0x1b6500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6500) {
            ctx->pc = 0x1B6510u;
            goto label_1b6510;
        }
    }
    ctx->pc = 0x1B6508u;
    // 0x1b6508: 0xac500214  sw          $s0, 0x214($v0)
    ctx->pc = 0x1b6508u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 532), GPR_U32(ctx, 16));
    // 0x1b650c: 0xac510218  sw          $s1, 0x218($v0)
    ctx->pc = 0x1b650cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 536), GPR_U32(ctx, 17));
label_1b6510:
    // 0x1b6510: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b6510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6514: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6518: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b651c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B651Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B651Cu;
        // 0x1b6520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B651Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6524u;
    // 0x1b6524: 0x0  nop
    ctx->pc = 0x1b6524u;
    // NOP
    // 0x1b6528: 0x0  nop
    ctx->pc = 0x1b6528u;
    // NOP
    // 0x1b652c: 0x0  nop
    ctx->pc = 0x1b652cu;
    // NOP
    ctx->pc = 0x1b6530u;
}
