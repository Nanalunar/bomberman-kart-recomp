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

// Function: sub_0024D7C0
// Address: 0x24d7c0 - 0x24db60
void sub_0024D7C0_0x24d7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D7C0_0x24d7c0");
#endif

    switch (ctx->pc) {
        case 0x24d7d8u: goto label_24d7d8;
        case 0x24d7f0u: goto label_24d7f0;
        case 0x24d8b4u: goto label_24d8b4;
        case 0x24d9bcu: goto label_24d9bc;
        case 0x24db44u: goto label_24db44;
        default: break;
    }

    ctx->pc = 0x24d7c0u;

    // 0x24d7c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24d7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24d7c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d7c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d7cc: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x24d7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x24d7d0: 0xc0935d0  jal         func_24D740
    ctx->pc = 0x24D7D0u;
    SET_GPR_U32(ctx, 31, 0x24D7D8u);
    ctx->pc = 0x24D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D740u, 0x24D7D0u, 0x24D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7D8u;
label_24d7d8:
    // 0x24d7d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d7e0: 0x120200d8  beq         $s0, $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x24D7E0u;
    {
        const bool branch_taken_0x24d7e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x24d7e0) {
            ctx->pc = 0x24DB44u;
            goto label_24db44;
        }
    }
    ctx->pc = 0x24D7E8u;
    // 0x24d7e8: 0xc086800  jal         func_21A000
    ctx->pc = 0x24D7E8u;
    SET_GPR_U32(ctx, 31, 0x24D7F0u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x24D7E8u, 0x24D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7F0u;
label_24d7f0:
    // 0x24d7f0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24d7f4: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x24d7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24d7f8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d7fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d800: 0x106200d0  beq         $v1, $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x24D800u;
    {
        const bool branch_taken_0x24d800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24d800) {
            ctx->pc = 0x24DB44u;
            goto label_24db44;
        }
    }
    ctx->pc = 0x24D808u;
    // 0x24d808: 0x878295e8  lh          $v0, -0x6A18($gp)
    ctx->pc = 0x24d808u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940136)));
    // 0x24d80c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24d810: 0xa78295e8  sh          $v0, -0x6A18($gp)
    ctx->pc = 0x24d810u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940136), (uint16_t)GPR_U32(ctx, 2));
    // 0x24d814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d818: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x24d818u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d81c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d820: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x24d820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24d824: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x24d824u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d828: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d82c: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x24d82cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x24d830: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x24d830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d834: 0xa6000008  sh          $zero, 0x8($s0)
    ctx->pc = 0x24d834u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d838: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d83c: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x24d83cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x24d840: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x24d840u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d844: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x24d844u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x24d848: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x24d848u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d84c: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x24d84cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x24d850: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x24d850u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d854: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x24d854u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x24d858: 0xa2020006  sb          $v0, 0x6($s0)
    ctx->pc = 0x24d858u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d85c: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x24d85cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x24d860: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x24d860u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x24d864: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d868: 0x84420020  lh          $v0, 0x20($v0)
    ctx->pc = 0x24d868u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x24d86c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24d86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d870: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d870u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d874: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24d874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d878: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24D878u;
    {
        const bool branch_taken_0x24d878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24d878) {
            ctx->pc = 0x24D89Cu;
            goto label_24d89c;
        }
    }
    ctx->pc = 0x24D880u;
    // 0x24d880: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d884: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d888: 0x84420020  lh          $v0, 0x20($v0)
    ctx->pc = 0x24d888u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x24d88c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24d88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d890: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24d890u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24d894: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x24d894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24d898: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x24d898u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
label_24d89c:
    // 0x24d89c: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x24d89cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x24d8a0: 0x2484ea90  addiu       $a0, $a0, -0x1570
    ctx->pc = 0x24d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961808));
    // 0x24d8a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24d8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d8a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24d8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d8ac: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x24D8ACu;
    SET_GPR_U32(ctx, 31, 0x24D8B4u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x24D8ACu, 0x24D8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D8B4u;
label_24d8b4:
    // 0x24d8b4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d8b8: 0xac62006c  sw          $v0, 0x6C($v1)
    ctx->pc = 0x24d8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 2));
    // 0x24d8bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d8c0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d8c4: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x24d8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x24d8c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d8cc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d8d0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d8d4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24d8d8: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x24d8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x24d8dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d8e0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d8e4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d8e8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24d8ec: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x24d8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x24d8f0: 0x240300c4  addiu       $v1, $zero, 0xC4
    ctx->pc = 0x24d8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x24d8f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d8f8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d8fc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24d900: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24d900u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d904: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24d904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d908: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d90c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x24d90cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d910: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d914: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x24d914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24d918: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x24d918u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24d91c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d920: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24d920u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d924: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d928: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x24d928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24d92c: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x24d92cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24d930: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d934: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x24d934u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d938: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24d938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d93c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x24d93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24d940: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x24d940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x24d944: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d948: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x24d948u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x24d94c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d950: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24d950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24d954: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24d954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24d958: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d95c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x24d95cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d960: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24d960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24d964: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d964u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d968: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d96c: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x24d96cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d970: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d974: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24d974u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24d978: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x24d978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24d97c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d980: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24d980u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d984: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24d984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24d988: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d988u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d98c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d990: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24d990u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d994: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x24d994u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x24d998: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24d998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d99c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24d99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24d9a0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24D9A0u;
    {
        const bool branch_taken_0x24d9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24d9a0) {
            ctx->pc = 0x24D9BCu;
            goto label_24d9bc;
        }
    }
    ctx->pc = 0x24D9A8u;
    // 0x24d9a8: 0x24030330  addiu       $v1, $zero, 0x330
    ctx->pc = 0x24d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
    // 0x24d9ac: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d9b0: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x24d9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d9b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24D9B4u;
    {
        const bool branch_taken_0x24d9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d9b4) {
            ctx->pc = 0x24D9C8u;
            goto label_24d9c8;
        }
    }
    ctx->pc = 0x24D9BCu;
