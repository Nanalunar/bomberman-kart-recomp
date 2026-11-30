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

// Function: sub_00229230
// Address: 0x229230 - 0x2294a0
void sub_00229230_0x229230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229230_0x229230");
#endif

    switch (ctx->pc) {
        case 0x229250u: goto label_229250;
        case 0x229278u: goto label_229278;
        case 0x229318u: goto label_229318;
        case 0x229344u: goto label_229344;
        case 0x229378u: goto label_229378;
        case 0x229388u: goto label_229388;
        case 0x2293b0u: goto label_2293b0;
        case 0x229454u: goto label_229454;
        default: break;
    }

    ctx->pc = 0x229230u;

    // 0x229230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x229230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x229234: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229238: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x229238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22923c: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x22923cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x229240: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x229240u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x229244: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x229244u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x229248: 0xc086800  jal         func_21A000
    ctx->pc = 0x229248u;
    SET_GPR_U32(ctx, 31, 0x229250u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x229248u, 0x229250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229250u;
label_229250:
    // 0x229250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229254: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x229254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229258: 0x1203008c  beq         $s0, $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x229258u;
    {
        const bool branch_taken_0x229258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x229258) {
            ctx->pc = 0x22948Cu;
            goto label_22948c;
        }
    }
    ctx->pc = 0x229260u;
    // 0x229260: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x229260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x229264: 0x24848ed0  addiu       $a0, $a0, -0x7130
    ctx->pc = 0x229264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938320));
    // 0x229268: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x229268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22926c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22926cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229270: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x229270u;
    SET_GPR_U32(ctx, 31, 0x229278u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x229270u, 0x229278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229278u;
label_229278:
    // 0x229278: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x229278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x22927c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22927cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x229280: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x229280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x229284: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229288: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x229288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22928c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22928cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x229290: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x229290u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x229294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229298: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x229298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22929c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22929cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2292a0: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x2292a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x2292a4: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x2292a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x2292a8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2292a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2292ac: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2292acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2292b0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2292b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2292b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2292b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2292b8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2292b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2292bc: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2292bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2292c0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2292c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2292c4: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x2292c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x2292c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2292c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2292cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2292ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2292d0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x2292d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x2292d4: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2292d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2292d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2292d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2292dc: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x2292dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x2292e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2292e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2292e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2292e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2292e8: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x2292e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2292ec: 0x2402034e  addiu       $v0, $zero, 0x34E
    ctx->pc = 0x2292ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 846));
    // 0x2292f0: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x2292f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x2292f4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2292f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2292f8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2292f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2292fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2292fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x229300: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x229300u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229304: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229308: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229308u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22930c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x22930cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x229310: 0xc08e5bc  jal         func_2396F0
    ctx->pc = 0x229310u;
    SET_GPR_U32(ctx, 31, 0x229318u);
    ctx->pc = 0x2396F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2396F0u, 0x229310u, 0x229318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229318u;
label_229318:
    // 0x229318: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x229318u;
    {
        const bool branch_taken_0x229318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229318) {
            ctx->pc = 0x229350u;
            goto label_229350;
        }
    }
    ctx->pc = 0x229320u;
    // 0x229320: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x229320u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229324: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x229324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229328: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x229328u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22932c: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x22932cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229330: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229334: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229334u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229338: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x229338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22933c: 0xc08e638  jal         func_2398E0
    ctx->pc = 0x22933Cu;
    SET_GPR_U32(ctx, 31, 0x229344u);
    ctx->pc = 0x2398E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2398E0u, 0x22933Cu, 0x229344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229344u;
label_229344:
    // 0x229344: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x229344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x229348: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x229348u;
    {
        const bool branch_taken_0x229348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x229348) {
            ctx->pc = 0x229388u;
            goto label_229388;
        }
    }
    ctx->pc = 0x229350u;
