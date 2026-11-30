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

// Function: sub_001B2300
// Address: 0x1b2300 - 0x1b2380
void sub_001B2300_0x1b2300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2300_0x1b2300");
#endif

    switch (ctx->pc) {
        case 0x1b2354u: goto label_1b2354;
        default: break;
    }

    ctx->pc = 0x1b2300u;

    // 0x1b2300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b2300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b2304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b2304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b2308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b2308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b230c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b230cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b2310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b2310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2314: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B2314u;
    {
        const bool branch_taken_0x1b2314 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2314u;
        // 0x1b2318: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2314) {
            ctx->pc = 0x1B2364u;
            goto label_1b2364;
        }
    }
    ctx->pc = 0x1B231Cu;
    // 0x1b231c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1b231cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1b2320: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b2320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b2324: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1b2324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1b2328: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b2328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b232c: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B232Cu;
    {
        const bool branch_taken_0x1b232c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B2330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B232Cu;
        // 0x1b2330: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b232c) {
            ctx->pc = 0x1B2364u;
            goto label_1b2364;
        }
    }
    ctx->pc = 0x1B2334u;
    // 0x1b2334: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b2334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b2338: 0x24842470  addiu       $a0, $a0, 0x2470
    ctx->pc = 0x1b2338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9328));
    // 0x1b233c: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x1b233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x1b2340: 0x2406021c  addiu       $a2, $zero, 0x21C
    ctx->pc = 0x1b2340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
    // 0x1b2344: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1b2344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1b2348: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b2348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b234c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1B234Cu;
    SET_GPR_U32(ctx, 31, 0x1B2354u);
    ctx->pc = 0x1B2350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B234Cu;
    // 0x1b2350: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1B234Cu, 0x1B2354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2354u;
label_1b2354:
    // 0x1b2354: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2354u;
    {
        const bool branch_taken_0x1b2354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2354) {
            ctx->pc = 0x1B2364u;
            goto label_1b2364;
        }
    }
    ctx->pc = 0x1B235Cu;
    // 0x1b235c: 0xac500214  sw          $s0, 0x214($v0)
    ctx->pc = 0x1b235cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 532), GPR_U32(ctx, 16));
    // 0x1b2360: 0xac510218  sw          $s1, 0x218($v0)
    ctx->pc = 0x1b2360u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 536), GPR_U32(ctx, 17));
label_1b2364:
    // 0x1b2364: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b2364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b2368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b236c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b236cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2370: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2370u;
        // 0x1b2374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2378u;
    // 0x1b2378: 0x0  nop
    ctx->pc = 0x1b2378u;
    // NOP
    // 0x1b237c: 0x0  nop
    ctx->pc = 0x1b237cu;
    // NOP
    ctx->pc = 0x1b2380u;
}
