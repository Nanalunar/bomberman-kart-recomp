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

// Function: sub_001055A0
// Address: 0x1055a0 - 0x105960
void sub_001055A0_0x1055a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001055A0_0x1055a0");
#endif

    switch (ctx->pc) {
        case 0x10562cu: goto label_10562c;
        case 0x105658u: goto label_105658;
        case 0x105688u: goto label_105688;
        case 0x1056c8u: goto label_1056c8;
        case 0x1056f0u: goto label_1056f0;
        case 0x10572cu: goto label_10572c;
        case 0x105788u: goto label_105788;
        case 0x1057d0u: goto label_1057d0;
        case 0x105880u: goto label_105880;
        case 0x1058e0u: goto label_1058e0;
        case 0x10591cu: goto label_10591c;
        case 0x10594cu: goto label_10594c;
        case 0x105954u: goto label_105954;
        default: break;
    }

    ctx->pc = 0x1055a0u;

    // 0x1055a0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1055a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1055a4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1055a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1055a8: 0x24469880  addiu       $a2, $v0, -0x6780
    ctx->pc = 0x1055a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x1055ac: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x1055acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x1055b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1055b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1055b4: 0xc72825  or          $a1, $a2, $a3
    ctx->pc = 0x1055b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1055b8: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x1055b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x1055bc: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x1055bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x1055c0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x1055c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1055c4: 0x24c30004  addiu       $v1, $a2, 0x4
    ctx->pc = 0x1055c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1055c8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x1055c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1055cc: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1055ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1055d0: 0x24c40008  addiu       $a0, $a2, 0x8
    ctx->pc = 0x1055d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1055d4: 0x88650003  lwl         $a1, 0x3($v1)
    ctx->pc = 0x1055d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x1055d8: 0x98650000  lwr         $a1, 0x0($v1)
    ctx->pc = 0x1055d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x1055dc: 0xaba50007  swl         $a1, 0x7($sp)
    ctx->pc = 0x1055dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1055e0: 0xbba50004  swr         $a1, 0x4($sp)
    ctx->pc = 0x1055e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1055e4: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x1055e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x1055e8: 0x24c2000c  addiu       $v0, $a2, 0xC
    ctx->pc = 0x1055e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x1055ec: 0x88830003  lwl         $v1, 0x3($a0)
    ctx->pc = 0x1055ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x1055f0: 0x98830000  lwr         $v1, 0x0($a0)
    ctx->pc = 0x1055f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x1055f4: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x1055f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1055f8: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x1055f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1055fc: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1055fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x105600: 0x884a0003  lwl         $t2, 0x3($v0)
    ctx->pc = 0x105600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x105604: 0x984a0000  lwr         $t2, 0x0($v0)
    ctx->pc = 0x105604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x105608: 0xabaa000f  swl         $t2, 0xF($sp)
    ctx->pc = 0x105608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x10560c: 0xbbaa000c  swr         $t2, 0xC($sp)
    ctx->pc = 0x10560cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105610: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x105610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105614: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x105614u;
    {
        const bool branch_taken_0x105614 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x105618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105614u;
        // 0x105618: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105614) {
            ctx->pc = 0x10562Cu;
            goto label_10562c;
        }
    }
    ctx->pc = 0x10561Cu;
    // 0x10561c: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x10561cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x105620: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x105620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x105624: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x105624u;
    SET_GPR_U32(ctx, 31, 0x10562Cu);
    ctx->pc = 0x105628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105624u;
    // 0x105628: 0xa72825  or          $a1, $a1, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x105624u, 0x10562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10562Cu;