label_229350:
    // 0x229350: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x229350u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x229354: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x229354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229358: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229358u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22935c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22935cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229360: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x229360u;
    {
        const bool branch_taken_0x229360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x229360) {
            ctx->pc = 0x229378u;
            goto label_229378;
        }
    }
    ctx->pc = 0x229368u;
    // 0x229368: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x229368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22936c: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x22936cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x229370: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x229370u;
    {
        const bool branch_taken_0x229370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229370) {
            ctx->pc = 0x2293B4u;
            goto label_2293b4;
        }
    }
    ctx->pc = 0x229378u;
label_229378:
    // 0x229378: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x229378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x22937c: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x22937cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x229380: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x229380u;
    {
        const bool branch_taken_0x229380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229380) {
            ctx->pc = 0x2293B4u;
            goto label_2293b4;
        }
    }
    ctx->pc = 0x229388u;
label_229388:
    // 0x229388: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x229388u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22938c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22938cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229390: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229390u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x229394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229398: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x229398u;
    {
        const bool branch_taken_0x229398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x229398) {
            ctx->pc = 0x2293B0u;
            goto label_2293b0;
        }
    }
    ctx->pc = 0x2293A0u;
    // 0x2293a0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2293a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2293a4: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x2293a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x2293a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2293A8u;
    {
        const bool branch_taken_0x2293a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2293a8) {
            ctx->pc = 0x2293B4u;
            goto label_2293b4;
        }
    }
    ctx->pc = 0x2293B0u;
label_2293b0:
    // 0x2293b0: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x2293b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
label_2293b4:
    // 0x2293b4: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x2293b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2293b8: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x2293b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x2293bc: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x2293bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x2293c0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2293c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2293c4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2293c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2293c8: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2293c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2293cc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2293ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2293d0: 0xa6020048  sh          $v0, 0x48($s0)
    ctx->pc = 0x2293d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x2293d4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2293d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2293d8: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x2293d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x2293dc: 0x86020048  lh          $v0, 0x48($s0)
    ctx->pc = 0x2293dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2293e0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2293e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2293e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2293e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2293e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2293e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2293ec: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x2293ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2293f0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2293F0u;
    {
        const bool branch_taken_0x2293f0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2293f0) {
            ctx->pc = 0x229400u;
            goto label_229400;
        }
    }
    ctx->pc = 0x2293F8u;
    // 0x2293f8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2293f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2293fc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2293fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_229400:
    // 0x229400: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x229400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x229404: 0x21023  negu        $v0, $v0
    ctx->pc = 0x229404u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x229408: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22940c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22940cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229410: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x229410u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x229414: 0x8602004a  lh          $v0, 0x4A($s0)
    ctx->pc = 0x229414u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x229418: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x229418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22941c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22941cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x229420: 0xa6020046  sh          $v0, 0x46($s0)
    ctx->pc = 0x229420u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x229424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x229424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229428: 0xa2020042  sb          $v0, 0x42($s0)
    ctx->pc = 0x229428u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x22942c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22942cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x229430: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x229430u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x229434: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x229434u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x229438: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x229438u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22943c: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x22943cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x229440: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x229440u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x229444: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x229444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x229448: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x229448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22944c: 0xc086534  jal         func_2194D0
    ctx->pc = 0x22944Cu;
    SET_GPR_U32(ctx, 31, 0x229454u);
    ctx->pc = 0x2194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194D0u, 0x22944Cu, 0x229454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229454u;
label_229454:
    // 0x229454: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x229454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x229458: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x229458u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x22945c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x22945cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x229460: 0x2464ff60  addiu       $a0, $v1, -0xA0
    ctx->pc = 0x229460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x229464: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x229464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x229468: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x229468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22946c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x22946cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x229470: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x229470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x229474: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x229474u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x229478: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x229478u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22947c: 0x2464ff88  addiu       $a0, $v1, -0x78
    ctx->pc = 0x22947cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x229480: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x229480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x229484: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x229484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x229488: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x229488u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_22948c:
    // 0x22948c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22948cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229490: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229494: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x229494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x229498: 0x3e00008  jr          $ra
    ctx->pc = 0x229498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2294A0u;
}
