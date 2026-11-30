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

// Function: sub_002050B0
// Address: 0x2050b0 - 0x205580
void sub_002050B0_0x2050b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002050B0_0x2050b0");
#endif

    switch (ctx->pc) {
        case 0x205108u: goto label_205108;
        case 0x205130u: goto label_205130;
        case 0x205160u: goto label_205160;
        case 0x20519cu: goto label_20519c;
        case 0x2051b0u: goto label_2051b0;
        case 0x2051bcu: goto label_2051bc;
        case 0x2051d0u: goto label_2051d0;
        case 0x2051fcu: goto label_2051fc;
        case 0x205210u: goto label_205210;
        case 0x205298u: goto label_205298;
        case 0x205360u: goto label_205360;
        case 0x20536cu: goto label_20536c;
        case 0x205488u: goto label_205488;
        case 0x205494u: goto label_205494;
        case 0x2054fcu: goto label_2054fc;
        case 0x20550cu: goto label_20550c;
        case 0x20551cu: goto label_20551c;
        case 0x205538u: goto label_205538;
        default: break;
    }

    ctx->pc = 0x2050b0u;

    // 0x2050b0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x2050b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x2050b4: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x2050b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x2050b8: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x2050b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x2050bc: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x2050bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x2050c0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x2050c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x2050c4: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x2050c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x2050c8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2050c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2050cc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2050ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2050d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2050d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2050d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2050d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2050d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2050d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2050dc: 0xafa40150  sw          $a0, 0x150($sp)
    ctx->pc = 0x2050dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 4));
    // 0x2050e0: 0xafa50160  sw          $a1, 0x160($sp)
    ctx->pc = 0x2050e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 5));
    // 0x2050e4: 0x8fb00160  lw          $s0, 0x160($sp)
    ctx->pc = 0x2050e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2050e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2050e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2050ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2050ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2050f0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2050f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2050f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2050F4u;
    {
        const bool branch_taken_0x2050f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2050f4) {
            ctx->pc = 0x205108u;
            goto label_205108;
        }
    }
    ctx->pc = 0x2050FCu;
    // 0x2050fc: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x2050fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x205100: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x205100u;
    {
        const bool branch_taken_0x205100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205100) {
            ctx->pc = 0x205540u;
            goto label_205540;
        }
    }
    ctx->pc = 0x205108u;
label_205108:
    // 0x205108: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x205108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x20510c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x20510cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x205110: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x205110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x205114: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x205114u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x205118: 0x27a40148  addiu       $a0, $sp, 0x148
    ctx->pc = 0x205118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x20511c: 0x27a5014a  addiu       $a1, $sp, 0x14A
    ctx->pc = 0x20511cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 330));
    // 0x205120: 0x9606000c  lhu         $a2, 0xC($s0)
    ctx->pc = 0x205120u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x205124: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x205124u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205128: 0xc08119c  jal         func_204670
    ctx->pc = 0x205128u;
    SET_GPR_U32(ctx, 31, 0x205130u);
    ctx->pc = 0x204670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204670u, 0x205128u, 0x205130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205130u;
label_205130:
    // 0x205130: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x205130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205134: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x205134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x205138: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x205138u;
    {
        const bool branch_taken_0x205138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205138) {
            ctx->pc = 0x205160u;
            goto label_205160;
        }
    }
    ctx->pc = 0x205140u;
    // 0x205140: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x205140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x205144: 0xa3a2014e  sb          $v0, 0x14E($sp)
    ctx->pc = 0x205144u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 334), (uint8_t)GPR_U32(ctx, 2));
    // 0x205148: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x205148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20514c: 0xa3a2014f  sb          $v0, 0x14F($sp)
    ctx->pc = 0x20514cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 335), (uint8_t)GPR_U32(ctx, 2));
    // 0x205150: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x205150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x205154: 0xa3a2014d  sb          $v0, 0x14D($sp)
    ctx->pc = 0x205154u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 333), (uint8_t)GPR_U32(ctx, 2));
    // 0x205158: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205158u;
    {
        const bool branch_taken_0x205158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205158) {
            ctx->pc = 0x205178u;
            goto label_205178;
        }
    }
    ctx->pc = 0x205160u;
label_205160:
    // 0x205160: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x205160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x205164: 0xa3a2014d  sb          $v0, 0x14D($sp)
    ctx->pc = 0x205164u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 333), (uint8_t)GPR_U32(ctx, 2));
    // 0x205168: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x205168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x20516c: 0xa3a2014f  sb          $v0, 0x14F($sp)
    ctx->pc = 0x20516cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 335), (uint8_t)GPR_U32(ctx, 2));
    // 0x205170: 0x92020016  lbu         $v0, 0x16($s0)
    ctx->pc = 0x205170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x205174: 0xa3a2014e  sb          $v0, 0x14E($sp)
    ctx->pc = 0x205174u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 334), (uint8_t)GPR_U32(ctx, 2));
