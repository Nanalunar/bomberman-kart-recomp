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

// Function: sub_0010C748
// Address: 0x10c748 - 0x10c908
void sub_0010C748_0x10c748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C748_0x10c748");
#endif

    switch (ctx->pc) {
        case 0x10c78cu: goto label_10c78c;
        case 0x10c7a0u: goto label_10c7a0;
        case 0x10c7fcu: goto label_10c7fc;
        case 0x10c810u: goto label_10c810;
        case 0x10c86cu: goto label_10c86c;
        case 0x10c880u: goto label_10c880;
        case 0x10c8e0u: goto label_10c8e0;
        case 0x10c8f4u: goto label_10c8f4;
        default: break;
    }

    ctx->pc = 0x10c748u;

    // 0x10c748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c74c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10c74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10c750: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10c750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10c754: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10c754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10c758: 0x2450ba00  addiu       $s0, $v0, -0x4600
    ctx->pc = 0x10c758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949376));
    // 0x10c75c: 0xac44ba00  sw          $a0, -0x4600($v0)
    ctx->pc = 0x10c75cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29BA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29BA00u, _value); } while (0);
    // 0x10c760: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10c760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10c764: 0x2464b900  addiu       $a0, $v1, -0x4700
    ctx->pc = 0x10c764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949120));
    // 0x10c768: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c76c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10c76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c774: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10c774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c778: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x10c778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c77c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10c77cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c780: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x10c780u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c784: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10C784u;
    SET_GPR_U32(ctx, 31, 0x10C78Cu);
    ctx->pc = 0x10C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C784u;
    // 0x10c788: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10C784u, 0x10C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C78Cu;
label_10c78c:
    // 0x10c78c: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C78Cu;
    {
        const bool branch_taken_0x10c78c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c78c) {
            ctx->pc = 0x10C790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C78Cu;
            // 0x10c790: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C7A4u;
            goto label_10c7a4;
        }
    }
    ctx->pc = 0x10C794u;
    // 0x10c794: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c798: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C798u;
    SET_GPR_U32(ctx, 31, 0x10C7A0u);
    ctx->pc = 0x10C79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C798u;
    // 0x10c79c: 0x248417b0  addiu       $a0, $a0, 0x17B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C798u, 0x10C7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C7A0u;
label_10c7a0:
    // 0x10c7a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10c7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10c7a4:
    // 0x10c7a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10c7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c7a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10c7a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x10C7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7ACu;
        // 0x10c7b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C7B4u;
    // 0x10c7b4: 0x0  nop
    ctx->pc = 0x10c7b4u;
    // NOP
    // 0x10c7b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c7bc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10c7c0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10c7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10c7c4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10c7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10c7c8: 0x2450ba00  addiu       $s0, $v0, -0x4600
    ctx->pc = 0x10c7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949376));
    // 0x10c7cc: 0xac44ba00  sw          $a0, -0x4600($v0)
    ctx->pc = 0x10c7ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29BA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29BA00u, _value); } while (0);
    // 0x10c7d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10c7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10c7d4: 0x2464b928  addiu       $a0, $v1, -0x46D8
    ctx->pc = 0x10c7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949160));
    // 0x10c7d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c7dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10c7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c7e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10c7e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7e8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x10c7e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c7ec: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10c7ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7f0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x10c7f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c7f4: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10C7F4u;
    SET_GPR_U32(ctx, 31, 0x10C7FCu);
    ctx->pc = 0x10C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C7F4u;
    // 0x10c7f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10C7F4u, 0x10C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C7FCu;
label_10c7fc:
    // 0x10c7fc: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C7FCu;
    {
        const bool branch_taken_0x10c7fc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c7fc) {
            ctx->pc = 0x10C800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C7FCu;
            // 0x10c800: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C814u;
            goto label_10c814;
        }
    }
    ctx->pc = 0x10C804u;
    // 0x10c804: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c808: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C808u;
    SET_GPR_U32(ctx, 31, 0x10C810u);
    ctx->pc = 0x10C80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C808u;
    // 0x10c80c: 0x248417d0  addiu       $a0, $a0, 0x17D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C808u, 0x10C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C810u;
