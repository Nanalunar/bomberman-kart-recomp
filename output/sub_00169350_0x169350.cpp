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

// Function: sub_00169350
// Address: 0x169350 - 0x1697c0
void sub_00169350_0x169350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169350_0x169350");
#endif

    switch (ctx->pc) {
        case 0x169390u: goto label_169390;
        case 0x16939cu: goto label_16939c;
        case 0x1693acu: goto label_1693ac;
        case 0x1693b4u: goto label_1693b4;
        case 0x1693d0u: goto label_1693d0;
        case 0x169470u: goto label_169470;
        case 0x1694c8u: goto label_1694c8;
        case 0x169508u: goto label_169508;
        case 0x169528u: goto label_169528;
        case 0x169540u: goto label_169540;
        case 0x16957cu: goto label_16957c;
        case 0x1695c0u: goto label_1695c0;
        case 0x169618u: goto label_169618;
        case 0x16969cu: goto label_16969c;
        case 0x1696bcu: goto label_1696bc;
        case 0x1696f8u: goto label_1696f8;
        case 0x169750u: goto label_169750;
        case 0x16975cu: goto label_16975c;
        case 0x169768u: goto label_169768;
        case 0x169780u: goto label_169780;
        default: break;
    }

    ctx->pc = 0x169350u;

    // 0x169350: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x169350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x169354: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x169354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x169358: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x169358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x16935c: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x16935cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x169360: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x169360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x169364: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x169364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x169368: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x169368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x16936c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x16936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x169370: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x169370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x169374: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x169374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x169378: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x169378u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16937c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16937cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x169380: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x169380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x169384: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x169384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x169388: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x169388u;
    SET_GPR_U32(ctx, 31, 0x169390u);
    ctx->pc = 0x16938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169388u;
    // 0x16938c: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x169388u, 0x169390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169390u;
label_169390:
    // 0x169390: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169394: 0xc047600  jal         func_11D800
    ctx->pc = 0x169394u;
    SET_GPR_U32(ctx, 31, 0x16939Cu);
    ctx->pc = 0x169398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169394u;
    // 0x169398: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x169394u, 0x16939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16939Cu;
label_16939c:
    // 0x16939c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16939cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1693a0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1693a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1693a4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1693A4u;
    SET_GPR_U32(ctx, 31, 0x1693ACu);
    ctx->pc = 0x1693A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1693A4u;
    // 0x1693a8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1693A4u, 0x1693ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1693ACu;
label_1693ac:
    // 0x1693ac: 0xc046650  jal         func_119940
    ctx->pc = 0x1693ACu;
    SET_GPR_U32(ctx, 31, 0x1693B4u);
    ctx->pc = 0x1693B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1693ACu;
    // 0x1693b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1693ACu, 0x1693B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1693B4u;
label_1693b4:
    // 0x1693b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1693b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1693b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1693b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1693bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1693bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1693c0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1693c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1693c4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1693c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1693c8: 0xc047618  jal         func_11D860
    ctx->pc = 0x1693C8u;
    SET_GPR_U32(ctx, 31, 0x1693D0u);
    ctx->pc = 0x1693CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1693C8u;
    // 0x1693cc: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1693C8u, 0x1693D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1693D0u;
