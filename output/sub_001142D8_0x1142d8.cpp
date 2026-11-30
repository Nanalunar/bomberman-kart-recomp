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

// Function: sub_001142D8
// Address: 0x1142d8 - 0x114448
void sub_001142D8_0x1142d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001142D8_0x1142d8");
#endif

    switch (ctx->pc) {
        case 0x114344u: goto label_114344;
        case 0x1143a0u: goto label_1143a0;
        case 0x1143a8u: goto label_1143a8;
        case 0x114420u: goto label_114420;
        default: break;
    }

    ctx->pc = 0x1142d8u;

    // 0x1142d8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1142d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1142dc: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x1142dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x1142e0: 0x3c036c06  lui         $v1, 0x6C06
    ctx->pc = 0x1142e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27654 << 16));
    // 0x1142e4: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x1142e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x1142e8: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x1142e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1142ec: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x1142ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1142f0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1142f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1142f4: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x1142f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x1142f8: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x1142f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x1142fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1142fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x114300: 0xa0e40003  sb          $a0, 0x3($a3)
    ctx->pc = 0x114300u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x114304: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x114304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x114308: 0xa0e00002  sb          $zero, 0x2($a3)
    ctx->pc = 0x114308u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11430c: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x11430cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x114310: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x114310u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x114314: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x114314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x114318: 0x24e80010  addiu       $t0, $a3, 0x10
    ctx->pc = 0x114318u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x11431c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x11431cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x114320: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x114320u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114324: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x114324u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x114328: 0xa91025  or          $v0, $a1, $t1
    ctx->pc = 0x114328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 9));
    // 0x11432c: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x11432cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x114330: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x114330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x114334: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x114334u;
    {
        const bool branch_taken_0x114334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114334u;
        // 0x114338: 0xace0000c  sw          $zero, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114334) {
            ctx->pc = 0x1143A0u;
            goto label_1143a0;
        }
    }
    ctx->pc = 0x11433Cu;
    // 0x11433c: 0x24e40060  addiu       $a0, $a3, 0x60
    ctx->pc = 0x11433cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
    // 0x114340: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x114340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
label_114344:
    // 0x114344: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x114344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x114348: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x114348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x11434c: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x11434cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x114350: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x114350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x114354: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x114354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x114358: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x114358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x11435c: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x11435cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x114360: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x114360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x114364: 0xb1230007  sdl         $v1, 0x7($t1)
    ctx->pc = 0x114364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114368: 0xb5230000  sdr         $v1, 0x0($t1)
    ctx->pc = 0x114368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11436c: 0xb126000f  sdl         $a2, 0xF($t1)
    ctx->pc = 0x11436cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114370: 0xb5260008  sdr         $a2, 0x8($t1)
    ctx->pc = 0x114370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114374: 0xb1270017  sdl         $a3, 0x17($t1)
    ctx->pc = 0x114374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114378: 0xb5270010  sdr         $a3, 0x10($t1)
    ctx->pc = 0x114378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11437c: 0xb128001f  sdl         $t0, 0x1F($t1)
    ctx->pc = 0x11437cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114380: 0xb5280018  sdr         $t0, 0x18($t1)
    ctx->pc = 0x114380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114384: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x114384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x114388: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x114388u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x11438c: 0x0  nop
    ctx->pc = 0x11438cu;
    // NOP
    // 0x114390: 0x14a2ffec  bne         $a1, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x114390u;
    {
        const bool branch_taken_0x114390 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x114390) {
            ctx->pc = 0x114344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114344;
        }
    }
    ctx->pc = 0x114398u;
    // 0x114398: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x114398u;
    {
        const bool branch_taken_0x114398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114398u;
        // 0x11439c: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114398) {
            ctx->pc = 0x1143E0u;
            goto label_1143e0;
        }
    }
    ctx->pc = 0x1143A0u;
label_1143a0:
    // 0x1143a0: 0x24e40060  addiu       $a0, $a3, 0x60
    ctx->pc = 0x1143a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 96));
    // 0x1143a4: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x1143a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
label_1143a8:
    // 0x1143a8: 0xdcaa0000  ld          $t2, 0x0($a1)
    ctx->pc = 0x1143a8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1143ac: 0xdcab0008  ld          $t3, 0x8($a1)
    ctx->pc = 0x1143acu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1143b0: 0xdca30010  ld          $v1, 0x10($a1)
    ctx->pc = 0x1143b0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1143b4: 0xdca60018  ld          $a2, 0x18($a1)
    ctx->pc = 0x1143b4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1143b8: 0xfd2a0000  sd          $t2, 0x0($t1)
    ctx->pc = 0x1143b8u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 10));
    // 0x1143bc: 0xfd2b0008  sd          $t3, 0x8($t1)
    ctx->pc = 0x1143bcu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 11));
    // 0x1143c0: 0xfd230010  sd          $v1, 0x10($t1)
    ctx->pc = 0x1143c0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 3));
    // 0x1143c4: 0xfd260018  sd          $a2, 0x18($t1)
    ctx->pc = 0x1143c4u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 6));
    // 0x1143c8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1143c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1143cc: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x1143ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x1143d0: 0x0  nop
    ctx->pc = 0x1143d0u;
    // NOP
    // 0x1143d4: 0x14a2fff4  bne         $a1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1143D4u;
    {
        const bool branch_taken_0x1143d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1143d4) {
            ctx->pc = 0x1143A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1143a8;
        }
    }
    ctx->pc = 0x1143DCu;
    // 0x1143dc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1143dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1143e0:
    // 0x1143e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1143e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1143e4: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x1143e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1143e8: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x1143e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1143ec: 0x68aa000f  ldl         $t2, 0xF($a1)
    ctx->pc = 0x1143ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1143f0: 0x6caa0008  ldr         $t2, 0x8($a1)
    ctx->pc = 0x1143f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1143f4: 0xb1270007  sdl         $a3, 0x7($t1)
    ctx->pc = 0x1143f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1143f8: 0xb5270000  sdr         $a3, 0x0($t1)
    ctx->pc = 0x1143f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1143fc: 0xb12a000f  sdl         $t2, 0xF($t1)
    ctx->pc = 0x1143fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114400: 0x25060004  addiu       $a2, $t0, 0x4
    ctx->pc = 0x114400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x114404: 0xb52a0008  sdr         $t2, 0x8($t1)
    ctx->pc = 0x114404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x114408: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x114408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11440c: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x11440cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x114410: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x114410u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x114414: 0xa1030003  sb          $v1, 0x3($t0)
    ctx->pc = 0x114414u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x114418: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x114418u;
    {
        const bool branch_taken_0x114418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114418u;
        // 0x11441c: 0xa1000002  sb          $zero, 0x2($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114418) {
            ctx->pc = 0x11443Cu;
            goto label_11443c;
        }
    }
    ctx->pc = 0x114420u;
label_114420:
    // 0x114420: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x114420u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x114424: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x114424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x114428: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x114428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x11442c: 0x0  nop
    ctx->pc = 0x11442cu;
    // NOP
    // 0x114430: 0x0  nop
    ctx->pc = 0x114430u;
    // NOP
    // 0x114434: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x114434u;
    {
        const bool branch_taken_0x114434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114434) {
            ctx->pc = 0x114420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114420;
        }
    }
    ctx->pc = 0x11443Cu;
label_11443c:
    // 0x11443c: 0x3e00008  jr          $ra
    ctx->pc = 0x11443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11443Cu;
        // 0x114440: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11443Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114444u;
    // 0x114444: 0x0  nop
    ctx->pc = 0x114444u;
    // NOP
    ctx->pc = 0x114448u;
}