label_10562c:
    // 0x10562c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x10562cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x105630: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x105630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x105634: 0x2c830019  sltiu       $v1, $a0, 0x19
    ctx->pc = 0x105634u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x105638: 0x106000a9  beqz        $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x105638u;
    {
        const bool branch_taken_0x105638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105638u;
        // 0x10563c: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105638) {
            ctx->pc = 0x1058E0u;
            goto label_1058e0;
        }
    }
    ctx->pc = 0x105640u;
    // 0x105640: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x105640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x105644: 0x244214b0  addiu       $v0, $v0, 0x14B0
    ctx->pc = 0x105644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5296));
    // 0x105648: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x105648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10564c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x10564cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x105650: 0x800008  jr          $a0
    ctx->pc = 0x105650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x105658u: goto label_105658;
            case 0x1056F0u: goto label_1056f0;
            case 0x1057D0u: goto label_1057d0;
            case 0x105880u: goto label_105880;
            case 0x1058E0u: goto label_1058e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105650u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x105658u;
label_105658:
    // 0x105658: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x105658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10565c: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x10565cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x105660: 0x24429894  addiu       $v0, $v0, -0x676C
    ctx->pc = 0x105660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940820));
    // 0x105664: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x105664u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x105668: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x105668u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x20299894u));
    // 0x10566c: 0x5840000f  blezl       $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x10566Cu;
    {
        const bool branch_taken_0x10566c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x10566c) {
            ctx->pc = 0x105670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10566Cu;
            // 0x105670: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1056ACu;
            goto label_1056ac;
        }
    }
    ctx->pc = 0x105674u;
    // 0x105674: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x105674u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x105678: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x105678u;
    {
        const bool branch_taken_0x105678 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x10567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105678u;
        // 0x10567c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105678) {
            ctx->pc = 0x1056A8u;
            goto label_1056a8;
        }
    }
    ctx->pc = 0x105680u;
    // 0x105680: 0x24c70010  addiu       $a3, $a2, 0x10
    ctx->pc = 0x105680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x105684: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x105684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_105688:
    // 0x105688: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x105688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x10568c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10568cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x105690: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x105690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x105694: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x105694u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x105698: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x105698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10569c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x10569cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1056a0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1056A0u;
    {
        const bool branch_taken_0x1056a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1056A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056A0u;
        // 0x1056a4: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056a0) {
            ctx->pc = 0x105688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105688;
        }
    }
    ctx->pc = 0x1056A8u;
label_1056a8:
    // 0x1056a8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1056a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1056ac:
    // 0x1056ac: 0x1840008d  blez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1056ACu;
    {
        const bool branch_taken_0x1056ac = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1056B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056ACu;
        // 0x1056b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056ac) {
            ctx->pc = 0x1058E4u;
            goto label_1058e4;
        }
    }
    ctx->pc = 0x1056B4u;
    // 0x1056b4: 0x8cc8000c  lw          $t0, 0xC($a2)
    ctx->pc = 0x1056b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1056b8: 0x1840008a  blez        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x1056B8u;
    {
        const bool branch_taken_0x1056b8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1056BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056B8u;
        // 0x1056bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056b8) {
            ctx->pc = 0x1058E4u;
            goto label_1058e4;
        }
    }
    ctx->pc = 0x1056C0u;
    // 0x1056c0: 0x24c70050  addiu       $a3, $a2, 0x50
    ctx->pc = 0x1056c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    // 0x1056c4: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x1056c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1056c8:
    // 0x1056c8: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x1056c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1056cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1056ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1056d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1056d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1056d4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1056d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1056d8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1056d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1056dc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1056dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1056e0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1056E0u;
    {
        const bool branch_taken_0x1056e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1056E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056E0u;
        // 0x1056e4: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056e0) {
            ctx->pc = 0x1056C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1056c8;
        }
    }
    ctx->pc = 0x1056E8u;
    // 0x1056e8: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x1056E8u;
    {
        const bool branch_taken_0x1056e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1056ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056E8u;
        // 0x1056ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056e8) {
            ctx->pc = 0x1058E4u;
            goto label_1058e4;
        }
    }
    ctx->pc = 0x1056F0u;
