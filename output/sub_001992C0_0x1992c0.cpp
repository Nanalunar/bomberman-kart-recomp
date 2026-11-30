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

// Function: sub_001992C0
// Address: 0x1992c0 - 0x199350
void sub_001992C0_0x1992c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001992C0_0x1992c0");
#endif

    switch (ctx->pc) {
        case 0x1992f4u: goto label_1992f4;
        case 0x199308u: goto label_199308;
        default: break;
    }

    ctx->pc = 0x1992c0u;

    // 0x1992c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1992c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1992c4: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1992c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1992c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1992c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1992cc: 0x24a59a10  addiu       $a1, $a1, -0x65F0
    ctx->pc = 0x1992ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941200));
    // 0x1992d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1992d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1992d4: 0x24060738  addiu       $a2, $zero, 0x738
    ctx->pc = 0x1992d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1848));
    // 0x1992d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1992d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1992dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1992dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1992e0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1992e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1992e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1992e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1992e8: 0x24849350  addiu       $a0, $a0, -0x6CB0
    ctx->pc = 0x1992e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939472));
    // 0x1992ec: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1992ECu;
    SET_GPR_U32(ctx, 31, 0x1992F4u);
    ctx->pc = 0x1992F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1992ECu;
    // 0x1992f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1992ECu, 0x1992F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1992F4u;
label_1992f4:
    // 0x1992f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1992f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1992f8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1992F8u;
    {
        const bool branch_taken_0x1992f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1992f8) {
            ctx->pc = 0x199334u;
            goto label_199334;
        }
    }
    ctx->pc = 0x199300u;
    // 0x199300: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x199300u;
    SET_GPR_U32(ctx, 31, 0x199308u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x199300u, 0x199308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199308u;
label_199308:
    // 0x199308: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x199308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x19930c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19930cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x199310: 0xa611005c  sh          $s1, 0x5C($s0)
    ctx->pc = 0x199310u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 92), (uint16_t)GPR_U32(ctx, 17));
    // 0x199314: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x199314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x199318: 0x8603005c  lh          $v1, 0x5C($s0)
    ctx->pc = 0x199318u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x19931c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19931cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x199320: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x199320u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x199324: 0x9023f1a8  lbu         $v1, -0xE58($at)
    ctx->pc = 0x199324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963624)));
    // 0x199328: 0xa603005e  sh          $v1, 0x5E($s0)
    ctx->pc = 0x199328u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x19932c: 0x8603005e  lh          $v1, 0x5E($s0)
    ctx->pc = 0x19932cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 94)));
    // 0x199330: 0xa6030060  sh          $v1, 0x60($s0)
    ctx->pc = 0x199330u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 3));
label_199334:
    // 0x199334: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x199334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19933c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19933cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199340: 0x3e00008  jr          $ra
    ctx->pc = 0x199340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199340u;
        // 0x199344: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199348u;
    // 0x199348: 0x0  nop
    ctx->pc = 0x199348u;
    // NOP
    // 0x19934c: 0x0  nop
    ctx->pc = 0x19934cu;
    // NOP
    ctx->pc = 0x199350u;
}
