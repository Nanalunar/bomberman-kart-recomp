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

// Function: sub_001A2600
// Address: 0x1a2600 - 0x1a2650
void sub_001A2600_0x1a2600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2600_0x1a2600");
#endif

    switch (ctx->pc) {
        case 0x1a2628u: goto label_1a2628;
        case 0x1a263cu: goto label_1a263c;
        default: break;
    }

    ctx->pc = 0x1a2600u;

    // 0x1a2600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a2600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a2604: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a2604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a2608: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a260c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a260cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2610: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a2610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2614: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a2614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2618: 0x2624102c  addiu       $a0, $s1, 0x102C
    ctx->pc = 0x1a2618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4140));
    // 0x1a261c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1a261cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2620: 0xc068a78  jal         func_1A29E0
    ctx->pc = 0x1A2620u;
    SET_GPR_U32(ctx, 31, 0x1A2628u);
    ctx->pc = 0x1A2624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2620u;
    // 0x1a2624: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A29E0u, 0x1A2620u, 0x1A2628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2628u;
label_1a2628:
    // 0x1a2628: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2628u;
    {
        const bool branch_taken_0x1a2628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2628u;
        // 0x1a262c: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2628) {
            ctx->pc = 0x1A263Cu;
            goto label_1a263c;
        }
    }
    ctx->pc = 0x1A2630u;
    // 0x1a2630: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a2630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2634: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A2634u;
    SET_GPR_U32(ctx, 31, 0x1A263Cu);
    ctx->pc = 0x1A2638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2634u;
    // 0x1a2638: 0x24842650  addiu       $a0, $a0, 0x2650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A2634u, 0x1A263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A263Cu;
label_1a263c:
    // 0x1a263c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a263cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a2640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2644: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2648: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2648u;
        // 0x1a264c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2650u;
}