label_205178:
    // 0x205178: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x205178u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20517c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x20517cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205180: 0x86020012  lh          $v0, 0x12($s0)
    ctx->pc = 0x205180u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x205184: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x205184u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205188: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x205188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x20518c: 0x27a50148  addiu       $a1, $sp, 0x148
    ctx->pc = 0x20518cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x205190: 0x27a6014a  addiu       $a2, $sp, 0x14A
    ctx->pc = 0x205190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 330));
    // 0x205194: 0xc081010  jal         func_204040
    ctx->pc = 0x205194u;
    SET_GPR_U32(ctx, 31, 0x20519Cu);
    ctx->pc = 0x204040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204040u, 0x205194u, 0x20519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20519Cu;
label_20519c:
    // 0x20519c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20519Cu;
    {
        const bool branch_taken_0x20519c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x20519c) {
            ctx->pc = 0x2051B0u;
            goto label_2051b0;
        }
    }
    ctx->pc = 0x2051A4u;
    // 0x2051a4: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x2051a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2051a8: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x2051A8u;
    {
        const bool branch_taken_0x2051a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2051a8) {
            ctx->pc = 0x205540u;
            goto label_205540;
        }
    }
    ctx->pc = 0x2051B0u;
label_2051b0:
    // 0x2051b0: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2051b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2051b4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x2051B4u;
    SET_GPR_U32(ctx, 31, 0x2051BCu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x2051B4u, 0x2051BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051BCu;
label_2051bc:
    // 0x2051bc: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x2051bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x2051c0: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2051c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2051c4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2051c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2051c8: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x2051C8u;
    SET_GPR_U32(ctx, 31, 0x2051D0u);
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x2051C8u, 0x2051D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2051D0u;
label_2051d0:
    // 0x2051d0: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x2051d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x2051d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2051d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2051d8: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x2051d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x2051dc: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x2051dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2051e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2051e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2051e4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2051E4u;
    {
        const bool branch_taken_0x2051e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2051e4) {
            ctx->pc = 0x205210u;
            goto label_205210;
        }
    }
    ctx->pc = 0x2051ECu;
    // 0x2051ec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2051ECu;
    {
        const bool branch_taken_0x2051ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2051ec) {
            ctx->pc = 0x2051FCu;
            goto label_2051fc;
        }
    }
    ctx->pc = 0x2051F4u;
    // 0x2051f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2051F4u;
    {
        const bool branch_taken_0x2051f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2051f4) {
            ctx->pc = 0x20521Cu;
            goto label_20521c;
        }
    }
    ctx->pc = 0x2051FCu;
label_2051fc:
    // 0x2051fc: 0x97a20148  lhu         $v0, 0x148($sp)
    ctx->pc = 0x2051fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x205200: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x205200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x205204: 0xa7a20148  sh          $v0, 0x148($sp)
    ctx->pc = 0x205204u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 328), (uint16_t)GPR_U32(ctx, 2));
    // 0x205208: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x205208u;
    {
        const bool branch_taken_0x205208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205208) {
            ctx->pc = 0x20521Cu;
            goto label_20521c;
        }
    }
    ctx->pc = 0x205210u;
label_205210:
    // 0x205210: 0x97a2014a  lhu         $v0, 0x14A($sp)
    ctx->pc = 0x205210u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 330)));
    // 0x205214: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x205214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x205218: 0xa7a2014a  sh          $v0, 0x14A($sp)
    ctx->pc = 0x205218u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 330), (uint16_t)GPR_U32(ctx, 2));
label_20521c:
    // 0x20521c: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x20521cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x205220: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x205220u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x205224: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x205224u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x205228: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x205228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20522c: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x20522cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x205230: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x205230u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x205234: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x205234u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x205238: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x205238u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20523c: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x20523cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x205240: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x205240u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205244: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x205244u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x205248: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x205248u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20524c: 0x3282ffff  andi        $v0, $s4, 0xFFFF
    ctx->pc = 0x20524cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x205250: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x205250u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205254: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x205254u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x205258: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x205258u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20525c: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x20525cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x205260: 0x8602001a  lh          $v0, 0x1A($s0)
    ctx->pc = 0x205260u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x205264: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x205264u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x205268: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x205268u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x20526c: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x20526cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x205270: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x205270u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x205274: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x205274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x205278: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x205278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20527c: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x20527Cu;
    {
        const bool branch_taken_0x20527c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20527c) {
            ctx->pc = 0x20536Cu;
            goto label_20536c;
        }
    }
    ctx->pc = 0x205284u;
    // 0x205284: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x205284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x205288: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205288u;
    {
        const bool branch_taken_0x205288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x205288) {
            ctx->pc = 0x205298u;
            goto label_205298;
        }
    }
    ctx->pc = 0x205290u;
    // 0x205290: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x205290u;
    {
        const bool branch_taken_0x205290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205290) {
            ctx->pc = 0x205494u;
            goto label_205494;
        }
    }
    ctx->pc = 0x205298u;