label_1056f0:
    // 0x1056f0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1056f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1056f4: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x1056f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x1056f8: 0x24429894  addiu       $v0, $v0, -0x676C
    ctx->pc = 0x1056f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940820));
    // 0x1056fc: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x1056fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x105700: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x105700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x105704: 0x88660003  lwl         $a2, 0x3($v1)
    ctx->pc = 0x105704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x105708: 0x98660000  lwr         $a2, 0x0($v1)
    ctx->pc = 0x105708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x10570c: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x10570cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105710: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x105710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x105714: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x105714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x105718: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x105718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10571c: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x10571cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x105720: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x105720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x105724: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x105724u;
    {
        const bool branch_taken_0x105724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105724u;
        // 0x105728: 0x24620140  addiu       $v0, $v1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105724) {
            ctx->pc = 0x105788u;
            goto label_105788;
        }
    }
    ctx->pc = 0x10572Cu;
label_10572c:
    // 0x10572c: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x10572cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x105730: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x105730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x105734: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x105734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x105738: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x105738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x10573c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x10573cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x105740: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x105740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x105744: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x105744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x105748: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x105748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x10574c: 0xb08a0007  sdl         $t2, 0x7($a0)
    ctx->pc = 0x10574cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105750: 0xb48a0000  sdr         $t2, 0x0($a0)
    ctx->pc = 0x105750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105754: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x105754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105758: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x105758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10575c: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x10575cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105760: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x105760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105764: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x105764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105768: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x105768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10576c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x10576cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x105770: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x105770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x105774: 0x0  nop
    ctx->pc = 0x105774u;
    // NOP
    // 0x105778: 0x1462ffec  bne         $v1, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x105778u;
    {
        const bool branch_taken_0x105778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x105778) {
            ctx->pc = 0x10572Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10572c;
        }
    }
    ctx->pc = 0x105780u;
    // 0x105780: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x105780u;
    {
        const bool branch_taken_0x105780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x105780) {
            ctx->pc = 0x1057BCu;
            goto label_1057bc;
        }
    }
    ctx->pc = 0x105788u;
label_105788:
    // 0x105788: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x105788u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10578c: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x10578cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x105790: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x105790u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x105794: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x105794u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x105798: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x105798u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x10579c: 0xfc890008  sd          $t1, 0x8($a0)
    ctx->pc = 0x10579cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 9));
    // 0x1057a0: 0xfc8a0010  sd          $t2, 0x10($a0)
    ctx->pc = 0x1057a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 10));
    // 0x1057a4: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x1057a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x1057a8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1057a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1057ac: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1057acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1057b0: 0x0  nop
    ctx->pc = 0x1057b0u;
    // NOP
    // 0x1057b4: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1057B4u;
    {
        const bool branch_taken_0x1057b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1057b4) {
            ctx->pc = 0x105788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105788;
        }
    }
    ctx->pc = 0x1057BCu;
label_1057bc:
    // 0x1057bc: 0x88660003  lwl         $a2, 0x3($v1)
    ctx->pc = 0x1057bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x1057c0: 0x98660000  lwr         $a2, 0x0($v1)
    ctx->pc = 0x1057c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x1057c4: 0xa8860003  swl         $a2, 0x3($a0)
    ctx->pc = 0x1057c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1057c8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1057C8u;
    {
        const bool branch_taken_0x1057c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1057CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1057C8u;
        // 0x1057cc: 0xb8860000  swr         $a2, 0x0($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1057c8) {
            ctx->pc = 0x1058E0u;
            goto label_1058e0;
        }
    }
    ctx->pc = 0x1057D0u;
