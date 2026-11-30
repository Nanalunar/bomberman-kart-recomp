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

// Function: sub_002372B0
// Address: 0x2372b0 - 0x2375e0
void sub_002372B0_0x2372b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002372B0_0x2372b0");
#endif

    switch (ctx->pc) {
        case 0x2372d0u: goto label_2372d0;
        case 0x237318u: goto label_237318;
        case 0x2373dcu: goto label_2373dc;
        case 0x2373e4u: goto label_2373e4;
        case 0x23742cu: goto label_23742c;
        case 0x237528u: goto label_237528;
        case 0x237550u: goto label_237550;
        case 0x237578u: goto label_237578;
        case 0x2375a0u: goto label_2375a0;
        case 0x2375c8u: goto label_2375c8;
        default: break;
    }

    ctx->pc = 0x2372b0u;

    // 0x2372b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2372b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2372b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2372b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2372b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2372b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2372bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2372bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2372c0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x2372c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x2372c4: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x2372c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x2372c8: 0xc086800  jal         func_21A000
    ctx->pc = 0x2372C8u;
    SET_GPR_U32(ctx, 31, 0x2372D0u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x2372C8u, 0x2372D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372D0u;
label_2372d0:
    // 0x2372d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2372d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2372d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2372d8: 0x1202003d  beq         $s0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2372D8u;
    {
        const bool branch_taken_0x2372d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2372d8) {
            ctx->pc = 0x2373D0u;
            goto label_2373d0;
        }
    }
    ctx->pc = 0x2372E0u;
    // 0x2372e0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2372e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2372e4: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x2372e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2372e8: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2372e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2372ec: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x2372ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2372f0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2372f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2372f4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2372f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2372f8: 0x240203d5  addiu       $v0, $zero, 0x3D5
    ctx->pc = 0x2372f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 981));
    // 0x2372fc: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x2372fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x237300: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x237300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x237304: 0x248470b0  addiu       $a0, $a0, 0x70B0
    ctx->pc = 0x237304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28848));
    // 0x237308: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x237308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23730c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23730cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237310: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x237310u;
    SET_GPR_U32(ctx, 31, 0x237318u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x237310u, 0x237318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237318u;
label_237318:
    // 0x237318: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x237318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x23731c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23731cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237320: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237324: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237328: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x237328u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x23732c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23732cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237330: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237334: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237338: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x237338u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x23733c: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x23733cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x237340: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237344: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237348: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x237348u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x23734c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x23734cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237350: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x237350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x237354: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x237354u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x237358: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x237358u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23735c: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x23735cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x237360: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237364: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237368: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x237368u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x23736c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23736cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237370: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237370u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237374: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237378: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23737c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x23737cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x237380: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237380u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237384: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x237384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x237388: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x237388u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x23738c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x23738cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237390: 0x2443ff92  addiu       $v1, $v0, -0x6E
    ctx->pc = 0x237390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967186));
    // 0x237394: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237398: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23739c: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x23739cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2373a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2373a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2373a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2373a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2373a8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2373a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2373ac: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2373acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2373b0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2373b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2373b4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2373b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2373b8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2373b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2373bc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2373bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2373c0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2373c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2373c4: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x2373c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x2373c8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2373c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2373cc: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x2373ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
label_2373d0:
    // 0x2373d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2373d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373d4: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2373D4u;
    {
        const bool branch_taken_0x2373d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2373d4) {
            ctx->pc = 0x2374FCu;
            goto label_2374fc;
        }
    }
    ctx->pc = 0x2373DCu;