label_1693d0:
    // 0x1693d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1693d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1693d4: 0x3c0b002c  lui         $t3, 0x2C
    ctx->pc = 0x1693d4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)44 << 16));
    // 0x1693d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1693d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1693dc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1693dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1693e0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1693e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1693e4: 0xa78291e4  sh          $v0, -0x6E1C($gp)
    ctx->pc = 0x1693e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
    // 0x1693e8: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x1693e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1693ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1693ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1693f0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1693f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1693f4: 0x256bf9d4  addiu       $t3, $t3, -0x62C
    ctx->pc = 0x1693f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294965716));
    // 0x1693f8: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x1693f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1693fc: 0x3c17002c  lui         $s7, 0x2C
    ctx->pc = 0x1693fcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)44 << 16));
    // 0x169400: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169404: 0xaf8b91d0  sw          $t3, -0x6E30($gp)
    ctx->pc = 0x169404u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 11));
    // 0x169408: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x169408u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16940c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x16940cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169410: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169414: 0x27a900d0  addiu       $t1, $sp, 0xD0
    ctx->pc = 0x169414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x169418: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x169418u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16941c: 0x26f7f9b0  addiu       $s7, $s7, -0x650
    ctx->pc = 0x16941cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965680));
    // 0x169420: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169424: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x169424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x169428: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x169428u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16942c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16942cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169430: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x169430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x169434: 0x24031800  addiu       $v1, $zero, 0x1800
    ctx->pc = 0x169434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x169438: 0x8c24fcd0  lw          $a0, -0x330($at)
    ctx->pc = 0x169438u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16943c: 0x27a700e8  addiu       $a3, $sp, 0xE8
    ctx->pc = 0x16943cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x169440: 0x27a800ea  addiu       $t0, $sp, 0xEA
    ctx->pc = 0x169440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 234));
    // 0x169444: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x169444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169448: 0xaf8491e0  sw          $a0, -0x6E20($gp)
    ctx->pc = 0x169448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 4));
    // 0x16944c: 0x869e001c  lh          $fp, 0x1C($s4)
    ctx->pc = 0x16944cu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x169450: 0x86820018  lh          $v0, 0x18($s4)
    ctx->pc = 0x169450u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x169454: 0xa7a200c0  sh          $v0, 0xC0($sp)
    ctx->pc = 0x169454u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
    // 0x169458: 0xa78a91e4  sh          $t2, -0x6E1C($gp)
    ctx->pc = 0x169458u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 10));
    // 0x16945c: 0xaf8991d8  sw          $t1, -0x6E28($gp)
    ctx->pc = 0x16945cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 9));
    // 0x169460: 0xa7a300e6  sh          $v1, 0xE6($sp)
    ctx->pc = 0x169460u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 230), (uint16_t)GPR_U32(ctx, 3));
    // 0x169464: 0xaf8b91d0  sw          $t3, -0x6E30($gp)
    ctx->pc = 0x169464u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 11));
    // 0x169468: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x169468u;
    SET_GPR_U32(ctx, 31, 0x169470u);
    ctx->pc = 0x16946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169468u;
    // 0x16946c: 0xaf9791d4  sw          $s7, -0x6E2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x169468u, 0x169470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169470u;
label_169470:
    // 0x169470: 0x87a300e8  lh          $v1, 0xE8($sp)
    ctx->pc = 0x169470u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x169474: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x169474u;
    {
        const bool branch_taken_0x169474 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x169478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169474u;
        // 0x169478: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169474) {
            ctx->pc = 0x169484u;
            goto label_169484;
        }
    }
    ctx->pc = 0x16947Cu;
    // 0x16947c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x169480: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x169480u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_169484:
    // 0x169484: 0x87a300ea  lh          $v1, 0xEA($sp)
    ctx->pc = 0x169484u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x169488: 0x2442ffe8  addiu       $v0, $v0, -0x18
    ctx->pc = 0x169488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
    // 0x16948c: 0xa7a200e8  sh          $v0, 0xE8($sp)
    ctx->pc = 0x16948cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 232), (uint16_t)GPR_U32(ctx, 2));
    // 0x169490: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x169490u;
    {
        const bool branch_taken_0x169490 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x169494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169490u;
        // 0x169494: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169490) {
            ctx->pc = 0x1694A0u;
            goto label_1694a0;
        }
    }
    ctx->pc = 0x169498u;
    // 0x169498: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x169498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16949c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x16949cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1694a0:
    // 0x1694a0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1694a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1694a4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1694a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1694a8: 0x8c24fcd0  lw          $a0, -0x330($at)
    ctx->pc = 0x1694a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x1694ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1694acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1694b0: 0xa7a200ea  sh          $v0, 0xEA($sp)
    ctx->pc = 0x1694b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 234), (uint16_t)GPR_U32(ctx, 2));
    // 0x1694b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1694b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1694b8: 0x27a700ec  addiu       $a3, $sp, 0xEC
    ctx->pc = 0x1694b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1694bc: 0x27a800ee  addiu       $t0, $sp, 0xEE
    ctx->pc = 0x1694bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
    // 0x1694c0: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x1694C0u;
    SET_GPR_U32(ctx, 31, 0x1694C8u);
    ctx->pc = 0x1694C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1694C0u;
    // 0x1694c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x1694C0u, 0x1694C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1694C8u;
