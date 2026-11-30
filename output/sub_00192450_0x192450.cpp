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

// Function: sub_00192450
// Address: 0x192450 - 0x192640
void sub_00192450_0x192450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192450_0x192450");
#endif

    switch (ctx->pc) {
        case 0x192474u: goto label_192474;
        case 0x192480u: goto label_192480;
        case 0x192490u: goto label_192490;
        case 0x192498u: goto label_192498;
        case 0x1924b4u: goto label_1924b4;
        case 0x1924fcu: goto label_1924fc;
        case 0x1925b8u: goto label_1925b8;
        case 0x1925c0u: goto label_1925c0;
        case 0x1925e8u: goto label_1925e8;
        case 0x1925f4u: goto label_1925f4;
        case 0x192600u: goto label_192600;
        case 0x192618u: goto label_192618;
        default: break;
    }

    ctx->pc = 0x192450u;

    // 0x192450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x192450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x192454: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x192454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x192458: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x192458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19245c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19245cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x192460: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x192460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x192464: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x192464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192468: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x192468u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x19246c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x19246Cu;
    SET_GPR_U32(ctx, 31, 0x192474u);
    ctx->pc = 0x192470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19246Cu;
    // 0x192470: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x19246Cu, 0x192474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192474u;
label_192474:
    // 0x192474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x192474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192478: 0xc047600  jal         func_11D800
    ctx->pc = 0x192478u;
    SET_GPR_U32(ctx, 31, 0x192480u);
    ctx->pc = 0x19247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192478u;
    // 0x19247c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x192478u, 0x192480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192480u;
label_192480:
    // 0x192480: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x192480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192484: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x192484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x192488: 0xc04760c  jal         func_11D830
    ctx->pc = 0x192488u;
    SET_GPR_U32(ctx, 31, 0x192490u);
    ctx->pc = 0x19248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192488u;
    // 0x19248c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x192488u, 0x192490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192490u;
label_192490:
    // 0x192490: 0xc046650  jal         func_119940
    ctx->pc = 0x192490u;
    SET_GPR_U32(ctx, 31, 0x192498u);
    ctx->pc = 0x192494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192490u;
    // 0x192494: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x192490u, 0x192498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192498u;
label_192498:
    // 0x192498: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x192498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19249c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19249cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1924a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1924a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1924a4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1924a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1924a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1924a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1924ac: 0xc047618  jal         func_11D860
    ctx->pc = 0x1924ACu;
    SET_GPR_U32(ctx, 31, 0x1924B4u);
    ctx->pc = 0x1924B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1924ACu;
    // 0x1924b0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1924ACu, 0x1924B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1924B4u;
label_1924b4:
    // 0x1924b4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1924b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1924b8: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1924b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1924bc: 0x8425fd0c  lh          $a1, -0x2F4($at)
    ctx->pc = 0x1924bcu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x2BFD0Cu));
    // 0x1924c0: 0x248408e0  addiu       $a0, $a0, 0x8E0
    ctx->pc = 0x1924c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2272));
    // 0x1924c4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1924c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1924c8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1924c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1924cc: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1924CCu;
    {
        const bool branch_taken_0x1924cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1924D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924CCu;
        // 0x1924d0: 0x908b0000  lbu         $t3, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1924cc) {
            ctx->pc = 0x1924FCu;
            goto label_1924fc;
        }
    }
    ctx->pc = 0x1924D4u;
    // 0x1924d4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1924d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1924d8: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1924D8u;
    {
        const bool branch_taken_0x1924d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1924DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924D8u;
        // 0x1924dc: 0x24030011  addiu       $v1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1924d8) {
            ctx->pc = 0x1924FCu;
            goto label_1924fc;
        }
    }
    ctx->pc = 0x1924E0u;
    // 0x1924e0: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1924E0u;
    {
        const bool branch_taken_0x1924e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1924e0) {
            ctx->pc = 0x1924FCu;
            goto label_1924fc;
        }
    }
    ctx->pc = 0x1924E8u;
    // 0x1924e8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1924e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1924ec: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1924ECu;
    {
        const bool branch_taken_0x1924ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1924ec) {
            ctx->pc = 0x1924FCu;
            goto label_1924fc;
        }
    }
    ctx->pc = 0x1924F4u;
    // 0x1924f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1924F4u;
    {
        const bool branch_taken_0x1924f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1924F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924F4u;
        // 0x1924f8: 0x8603030e  lh          $v1, 0x30E($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 782)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1924f4) {
            ctx->pc = 0x192514u;
            goto label_192514;
        }
    }
    ctx->pc = 0x1924FCu;
label_1924fc:
    // 0x1924fc: 0x86030310  lh          $v1, 0x310($s0)
    ctx->pc = 0x1924fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x192500: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x192500u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x192504: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x192504u;
    {
        const bool branch_taken_0x192504 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x192504) {
            ctx->pc = 0x192510u;
            goto label_192510;
        }
    }
    ctx->pc = 0x19250Cu;
    // 0x19250c: 0x640b0001  daddiu      $t3, $zero, 0x1
    ctx->pc = 0x19250cu;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_192510:
    // 0x192510: 0x8603030e  lh          $v1, 0x30E($s0)
    ctx->pc = 0x192510u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 782)));