label_2373dc:
    // 0x2373dc: 0xc086800  jal         func_21A000
    ctx->pc = 0x2373DCu;
    SET_GPR_U32(ctx, 31, 0x2373E4u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x2373DCu, 0x2373E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373E4u;
label_2373e4:
    // 0x2373e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2373e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2373e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2373ec: 0x12020040  beq         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2373ECu;
    {
        const bool branch_taken_0x2373ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2373ec) {
            ctx->pc = 0x2374F0u;
            goto label_2374f0;
        }
    }
    ctx->pc = 0x2373F4u;
    // 0x2373f4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2373f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2373f8: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x2373f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2373fc: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2373fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237400: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x237400u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x237404: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x237404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x237408: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x237408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x23740c: 0x262203d6  addiu       $v0, $s1, 0x3D6
    ctx->pc = 0x23740cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 982));
    // 0x237410: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x237410u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x237414: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x237414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x237418: 0x24847140  addiu       $a0, $a0, 0x7140
    ctx->pc = 0x237418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28992));
    // 0x23741c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23741cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237420: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x237420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237424: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x237424u;
    SET_GPR_U32(ctx, 31, 0x23742Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x237424u, 0x23742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23742Cu;
label_23742c:
    // 0x23742c: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x23742cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x237430: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237434: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237438: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23743c: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x23743cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x237440: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237444: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237448: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23744c: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x23744cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x237450: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x237450u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x237454: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237458: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23745c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x23745cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x237460: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237460u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237464: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x237464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x237468: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x237468u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x23746c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x23746cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237470: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x237470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x237474: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x237478: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23747c: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x23747cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x237480: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237484: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237484u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237488: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x237488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x23748c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23748cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237490: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x237490u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x237494: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237494u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237498: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x237498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x23749c: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x23749cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x2374a0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2374a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2374a4: 0x2443ff92  addiu       $v1, $v0, -0x6E
    ctx->pc = 0x2374a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967186));
    // 0x2374a8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2374a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2374ac: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2374acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2374b0: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x2374b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2374b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2374b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2374b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2374b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2374bc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2374bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2374c0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2374c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2374c4: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2374c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2374c8: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x2374c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x2374cc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2374ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2374d0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2374d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2374d4: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2374d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2374d8: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x2374d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2374dc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2374dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2374e0: 0xa443002c  sh          $v1, 0x2C($v0)
    ctx->pc = 0x2374e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x2374e4: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x2374e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x2374e8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2374e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2374ec: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x2374ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
label_2374f0:
    // 0x2374f0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2374f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2374f4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2374f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2374f8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2374f8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2374fc:
    // 0x2374fc: 0x0  nop
    ctx->pc = 0x2374fcu;
    // NOP
    // 0x237500: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x237500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x237504: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237504u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237508: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x237508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x23750c: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x23750Cu;
    {
        const bool branch_taken_0x23750c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23750c) {
            ctx->pc = 0x2373DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2373dc;
        }
    }
    ctx->pc = 0x237514u;
    // 0x237514: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x237514u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237518: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x237518u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23751c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23751cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237520: 0xc08e580  jal         func_239600
    ctx->pc = 0x237520u;
    SET_GPR_U32(ctx, 31, 0x237528u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x237520u, 0x237528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237528u;
label_237528:
    // 0x237528: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x237528u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23752c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23752cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237530: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237530u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237534: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x237534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237538: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x237538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23753c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23753cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237540: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x237540u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x237544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237548: 0xc08e580  jal         func_239600
    ctx->pc = 0x237548u;
    SET_GPR_U32(ctx, 31, 0x237550u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x237548u, 0x237550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237550u;
label_237550:
    // 0x237550: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x237550u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237554: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237558: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237558u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23755c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23755cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x237560: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x237560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237564: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237564u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237568: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x237568u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23756c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23756cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237570: 0xc08e580  jal         func_239600
    ctx->pc = 0x237570u;
    SET_GPR_U32(ctx, 31, 0x237578u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x237570u, 0x237578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237578u;
label_237578:
    // 0x237578: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x237578u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23757c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23757cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237580: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237580u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237584: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x237584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237588: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x237588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23758c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23758cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237590: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x237590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x237594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237598: 0xc08e580  jal         func_239600
    ctx->pc = 0x237598u;
    SET_GPR_U32(ctx, 31, 0x2375A0u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x237598u, 0x2375A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375A0u;
label_2375a0:
    // 0x2375a0: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2375a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2375a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2375a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2375a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2375a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2375ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2375acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2375b0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2375b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2375b4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2375b4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2375b8: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x2375b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2375bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2375bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2375c0: 0xc08e580  jal         func_239600
    ctx->pc = 0x2375C0u;
    SET_GPR_U32(ctx, 31, 0x2375C8u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x2375C0u, 0x2375C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375C8u;
label_2375c8:
    // 0x2375c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2375c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2375cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2375ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2375d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2375d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2375d4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2375d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2375d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2375D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2375D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2375E0u;
}
