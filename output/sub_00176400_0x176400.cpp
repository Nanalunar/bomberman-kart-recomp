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

// Function: sub_00176400
// Address: 0x176400 - 0x176660
void sub_00176400_0x176400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176400_0x176400");
#endif

    switch (ctx->pc) {
        case 0x176494u: goto label_176494;
        case 0x1764dcu: goto label_1764dc;
        case 0x176520u: goto label_176520;
        case 0x176578u: goto label_176578;
        case 0x1765b0u: goto label_1765b0;
        case 0x1765d0u: goto label_1765d0;
        case 0x176604u: goto label_176604;
        default: break;
    }

    ctx->pc = 0x176400u;

    // 0x176400: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x176400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x176404: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x176404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x176408: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x176408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x17640c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x17640cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x176410: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x176410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x176414: 0x2463e330  addiu       $v1, $v1, -0x1CD0
    ctx->pc = 0x176414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959920));
    // 0x176418: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x176418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x17641c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x17641cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176420: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x176420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x176424: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x176424u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176428: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x176428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x17642c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x17642cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176430: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x176430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x176434: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x176434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x176438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x176438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17643c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17643cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176440: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x176440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x176444: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x176444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x176448: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x176448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17644c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x17644cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176450: 0x978291e4  lhu         $v0, -0x6E1C($gp)
    ctx->pc = 0x176450u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x176454: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x176454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176458: 0xa7aa00fe  sh          $t2, 0xFE($sp)
    ctx->pc = 0x176458u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 254), (uint16_t)GPR_U32(ctx, 10));
    // 0x17645c: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x17645cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x176460: 0x8f8291e0  lw          $v0, -0x6E20($gp)
    ctx->pc = 0x176460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x176464: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x176464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x176468: 0x8f8291dc  lw          $v0, -0x6E24($gp)
    ctx->pc = 0x176468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x17646c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x17646cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x176470: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x176470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176474: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x176474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x176478: 0x8c22fd00  lw          $v0, -0x300($at)
    ctx->pc = 0x176478u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BFD00u));
    // 0x17647c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x17647cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x176480: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x176480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x176484: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176484u;
    {
        const bool branch_taken_0x176484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x176488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176484u;
        // 0x176488: 0x2484fa00  addiu       $a0, $a0, -0x600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176484) {
            ctx->pc = 0x176494u;
            goto label_176494;
        }
    }
    ctx->pc = 0x17648Cu;
    // 0x17648c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x17648Cu;
    {
        const bool branch_taken_0x17648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17648Cu;
        // 0x176490: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17648c) {
            ctx->pc = 0x17662Cu;
            goto label_17662c;
        }
    }
    ctx->pc = 0x176494u;
label_176494:
    // 0x176494: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x176494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x176498: 0xbac3c  dsll32      $s5, $t3, 16
    ctx->pc = 0x176498u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 11) << (32 + 16));
    // 0x17649c: 0xa78291e4  sh          $v0, -0x6E1C($gp)
    ctx->pc = 0x17649cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
    // 0x1764a0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x1764a0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x1764a4: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1764a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1764a8: 0x24940048  addiu       $s4, $a0, 0x48
    ctx->pc = 0x1764a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x1764ac: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x1764acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x1764b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1764b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1764b4: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x1764b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x1764b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1764b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1764bc: 0xa7a20116  sh          $v0, 0x116($sp)
    ctx->pc = 0x1764bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 278), (uint16_t)GPR_U32(ctx, 2));
    // 0x1764c0: 0x27a70118  addiu       $a3, $sp, 0x118
    ctx->pc = 0x1764c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1764c4: 0x8c8202f0  lw          $v0, 0x2F0($a0)
    ctx->pc = 0x1764c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 752)));
    // 0x1764c8: 0x27a8011a  addiu       $t0, $sp, 0x11A
    ctx->pc = 0x1764c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 282));
    // 0x1764cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1764ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1764d0: 0xaf8291dc  sw          $v0, -0x6E24($gp)
    ctx->pc = 0x1764d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    // 0x1764d4: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x1764D4u;
    SET_GPR_U32(ctx, 31, 0x1764DCu);
    ctx->pc = 0x1764D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1764D4u;
    // 0x1764d8: 0xaf9491e0  sw          $s4, -0x6E20($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x1764D4u, 0x1764DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1764DCu;
label_1764dc:
    // 0x1764dc: 0x87a30118  lh          $v1, 0x118($sp)
    ctx->pc = 0x1764dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1764e0: 0x108c3c  dsll32      $s1, $s0, 16
    ctx->pc = 0x1764e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1764e4: 0x87a2011a  lh          $v0, 0x11A($sp)
    ctx->pc = 0x1764e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 282)));
    // 0x1764e8: 0x16843c  dsll32      $s0, $s6, 16
    ctx->pc = 0x1764e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1764ec: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1764ecu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1764f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1764f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1764f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1764f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1764f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1764f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1764fc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1764fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176500: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x176500u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x176504: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x176504u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x176508: 0xa7a30118  sh          $v1, 0x118($sp)
    ctx->pc = 0x176508u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 280), (uint16_t)GPR_U32(ctx, 3));
    // 0x17650c: 0xa7a2011a  sh          $v0, 0x11A($sp)
    ctx->pc = 0x17650cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 282), (uint16_t)GPR_U32(ctx, 2));
    // 0x176510: 0x87a50118  lh          $a1, 0x118($sp)
    ctx->pc = 0x176510u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x176514: 0x87a6011a  lh          $a2, 0x11A($sp)
    ctx->pc = 0x176514u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 282)));
    // 0x176518: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x176518u;
    SET_GPR_U32(ctx, 31, 0x176520u);
    ctx->pc = 0x17651Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176518u;
    // 0x17651c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x176518u, 0x176520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176520u;
