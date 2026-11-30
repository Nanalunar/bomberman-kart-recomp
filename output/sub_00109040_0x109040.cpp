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

// Function: sub_00109040
// Address: 0x109040 - 0x109140
void sub_00109040_0x109040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109040_0x109040");
#endif

    switch (ctx->pc) {
        case 0x109068u: goto label_109068;
        case 0x10907cu: goto label_10907c;
        case 0x10908cu: goto label_10908c;
        case 0x1090c0u: goto label_1090c0;
        case 0x1090d4u: goto label_1090d4;
        case 0x1090f4u: goto label_1090f4;
        case 0x109100u: goto label_109100;
        case 0x109124u: goto label_109124;
        default: break;
    }

    ctx->pc = 0x109040u;

    // 0x109040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x109040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x109044: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x109044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x109048: 0x3c120025  lui         $s2, 0x25
    ctx->pc = 0x109048u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
    // 0x10904c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10904cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x109050: 0x8e425fd8  lw          $v0, 0x5FD8($s2)
    ctx->pc = 0x109050u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FD8u));
    // 0x109054: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x109054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x109058: 0x4410032  bgez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x109058u;
    {
        const bool branch_taken_0x109058 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109058u;
        // 0x10905c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109058) {
            ctx->pc = 0x109124u;
            goto label_109124;
        }
    }
    ctx->pc = 0x109060u;
    // 0x109060: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x109060u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x109064: 0x2630a340  addiu       $s0, $s1, -0x5CC0
    ctx->pc = 0x109064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943552));
label_109068:
    // 0x109068: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x109068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10906c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10906cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109070: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x109070u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x109074: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x109074u;
    SET_GPR_U32(ctx, 31, 0x10907Cu);
    ctx->pc = 0x109078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109074u;
    // 0x109078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x109074u, 0x10907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10907Cu;
label_10907c:
    // 0x10907c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10907Cu;
    {
        const bool branch_taken_0x10907c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10907c) {
            ctx->pc = 0x109080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10907Cu;
            // 0x109080: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10908Cu;
            goto label_10908c;
        }
    }
    ctx->pc = 0x109084u;
    // 0x109084: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x109084u;
    {
        const bool branch_taken_0x109084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109084u;
        // 0x109088: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109084) {
            ctx->pc = 0x109128u;
            goto label_109128;
        }
    }
    ctx->pc = 0x10908Cu;
label_10908c:
    // 0x10908c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10908Cu;
    {
        const bool branch_taken_0x10908c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10908Cu;
        // 0x109090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10908c) {
            ctx->pc = 0x1090F4u;
            goto label_1090f4;
        }
    }
    ctx->pc = 0x109094u;
    // 0x109094: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x109094u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x109098: 0xae405fd8  sw          $zero, 0x5FD8($s2)
    ctx->pc = 0x109098u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24536), GPR_U32(ctx, 0));
    // 0x10909c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10909cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1090a0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1090a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1090a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1090a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1090a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1090acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090b0: 0x2629a140  addiu       $t1, $s1, -0x5EC0
    ctx->pc = 0x1090b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943040));
    // 0x1090b4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1090b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1090b8: 0xc04134a  jal         func_104D28
    ctx->pc = 0x1090B8u;
    SET_GPR_U32(ctx, 31, 0x1090C0u);
    ctx->pc = 0x1090BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1090B8u;
    // 0x1090bc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1090B8u, 0x1090C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1090C0u;
label_1090c0:
    // 0x1090c0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1090C0u;
    {
        const bool branch_taken_0x1090c0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1090C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090C0u;
        // 0x1090c4: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090c0) {
            ctx->pc = 0x1090D4u;
            goto label_1090d4;
        }
    }
    ctx->pc = 0x1090C8u;
    // 0x1090c8: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1090c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1090cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1090CCu;
    {
        const bool branch_taken_0x1090cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1090D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090CCu;
        // 0x1090d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090cc) {
            ctx->pc = 0x109128u;
            goto label_109128;
        }
    }
    ctx->pc = 0x1090D4u;
label_1090d4:
    // 0x1090d4: 0x2627a140  addiu       $a3, $s1, -0x5EC0
    ctx->pc = 0x1090d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943040));
    // 0x1090d8: 0x2466a368  addiu       $a2, $v1, -0x5C98
    ctx->pc = 0x1090d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943592));
    // 0x1090dc: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x1090dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x1090e0: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x1090e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x1090e4: 0xa8c40003  swl         $a0, 0x3($a2)
    ctx->pc = 0x1090e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1090e8: 0xb8c40000  swr         $a0, 0x0($a2)
    ctx->pc = 0x1090e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1090ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1090ECu;
    {
        const bool branch_taken_0x1090ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1090F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090ECu;
        // 0x1090f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090ec) {
            ctx->pc = 0x109128u;
            goto label_109128;
        }
    }
    ctx->pc = 0x1090F4u;
label_1090f4:
    // 0x1090f4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1090f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1090f8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1090f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1090fc: 0x0  nop
    ctx->pc = 0x1090fcu;
    // NOP
label_109100:
    // 0x109100: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x109100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x109104: 0x0  nop
    ctx->pc = 0x109104u;
    // NOP
    // 0x109108: 0x0  nop
    ctx->pc = 0x109108u;
    // NOP
    // 0x10910c: 0x0  nop
    ctx->pc = 0x10910cu;
    // NOP
    // 0x109110: 0x0  nop
    ctx->pc = 0x109110u;
    // NOP
    // 0x109114: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x109114u;
    {
        const bool branch_taken_0x109114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x109114) {
            ctx->pc = 0x109100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109100;
        }
    }
    ctx->pc = 0x10911Cu;
    // 0x10911c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x10911Cu;
    {
        const bool branch_taken_0x10911c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10911Cu;
        // 0x109120: 0x2630a340  addiu       $s0, $s1, -0x5CC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10911c) {
            ctx->pc = 0x109068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109068;
        }
    }
    ctx->pc = 0x109124u;
label_109124:
    // 0x109124: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x109124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_109128:
    // 0x109128: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x109128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10912c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10912cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x109130: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x109130u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x109134: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x109134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109138: 0x3e00008  jr          $ra
    ctx->pc = 0x109138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109138u;
        // 0x10913c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109140u;
}
