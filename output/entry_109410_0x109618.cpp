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

// Function: entry_109410
// Address: 0x109410 - 0x109618
void entry_109410_0x109618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_109410_0x109618");
#endif

    switch (ctx->pc) {
        case 0x109448u: goto label_109448;
        case 0x109458u: goto label_109458;
        case 0x10946cu: goto label_10946c;
        case 0x1094a4u: goto label_1094a4;
        case 0x109500u: goto label_109500;
        case 0x109508u: goto label_109508;
        case 0x10958cu: goto label_10958c;
        case 0x109598u: goto label_109598;
        case 0x1095a0u: goto label_1095a0;
        case 0x1095d4u: goto label_1095d4;
        case 0x1095e8u: goto label_1095e8;
        default: break;
    }

    ctx->pc = 0x109410u;

    // 0x109410: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x109410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x109414: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x109414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x109418: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x109418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x10941c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x10941cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109420: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x109420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x109424: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x109424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109428: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x109428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10942c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10942cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109430: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x109430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x109434: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x109434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109438: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x109438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x10943c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x10943cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x109440: 0xc042410  jal         func_109040
    ctx->pc = 0x109440u;
    SET_GPR_U32(ctx, 31, 0x109448u);
    ctx->pc = 0x109444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109440u;
    // 0x109444: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109040u, 0x109440u, 0x109448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109448u;
label_109448:
    // 0x109448: 0x4400069  bltz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x109448u;
    {
        const bool branch_taken_0x109448 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109448u;
        // 0x10944c: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109448) {
            ctx->pc = 0x1095F0u;
            goto label_1095f0;
        }
    }
    ctx->pc = 0x109450u;
    // 0x109450: 0xc042450  jal         func_109140
    ctx->pc = 0x109450u;
    SET_GPR_U32(ctx, 31, 0x109458u);
    ctx->pc = 0x109140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109140u, 0x109450u, 0x109458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109458u;
label_109458:
    // 0x109458: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x109458u;
    {
        const bool branch_taken_0x109458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109458u;
        // 0x10945c: 0x3c14002a  lui         $s4, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109458) {
            ctx->pc = 0x10946Cu;
            goto label_10946c;
        }
    }
    ctx->pc = 0x109460u;
    // 0x109460: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x109460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x109464: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x109464u;
    {
        const bool branch_taken_0x109464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109464u;
        // 0x109468: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109464) {
            ctx->pc = 0x1095F0u;
            goto label_1095f0;
        }
    }
    ctx->pc = 0x10946Cu;
label_10946c:
    // 0x10946c: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x10946cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109470: 0x2692a140  addiu       $s2, $s4, -0x5EC0
    ctx->pc = 0x109470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943040));
    // 0x109474: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x109474u;
    {
        const bool branch_taken_0x109474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x109478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109474u;
        // 0x109478: 0xae93a140  sw          $s3, -0x5EC0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294943040), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109474) {
            ctx->pc = 0x1095A0u;
            goto label_1095a0;
        }
    }
    ctx->pc = 0x10947Cu;
    // 0x10947c: 0x2a2200fd  slti        $v0, $s1, 0xFD
    ctx->pc = 0x10947cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)253) ? 1 : 0);
    // 0x109480: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x109480u;
    {
        const bool branch_taken_0x109480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x109484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109480u;
        // 0x109484: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109480) {
            ctx->pc = 0x10958Cu;
            goto label_10958c;
        }
    }
    ctx->pc = 0x109488u;
    // 0x109488: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x109488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x10948c: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x10948cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x109490: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x109490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x109494: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x109494u;
    {
        const bool branch_taken_0x109494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109494u;
        // 0x109498: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109494) {
            ctx->pc = 0x109500u;
            goto label_109500;
        }
    }
    ctx->pc = 0x10949Cu;
    // 0x10949c: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x10949cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x1094a0: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1094a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1094a4:
    // 0x1094a4: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x1094a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1094a8: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x1094a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1094ac: 0x68e6000f  ldl         $a2, 0xF($a3)
    ctx->pc = 0x1094acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1094b0: 0x6ce60008  ldr         $a2, 0x8($a3)
    ctx->pc = 0x1094b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1094b4: 0x68e80017  ldl         $t0, 0x17($a3)
    ctx->pc = 0x1094b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1094b8: 0x6ce80010  ldr         $t0, 0x10($a3)
    ctx->pc = 0x1094b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1094bc: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x1094bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1094c0: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x1094c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1094c4: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x1094c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094c8: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x1094c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094cc: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x1094ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094d0: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x1094d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094d4: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x1094d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094d8: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x1094d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094dc: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x1094dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094e0: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x1094e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1094e4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1094e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1094e8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1094e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1094ec: 0x0  nop
    ctx->pc = 0x1094ecu;
    // NOP
    // 0x1094f0: 0x14e2ffec  bne         $a3, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1094F0u;
    {
        const bool branch_taken_0x1094f0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x1094f0) {
            ctx->pc = 0x1094A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1094a4;
        }
    }
    ctx->pc = 0x1094F8u;
    // 0x1094f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1094F8u;
    {
        const bool branch_taken_0x1094f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1094f8) {
            ctx->pc = 0x10953Cu;
            goto label_10953c;
        }
    }
    ctx->pc = 0x109500u;