label_1057d0:
    // 0x1057d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1057d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1057d4: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x1057d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x1057d8: 0x24429894  addiu       $v0, $v0, -0x676C
    ctx->pc = 0x1057d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940820));
    // 0x1057dc: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x1057dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1057e0: 0x886a0003  lwl         $t2, 0x3($v1)
    ctx->pc = 0x1057e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x1057e4: 0x986a0000  lwr         $t2, 0x0($v1)
    ctx->pc = 0x1057e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x1057e8: 0xabaa0013  swl         $t2, 0x13($sp)
    ctx->pc = 0x1057e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1057ec: 0xbbaa0010  swr         $t2, 0x10($sp)
    ctx->pc = 0x1057ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1057f0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1057f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1057f4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1057f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1057f8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1057f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1057fc: 0x68480007  ldl         $t0, 0x7($v0)
    ctx->pc = 0x1057fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x105800: 0x6c480000  ldr         $t0, 0x0($v0)
    ctx->pc = 0x105800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x105804: 0x6849000f  ldl         $t1, 0xF($v0)
    ctx->pc = 0x105804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x105808: 0x6c490008  ldr         $t1, 0x8($v0)
    ctx->pc = 0x105808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x10580c: 0x684a0017  ldl         $t2, 0x17($v0)
    ctx->pc = 0x10580cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x105810: 0x6c4a0010  ldr         $t2, 0x10($v0)
    ctx->pc = 0x105810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x105814: 0x6844001f  ldl         $a0, 0x1F($v0)
    ctx->pc = 0x105814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x105818: 0x6c440018  ldr         $a0, 0x18($v0)
    ctx->pc = 0x105818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x10581c: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x10581cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105820: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x105820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105824: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x105824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105828: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x105828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10582c: 0xb06a0017  sdl         $t2, 0x17($v1)
    ctx->pc = 0x10582cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105830: 0xb46a0010  sdr         $t2, 0x10($v1)
    ctx->pc = 0x105830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105834: 0xb064001f  sdl         $a0, 0x1F($v1)
    ctx->pc = 0x105834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105838: 0xb4640018  sdr         $a0, 0x18($v1)
    ctx->pc = 0x105838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10583c: 0x68480027  ldl         $t0, 0x27($v0)
    ctx->pc = 0x10583cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x105840: 0x6c480020  ldr         $t0, 0x20($v0)
    ctx->pc = 0x105840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x105844: 0x6849002f  ldl         $t1, 0x2F($v0)
    ctx->pc = 0x105844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x105848: 0x6c490028  ldr         $t1, 0x28($v0)
    ctx->pc = 0x105848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x10584c: 0x684a0037  ldl         $t2, 0x37($v0)
    ctx->pc = 0x10584cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x105850: 0x6c4a0030  ldr         $t2, 0x30($v0)
    ctx->pc = 0x105850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x105854: 0x6844003f  ldl         $a0, 0x3F($v0)
    ctx->pc = 0x105854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x105858: 0x6c440038  ldr         $a0, 0x38($v0)
    ctx->pc = 0x105858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x10585c: 0xb0680027  sdl         $t0, 0x27($v1)
    ctx->pc = 0x10585cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105860: 0xb4680020  sdr         $t0, 0x20($v1)
    ctx->pc = 0x105860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105864: 0xb069002f  sdl         $t1, 0x2F($v1)
    ctx->pc = 0x105864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105868: 0xb4690028  sdr         $t1, 0x28($v1)
    ctx->pc = 0x105868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10586c: 0xb06a0037  sdl         $t2, 0x37($v1)
    ctx->pc = 0x10586cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105870: 0xb46a0030  sdr         $t2, 0x30($v1)
    ctx->pc = 0x105870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105874: 0xb064003f  sdl         $a0, 0x3F($v1)
    ctx->pc = 0x105874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x105878: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x105878u;
    {
        const bool branch_taken_0x105878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105878u;
        // 0x10587c: 0xb4640038  sdr         $a0, 0x38($v1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x105878) {
            ctx->pc = 0x1058E0u;
            goto label_1058e0;
        }
    }
    ctx->pc = 0x105880u;