label_1694c8:
    // 0x1694c8: 0x87a300ea  lh          $v1, 0xEA($sp)
    ctx->pc = 0x1694c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x1694cc: 0x2406ffe8  addiu       $a2, $zero, -0x18
    ctx->pc = 0x1694ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967272));
    // 0x1694d0: 0x87a500ec  lh          $a1, 0xEC($sp)
    ctx->pc = 0x1694d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1694d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1694d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1694d8: 0x87a200ee  lh          $v0, 0xEE($sp)
    ctx->pc = 0x1694d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x1694dc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1694dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1694e0: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x1694e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1694e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1694e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1694e8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1694e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1694ec: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x1694ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1694f0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1694f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1694f4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1694f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1694f8: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1694f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1694fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1694fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x169500: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x169500u;
    SET_GPR_U32(ctx, 31, 0x169508u);
    ctx->pc = 0x169504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169500u;
    // 0x169504: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x169500u, 0x169508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169508u;
label_169508:
    // 0x169508: 0x87a600ea  lh          $a2, 0xEA($sp)
    ctx->pc = 0x169508u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x16950c: 0xc68c00f8  lwc1        $f12, 0xF8($s4)
    ctx->pc = 0x16950cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x169510: 0x87a500e8  lh          $a1, 0xE8($sp)
    ctx->pc = 0x169510u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x169514: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169518: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169518u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16951c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16951cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x169520: 0xc05da34  jal         func_1768D0
    ctx->pc = 0x169520u;
    SET_GPR_U32(ctx, 31, 0x169528u);
    ctx->pc = 0x169524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169520u;
    // 0x169524: 0x24090080  addiu       $t1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768D0u, 0x169520u, 0x169528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169528u;
label_169528:
    // 0x169528: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x169528u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16952c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16952cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169530: 0x26220017  addiu       $v0, $s1, 0x17
    ctx->pc = 0x169530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 23));
    // 0x169534: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x169534u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169538: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x169538u;
    {
        const bool branch_taken_0x169538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169538u;
        // 0x16953c: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169538) {
            ctx->pc = 0x16964Cu;
            goto label_16964c;
        }
    }
    ctx->pc = 0x169540u;
label_169540:
    // 0x169540: 0x87a200c0  lh          $v0, 0xC0($sp)
    ctx->pc = 0x169540u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x169544: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x169544u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169548: 0x10720002  beq         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x169548u;
    {
        const bool branch_taken_0x169548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x16954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169548u;
        // 0x16954c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169548) {
            ctx->pc = 0x169554u;
            goto label_169554;
        }
    }
    ctx->pc = 0x169550u;
    // 0x169550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x169550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_169554:
    // 0x169554: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x169554u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169558: 0x721023  subu        $v0, $v1, $s2
    ctx->pc = 0x169558u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x16955c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x16955cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x169560: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x169560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169564: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x169564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x169568: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x169568u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x16956c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x16956cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x169570: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x169570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x169574: 0xc05da28  jal         func_1768A0
    ctx->pc = 0x169574u;
    SET_GPR_U32(ctx, 31, 0x16957Cu);
    ctx->pc = 0x169578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169574u;
    // 0x169578: 0xaf8291d0  sw          $v0, -0x6E30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768A0u, 0x169574u, 0x16957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16957Cu;
label_16957c:
    // 0x16957c: 0x139c3c  dsll32      $s3, $s3, 16
    ctx->pc = 0x16957cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 16));
    // 0x169580: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x169580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169584: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x169584u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x169588: 0x87a600ea  lh          $a2, 0xEA($sp)
    ctx->pc = 0x169588u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x16958c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x16958cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x169590: 0x11ac3c  dsll32      $s5, $s1, 16
    ctx->pc = 0x169590u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) << (32 + 16));
    // 0x169594: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x169594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x169598: 0x87a500e8  lh          $a1, 0xE8($sp)
    ctx->pc = 0x169598u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x16959c: 0xc46c00e4  lwc1        $f12, 0xE4($v1)
    ctx->pc = 0x16959cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1695a0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x1695a0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x1695a4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1695a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695a8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1695a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1695ac: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1695acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1695b0: 0xd51021  addu        $v0, $a2, $s5
    ctx->pc = 0x1695b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x1695b4: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1695b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1695b8: 0xc05da34  jal         func_1768D0
    ctx->pc = 0x1695B8u;
    SET_GPR_U32(ctx, 31, 0x1695C0u);
    ctx->pc = 0x1695BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1695B8u;
    // 0x1695bc: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768D0u, 0x1695B8u, 0x1695C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1695C0u;
