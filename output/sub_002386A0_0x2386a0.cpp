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

// Function: sub_002386A0
// Address: 0x2386a0 - 0x238850
void sub_002386A0_0x2386a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002386A0_0x2386a0");
#endif

    switch (ctx->pc) {
        case 0x23870cu: goto label_23870c;
        case 0x238760u: goto label_238760;
        case 0x23876cu: goto label_23876c;
        case 0x238794u: goto label_238794;
        case 0x2387c0u: goto label_2387c0;
        case 0x238808u: goto label_238808;
        case 0x238828u: goto label_238828;
        default: break;
    }

    ctx->pc = 0x2386a0u;

    // 0x2386a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2386a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2386a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2386a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2386a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2386a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2386ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2386acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2386b0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2386b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2386b4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2386b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2386b8: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x2386b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2386bc: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x2386bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2386c0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2386c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2386c4: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x2386c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x2386c8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2386c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2386cc: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x2386ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x2386d0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2386d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2386d4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2386d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2386d8: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x2386d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2386dc: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x2386dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2386e0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2386e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2386e4: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x2386e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x2386e8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2386e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2386ec: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x2386ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x2386f0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2386f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2386f4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2386f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2386f8: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2386f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2386fc: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2386fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238700: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238700u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238704: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x238704u;
    SET_GPR_U32(ctx, 31, 0x23870Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x238704u, 0x23870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23870Cu;
label_23870c:
    // 0x23870c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23870cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238710: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x238710u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x238714: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x238714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x238718: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238718u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23871c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x23871cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238720: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x238720u;
    {
        const bool branch_taken_0x238720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x238720) {
            ctx->pc = 0x23873Cu;
            goto label_23873c;
        }
    }
    ctx->pc = 0x238728u;
    // 0x238728: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x238728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23872c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23872cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238730: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x238730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x238734: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x238734u;
    {
        const bool branch_taken_0x238734 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x238734) {
            ctx->pc = 0x23876Cu;
            goto label_23876c;
        }
    }
    ctx->pc = 0x23873Cu;
label_23873c:
    // 0x23873c: 0x86030040  lh          $v1, 0x40($s0)
    ctx->pc = 0x23873cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x238740: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238744: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238744u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238748: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x238748u;
    {
        const bool branch_taken_0x238748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x238748) {
            ctx->pc = 0x238838u;
            goto label_238838;
        }
    }
    ctx->pc = 0x238750u;
    // 0x238750: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x238750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238754: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238758: 0xc08259c  jal         func_209670
    ctx->pc = 0x238758u;
    SET_GPR_U32(ctx, 31, 0x238760u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x238758u, 0x238760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238760u;
label_238760:
    // 0x238760: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x238760u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x238764: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x238764u;
    {
        const bool branch_taken_0x238764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238764) {
            ctx->pc = 0x238838u;
            goto label_238838;
        }
    }
    ctx->pc = 0x23876Cu;
label_23876c:
    // 0x23876c: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x23876cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x238770: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x238770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238774: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238774u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23877c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23877Cu;
    {
        const bool branch_taken_0x23877c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23877c) {
            ctx->pc = 0x23879Cu;
            goto label_23879c;
        }
    }
    ctx->pc = 0x238784u;
    // 0x238784: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x238784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238788: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23878c: 0xc082584  jal         func_209610
    ctx->pc = 0x23878Cu;
    SET_GPR_U32(ctx, 31, 0x238794u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x23878Cu, 0x238794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238794u;
label_238794:
    // 0x238794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238798: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x238798u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
label_23879c:
    // 0x23879c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x23879cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2387a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2387a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2387a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2387a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2387a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2387a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2387ac: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2387acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2387b0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2387b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2387b4: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2387b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2387b8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2387B8u;
    SET_GPR_U32(ctx, 31, 0x2387C0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2387B8u, 0x2387C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2387C0u;
label_2387c0:
    // 0x2387c0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2387c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2387c4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2387c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2387c8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2387c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2387cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2387ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2387d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2387d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2387d4: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2387D4u;
    {
        const bool branch_taken_0x2387d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2387d4) {
            ctx->pc = 0x238808u;
            goto label_238808;
        }
    }
    ctx->pc = 0x2387DCu;
    // 0x2387dc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2387dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2387e0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2387E0u;
    {
        const bool branch_taken_0x2387e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2387e0) {
            ctx->pc = 0x238808u;
            goto label_238808;
        }
    }
    ctx->pc = 0x2387E8u;
    // 0x2387e8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2387e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2387ec: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2387ECu;
    {
        const bool branch_taken_0x2387ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2387ec) {
            ctx->pc = 0x238808u;
            goto label_238808;
        }
    }
    ctx->pc = 0x2387F4u;
    // 0x2387f4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2387f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2387f8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2387F8u;
    {
        const bool branch_taken_0x2387f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2387f8) {
            ctx->pc = 0x238808u;
            goto label_238808;
        }
    }
    ctx->pc = 0x238800u;
    // 0x238800: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x238800u;
    {
        const bool branch_taken_0x238800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238800) {
            ctx->pc = 0x238828u;
            goto label_238828;
        }
    }
    ctx->pc = 0x238808u;
label_238808:
    // 0x238808: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x238808u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x23880c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23880cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x238810: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x238810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x238814: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x238814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238818: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x238818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23881c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x23881cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x238820: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x238820u;
    {
        const bool branch_taken_0x238820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238820) {
            ctx->pc = 0x238838u;
            goto label_238838;
        }
    }
    ctx->pc = 0x238828u;
label_238828:
    // 0x238828: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x238828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x23882c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x23882cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238830: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x238830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x238834: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x238834u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_238838:
    // 0x238838: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x238838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23883c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23883cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238840: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x238840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238844: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x238844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x238848: 0x3e00008  jr          $ra
    ctx->pc = 0x238848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238850u;
}
