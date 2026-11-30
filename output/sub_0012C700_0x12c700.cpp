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

// Function: sub_0012C700
// Address: 0x12c700 - 0x12c970
void sub_0012C700_0x12c700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C700_0x12c700");
#endif

    switch (ctx->pc) {
        case 0x12c73cu: goto label_12c73c;
        case 0x12c744u: goto label_12c744;
        case 0x12c764u: goto label_12c764;
        case 0x12c76cu: goto label_12c76c;
        case 0x12c78cu: goto label_12c78c;
        case 0x12c794u: goto label_12c794;
        case 0x12c7b4u: goto label_12c7b4;
        case 0x12c7bcu: goto label_12c7bc;
        case 0x12c7dcu: goto label_12c7dc;
        case 0x12c7e4u: goto label_12c7e4;
        case 0x12c804u: goto label_12c804;
        case 0x12c80cu: goto label_12c80c;
        case 0x12c82cu: goto label_12c82c;
        case 0x12c834u: goto label_12c834;
        case 0x12c854u: goto label_12c854;
        case 0x12c85cu: goto label_12c85c;
        case 0x12c87cu: goto label_12c87c;
        case 0x12c884u: goto label_12c884;
        case 0x12c8a4u: goto label_12c8a4;
        case 0x12c8acu: goto label_12c8ac;
        case 0x12c8ccu: goto label_12c8cc;
        case 0x12c8d4u: goto label_12c8d4;
        case 0x12c8f4u: goto label_12c8f4;
        case 0x12c8fcu: goto label_12c8fc;
        case 0x12c91cu: goto label_12c91c;
        case 0x12c924u: goto label_12c924;
        case 0x12c92cu: goto label_12c92c;
        case 0x12c93cu: goto label_12c93c;
        default: break;
    }

    ctx->pc = 0x12c700u;

    // 0x12c700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c704: 0x2c81000e  sltiu       $at, $a0, 0xE
    ctx->pc = 0x12c704u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x12c708: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c710: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c714: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c718: 0x10200082  beqz        $at, . + 4 + (0x82 << 2)
    ctx->pc = 0x12C718u;
    {
        const bool branch_taken_0x12c718 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C718u;
        // 0x12c71c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c718) {
            ctx->pc = 0x12C924u;
            goto label_12c924;
        }
    }
    ctx->pc = 0x12C720u;
    // 0x12c720: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12c720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12c724: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x12c724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12c728: 0x246324c0  addiu       $v1, $v1, 0x24C0
    ctx->pc = 0x12c728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9408));
    // 0x12c72c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12c730: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12c730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12c734: 0x400008  jr          $v0
    ctx->pc = 0x12C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12C73Cu: goto label_12c73c;
            case 0x12C744u: goto label_12c744;
            case 0x12C76Cu: goto label_12c76c;
            case 0x12C794u: goto label_12c794;
            case 0x12C7BCu: goto label_12c7bc;
            case 0x12C7E4u: goto label_12c7e4;
            case 0x12C80Cu: goto label_12c80c;
            case 0x12C834u: goto label_12c834;
            case 0x12C85Cu: goto label_12c85c;
            case 0x12C884u: goto label_12c884;
            case 0x12C8ACu: goto label_12c8ac;
            case 0x12C8D4u: goto label_12c8d4;
            case 0x12C8FCu: goto label_12c8fc;
            case 0x12C924u: goto label_12c924;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C734u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12C73Cu;
label_12c73c:
    // 0x12c73c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x12C73Cu;
    {
        const bool branch_taken_0x12c73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C73Cu;
        // 0x12c740: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c73c) {
            ctx->pc = 0x12C950u;
            goto label_12c950;
        }
    }
    ctx->pc = 0x12C744u;
label_12c744:
    // 0x12c744: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c74c: 0x2484b970  addiu       $a0, $a0, -0x4690
    ctx->pc = 0x12c74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949232));
    // 0x12c750: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c754: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c758: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c758u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c75c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C75Cu;
    SET_GPR_U32(ctx, 31, 0x12C764u);
    ctx->pc = 0x12C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C75Cu;
    // 0x12c760: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C75Cu, 0x12C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C764u;
label_12c764:
    // 0x12c764: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x12C764u;
    {
        const bool branch_taken_0x12c764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c764) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C76Cu;
