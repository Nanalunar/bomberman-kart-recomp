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

// Function: sub_001B9440
// Address: 0x1b9440 - 0x1b9570
void sub_001B9440_0x1b9440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9440_0x1b9440");
#endif

    switch (ctx->pc) {
        case 0x1b9464u: goto label_1b9464;
        case 0x1b9474u: goto label_1b9474;
        case 0x1b9498u: goto label_1b9498;
        case 0x1b94a8u: goto label_1b94a8;
        case 0x1b94b8u: goto label_1b94b8;
        case 0x1b94c0u: goto label_1b94c0;
        case 0x1b94c8u: goto label_1b94c8;
        case 0x1b94ecu: goto label_1b94ec;
        case 0x1b9508u: goto label_1b9508;
        case 0x1b9528u: goto label_1b9528;
        case 0x1b9538u: goto label_1b9538;
        case 0x1b9544u: goto label_1b9544;
        case 0x1b9550u: goto label_1b9550;
        default: break;
    }

    ctx->pc = 0x1b9440u;

    // 0x1b9440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b9440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b9444: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b9444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b9448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b9448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b944c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b944cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b9450: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b9450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9454: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9458: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1b9458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1b945c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B945Cu;
    SET_GPR_U32(ctx, 31, 0x1B9464u);
    ctx->pc = 0x1B9460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B945Cu;
    // 0x1b9460: 0x102180  sll         $a0, $s0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B945Cu, 0x1B9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9464u;
label_1b9464:
    // 0x1b9464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b9464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b9468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b946c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B946Cu;
    SET_GPR_U32(ctx, 31, 0x1B9474u);
    ctx->pc = 0x1B9470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B946Cu;
    // 0x1b9470: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B946Cu, 0x1B9474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9474u;
label_1b9474:
    // 0x1b9474: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1b9474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b9478: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x1b9478u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x1b947c: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1b947cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1b9480: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b9480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b9484: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9484u;
    {
        const bool branch_taken_0x1b9484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9484u;
        // 0x1b9488: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9484) {
            ctx->pc = 0x1B949Cu;
            goto label_1b949c;
        }
    }
    ctx->pc = 0x1B948Cu;
    // 0x1b948c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b9490: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B9490u;
    SET_GPR_U32(ctx, 31, 0x1B9498u);
    ctx->pc = 0x1B9494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9490u;
    // 0x1b9494: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B9490u, 0x1B9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9498u;
label_1b9498:
    // 0x1b9498: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1b9498u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1b949c:
    // 0x1b949c: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1b949cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1b94a0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B94A0u;
    SET_GPR_U32(ctx, 31, 0x1B94A8u);
    ctx->pc = 0x1B94A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94A0u;
    // 0x1b94a4: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B94A0u, 0x1B94A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94A8u;
label_1b94a8:
    // 0x1b94a8: 0xae420100  sw          $v0, 0x100($s2)
    ctx->pc = 0x1b94a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 2));
    // 0x1b94ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b94acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94b0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B94B0u;
    {
        const bool branch_taken_0x1b94b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B94B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B94B0u;
        // 0x1b94b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b94b0) {
            ctx->pc = 0x1B9510u;
            goto label_1b9510;
        }
    }
    ctx->pc = 0x1B94B8u;
label_1b94b8:
    // 0x1b94b8: 0xc044fc0  jal         func_113F00
    ctx->pc = 0x1B94B8u;
    SET_GPR_U32(ctx, 31, 0x1B94C0u);
    ctx->pc = 0x1B94BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94B8u;
    // 0x1b94bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F00u, 0x1B94B8u, 0x1B94C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94C0u;
label_1b94c0:
    // 0x1b94c0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B94C0u;
    SET_GPR_U32(ctx, 31, 0x1B94C8u);
    ctx->pc = 0x1B94C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94C0u;
    // 0x1b94c4: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B94C0u, 0x1B94C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94C8u;
label_1b94c8:
    // 0x1b94c8: 0x8e430100  lw          $v1, 0x100($s2)
    ctx->pc = 0x1b94c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1b94cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b94ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94d0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b94d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b94d4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b94d8: 0x8e420100  lw          $v0, 0x100($s2)
    ctx->pc = 0x1b94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1b94dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b94dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b94e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b94e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b94e4: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B94E4u;
    SET_GPR_U32(ctx, 31, 0x1B94ECu);
    ctx->pc = 0x1B94E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94E4u;
    // 0x1b94e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B94E4u, 0x1B94ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94ECu;
label_1b94ec:
    // 0x1b94ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b94ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b94f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94f4: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1b94f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1b94f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b94f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b94fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9500: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B9500u;
    SET_GPR_U32(ctx, 31, 0x1B9508u);
    ctx->pc = 0x1B9504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9500u;
    // 0x1b9504: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B9500u, 0x1B9508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9508u;
label_1b9508:
    // 0x1b9508: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b9508u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b950c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b950cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b9510:
    // 0x1b9510: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1b9510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1b9514: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b9514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b9518: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B9518u;
    {
        const bool branch_taken_0x1b9518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9518u;
        // 0x1b951c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9518) {
            ctx->pc = 0x1B94B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b94b8;
        }
    }
    ctx->pc = 0x1B9520u;
    // 0x1b9520: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1B9520u;
    SET_GPR_U32(ctx, 31, 0x1B9528u);
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1B9520u, 0x1B9528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9528u;
label_1b9528:
    // 0x1b9528: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b9528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b952c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b952cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9530: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1B9530u;
    SET_GPR_U32(ctx, 31, 0x1B9538u);
    ctx->pc = 0x1B9534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9530u;
    // 0x1b9534: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1B9530u, 0x1B9538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9538u;
label_1b9538:
    // 0x1b9538: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9538u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b953c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B953Cu;
    SET_GPR_U32(ctx, 31, 0x1B9544u);
    ctx->pc = 0x1B9540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B953Cu;
    // 0x1b9540: 0x24849850  addiu       $a0, $a0, -0x67B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B953Cu, 0x1B9544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9544u;
label_1b9544:
    // 0x1b9544: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9548: 0xc04fe00  jal         func_13F800
    ctx->pc = 0x1B9548u;
    SET_GPR_U32(ctx, 31, 0x1B9550u);
    ctx->pc = 0x1B954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9548u;
    // 0x1b954c: 0x24849570  addiu       $a0, $a0, -0x6A90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F800u, 0x1B9548u, 0x1B9550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9550u;
label_1b9550:
    // 0x1b9550: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b9550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9554: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b9558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b955c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b955cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9560: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9564: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9564u;
        // 0x1b9568: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B956Cu;
    // 0x1b956c: 0x0  nop
    ctx->pc = 0x1b956cu;
    // NOP
    ctx->pc = 0x1b9570u;
}
