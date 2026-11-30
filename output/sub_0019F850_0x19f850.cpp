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

// Function: sub_0019F850
// Address: 0x19f850 - 0x19f8d0
void sub_0019F850_0x19f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F850_0x19f850");
#endif

    switch (ctx->pc) {
        case 0x19f88cu: goto label_19f88c;
        default: break;
    }

    ctx->pc = 0x19f850u;

    // 0x19f850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19f850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19f854: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19f854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f858: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19f858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19f85c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19f85cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f860: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19f860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19f864: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19f864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19f868: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19f868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f86c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f870: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19f870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f874: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19f874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f878: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f87c: 0x2484f8d0  addiu       $a0, $a0, -0x730
    ctx->pc = 0x19f87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965456));
    // 0x19f880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19f880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f884: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19F884u;
    SET_GPR_U32(ctx, 31, 0x19F88Cu);
    ctx->pc = 0x19F888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F884u;
    // 0x19f888: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19F884u, 0x19F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F88Cu;
label_19f88c:
    // 0x19f88c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19F88Cu;
    {
        const bool branch_taken_0x19f88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f88c) {
            ctx->pc = 0x19F8B8u;
            goto label_19f8b8;
        }
    }
    ctx->pc = 0x19F894u;
    // 0x19f894: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x19f894u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x19f898: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f89c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x19f89cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x19f8a0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x19f8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x19f8a4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x19f8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19f8a8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x19f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x19f8ac: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x19f8acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x19f8b0: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x19f8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x19f8b4: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x19f8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_19f8b8:
    // 0x19f8b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19f8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19f8bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19f8bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f8c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19f8c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f8c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x19F8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8C8u;
        // 0x19f8cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F8D0u;
}