label_205298:
    // 0x205298: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x205298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20529c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x20529cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x2052a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2052a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2052a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2052A4u;
    {
        const bool branch_taken_0x2052a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2052a4) {
            ctx->pc = 0x2052D0u;
            goto label_2052d0;
        }
    }
    ctx->pc = 0x2052ACu;
    // 0x2052ac: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x2052acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2052b0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2052b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2052b4: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2052b4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2052b8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2052b8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x2052bc: 0x14a023  negu        $s4, $s4
    ctx->pc = 0x2052bcu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x2052c0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2052c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2052c4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2052c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2052c8: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x2052c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2052cc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2052ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2052d0:
    // 0x2052d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2052d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2052d4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x2052d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x2052d8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2052d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2052dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2052DCu;
    {
        const bool branch_taken_0x2052dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2052dc) {
            ctx->pc = 0x205308u;
            goto label_205308;
        }
    }
    ctx->pc = 0x2052E4u;
    // 0x2052e4: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x2052e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2052e8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2052e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2052ec: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2052ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2052f0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2052f0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2052f4: 0x139823  negu        $s3, $s3
    ctx->pc = 0x2052f4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x2052f8: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x2052f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2052fc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2052fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205300: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x205300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x205304: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x205304u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_205308:
    // 0x205308: 0xffb10000  sd          $s1, 0x0($sp)
    ctx->pc = 0x205308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 17));
    // 0x20530c: 0xffb20008  sd          $s2, 0x8($sp)
    ctx->pc = 0x20530cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 18));
    // 0x205310: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x205310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x205314: 0xffb60018  sd          $s6, 0x18($sp)
    ctx->pc = 0x205314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 22));
    // 0x205318: 0xffb30020  sd          $s3, 0x20($sp)
    ctx->pc = 0x205318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 19));
    // 0x20531c: 0xffb40028  sd          $s4, 0x28($sp)
    ctx->pc = 0x20531cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 20));
    // 0x205320: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x205320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x205324: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x205324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x205328: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x205328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x20532c: 0xffa00038  sd          $zero, 0x38($sp)
    ctx->pc = 0x20532cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 0));
    // 0x205330: 0xffa00040  sd          $zero, 0x40($sp)
    ctx->pc = 0x205330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 0));
    // 0x205334: 0xffa00048  sd          $zero, 0x48($sp)
    ctx->pc = 0x205334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 0));
    // 0x205338: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x205338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x20533c: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x20533cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x205340: 0x92060014  lbu         $a2, 0x14($s0)
    ctx->pc = 0x205340u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x205344: 0x92070015  lbu         $a3, 0x15($s0)
    ctx->pc = 0x205344u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x205348: 0x92080016  lbu         $t0, 0x16($s0)
    ctx->pc = 0x205348u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x20534c: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x20534cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x205350: 0x97aa0148  lhu         $t2, 0x148($sp)
    ctx->pc = 0x205350u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x205354: 0x97ab014a  lhu         $t3, 0x14A($sp)
    ctx->pc = 0x205354u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 330)));
    // 0x205358: 0xc080d60  jal         func_203580
    ctx->pc = 0x205358u;
    SET_GPR_U32(ctx, 31, 0x205360u);
    ctx->pc = 0x203580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203580u, 0x205358u, 0x205360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205360u;
label_205360:
    // 0x205360: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x205360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x205364: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x205364u;
    {
        const bool branch_taken_0x205364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205364) {
            ctx->pc = 0x205500u;
            goto label_205500;
        }
    }
    ctx->pc = 0x20536Cu;