label_105880:
    // 0x105880: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x105880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x105884: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x105884u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x105888: 0x24459894  addiu       $a1, $v0, -0x676C
    ctx->pc = 0x105888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940820));
    // 0x10588c: 0xa71825  or          $v1, $a1, $a3
    ctx->pc = 0x10588cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x105890: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x105890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x105894: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x105894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x105898: 0x88660003  lwl         $a2, 0x3($v1)
    ctx->pc = 0x105898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x10589c: 0x98660000  lwr         $a2, 0x0($v1)
    ctx->pc = 0x10589cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x1058a0: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x1058a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1058a4: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x1058a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1058a8: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x1058a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x1058ac: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x1058acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x1058b0: 0xaba30017  swl         $v1, 0x17($sp)
    ctx->pc = 0x1058b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1058b4: 0xbba30014  swr         $v1, 0x14($sp)
    ctx->pc = 0x1058b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1058b8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1058b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1058bc: 0x2cc20401  sltiu       $v0, $a2, 0x401
    ctx->pc = 0x1058bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1058c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1058C0u;
    {
        const bool branch_taken_0x1058c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1058C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1058C0u;
        // 0x1058c4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1058c0) {
            ctx->pc = 0x1058D4u;
            goto label_1058d4;
        }
    }
    ctx->pc = 0x1058C8u;
    // 0x1058c8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1058c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1058cc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x1058ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1058d0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1058d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1058d4:
    // 0x1058d4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1058d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1058d8: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x1058D8u;
    SET_GPR_U32(ctx, 31, 0x1058E0u);
    ctx->pc = 0x1058DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1058D8u;
    // 0x1058dc: 0xe52825  or          $a1, $a3, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x1058D8u, 0x1058E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1058E0u;
label_1058e0:
    // 0x1058e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1058e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1058e4:
    // 0x1058e4: 0x4810019  bgez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1058E4u;
    {
        const bool branch_taken_0x1058e4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1058E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1058E4u;
        // 0x1058e8: 0x3c070025  lui         $a3, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1058e4) {
            ctx->pc = 0x10594Cu;
            goto label_10594c;
        }
    }
    ctx->pc = 0x1058ECu;
    // 0x1058ec: 0x41023  negu        $v0, $a0
    ctx->pc = 0x1058ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1058f0: 0x8ce35f38  lw          $v1, 0x5F38($a3)
    ctx->pc = 0x1058f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24376)));
    // 0x1058f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1058f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1058f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1058f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1058fc: 0x14660006  bne         $v1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1058FCu;
    {
        const bool branch_taken_0x1058fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x105900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1058FCu;
        // 0x105900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1058fc) {
            ctx->pc = 0x105918u;
            goto label_105918;
        }
    }
    ctx->pc = 0x105904u;
    // 0x105904: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x105904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x105908: 0xace25f38  sw          $v0, 0x5F38($a3)
    ctx->pc = 0x105908u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24376), GPR_U32(ctx, 2));
    // 0x10590c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x10590Cu;
    {
        const bool branch_taken_0x10590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10590Cu;
        // 0x105910: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10590c) {
            ctx->pc = 0x105958u;
            goto label_105958;
        }
    }
    ctx->pc = 0x105914u;
    // 0x105914: 0x0  nop
    ctx->pc = 0x105914u;
    // NOP
label_105918:
    // 0x105918: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x105918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_10591c:
    // 0x10591c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x10591cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x105920: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x105920u;
    {
        const bool branch_taken_0x105920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105920u;
        // 0x105924: 0x24e25f38  addiu       $v0, $a3, 0x5F38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 24376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105920) {
            ctx->pc = 0x105954u;
            goto label_105954;
        }
    }
    ctx->pc = 0x105928u;
    // 0x105928: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x105928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x10592c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x105930: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x105930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x105934: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x105934u;
    {
        const bool branch_taken_0x105934 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x105938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105934u;
        // 0x105938: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105934) {
            ctx->pc = 0x10591Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10591c;
        }
    }
    ctx->pc = 0x10593Cu;
    // 0x10593c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10593cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x105940: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x105940u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x105944: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x105944u;
    {
        const bool branch_taken_0x105944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105944u;
        // 0x105948: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105944) {
            ctx->pc = 0x105958u;
            goto label_105958;
        }
    }
    ctx->pc = 0x10594Cu;
label_10594c:
    // 0x10594c: 0xc040734  jal         func_101CD0
    ctx->pc = 0x10594Cu;
    SET_GPR_U32(ctx, 31, 0x105954u);
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x10594Cu, 0x105954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105954u;
label_105954:
    // 0x105954: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_105958:
    // 0x105958: 0x3e00008  jr          $ra
    ctx->pc = 0x105958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105958u;
        // 0x10595c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105960u;
}