label_1695c0:
    // 0x1695c0: 0x26c30004  addiu       $v1, $s6, 0x4
    ctx->pc = 0x1695c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1695c4: 0x26480001  addiu       $t0, $s2, 0x1
    ctx->pc = 0x1695c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1695c8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1695c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1695cc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1695ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1695d0: 0x2e42821  addu        $a1, $s7, $a0
    ctx->pc = 0x1695d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x1695d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1695d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1695d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1695d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695dc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1695dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1695e0: 0x24a20024  addiu       $v0, $a1, 0x24
    ctx->pc = 0x1695e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x1695e4: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x1695e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1695e8: 0xaf8291d0  sw          $v0, -0x6E30($gp)
    ctx->pc = 0x1695e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    // 0x1695ec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1695ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695f0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1695f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1695f4: 0x87a300e8  lh          $v1, 0xE8($sp)
    ctx->pc = 0x1695f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1695f8: 0x87a200ea  lh          $v0, 0xEA($sp)
    ctx->pc = 0x1695f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x1695fc: 0x2463ffa8  addiu       $v1, $v1, -0x58
    ctx->pc = 0x1695fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967208));
    // 0x169600: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x169600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x169604: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x169604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x169608: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x169608u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16960c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16960cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x169610: 0xc05b958  jal         func_16E560
    ctx->pc = 0x169610u;
    SET_GPR_U32(ctx, 31, 0x169618u);
    ctx->pc = 0x169614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169610u;
    // 0x169614: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E560u, 0x169610u, 0x169618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169618u;
label_169618:
    // 0x169618: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x169618u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16961c: 0x26240017  addiu       $a0, $s1, 0x17
    ctx->pc = 0x16961cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 23));
    // 0x169620: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x169620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x169624: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x169624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x169628: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x169628u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16962c: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x16962cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x169630: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x169630u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x169634: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x169634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x169638: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x169638u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16963c: 0x1010  mfhi        $v0
    ctx->pc = 0x16963cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x169640: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x169640u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x169644: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x169644u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169648: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x169648u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_16964c:
    // 0x16964c: 0x0  nop
    ctx->pc = 0x16964cu;
    // NOP
    // 0x169650: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x169650u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x169654: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x169654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x169658: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x169658u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16965c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16965cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x169660: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x169660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x169664: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x169664u;
    {
        const bool branch_taken_0x169664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169664) {
            ctx->pc = 0x169540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169540;
        }
    }
    ctx->pc = 0x16966Cu;
    // 0x16966c: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16966cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x169670: 0x8e820064  lw          $v0, 0x64($s4)
    ctx->pc = 0x169670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x169674: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x169674u;
    {
        const bool branch_taken_0x169674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169674u;
        // 0x169678: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169674) {
            ctx->pc = 0x169700u;
            goto label_169700;
        }
    }
    ctx->pc = 0x16967Cu;
    // 0x16967c: 0x86890070  lh          $t1, 0x70($s4)
    ctx->pc = 0x16967cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x169680: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x169680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169684: 0x92880275  lbu         $t0, 0x275($s4)
    ctx->pc = 0x169684u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x169688: 0x2405ffb0  addiu       $a1, $zero, -0x50
    ctx->pc = 0x169688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x16968c: 0x2406ffc0  addiu       $a2, $zero, -0x40
    ctx->pc = 0x16968cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x169690: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169690u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169694: 0xc05df20  jal         func_177C80
    ctx->pc = 0x169694u;
    SET_GPR_U32(ctx, 31, 0x16969Cu);
    ctx->pc = 0x169698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169694u;
    // 0x169698: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x169694u, 0x16969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16969Cu;