label_176520:
    // 0x176520: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x176520u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x176524: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x176524u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x176528: 0x28a1000d  slti        $at, $a1, 0xD
    ctx->pc = 0x176528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x17652c: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x17652Cu;
    {
        const bool branch_taken_0x17652c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x176530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17652Cu;
        // 0x176530: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17652c) {
            ctx->pc = 0x17657Cu;
            goto label_17657c;
        }
    }
    ctx->pc = 0x176534u;
    // 0x176534: 0x87aa00fe  lh          $t2, 0xFE($sp)
    ctx->pc = 0x176534u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 254)));
    // 0x176538: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x176538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17653c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x17653cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x176540: 0x2442e318  addiu       $v0, $v0, -0x1CE8
    ctx->pc = 0x176540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959896));
    // 0x176544: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x176544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x176548: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x176548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17654c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x17654cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176550: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x176550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176554: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x176554u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x176558: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x176558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x17655c: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x17655cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x176560: 0x87a50118  lh          $a1, 0x118($sp)
    ctx->pc = 0x176560u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x176564: 0x87a2011a  lh          $v0, 0x11A($sp)
    ctx->pc = 0x176564u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 282)));
    // 0x176568: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x176568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x17656c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x17656cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176570: 0xc05b7b8  jal         func_16DEE0
    ctx->pc = 0x176570u;
    SET_GPR_U32(ctx, 31, 0x176578u);
    ctx->pc = 0x176574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176570u;
    // 0x176574: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DEE0u, 0x176570u, 0x176578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176578u;
label_176578:
    // 0x176578: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x176578u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17657c:
    // 0x17657c: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x17657cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x176580: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176580u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176584: 0x18400020  blez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x176584u;
    {
        const bool branch_taken_0x176584 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x176584) {
            ctx->pc = 0x176608u;
            goto label_176608;
        }
    }
    ctx->pc = 0x17658Cu;
    // 0x17658c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x176590: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x176590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176594: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x176594u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176598: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x176598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17659c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x17659cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x1765a0: 0x27a7011c  addiu       $a3, $sp, 0x11C
    ctx->pc = 0x1765a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1765a4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1765a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1765a8: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x1765A8u;
    SET_GPR_U32(ctx, 31, 0x1765B0u);
    ctx->pc = 0x1765ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1765A8u;
    // 0x1765ac: 0x27a8011e  addiu       $t0, $sp, 0x11E (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 286));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x1765A8u, 0x1765B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1765B0u;
label_1765b0:
    // 0x1765b0: 0x87a3011c  lh          $v1, 0x11C($sp)
    ctx->pc = 0x1765b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1765b4: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1765b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1765b8: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x1765b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1765bc: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1765bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1765c0: 0x16a20003  bne         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1765C0u;
    {
        const bool branch_taken_0x1765c0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1765C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1765C0u;
        // 0x1765c4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1765c0) {
            ctx->pc = 0x1765D0u;
            goto label_1765d0;
        }
    }
    ctx->pc = 0x1765C8u;
    // 0x1765c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1765C8u;
    {
        const bool branch_taken_0x1765c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1765CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1765C8u;
        // 0x1765cc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1765c8) {
            ctx->pc = 0x1765D4u;
            goto label_1765d4;
        }
    }
    ctx->pc = 0x1765D0u;
label_1765d0:
    // 0x1765d0: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x1765d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_1765d4:
    // 0x1765d4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1765d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1765d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1765d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1765dc: 0x87a2011e  lh          $v0, 0x11E($sp)
    ctx->pc = 0x1765dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 286)));
    // 0x1765e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1765e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1765e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1765e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1765e8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1765e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1765ec: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1765ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1765f0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x1765f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1765f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1765f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1765f8: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1765f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1765fc: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1765FCu;
    SET_GPR_U32(ctx, 31, 0x176604u);
    ctx->pc = 0x176600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1765FCu;
    // 0x176600: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1765FCu, 0x176604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176604u;
label_176604:
    // 0x176604: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x176604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_176608:
    // 0x176608: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x176608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x17660c: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x17660cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x176610: 0xaf8391d8  sw          $v1, -0x6E28($gp)
    ctx->pc = 0x176610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 3));
    // 0x176614: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x176614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x176618: 0xa78291e4  sh          $v0, -0x6E1C($gp)
    ctx->pc = 0x176618u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
    // 0x17661c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x17661cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176620: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x176620u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
    // 0x176624: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x176624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x176628: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x176628u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
label_17662c:
    // 0x17662c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x17662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x176630: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x176630u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x176634: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x176634u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x176638: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x176638u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17663c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x17663cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x176640: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x176640u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x176644: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x176644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176648: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x176648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17664c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17664cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x176650: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x176650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176654: 0x3e00008  jr          $ra
    ctx->pc = 0x176654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176654u;
        // 0x176658: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17665Cu;
    // 0x17665c: 0x0  nop
    ctx->pc = 0x17665cu;
    // NOP
    ctx->pc = 0x176660u;
}
