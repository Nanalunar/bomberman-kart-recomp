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

// Function: sub_001A24A0
// Address: 0x1a24a0 - 0x1a2530
void sub_001A24A0_0x1a24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A24A0_0x1a24a0");
#endif

    switch (ctx->pc) {
        case 0x1a24d4u: goto label_1a24d4;
        case 0x1a24dcu: goto label_1a24dc;
        case 0x1a24ecu: goto label_1a24ec;
        case 0x1a24f4u: goto label_1a24f4;
        case 0x1a2514u: goto label_1a2514;
        default: break;
    }

    ctx->pc = 0x1a24a0u;

    // 0x1a24a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a24a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a24a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a24a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a24a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a24ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a24acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a24b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a24b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a24b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a24b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24b8: 0x90a3133f  lbu         $v1, 0x133F($a1)
    ctx->pc = 0x1a24b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4927)));
    // 0x1a24bc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A24BCu;
    {
        const bool branch_taken_0x1a24bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24BCu;
        // 0x1a24c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24bc) {
            ctx->pc = 0x1A24D4u;
            goto label_1a24d4;
        }
    }
    ctx->pc = 0x1A24C4u;
    // 0x1a24c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a24c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a24c8: 0xa202133f  sb          $v0, 0x133F($s0)
    ctx->pc = 0x1a24c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4927), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a24cc: 0xc0687c0  jal         func_1A1F00
    ctx->pc = 0x1A24CCu;
    SET_GPR_U32(ctx, 31, 0x1A24D4u);
    ctx->pc = 0x1A24D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A24CCu;
    // 0x1a24d0: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F00u, 0x1A24CCu, 0x1A24D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A24D4u;
label_1a24d4:
    // 0x1a24d4: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1A24D4u;
    SET_GPR_U32(ctx, 31, 0x1A24DCu);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1A24D4u, 0x1A24DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A24DCu;
label_1a24dc:
    // 0x1a24dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A24DCu;
    {
        const bool branch_taken_0x1a24dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a24dc) {
            ctx->pc = 0x1A24F4u;
            goto label_1a24f4;
        }
    }
    ctx->pc = 0x1A24E4u;
    // 0x1a24e4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A24E4u;
    SET_GPR_U32(ctx, 31, 0x1A24ECu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A24E4u, 0x1A24ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A24ECu;
label_1a24ec:
    // 0x1a24ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A24ECu;
    {
        const bool branch_taken_0x1a24ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A24F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24ECu;
        // 0x1a24f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24ec) {
            ctx->pc = 0x1A2518u;
            goto label_1a2518;
        }
    }
    ctx->pc = 0x1A24F4u;
label_1a24f4:
    // 0x1a24f4: 0x9202133f  lbu         $v0, 0x133F($s0)
    ctx->pc = 0x1a24f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4927)));
    // 0x1a24f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A24F8u;
    {
        const bool branch_taken_0x1a24f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24F8u;
        // 0x1a24fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24f8) {
            ctx->pc = 0x1A2518u;
            goto label_1a2518;
        }
    }
    ctx->pc = 0x1A2500u;
    // 0x1a2500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a2500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2504: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2508: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a250c: 0xc068980  jal         func_1A2600
    ctx->pc = 0x1A250Cu;
    SET_GPR_U32(ctx, 31, 0x1A2514u);
    ctx->pc = 0x1A2510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A250Cu;
    // 0x1a2510: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2600u, 0x1A250Cu, 0x1A2514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2514u;
label_1a2514:
    // 0x1a2514: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a2514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a2518:
    // 0x1a2518: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a2518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a251c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a251cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2524: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2524u;
        // 0x1a2528: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A252Cu;
    // 0x1a252c: 0x0  nop
    ctx->pc = 0x1a252cu;
    // NOP
    ctx->pc = 0x1a2530u;
}
