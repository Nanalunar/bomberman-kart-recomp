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

// Function: sub_001973F0
// Address: 0x1973f0 - 0x197480
void sub_001973F0_0x1973f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001973F0_0x1973f0");
#endif

    switch (ctx->pc) {
        case 0x197424u: goto label_197424;
        case 0x19743cu: goto label_19743c;
        default: break;
    }

    ctx->pc = 0x1973f0u;

    // 0x1973f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1973f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1973f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x1973f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x1973f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1973f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1973fc: 0x24a578c0  addiu       $a1, $a1, 0x78C0
    ctx->pc = 0x1973fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30912));
    // 0x197400: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x197400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x197404: 0x24060700  addiu       $a2, $zero, 0x700
    ctx->pc = 0x197404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x197408: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19740c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19740cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197410: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x197410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x197414: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x197414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197418: 0x24847480  addiu       $a0, $a0, 0x7480
    ctx->pc = 0x197418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29824));
    // 0x19741c: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x19741Cu;
    SET_GPR_U32(ctx, 31, 0x197424u);
    ctx->pc = 0x197420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19741Cu;
    // 0x197420: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x19741Cu, 0x197424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197424u;
label_197424:
    // 0x197424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197428: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x197428u;
    {
        const bool branch_taken_0x197428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x197428) {
            ctx->pc = 0x197468u;
            goto label_197468;
        }
    }
    ctx->pc = 0x197430u;
    // 0x197430: 0xa6110034  sh          $s1, 0x34($s0)
    ctx->pc = 0x197430u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 17));
    // 0x197434: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x197434u;
    SET_GPR_U32(ctx, 31, 0x19743Cu);
    ctx->pc = 0x197438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197434u;
    // 0x197438: 0xa6000036  sh          $zero, 0x36($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x197434u, 0x19743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19743Cu;
label_19743c:
    // 0x19743c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19743cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x197440: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x197440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x197444: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x197444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197448: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x197448u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19744c: 0x9423ea90  lhu         $v1, -0x1570($at)
    ctx->pc = 0x19744cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961808)));
    // 0x197450: 0xa6030038  sh          $v1, 0x38($s0)
    ctx->pc = 0x197450u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x197454: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x197454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x197458: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x197458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19745c: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19745cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x197460: 0x9423ea92  lhu         $v1, -0x156E($at)
    ctx->pc = 0x197460u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961810)));
    // 0x197464: 0xa603003a  sh          $v1, 0x3A($s0)
    ctx->pc = 0x197464u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 3));
label_197468:
    // 0x197468: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x197468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19746c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19746cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197470: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x197470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197474: 0x3e00008  jr          $ra
    ctx->pc = 0x197474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197474u;
        // 0x197478: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19747Cu;
    // 0x19747c: 0x0  nop
    ctx->pc = 0x19747cu;
    // NOP
    ctx->pc = 0x197480u;
}
