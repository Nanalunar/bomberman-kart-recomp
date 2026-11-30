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

// Function: sub_001A13F0
// Address: 0x1a13f0 - 0x1a1460
void sub_001A13F0_0x1a13f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A13F0_0x1a13f0");
#endif

    switch (ctx->pc) {
        case 0x1a1404u: goto label_1a1404;
        case 0x1a1414u: goto label_1a1414;
        case 0x1a141cu: goto label_1a141c;
        case 0x1a1424u: goto label_1a1424;
        case 0x1a1430u: goto label_1a1430;
        case 0x1a1440u: goto label_1a1440;
        default: break;
    }

    ctx->pc = 0x1a13f0u;

    // 0x1a13f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a13f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a13f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a13f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a13f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a13f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a13fc: 0xc04e428  jal         func_1390A0
    ctx->pc = 0x1A13FCu;
    SET_GPR_U32(ctx, 31, 0x1A1404u);
    ctx->pc = 0x1A1400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A13FCu;
    // 0x1a1400: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1390A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390A0u, 0x1A13FCu, 0x1A1404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1404u;
label_1a1404:
    // 0x1a1404: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1404u;
    {
        const bool branch_taken_0x1a1404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1404u;
        // 0x1a1408: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1404) {
            ctx->pc = 0x1A141Cu;
            goto label_1a141c;
        }
    }
    ctx->pc = 0x1A140Cu;
    // 0x1a140c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A140Cu;
    SET_GPR_U32(ctx, 31, 0x1A1414u);
    ctx->pc = 0x1A1410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A140Cu;
    // 0x1a1410: 0x24841ad0  addiu       $a0, $a0, 0x1AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A140Cu, 0x1A1414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1414u;
label_1a1414:
    // 0x1a1414: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A1414u;
    {
        const bool branch_taken_0x1a1414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1414u;
        // 0x1a1418: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1414) {
            ctx->pc = 0x1A1444u;
            goto label_1a1444;
        }
    }
    ctx->pc = 0x1A141Cu;
label_1a141c:
    // 0x1a141c: 0xc051ec8  jal         func_147B20
    ctx->pc = 0x1A141Cu;
    SET_GPR_U32(ctx, 31, 0x1A1424u);
    ctx->pc = 0x147B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147B20u, 0x1A141Cu, 0x1A1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1424u;
label_1a1424:
    // 0x1a1424: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1a1424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a1428: 0xc048030  jal         func_1200C0
    ctx->pc = 0x1A1428u;
    SET_GPR_U32(ctx, 31, 0x1A1430u);
    ctx->pc = 0x1A142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1428u;
    // 0x1a142c: 0x24440400  addiu       $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x1A1428u, 0x1A1430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1430u;
label_1a1430:
    // 0x1a1430: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1434: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a1434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a1438: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1438u;
    SET_GPR_U32(ctx, 31, 0x1A1440u);
    ctx->pc = 0x1A143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1438u;
    // 0x1a143c: 0x24841460  addiu       $a0, $a0, 0x1460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1438u, 0x1A1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1440u;
label_1a1440:
    // 0x1a1440: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1444:
    // 0x1a1444: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1448: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a144c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A144Cu;
        // 0x1a1450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A144Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1454u;
    // 0x1a1454: 0x0  nop
    ctx->pc = 0x1a1454u;
    // NOP
    // 0x1a1458: 0x0  nop
    ctx->pc = 0x1a1458u;
    // NOP
    // 0x1a145c: 0x0  nop
    ctx->pc = 0x1a145cu;
    // NOP
    ctx->pc = 0x1a1460u;
}