label_20536c:
    // 0x20536c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x20536cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x205370: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x205370u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205374: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x205374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x205378: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x205378u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20537c: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x20537cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x205380: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x205380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x205384: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x205384u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x205388: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x205388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20538c: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x20538cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x205390: 0x39b03  sra         $s3, $v1, 12
    ctx->pc = 0x205390u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 12));
    // 0x205394: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x205394u;
    {
        const bool branch_taken_0x205394 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x205394) {
            ctx->pc = 0x2053A4u;
            goto label_2053a4;
        }
    }
    ctx->pc = 0x20539Cu;
    // 0x20539c: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x20539cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x2053a0: 0x29b03  sra         $s3, $v0, 12
    ctx->pc = 0x2053a0u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 12));
label_2053a4:
    // 0x2053a4: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x2053a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x2053a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2053a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2053ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2053acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2053b0: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x2053b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2053b4: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x2053b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2053b8: 0x3a303  sra         $s4, $v1, 12
    ctx->pc = 0x2053b8u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 3), 12));
    // 0x2053bc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2053BCu;
    {
        const bool branch_taken_0x2053bc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2053bc) {
            ctx->pc = 0x2053CCu;
            goto label_2053cc;
        }
    }
    ctx->pc = 0x2053C4u;
    // 0x2053c4: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x2053c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x2053c8: 0x2a303  sra         $s4, $v0, 12
    ctx->pc = 0x2053c8u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 12));
label_2053cc:
    // 0x2053cc: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x2053ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2053d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2053d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2053d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2053d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2053d8: 0x2e21818  mult        $v1, $s7, $v0
    ctx->pc = 0x2053d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2053dc: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x2053dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2053e0: 0x3bb03  sra         $s7, $v1, 12
    ctx->pc = 0x2053e0u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 3), 12));
    // 0x2053e4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2053E4u;
    {
        const bool branch_taken_0x2053e4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2053e4) {
            ctx->pc = 0x2053F4u;
            goto label_2053f4;
        }
    }
    ctx->pc = 0x2053ECu;
    // 0x2053ec: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x2053ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x2053f0: 0x2bb03  sra         $s7, $v0, 12
    ctx->pc = 0x2053f0u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 12));
label_2053f4:
    // 0x2053f4: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x2053f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x2053f8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2053f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2053fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2053fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x205400: 0x3c21818  mult        $v1, $fp, $v0
    ctx->pc = 0x205400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x205404: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x205404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x205408: 0x3f303  sra         $fp, $v1, 12
    ctx->pc = 0x205408u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 3), 12));
    // 0x20540c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20540Cu;
    {
        const bool branch_taken_0x20540c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x20540c) {
            ctx->pc = 0x20541Cu;
            goto label_20541c;
        }
    }
    ctx->pc = 0x205414u;
    // 0x205414: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x205414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x205418: 0x2f303  sra         $fp, $v0, 12
    ctx->pc = 0x205418u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 2), 12));
label_20541c:
    // 0x20541c: 0xffb10000  sd          $s1, 0x0($sp)
    ctx->pc = 0x20541cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 17));
    // 0x205420: 0xffb20008  sd          $s2, 0x8($sp)
    ctx->pc = 0x205420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 18));
    // 0x205424: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x205424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x205428: 0xffb60018  sd          $s6, 0x18($sp)
    ctx->pc = 0x205428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 22));
    // 0x20542c: 0xffb30020  sd          $s3, 0x20($sp)
    ctx->pc = 0x20542cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 19));
    // 0x205430: 0xffb40028  sd          $s4, 0x28($sp)
    ctx->pc = 0x205430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 20));
    // 0x205434: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x205434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x205438: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x205438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x20543c: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x20543cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x205440: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x205440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x205444: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x205444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x205448: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x205448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x20544c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20544cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x205450: 0xffa20040  sd          $v0, 0x40($sp)
    ctx->pc = 0x205450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 2));
    // 0x205454: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x205454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x205458: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x205458u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20545c: 0xffa20048  sd          $v0, 0x48($sp)
    ctx->pc = 0x20545cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    // 0x205460: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x205460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x205464: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x205464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x205468: 0x92060014  lbu         $a2, 0x14($s0)
    ctx->pc = 0x205468u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20546c: 0x92070015  lbu         $a3, 0x15($s0)
    ctx->pc = 0x20546cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x205470: 0x92080016  lbu         $t0, 0x16($s0)
    ctx->pc = 0x205470u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x205474: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x205474u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x205478: 0x97aa0148  lhu         $t2, 0x148($sp)
    ctx->pc = 0x205478u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x20547c: 0x97ab014a  lhu         $t3, 0x14A($sp)
    ctx->pc = 0x20547cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 330)));
    // 0x205480: 0xc080d60  jal         func_203580
    ctx->pc = 0x205480u;
    SET_GPR_U32(ctx, 31, 0x205488u);
    ctx->pc = 0x203580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203580u, 0x205480u, 0x205488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205488u;