label_12c76c:
    // 0x12c76c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c76cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c770: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c774: 0x2484bc60  addiu       $a0, $a0, -0x43A0
    ctx->pc = 0x12c774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949984));
    // 0x12c778: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c77c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c77cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c780: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c784: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C784u;
    SET_GPR_U32(ctx, 31, 0x12C78Cu);
    ctx->pc = 0x12C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C784u;
    // 0x12c788: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C784u, 0x12C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C78Cu;
label_12c78c:
    // 0x12c78c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x12C78Cu;
    {
        const bool branch_taken_0x12c78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c78c) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C794u;
label_12c794:
    // 0x12c794: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c79c: 0x2484bdd0  addiu       $a0, $a0, -0x4230
    ctx->pc = 0x12c79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950352));
    // 0x12c7a0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c7a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c7a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c7a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7ac: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C7ACu;
    SET_GPR_U32(ctx, 31, 0x12C7B4u);
    ctx->pc = 0x12C7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C7ACu;
    // 0x12c7b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C7ACu, 0x12C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C7B4u;
label_12c7b4:
    // 0x12c7b4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x12C7B4u;
    {
        const bool branch_taken_0x12c7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c7b4) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C7BCu;
label_12c7bc:
    // 0x12c7bc: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c7c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7c4: 0x2484bed0  addiu       $a0, $a0, -0x4130
    ctx->pc = 0x12c7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950608));
    // 0x12c7c8: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c7cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c7ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c7d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7d4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C7D4u;
    SET_GPR_U32(ctx, 31, 0x12C7DCu);
    ctx->pc = 0x12C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C7D4u;
    // 0x12c7d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C7D4u, 0x12C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C7DCu;
label_12c7dc:
    // 0x12c7dc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x12C7DCu;
    {
        const bool branch_taken_0x12c7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c7dc) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C7E4u;
label_12c7e4:
    // 0x12c7e4: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c7e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7ec: 0x2484c130  addiu       $a0, $a0, -0x3ED0
    ctx->pc = 0x12c7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951216));
    // 0x12c7f0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c7f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c7f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c7f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7fc: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C7FCu;
    SET_GPR_U32(ctx, 31, 0x12C804u);
    ctx->pc = 0x12C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C7FCu;
    // 0x12c800: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C7FCu, 0x12C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C804u;
label_12c804:
    // 0x12c804: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x12C804u;
    {
        const bool branch_taken_0x12c804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c804) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C80Cu;
label_12c80c:
    // 0x12c80c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c80cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c814: 0x2484c010  addiu       $a0, $a0, -0x3FF0
    ctx->pc = 0x12c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950928));
    // 0x12c818: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c81c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c81cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c820: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c820u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c824: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C824u;
    SET_GPR_U32(ctx, 31, 0x12C82Cu);
    ctx->pc = 0x12C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C824u;
    // 0x12c828: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C824u, 0x12C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C82Cu;
label_12c82c:
    // 0x12c82c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x12C82Cu;
    {
        const bool branch_taken_0x12c82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c82c) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C834u;
label_12c834:
    // 0x12c834: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c83c: 0x2484c640  addiu       $a0, $a0, -0x39C0
    ctx->pc = 0x12c83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952512));
    // 0x12c840: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c844: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c844u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c848: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c848u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c84c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C84Cu;
    SET_GPR_U32(ctx, 31, 0x12C854u);
    ctx->pc = 0x12C850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C84Cu;
    // 0x12c850: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C84Cu, 0x12C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C854u;
label_12c854:
    // 0x12c854: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x12C854u;
    {
        const bool branch_taken_0x12c854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c854) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C85Cu;
label_12c85c:
    // 0x12c85c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c85cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c864: 0x2484c260  addiu       $a0, $a0, -0x3DA0
    ctx->pc = 0x12c864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951520));
    // 0x12c868: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c86c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c86cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c870: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c870u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c874: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C874u;
    SET_GPR_U32(ctx, 31, 0x12C87Cu);
    ctx->pc = 0x12C878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C874u;
    // 0x12c878: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C874u, 0x12C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C87Cu;
label_12c87c:
    // 0x12c87c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x12C87Cu;
    {
        const bool branch_taken_0x12c87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c87c) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C884u;