label_192514:
    // 0x192514: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x192514u;
    {
        const bool branch_taken_0x192514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x192518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192514u;
        // 0x192518: 0x3163ffff  andi        $v1, $t3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192514) {
            ctx->pc = 0x192548u;
            goto label_192548;
        }
    }
    ctx->pc = 0x19251Cu;
    // 0x19251c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x19251Cu;
    {
        const bool branch_taken_0x19251c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19251c) {
            ctx->pc = 0x192548u;
            goto label_192548;
        }
    }
    ctx->pc = 0x192524u;
    // 0x192524: 0x86030310  lh          $v1, 0x310($s0)
    ctx->pc = 0x192524u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 784)));
    // 0x192528: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x192528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19252c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x19252Cu;
    {
        const bool branch_taken_0x19252c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19252c) {
            ctx->pc = 0x192548u;
            goto label_192548;
        }
    }
    ctx->pc = 0x192534u;
    // 0x192534: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x192534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x192538: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x192538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19253c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19253Cu;
    {
        const bool branch_taken_0x19253c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19253c) {
            ctx->pc = 0x192548u;
            goto label_192548;
        }
    }
    ctx->pc = 0x192544u;
    // 0x192544: 0x640b0001  daddiu      $t3, $zero, 0x1
    ctx->pc = 0x192544u;
    SET_GPR_S64(ctx, 11, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_192548:
    // 0x192548: 0xa78b91e4  sh          $t3, -0x6E1C($gp)
    ctx->pc = 0x192548u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 11));
    // 0x19254c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19254cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192550: 0x9224000c  lbu         $a0, 0xC($s1)
    ctx->pc = 0x192550u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x192554: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x192554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x192558: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x192558u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19255c: 0x9224000d  lbu         $a0, 0xD($s1)
    ctx->pc = 0x19255cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x192560: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192564: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x192564u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x192568: 0x9224000e  lbu         $a0, 0xE($s1)
    ctx->pc = 0x192568u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x19256c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19256cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192570: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x192570u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x192574: 0x9224000f  lbu         $a0, 0xF($s1)
    ctx->pc = 0x192574u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x192578: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19257c: 0xa024d93b  sb          $a0, -0x26C5($at)
    ctx->pc = 0x19257cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x192580: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192584: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x192584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x192588: 0x8e0302d0  lw          $v1, 0x2D0($s0)
    ctx->pc = 0x192588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 720)));
    // 0x19258c: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x19258cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x192590: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x192590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x192594: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x192594u;
    {
        const bool branch_taken_0x192594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192594u;
        // 0x192598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192594) {
            ctx->pc = 0x1925C0u;
            goto label_1925c0;
        }
    }
    ctx->pc = 0x19259Cu;
    // 0x19259c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19259cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1925a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925a4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1925a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1925a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1925a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1925acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925b0: 0xc05e2ec  jal         func_178BB0
    ctx->pc = 0x1925B0u;
    SET_GPR_U32(ctx, 31, 0x1925B8u);
    ctx->pc = 0x1925B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1925B0u;
    // 0x1925b4: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178BB0u, 0x1925B0u, 0x1925B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1925B8u;
label_1925b8:
    // 0x1925b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1925B8u;
    {
        const bool branch_taken_0x1925b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1925BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925B8u;
        // 0x1925bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1925b8) {
            ctx->pc = 0x1925ECu;
            goto label_1925ec;
        }
    }
    ctx->pc = 0x1925C0u;
label_1925c0:
    // 0x1925c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1925c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1925c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1925c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925c8: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x1925c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1925cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1925ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925d0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1925d0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1925d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1925d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925d8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1925d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1925dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1925dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925e0: 0xc05e2f8  jal         func_178BE0
    ctx->pc = 0x1925E0u;
    SET_GPR_U32(ctx, 31, 0x1925E8u);
    ctx->pc = 0x1925E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1925E0u;
    // 0x1925e4: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178BE0u, 0x1925E0u, 0x1925E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1925E8u;
label_1925e8:
    // 0x1925e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1925e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1925ec:
    // 0x1925ec: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1925ECu;
    SET_GPR_U32(ctx, 31, 0x1925F4u);
    ctx->pc = 0x1925F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1925ECu;
    // 0x1925f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1925ECu, 0x1925F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1925F4u;
label_1925f4:
    // 0x1925f4: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x1925f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1925f8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1925F8u;
    SET_GPR_U32(ctx, 31, 0x192600u);
    ctx->pc = 0x1925FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1925F8u;
    // 0x1925fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1925F8u, 0x192600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192600u;
label_192600:
    // 0x192600: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x192600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x192604: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x192604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x192608: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x192608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19260c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19260cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192610: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x192610u;
    SET_GPR_U32(ctx, 31, 0x192618u);
    ctx->pc = 0x192614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192610u;
    // 0x192614: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x192610u, 0x192618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192618u;
label_192618:
    // 0x192618: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x192618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19261c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19261cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192620: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x192620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x192624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192628: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x192628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19262c: 0x3e00008  jr          $ra
    ctx->pc = 0x19262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19262Cu;
        // 0x192630: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19262Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192634u;
    // 0x192634: 0x0  nop
    ctx->pc = 0x192634u;
    // NOP
    // 0x192638: 0x0  nop
    ctx->pc = 0x192638u;
    // NOP
    // 0x19263c: 0x0  nop
    ctx->pc = 0x19263cu;
    // NOP
    ctx->pc = 0x192640u;
}