label_16969c:
    // 0x16969c: 0x86890070  lh          $t1, 0x70($s4)
    ctx->pc = 0x16969cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x1696a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1696a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1696a4: 0x92880275  lbu         $t0, 0x275($s4)
    ctx->pc = 0x1696a4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x1696a8: 0x2405ffb0  addiu       $a1, $zero, -0x50
    ctx->pc = 0x1696a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x1696ac: 0x2406ffc0  addiu       $a2, $zero, -0x40
    ctx->pc = 0x1696acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1696b0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1696b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1696b4: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x1696B4u;
    SET_GPR_U32(ctx, 31, 0x1696BCu);
    ctx->pc = 0x1696B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1696B4u;
    // 0x1696b8: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x1696B4u, 0x1696BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1696BCu;
label_1696bc:
    // 0x1696bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1696bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1696c0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1696c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1696c4: 0x8443030c  lh          $v1, 0x30C($v0)
    ctx->pc = 0x1696c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x1696c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1696c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1696cc: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1696CCu;
    {
        const bool branch_taken_0x1696cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1696cc) {
            ctx->pc = 0x1696FCu;
            goto label_1696fc;
        }
    }
    ctx->pc = 0x1696D4u;
    // 0x1696d4: 0x86890000  lh          $t1, 0x0($s4)
    ctx->pc = 0x1696d4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1696d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1696d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1696dc: 0x968b0020  lhu         $t3, 0x20($s4)
    ctx->pc = 0x1696dcu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1696e0: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x1696e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1696e4: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x1696e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1696e8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1696e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1696ec: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x1696ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1696f0: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x1696F0u;
    SET_GPR_U32(ctx, 31, 0x1696F8u);
    ctx->pc = 0x1696F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1696F0u;
    // 0x1696f4: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x1696F0u, 0x1696F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1696F8u;
label_1696f8:
    // 0x1696f8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1696f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1696fc:
    // 0x1696fc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1696fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_169700:
    // 0x169700: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169704: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x169704u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x169708: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x169708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16970c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16970cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169710: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x169710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169714: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x169714u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x169718: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x169718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16971c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16971cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169720: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x169720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x169724: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x169724u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x169728: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169728u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16972c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16972cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169730: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x169730u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x169734: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x169734u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x169738: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16973c: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16973cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x169740: 0x86881284  lh          $t0, 0x1284($s4)
    ctx->pc = 0x169740u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4740)));
    // 0x169744: 0x86891286  lh          $t1, 0x1286($s4)
    ctx->pc = 0x169744u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4742)));
    // 0x169748: 0xc05e304  jal         func_178C10
    ctx->pc = 0x169748u;
    SET_GPR_U32(ctx, 31, 0x169750u);
    ctx->pc = 0x16974Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169748u;
    // 0x16974c: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x169748u, 0x169750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169750u;
label_169750:
    // 0x169750: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x169750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169754: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x169754u;
    SET_GPR_U32(ctx, 31, 0x16975Cu);
    ctx->pc = 0x169758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169754u;
    // 0x169758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x169754u, 0x16975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16975Cu;
label_16975c:
    // 0x16975c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x16975cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x169760: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x169760u;
    SET_GPR_U32(ctx, 31, 0x169768u);
    ctx->pc = 0x169764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169760u;
    // 0x169764: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x169760u, 0x169768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169768u;
label_169768:
    // 0x169768: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x169768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16976c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16976cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169770: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x169770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169774: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x169774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169778: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x169778u;
    SET_GPR_U32(ctx, 31, 0x169780u);
    ctx->pc = 0x16977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169778u;
    // 0x16977c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x169778u, 0x169780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169780u;
label_169780:
    // 0x169780: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x169780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169784: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x169784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x169788: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x169788u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16978c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16978cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169790: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x169790u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x169794: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x169794u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x169798: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x169798u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16979c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16979cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1697a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1697a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1697a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1697a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1697a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1697a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1697ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1697ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1697B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1697ACu;
        // 0x1697b0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1697ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1697B4u;
    // 0x1697b4: 0x0  nop
    ctx->pc = 0x1697b4u;
    // NOP
    // 0x1697b8: 0x0  nop
    ctx->pc = 0x1697b8u;
    // NOP
    // 0x1697bc: 0x0  nop
    ctx->pc = 0x1697bcu;
    // NOP
    ctx->pc = 0x1697c0u;
}