label_12c884:
    // 0x12c884: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c88c: 0x2484c350  addiu       $a0, $a0, -0x3CB0
    ctx->pc = 0x12c88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951760));
    // 0x12c890: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c894: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c898: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c898u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c89c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C89Cu;
    SET_GPR_U32(ctx, 31, 0x12C8A4u);
    ctx->pc = 0x12C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C89Cu;
    // 0x12c8a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C89Cu, 0x12C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8A4u;
label_12c8a4:
    // 0x12c8a4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x12C8A4u;
    {
        const bool branch_taken_0x12c8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c8a4) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C8ACu;
label_12c8ac:
    // 0x12c8ac: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c8b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c8b4: 0x2484c440  addiu       $a0, $a0, -0x3BC0
    ctx->pc = 0x12c8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952000));
    // 0x12c8b8: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c8bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c8bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c8c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c8c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c8c4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C8C4u;
    SET_GPR_U32(ctx, 31, 0x12C8CCu);
    ctx->pc = 0x12C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C8C4u;
    // 0x12c8c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C8C4u, 0x12C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8CCu;
label_12c8cc:
    // 0x12c8cc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12C8CCu;
    {
        const bool branch_taken_0x12c8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c8cc) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C8D4u;
label_12c8d4:
    // 0x12c8d4: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c8d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c8dc: 0x2484bb70  addiu       $a0, $a0, -0x4490
    ctx->pc = 0x12c8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949744));
    // 0x12c8e0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c8e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c8e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c8e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c8e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c8ec: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C8ECu;
    SET_GPR_U32(ctx, 31, 0x12C8F4u);
    ctx->pc = 0x12C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C8ECu;
    // 0x12c8f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C8ECu, 0x12C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8F4u;
label_12c8f4:
    // 0x12c8f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12C8F4u;
    {
        const bool branch_taken_0x12c8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c8f4) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C8FCu;
label_12c8fc:
    // 0x12c8fc: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12c900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12c900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c904: 0x2484c550  addiu       $a0, $a0, -0x3AB0
    ctx->pc = 0x12c904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952272));
    // 0x12c908: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x12c908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x12c90c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12c90cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c910: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12c910u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c914: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x12C914u;
    SET_GPR_U32(ctx, 31, 0x12C91Cu);
    ctx->pc = 0x12C918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C914u;
    // 0x12c918: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x12C914u, 0x12C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C91Cu;
label_12c91c:
    // 0x12c91c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C91Cu;
    {
        const bool branch_taken_0x12c91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c91c) {
            ctx->pc = 0x12C92Cu;
            goto label_12c92c;
        }
    }
    ctx->pc = 0x12C924u;
label_12c924:
    // 0x12c924: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12C924u;
    {
        const bool branch_taken_0x12c924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C924u;
        // 0x12c928: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c924) {
            ctx->pc = 0x12C950u;
            goto label_12c950;
        }
    }
    ctx->pc = 0x12C92Cu;
label_12c92c:
    // 0x12c92c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C92Cu;
    {
        const bool branch_taken_0x12c92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c92c) {
            ctx->pc = 0x12C93Cu;
            goto label_12c93c;
        }
    }
    ctx->pc = 0x12C934u;
    // 0x12c934: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12C934u;
    {
        const bool branch_taken_0x12c934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C934u;
        // 0x12c938: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c934) {
            ctx->pc = 0x12C950u;
            goto label_12c950;
        }
    }
    ctx->pc = 0x12C93Cu;
label_12c93c:
    // 0x12c93c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12c93cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x12c940: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x12c940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x12c944: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x12c944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x12c948: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x12c948u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x12c94c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c94cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c950:
    // 0x12c950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c958: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c95c: 0x3e00008  jr          $ra
    ctx->pc = 0x12C95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C95Cu;
        // 0x12c960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C964u;
    // 0x12c964: 0x0  nop
    ctx->pc = 0x12c964u;
    // NOP
    // 0x12c968: 0x0  nop
    ctx->pc = 0x12c968u;
    // NOP
    // 0x12c96c: 0x0  nop
    ctx->pc = 0x12c96cu;
    // NOP
    ctx->pc = 0x12c970u;
}