label_10c810:
    // 0x10c810: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10c810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10c814:
    // 0x10c814: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10c814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c818: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10c818u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c81c: 0x3e00008  jr          $ra
    ctx->pc = 0x10C81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C81Cu;
        // 0x10c820: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C824u;
    // 0x10c824: 0x0  nop
    ctx->pc = 0x10c824u;
    // NOP
    // 0x10c828: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c82c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10c830: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10c830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10c834: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10c834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10c838: 0x2450ba00  addiu       $s0, $v0, -0x4600
    ctx->pc = 0x10c838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949376));
    // 0x10c83c: 0xac44ba00  sw          $a0, -0x4600($v0)
    ctx->pc = 0x10c83cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29BA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29BA00u, _value); } while (0);
    // 0x10c840: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10c840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10c844: 0x2464b950  addiu       $a0, $v1, -0x46B0
    ctx->pc = 0x10c844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949200));
    // 0x10c848: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c84c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10c84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c854: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10c854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c858: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x10c858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c85c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10c85cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c860: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x10c860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c864: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10C864u;
    SET_GPR_U32(ctx, 31, 0x10C86Cu);
    ctx->pc = 0x10C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C864u;
    // 0x10c868: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10C864u, 0x10C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C86Cu;
label_10c86c:
    // 0x10c86c: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C86Cu;
    {
        const bool branch_taken_0x10c86c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c86c) {
            ctx->pc = 0x10C870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C86Cu;
            // 0x10c870: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C884u;
            goto label_10c884;
        }
    }
    ctx->pc = 0x10C874u;
    // 0x10c874: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c878: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C878u;
    SET_GPR_U32(ctx, 31, 0x10C880u);
    ctx->pc = 0x10C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C878u;
    // 0x10c87c: 0x248417f0  addiu       $a0, $a0, 0x17F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C878u, 0x10C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C880u;
label_10c880:
    // 0x10c880: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10c880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10c884:
    // 0x10c884: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10c884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c888: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10c888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c88c: 0x3e00008  jr          $ra
    ctx->pc = 0x10C88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C88Cu;
        // 0x10c890: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C894u;
    // 0x10c894: 0x0  nop
    ctx->pc = 0x10c894u;
    // NOP
    // 0x10c898: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c89c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10c8a0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10c8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10c8a4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10c8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10c8a8: 0x2450ba00  addiu       $s0, $v0, -0x4600
    ctx->pc = 0x10c8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949376));
    // 0x10c8ac: 0xac44ba00  sw          $a0, -0x4600($v0)
    ctx->pc = 0x10c8acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29BA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29BA00u, _value); } while (0);
    // 0x10c8b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10c8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10c8b4: 0x2464b978  addiu       $a0, $v1, -0x4688
    ctx->pc = 0x10c8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949240));
    // 0x10c8b8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x10c8b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29BA04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29BA04u, _value); } while (0);
    // 0x10c8bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c8bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c8c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c8c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10c8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c8c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10c8c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c8cc: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x10c8ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c8d0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10c8d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c8d4: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x10c8d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c8d8: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10C8D8u;
    SET_GPR_U32(ctx, 31, 0x10C8E0u);
    ctx->pc = 0x10C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C8D8u;
    // 0x10c8dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10C8D8u, 0x10C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C8E0u;
label_10c8e0:
    // 0x10c8e0: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C8E0u;
    {
        const bool branch_taken_0x10c8e0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c8e0) {
            ctx->pc = 0x10C8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C8E0u;
            // 0x10c8e4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C8F8u;
            goto label_10c8f8;
        }
    }
    ctx->pc = 0x10C8E8u;
    // 0x10c8e8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c8ec: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C8ECu;
    SET_GPR_U32(ctx, 31, 0x10C8F4u);
    ctx->pc = 0x10C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C8ECu;
    // 0x10c8f0: 0x24841818  addiu       $a0, $a0, 0x1818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C8ECu, 0x10C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C8F4u;
label_10c8f4:
    // 0x10c8f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10c8f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10c8f8:
    // 0x10c8f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10c8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c8fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10c8fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c900: 0x3e00008  jr          $ra
    ctx->pc = 0x10C900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C900u;
        // 0x10c904: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C908u;
}