label_109500:
    // 0x109500: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x109500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x109504: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x109504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_109508:
    // 0x109508: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x109508u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10950c: 0xdce30008  ld          $v1, 0x8($a3)
    ctx->pc = 0x10950cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x109510: 0xdce60010  ld          $a2, 0x10($a3)
    ctx->pc = 0x109510u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x109514: 0xdce80018  ld          $t0, 0x18($a3)
    ctx->pc = 0x109514u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x109518: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x109518u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x10951c: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x10951cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x109520: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x109520u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x109524: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x109524u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x109528: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x109528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x10952c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x10952cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x109530: 0x0  nop
    ctx->pc = 0x109530u;
    // NOP
    // 0x109534: 0x14e2fff4  bne         $a3, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x109534u;
    {
        const bool branch_taken_0x109534 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x109534) {
            ctx->pc = 0x109508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109508;
        }
    }
    ctx->pc = 0x10953Cu;
label_10953c:
    // 0x10953c: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x10953cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x109540: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x109540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x109544: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x109544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x109548: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x109548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x10954c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x10954cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x109550: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x109550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x109554: 0x88e8001b  lwl         $t0, 0x1B($a3)
    ctx->pc = 0x109554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x109558: 0x98e80018  lwr         $t0, 0x18($a3)
    ctx->pc = 0x109558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x10955c: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x10955cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109560: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x109560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109564: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x109564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109568: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x109568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x10956c: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x10956cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109570: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x109570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x109574: 0xa888001b  swl         $t0, 0x1B($a0)
    ctx->pc = 0x109574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109578: 0x26a3a140  addiu       $v1, $s5, -0x5EC0
    ctx->pc = 0x109578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943040));
    // 0x10957c: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x10957cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x109580: 0xb8880018  swr         $t0, 0x18($a0)
    ctx->pc = 0x109580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109584: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x109584u;
    {
        const bool branch_taken_0x109584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109584u;
        // 0x109588: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109584) {
            ctx->pc = 0x1095A8u;
            goto label_1095a8;
        }
    }
    ctx->pc = 0x10958Cu;
label_10958c:
    // 0x10958c: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x10958cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x109590: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x109590u;
    SET_GPR_U32(ctx, 31, 0x109598u);
    ctx->pc = 0x109594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109590u;
    // 0x109594: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x109590u, 0x109598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109598u;
label_109598:
    // 0x109598: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x109598u;
    {
        const bool branch_taken_0x109598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109598u;
        // 0x10959c: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109598) {
            ctx->pc = 0x1095A4u;
            goto label_1095a4;
        }
    }
    ctx->pc = 0x1095A0u;
label_1095a0:
    // 0x1095a0: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1095a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_1095a4:
    // 0x1095a4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1095a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1095a8:
    // 0x1095a8: 0x26b0a140  addiu       $s0, $s5, -0x5EC0
    ctx->pc = 0x1095a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943040));
    // 0x1095ac: 0x24a4a340  addiu       $a0, $a1, -0x5CC0
    ctx->pc = 0x1095acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943552));
    // 0x1095b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1095b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1095b4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1095b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1095b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1095b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1095bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1095bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1095c0: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x1095c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1095c4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1095c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1095c8: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1095c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1095cc: 0xc04134a  jal         func_104D28
    ctx->pc = 0x1095CCu;
    SET_GPR_U32(ctx, 31, 0x1095D4u);
    ctx->pc = 0x1095D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1095CCu;
    // 0x1095d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1095CCu, 0x1095D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1095D4u;
label_1095d4:
    // 0x1095d4: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1095D4u;
    {
        const bool branch_taken_0x1095d4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1095d4) {
            ctx->pc = 0x1095D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1095D4u;
            // 0x1095d8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1095E8u;
            goto label_1095e8;
        }
    }
    ctx->pc = 0x1095DCu;
    // 0x1095dc: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1095dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1095e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1095E0u;
    {
        const bool branch_taken_0x1095e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1095E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1095E0u;
        // 0x1095e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1095e0) {
            ctx->pc = 0x1095F0u;
            goto label_1095f0;
        }
    }
    ctx->pc = 0x1095E8u;
label_1095e8:
    // 0x1095e8: 0x8e82a140  lw          $v0, -0x5EC0($s4)
    ctx->pc = 0x1095e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294943040)));
    // 0x1095ec: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x1095ecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_1095f0:
    // 0x1095f0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1095f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1095f4: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1095f4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1095f8: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1095f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1095fc: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1095fcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x109600: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x109600u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x109604: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x109604u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x109608: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x109608u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10960c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10960cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109610: 0x3e00008  jr          $ra
    ctx->pc = 0x109610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109610u;
        // 0x109614: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109618u;
}