label_205488:
    // 0x205488: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x205488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x20548c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x20548Cu;
    {
        const bool branch_taken_0x20548c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20548c) {
            ctx->pc = 0x205500u;
            goto label_205500;
        }
    }
    ctx->pc = 0x205494u;
label_205494:
    // 0x205494: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x205494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x205498: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x205498u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20549c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x20549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2054a0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2054a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2054a4: 0xffb10000  sd          $s1, 0x0($sp)
    ctx->pc = 0x2054a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 17));
    // 0x2054a8: 0xffb20008  sd          $s2, 0x8($sp)
    ctx->pc = 0x2054a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 18));
    // 0x2054ac: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x2054acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x2054b0: 0xffb60018  sd          $s6, 0x18($sp)
    ctx->pc = 0x2054b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 22));
    // 0x2054b4: 0xffb30020  sd          $s3, 0x20($sp)
    ctx->pc = 0x2054b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 19));
    // 0x2054b8: 0xffb40028  sd          $s4, 0x28($sp)
    ctx->pc = 0x2054b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 20));
    // 0x2054bc: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2054bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2054c0: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x2054c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2054c4: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x2054c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x2054c8: 0xffa00038  sd          $zero, 0x38($sp)
    ctx->pc = 0x2054c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 0));
    // 0x2054cc: 0xffa00040  sd          $zero, 0x40($sp)
    ctx->pc = 0x2054ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 0));
    // 0x2054d0: 0xffa00048  sd          $zero, 0x48($sp)
    ctx->pc = 0x2054d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 0));
    // 0x2054d4: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2054d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2054d8: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x2054d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2054dc: 0x92060014  lbu         $a2, 0x14($s0)
    ctx->pc = 0x2054dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2054e0: 0x92070015  lbu         $a3, 0x15($s0)
    ctx->pc = 0x2054e0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x2054e4: 0x92080016  lbu         $t0, 0x16($s0)
    ctx->pc = 0x2054e4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x2054e8: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x2054e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2054ec: 0x97aa0148  lhu         $t2, 0x148($sp)
    ctx->pc = 0x2054ecu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2054f0: 0x97ab014a  lhu         $t3, 0x14A($sp)
    ctx->pc = 0x2054f0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 330)));
    // 0x2054f4: 0xc080d60  jal         func_203580
    ctx->pc = 0x2054F4u;
    SET_GPR_U32(ctx, 31, 0x2054FCu);
    ctx->pc = 0x203580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203580u, 0x2054F4u, 0x2054FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2054FCu;
label_2054fc:
    // 0x2054fc: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x2054fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
label_205500:
    // 0x205500: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x205500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x205504: 0xc0813e0  jal         func_204F80
    ctx->pc = 0x205504u;
    SET_GPR_U32(ctx, 31, 0x20550Cu);
    ctx->pc = 0x204F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F80u, 0x205504u, 0x20550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20550Cu;
label_20550c:
    // 0x20550c: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x20550cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x205510: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x205510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x205514: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x205514u;
    SET_GPR_U32(ctx, 31, 0x20551Cu);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x205514u, 0x20551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20551Cu;
label_20551c:
    // 0x20551c: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x20551cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x205520: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x205520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x205524: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x205524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205528: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x205528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x20552c: 0x8fa70144  lw          $a3, 0x144($sp)
    ctx->pc = 0x20552cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x205530: 0xc046d50  jal         func_11B540
    ctx->pc = 0x205530u;
    SET_GPR_U32(ctx, 31, 0x205538u);
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x205530u, 0x205538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205538u;
label_205538:
    // 0x205538: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x205538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x20553c: 0x0  nop
    ctx->pc = 0x20553cu;
    // NOP
label_205540:
    // 0x205540: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x205540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x205544: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x205544u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x205548: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x205548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x20554c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x20554cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x205550: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x205550u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x205554: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x205554u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x205558: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x205558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20555c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x20555cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x205560: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x205560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x205564: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x205564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205568: 0x27bd0170  addiu       $sp, $sp, 0x170
    ctx->pc = 0x205568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x20556c: 0x3e00008  jr          $ra
    ctx->pc = 0x20556Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20556Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205574u;
    // 0x205574: 0x0  nop
    ctx->pc = 0x205574u;
    // NOP
    // 0x205578: 0x0  nop
    ctx->pc = 0x205578u;
    // NOP
    // 0x20557c: 0x0  nop
    ctx->pc = 0x20557cu;
    // NOP
    ctx->pc = 0x205580u;
}
