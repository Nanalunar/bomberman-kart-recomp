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

// Function: sub_001F2490
// Address: 0x1f2490 - 0x1f2550
void sub_001F2490_0x1f2490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2490_0x1f2490");
#endif

    switch (ctx->pc) {
        case 0x1f24bcu: goto label_1f24bc;
        case 0x1f2500u: goto label_1f2500;
        case 0x1f252cu: goto label_1f252c;
        case 0x1f253cu: goto label_1f253c;
        default: break;
    }

    ctx->pc = 0x1f2490u;

    // 0x1f2490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f2498: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f2498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f249c: 0x84a3004a  lh          $v1, 0x4A($a1)
    ctx->pc = 0x1f249cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 74)));
    // 0x1f24a0: 0x8ca20738  lw          $v0, 0x738($a1)
    ctx->pc = 0x1f24a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1848)));
    // 0x1f24a4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1f24a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f24a8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F24A8u;
    {
        const bool branch_taken_0x1f24a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24A8u;
        // 0x1f24ac: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f24a8) {
            ctx->pc = 0x1F24BCu;
            goto label_1f24bc;
        }
    }
    ctx->pc = 0x1F24B0u;
    // 0x1f24b0: 0x2462ff00  addiu       $v0, $v1, -0x100
    ctx->pc = 0x1f24b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967040));
    // 0x1f24b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F24B4u;
    {
        const bool branch_taken_0x1f24b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F24B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24B4u;
        // 0x1f24b8: 0xa602004a  sh          $v0, 0x4A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f24b4) {
            ctx->pc = 0x1F24C8u;
            goto label_1f24c8;
        }
    }
    ctx->pc = 0x1F24BCu;
label_1f24bc:
    // 0x1f24bc: 0x8e020724  lw          $v0, 0x724($s0)
    ctx->pc = 0x1f24bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1828)));
    // 0x1f24c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f24c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f24c4: 0xae020724  sw          $v0, 0x724($s0)
    ctx->pc = 0x1f24c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1828), GPR_U32(ctx, 2));
label_1f24c8:
    // 0x1f24c8: 0x8e020724  lw          $v0, 0x724($s0)
    ctx->pc = 0x1f24c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1828)));
    // 0x1f24cc: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1f24ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1f24d0: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1F24D0u;
    {
        const bool branch_taken_0x1f24d0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F24D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24D0u;
        // 0x1f24d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f24d0) {
            ctx->pc = 0x1F2500u;
            goto label_1f2500;
        }
    }
    ctx->pc = 0x1F24D8u;
    // 0x1f24d8: 0xa2020735  sb          $v0, 0x735($s0)
    ctx->pc = 0x1f24d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1845), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f24dc: 0x8602004a  lh          $v0, 0x4A($s0)
    ctx->pc = 0x1f24dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x1f24e0: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x1f24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
    // 0x1f24e4: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x1f24e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f24e8: 0x8e020724  lw          $v0, 0x724($s0)
    ctx->pc = 0x1f24e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1828)));
    // 0x1f24ec: 0x28410065  slti        $at, $v0, 0x65
    ctx->pc = 0x1f24ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1f24f0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F24F0u;
    {
        const bool branch_taken_0x1f24f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f24f0) {
            ctx->pc = 0x1F2500u;
            goto label_1f2500;
        }
    }
    ctx->pc = 0x1F24F8u;
    // 0x1f24f8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F24F8u;
    SET_GPR_U32(ctx, 31, 0x1F2500u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F24F8u, 0x1F2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2500u;
label_1f2500:
    // 0x1f2500: 0x92020735  lbu         $v0, 0x735($s0)
    ctx->pc = 0x1f2500u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1845)));
    // 0x1f2504: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F2504u;
    {
        const bool branch_taken_0x1f2504 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1f2504) {
            ctx->pc = 0x1F252Cu;
            goto label_1f252c;
        }
    }
    ctx->pc = 0x1F250Cu;
    // 0x1f250c: 0x92020734  lbu         $v0, 0x734($s0)
    ctx->pc = 0x1f250cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1844)));
    // 0x1f2510: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f2510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f2514: 0xa2020734  sb          $v0, 0x734($s0)
    ctx->pc = 0x1f2514u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1844), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f2518: 0x92020734  lbu         $v0, 0x734($s0)
    ctx->pc = 0x1f2518u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1844)));
    // 0x1f251c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F251Cu;
    {
        const bool branch_taken_0x1f251c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f251c) {
            ctx->pc = 0x1F252Cu;
            goto label_1f252c;
        }
    }
    ctx->pc = 0x1F2524u;
    // 0x1f2524: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F2524u;
    SET_GPR_U32(ctx, 31, 0x1F252Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F2524u, 0x1F252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F252Cu;
label_1f252c:
    // 0x1f252c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f252cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f2530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f2530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2534: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F2534u;
    SET_GPR_U32(ctx, 31, 0x1F253Cu);
    ctx->pc = 0x1F2538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2534u;
    // 0x1f2538: 0x248423e0  addiu       $a0, $a0, 0x23E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F2534u, 0x1F253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F253Cu;
label_1f253c:
    // 0x1f253c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f253cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f2540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2544: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2544u;
        // 0x1f2548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F254Cu;
    // 0x1f254c: 0x0  nop
    ctx->pc = 0x1f254cu;
    // NOP
    ctx->pc = 0x1f2550u;
}