label_24d9bc:
    // 0x24d9bc: 0x24030302  addiu       $v1, $zero, 0x302
    ctx->pc = 0x24d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 770));
    // 0x24d9c0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d9c4: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x24d9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
label_24d9c8:
    // 0x24d9c8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d9cc: 0xa440001e  sh          $zero, 0x1E($v0)
    ctx->pc = 0x24d9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d9d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d9d4: 0x8442001e  lh          $v0, 0x1E($v0)
    ctx->pc = 0x24d9d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x24d9d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24d9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24d9dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24d9dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24d9e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24d9e4: 0x27828e40  addiu       $v0, $gp, -0x71C0
    ctx->pc = 0x24d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24d9e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d9ec: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x24d9ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24d9f0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24d9f4: 0x84420022  lh          $v0, 0x22($v0)
    ctx->pc = 0x24d9f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x24d9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d9fc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x24d9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24da00: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da04: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24da04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24da08: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24da08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24da0c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24da0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da10: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x24da10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x24da14: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da18: 0xa4430020  sh          $v1, 0x20($v0)
    ctx->pc = 0x24da18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da1c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24da1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24da20: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da24: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x24da24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da28: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24da28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24da2c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da30: 0xa4430048  sh          $v1, 0x48($v0)
    ctx->pc = 0x24da30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da34: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24da34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24da38: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da3c: 0xa443004a  sh          $v1, 0x4A($v0)
    ctx->pc = 0x24da3cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da40: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da44: 0x84420048  lh          $v0, 0x48($v0)
    ctx->pc = 0x24da44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x24da48: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24da48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24da4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24da4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24da50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24da50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24da54: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x24da54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x24da58: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DA58u;
    {
        const bool branch_taken_0x24da58 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24da58) {
            ctx->pc = 0x24DA68u;
            goto label_24da68;
        }
    }
    ctx->pc = 0x24DA60u;
    // 0x24da60: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x24da60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24da64: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x24da64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_24da68:
    // 0x24da68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24da68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24da6c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x24da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x24da70: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24da70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24da74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24da74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24da78: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da7c: 0xa4430044  sh          $v1, 0x44($v0)
    ctx->pc = 0x24da7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da80: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da84: 0x8442004a  lh          $v0, 0x4A($v0)
    ctx->pc = 0x24da84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 74)));
    // 0x24da88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24da88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24da8c: 0x21823  negu        $v1, $v0
    ctx->pc = 0x24da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x24da90: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24da94: 0xa4430046  sh          $v1, 0x46($v0)
    ctx->pc = 0x24da94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x24da98: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24da98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24da9c: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x24da9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x24daa0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24daa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24daa4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24daa8: 0xa4430024  sh          $v1, 0x24($v0)
    ctx->pc = 0x24daa8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x24daac: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24daacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24dab0: 0xa0400058  sb          $zero, 0x58($v0)
    ctx->pc = 0x24dab0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x24dab4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24dab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24dab8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24dab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24dabc: 0xa0430042  sb          $v1, 0x42($v0)
    ctx->pc = 0x24dabcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x24dac0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x24dac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x24dac4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24dac8: 0xa4430040  sh          $v1, 0x40($v0)
    ctx->pc = 0x24dac8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dacc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24daccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24dad0: 0xa4400068  sh          $zero, 0x68($v0)
    ctx->pc = 0x24dad0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x24dad4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24dad8: 0xa440006a  sh          $zero, 0x6A($v0)
    ctx->pc = 0x24dad8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x24dadc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24dae0: 0xa4400064  sh          $zero, 0x64($v0)
    ctx->pc = 0x24dae0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x24dae4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24dae8: 0xa4400066  sh          $zero, 0x66($v0)
    ctx->pc = 0x24dae8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x24daec: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24daecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24daf0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x24daf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24daf4: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x24daf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x24daf8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24daf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24dafc: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x24dafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x24db00: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24db00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24db04: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24db08: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24db08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24db0c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24db0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24db10: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24db10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24db14: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x24db14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24db18: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x24db18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x24db1c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24db1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24db20: 0x2443ff90  addiu       $v1, $v0, -0x70
    ctx->pc = 0x24db20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967184));
    // 0x24db24: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24db24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24db28: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24db28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24db2c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24db30: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x24db30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x24db34: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x24db34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x24db38: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x24db38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24db3c: 0xc086534  jal         func_2194D0
    ctx->pc = 0x24DB3Cu;
    SET_GPR_U32(ctx, 31, 0x24DB44u);
    ctx->pc = 0x2194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194D0u, 0x24DB3Cu, 0x24DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB44u;
label_24db44:
    // 0x24db44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24db44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24db48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24db4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24db4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24db50: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x24db50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24db54: 0x3e00008  jr          $ra
    ctx->pc = 0x24DB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DB5Cu;
    // 0x24db5c: 0x0  nop
    ctx->pc = 0x24db5cu;
    // NOP
    ctx->pc = 0x24db60u;
}
