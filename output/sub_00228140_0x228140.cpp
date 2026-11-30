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

// Function: sub_00228140
// Address: 0x228140 - 0x2286e0
void sub_00228140_0x228140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228140_0x228140");
#endif

    switch (ctx->pc) {
        case 0x228170u: goto label_228170;
        case 0x2281a8u: goto label_2281a8;
        case 0x2281d0u: goto label_2281d0;
        case 0x2281f8u: goto label_2281f8;
        case 0x228220u: goto label_228220;
        case 0x228230u: goto label_228230;
        case 0x228238u: goto label_228238;
        case 0x228260u: goto label_228260;
        case 0x228270u: goto label_228270;
        case 0x228280u: goto label_228280;
        case 0x228290u: goto label_228290;
        case 0x2282acu: goto label_2282ac;
        case 0x2282bcu: goto label_2282bc;
        case 0x2282ccu: goto label_2282cc;
        case 0x2282dcu: goto label_2282dc;
        case 0x2282f8u: goto label_2282f8;
        case 0x228314u: goto label_228314;
        case 0x22833cu: goto label_22833c;
        case 0x22834cu: goto label_22834c;
        case 0x228374u: goto label_228374;
        case 0x22839cu: goto label_22839c;
        case 0x2283acu: goto label_2283ac;
        case 0x2283bcu: goto label_2283bc;
        case 0x2283c4u: goto label_2283c4;
        case 0x2283d4u: goto label_2283d4;
        case 0x2283e4u: goto label_2283e4;
        case 0x2283f4u: goto label_2283f4;
        case 0x228450u: goto label_228450;
        case 0x2284d0u: goto label_2284d0;
        case 0x2284f0u: goto label_2284f0;
        case 0x22852cu: goto label_22852c;
        case 0x2285c4u: goto label_2285c4;
        case 0x228678u: goto label_228678;
        case 0x228688u: goto label_228688;
        case 0x2286a8u: goto label_2286a8;
        default: break;
    }

    ctx->pc = 0x228140u;

    // 0x228140: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x228140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x228144: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x228144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x228148: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x228148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22814c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x228150: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x228150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x228154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x228154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x228158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x228158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22815c: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x22815cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x228160: 0xa7a50070  sh          $a1, 0x70($sp)
    ctx->pc = 0x228160u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 5));
    // 0x228164: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x228164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228168: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x228168u;
    SET_GPR_U32(ctx, 31, 0x228170u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x228168u, 0x228170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228170u;
label_228170:
    // 0x228170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228174: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x228174u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x228178: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22817c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22817cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228180: 0x2c41001f  sltiu       $at, $v0, 0x1F
    ctx->pc = 0x228180u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x228184: 0x1020014b  beqz        $at, . + 4 + (0x14B << 2)
    ctx->pc = 0x228184u;
    {
        const bool branch_taken_0x228184 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228184) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x22818Cu;
    // 0x22818c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22818cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x228190: 0x246362f0  addiu       $v1, $v1, 0x62F0
    ctx->pc = 0x228190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25328));
    // 0x228194: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x228194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x228198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22819c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22819cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2281a0: 0x400008  jr          $v0
    ctx->pc = 0x2281A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2281A8u: goto label_2281a8;
            case 0x2281D0u: goto label_2281d0;
            case 0x2281F8u: goto label_2281f8;
            case 0x228220u: goto label_228220;
            case 0x228238u: goto label_228238;
            case 0x228260u: goto label_228260;
            case 0x228270u: goto label_228270;
            case 0x228280u: goto label_228280;
            case 0x228290u: goto label_228290;
            case 0x2282ACu: goto label_2282ac;
            case 0x2282BCu: goto label_2282bc;
            case 0x2282CCu: goto label_2282cc;
            case 0x2282DCu: goto label_2282dc;
            case 0x2282F8u: goto label_2282f8;
            case 0x228314u: goto label_228314;
            case 0x22833Cu: goto label_22833c;
            case 0x22834Cu: goto label_22834c;
            case 0x228374u: goto label_228374;
            case 0x22839Cu: goto label_22839c;
            case 0x2283ACu: goto label_2283ac;
            case 0x2283C4u: goto label_2283c4;
            case 0x2283D4u: goto label_2283d4;
            case 0x2283E4u: goto label_2283e4;
            case 0x2283F4u: goto label_2283f4;
            case 0x228678u: goto label_228678;
            case 0x2286A8u: goto label_2286a8;
            case 0x2286B4u: goto label_2286b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2281A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2281A8u;
label_2281a8:
    // 0x2281a8: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x2281a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x2281ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2281acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2281b0: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2281b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2281b4: 0x1020013f  beqz        $at, . + 4 + (0x13F << 2)
    ctx->pc = 0x2281B4u;
    {
        const bool branch_taken_0x2281b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2281b4) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2281BCu;
    // 0x2281bc: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x2281bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x2281c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2281c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2281c4: 0xa2020032  sb          $v0, 0x32($s0)
    ctx->pc = 0x2281c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x2281c8: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x2281C8u;
    {
        const bool branch_taken_0x2281c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2281c8) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2281D0u;
label_2281d0:
    // 0x2281d0: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x2281d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x2281d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2281d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2281d8: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x2281d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2281dc: 0x10200135  beqz        $at, . + 4 + (0x135 << 2)
    ctx->pc = 0x2281DCu;
    {
        const bool branch_taken_0x2281dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2281dc) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2281E4u;
    // 0x2281e4: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x2281e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x2281e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2281e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2281ec: 0xa2020033  sb          $v0, 0x33($s0)
    ctx->pc = 0x2281ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 2));
    // 0x2281f0: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x2281F0u;
    {
        const bool branch_taken_0x2281f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2281f0) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2281F8u;
label_2281f8:
    // 0x2281f8: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x2281f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2281fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2281fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228200: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x228200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x228204: 0x1020012b  beqz        $at, . + 4 + (0x12B << 2)
    ctx->pc = 0x228204u;
    {
        const bool branch_taken_0x228204 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228204) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x22820Cu;
    // 0x22820c: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x22820cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x228210: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x228210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x228214: 0xa2020034  sb          $v0, 0x34($s0)
    ctx->pc = 0x228214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x228218: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x228218u;
    {
        const bool branch_taken_0x228218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228218) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228220u;
label_228220:
    // 0x228220: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x228220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228224: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x228224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228228: 0xc08a014  jal         func_228050
    ctx->pc = 0x228228u;
    SET_GPR_U32(ctx, 31, 0x228230u);
    ctx->pc = 0x228050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228050u, 0x228228u, 0x228230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228230u;
label_228230:
    // 0x228230: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x228230u;
    {
        const bool branch_taken_0x228230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228230) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228238u;
label_228238:
    // 0x228238: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x228238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x22823c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22823cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228240: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x228240u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x228244: 0x1420011b  bnez        $at, . + 4 + (0x11B << 2)
    ctx->pc = 0x228244u;
    {
        const bool branch_taken_0x228244 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x228244) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x22824Cu;
    // 0x22824c: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x22824cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x228250: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x228250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x228254: 0xa2020034  sb          $v0, 0x34($s0)
    ctx->pc = 0x228254u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x228258: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x228258u;
    {
        const bool branch_taken_0x228258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228258) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228260u;
label_228260:
    // 0x228260: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x228260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x228264: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x228264u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x228268: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x228268u;
    {
        const bool branch_taken_0x228268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228268) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228270u;
label_228270:
    // 0x228270: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x228270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228274: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x228274u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x228278: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x228278u;
    {
        const bool branch_taken_0x228278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228278) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228280u;
label_228280:
    // 0x228280: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x228280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228284: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x228284u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x228288: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x228288u;
    {
        const bool branch_taken_0x228288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228288) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228290u;
label_228290:
    // 0x228290: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x228290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228294: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x228294u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x228298: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x228298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22829c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x22829cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2282a0: 0xa043005a  sb          $v1, 0x5A($v0)
    ctx->pc = 0x2282a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x2282a4: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x2282A4u;
    {
        const bool branch_taken_0x2282a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282a4) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2282ACu;
label_2282ac:
    // 0x2282ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2282acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2282b0: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x2282b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x2282b4: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x2282B4u;
    {
        const bool branch_taken_0x2282b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282b4) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2282BCu;
label_2282bc:
    // 0x2282bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2282bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2282c0: 0xa202003b  sb          $v0, 0x3B($s0)
    ctx->pc = 0x2282c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x2282c4: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x2282C4u;
    {
        const bool branch_taken_0x2282c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282c4) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2282CCu;
label_2282cc:
    // 0x2282cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2282ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2282d0: 0xa202003b  sb          $v0, 0x3B($s0)
    ctx->pc = 0x2282d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x2282d4: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x2282D4u;
    {
        const bool branch_taken_0x2282d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282d4) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2282DCu;
label_2282dc:
    // 0x2282dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2282dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2282e0: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x2282e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x2282e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2282e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2282e8: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x2282e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2282ec: 0xa043005a  sb          $v1, 0x5A($v0)
    ctx->pc = 0x2282ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 3));
    // 0x2282f0: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x2282F0u;
    {
        const bool branch_taken_0x2282f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282f0) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2282F8u;
label_2282f8:
    // 0x2282f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2282f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2282fc: 0xa2020039  sb          $v0, 0x39($s0)
    ctx->pc = 0x2282fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x228300: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228304: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x228304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x228308: 0xa0430059  sb          $v1, 0x59($v0)
    ctx->pc = 0x228308u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 89), (uint8_t)GPR_U32(ctx, 3));
    // 0x22830c: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x22830Cu;
    {
        const bool branch_taken_0x22830c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22830c) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228314u;
label_228314:
    // 0x228314: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x228314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x228318: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22831c: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x22831cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x228320: 0x102000e4  beqz        $at, . + 4 + (0xE4 << 2)
    ctx->pc = 0x228320u;
    {
        const bool branch_taken_0x228320 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228320) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228328u;
    // 0x228328: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x228328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x22832c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x228330: 0xa2020042  sb          $v0, 0x42($s0)
    ctx->pc = 0x228330u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x228334: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x228334u;
    {
        const bool branch_taken_0x228334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228334) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x22833Cu;
label_22833c:
    // 0x22833c: 0x24020e10  addiu       $v0, $zero, 0xE10
    ctx->pc = 0x22833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x228340: 0xa602003c  sh          $v0, 0x3C($s0)
    ctx->pc = 0x228340u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x228344: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x228344u;
    {
        const bool branch_taken_0x228344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228344) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x22834Cu;
label_22834c:
    // 0x22834c: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x22834cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x228350: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228354: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x228354u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x228358: 0x142000d6  bnez        $at, . + 4 + (0xD6 << 2)
    ctx->pc = 0x228358u;
    {
        const bool branch_taken_0x228358 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x228358) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228360u;
    // 0x228360: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x228360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x228364: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x228364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x228368: 0xa2020032  sb          $v0, 0x32($s0)
    ctx->pc = 0x228368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x22836c: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x22836Cu;
    {
        const bool branch_taken_0x22836c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22836c) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228374u;
label_228374:
    // 0x228374: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x228374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x228378: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22837c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x22837cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x228380: 0x142000cc  bnez        $at, . + 4 + (0xCC << 2)
    ctx->pc = 0x228380u;
    {
        const bool branch_taken_0x228380 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x228380) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228388u;
    // 0x228388: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x228388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x22838c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22838cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x228390: 0xa2020033  sb          $v0, 0x33($s0)
    ctx->pc = 0x228390u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 2));
    // 0x228394: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x228394u;
    {
        const bool branch_taken_0x228394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228394) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x22839Cu;
label_22839c:
    // 0x22839c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22839cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2283a0: 0xa202003b  sb          $v0, 0x3B($s0)
    ctx->pc = 0x2283a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x2283a4: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x2283A4u;
    {
        const bool branch_taken_0x2283a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283a4) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2283ACu;
label_2283ac:
    // 0x2283ac: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x2283acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2283b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2283b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2283b4: 0xc08a014  jal         func_228050
    ctx->pc = 0x2283B4u;
    SET_GPR_U32(ctx, 31, 0x2283BCu);
    ctx->pc = 0x228050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228050u, 0x2283B4u, 0x2283BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2283BCu;
label_2283bc:
    // 0x2283bc: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x2283BCu;
    {
        const bool branch_taken_0x2283bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283bc) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2283C4u;
label_2283c4:
    // 0x2283c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2283c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2283c8: 0xa6020030  sh          $v0, 0x30($s0)
    ctx->pc = 0x2283c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x2283cc: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x2283CCu;
    {
        const bool branch_taken_0x2283cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283cc) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2283D4u;
label_2283d4:
    // 0x2283d4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2283d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2283d8: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x2283d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x2283dc: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x2283DCu;
    {
        const bool branch_taken_0x2283dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283dc) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2283E4u;
label_2283e4:
    // 0x2283e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2283e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2283e8: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x2283e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x2283ec: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x2283ECu;
    {
        const bool branch_taken_0x2283ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283ec) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2283F4u;
label_2283f4:
    // 0x2283f4: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x2283f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x2283f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2283f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2283fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2283fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x228400: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x228400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x228404: 0x146200ab  bne         $v1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x228404u;
    {
        const bool branch_taken_0x228404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228404) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x22840Cu;
    // 0x22840c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x228410: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x228410u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228414: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x228414u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x228418: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x228418u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x22841c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228420: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228420u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228424: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x228424u;
    {
        const bool branch_taken_0x228424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228424) {
            ctx->pc = 0x228444u;
            goto label_228444;
        }
    }
    ctx->pc = 0x22842Cu;
    // 0x22842c: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x22842cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x228430: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x228430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228434: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x228434u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x228438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22843c: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x22843Cu;
    {
        const bool branch_taken_0x22843c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22843c) {
            ctx->pc = 0x2284F0u;
            goto label_2284f0;
        }
    }
    ctx->pc = 0x228444u;
label_228444:
    // 0x228444: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x228444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228448: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x228448u;
    SET_GPR_U32(ctx, 31, 0x228450u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x228448u, 0x228450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228450u;
label_228450:
    // 0x228450: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x228450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228454: 0x92220054  lbu         $v0, 0x54($s1)
    ctx->pc = 0x228454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x228458: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22845c: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x22845Cu;
    {
        const bool branch_taken_0x22845c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22845c) {
            ctx->pc = 0x2285D4u;
            goto label_2285d4;
        }
    }
    ctx->pc = 0x228464u;
    // 0x228464: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x228464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x228468: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x228468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x22846c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22846cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228470: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x228470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x228474: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x228474u;
    {
        const bool branch_taken_0x228474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228474) {
            ctx->pc = 0x2284D0u;
            goto label_2284d0;
        }
    }
    ctx->pc = 0x22847Cu;
    // 0x22847c: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22847cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x228480: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228484: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x228484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x228488: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x228488u;
    {
        const bool branch_taken_0x228488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x228488) {
            ctx->pc = 0x2284D0u;
            goto label_2284d0;
        }
    }
    ctx->pc = 0x228490u;
    // 0x228490: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x228490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x228494: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228498: 0x8c530024  lw          $s3, 0x24($v0)
    ctx->pc = 0x228498u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x22849c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22849cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2284a0: 0xa2620058  sb          $v0, 0x58($s3)
    ctx->pc = 0x2284a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x2284a4: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x2284a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2284a8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x2284a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x2284ac: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x2284acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x2284b0: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x2284b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2284b4: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x2284b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2284b8: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x2284b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2284bc: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x2284bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2284c0: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x2284c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2284c4: 0x8446001c  lh          $a2, 0x1C($v0)
    ctx->pc = 0x2284c4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2284c8: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x2284C8u;
    SET_GPR_U32(ctx, 31, 0x2284D0u);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x2284C8u, 0x2284D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2284D0u;
label_2284d0:
    // 0x2284d0: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x2284d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x2284d4: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x2284d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2284d8: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x2284d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x2284dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2284dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2284e0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2284e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2284e4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2284e4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2284e8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2284E8u;
    {
        const bool branch_taken_0x2284e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2284e8) {
            ctx->pc = 0x2285D4u;
            goto label_2285d4;
        }
    }
    ctx->pc = 0x2284F0u;
label_2284f0:
    // 0x2284f0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x2284f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2284f4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2284f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2284f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2284f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2284fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2284fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228500: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x228500u;
    {
        const bool branch_taken_0x228500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228500) {
            ctx->pc = 0x228520u;
            goto label_228520;
        }
    }
    ctx->pc = 0x228508u;
    // 0x228508: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x228508u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x22850c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22850cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228510: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x228510u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x228514: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x228514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228518: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x228518u;
    {
        const bool branch_taken_0x228518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228518) {
            ctx->pc = 0x2285D4u;
            goto label_2285d4;
        }
    }
    ctx->pc = 0x228520u;
label_228520:
    // 0x228520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228524: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x228524u;
    SET_GPR_U32(ctx, 31, 0x22852Cu);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x228524u, 0x22852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22852Cu;
label_22852c:
    // 0x22852c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22852cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228530: 0x92220054  lbu         $v0, 0x54($s1)
    ctx->pc = 0x228530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x228534: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228538: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x228538u;
    {
        const bool branch_taken_0x228538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228538) {
            ctx->pc = 0x2285D4u;
            goto label_2285d4;
        }
    }
    ctx->pc = 0x228540u;
    // 0x228540: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x228540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x228544: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x228544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x228548: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22854c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x228550: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x228550u;
    {
        const bool branch_taken_0x228550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228550) {
            ctx->pc = 0x228570u;
            goto label_228570;
        }
    }
    ctx->pc = 0x228558u;
    // 0x228558: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x228558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22855c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x22855cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x228560: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228564: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x228564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x228568: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x228568u;
    {
        const bool branch_taken_0x228568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228568) {
            ctx->pc = 0x2285C4u;
            goto label_2285c4;
        }
    }
    ctx->pc = 0x228570u;
label_228570:
    // 0x228570: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x228570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x228574: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x228578: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x228578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x22857c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x22857Cu;
    {
        const bool branch_taken_0x22857c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22857c) {
            ctx->pc = 0x2285C4u;
            goto label_2285c4;
        }
    }
    ctx->pc = 0x228584u;
    // 0x228584: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x228584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x228588: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x228588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22858c: 0x8c530024  lw          $s3, 0x24($v0)
    ctx->pc = 0x22858cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x228590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228594: 0xa2620058  sb          $v0, 0x58($s3)
    ctx->pc = 0x228594u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x228598: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x228598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22859c: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x22859cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x2285a0: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x2285a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x2285a4: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x2285a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2285a8: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x2285a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2285ac: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x2285acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2285b0: 0x8484000a  lh          $a0, 0xA($a0)
    ctx->pc = 0x2285b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2285b4: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x2285b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2285b8: 0x8446001c  lh          $a2, 0x1C($v0)
    ctx->pc = 0x2285b8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2285bc: 0xc093eb4  jal         func_24FAD0
    ctx->pc = 0x2285BCu;
    SET_GPR_U32(ctx, 31, 0x2285C4u);
    ctx->pc = 0x24FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD0u, 0x2285BCu, 0x2285C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2285C4u;
label_2285c4:
    // 0x2285c4: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x2285c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x2285c8: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x2285c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x2285cc: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x2285ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x2285d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2285d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2285d4:
    // 0x2285d4: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2285d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2285d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2285d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2285dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2285dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2285e0: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2285E0u;
    {
        const bool branch_taken_0x2285e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2285e0) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2285E8u;
    // 0x2285e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2285e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2285ec: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x2285ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2285f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2285f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2285f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2285f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2285f8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2285f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2285fc: 0x24427c38  addiu       $v0, $v0, 0x7C38
    ctx->pc = 0x2285fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31800));
    // 0x228600: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x228604: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x228604u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x228608: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x228608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22860c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22860cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x228610: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x228610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x228614: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x228614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x228618: 0x24427c24  addiu       $v0, $v0, 0x7C24
    ctx->pc = 0x228618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31780));
    // 0x22861c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22861cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x228620: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x228620u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x228624: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x228624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x228628: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x228628u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22862c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x22862cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228630: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x228630u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x228634: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x228634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x228638: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228638u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22863c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22863cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x228640: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x228640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x228644: 0x24427c24  addiu       $v0, $v0, 0x7C24
    ctx->pc = 0x228644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31780));
    // 0x228648: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22864c: 0xa4540000  sh          $s4, 0x0($v0)
    ctx->pc = 0x22864cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x228650: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x228650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x228654: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x228654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x228658: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228658u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22865c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22865cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x228660: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x228660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x228664: 0x244273e0  addiu       $v0, $v0, 0x73E0
    ctx->pc = 0x228664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29664));
    // 0x228668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22866c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x22866cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x228670: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x228670u;
    {
        const bool branch_taken_0x228670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228670) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228678u;
label_228678:
    // 0x228678: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x228678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22867c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x22867cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x228680: 0xc08a014  jal         func_228050
    ctx->pc = 0x228680u;
    SET_GPR_U32(ctx, 31, 0x228688u);
    ctx->pc = 0x228050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228050u, 0x228680u, 0x228688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228688u;
label_228688:
    // 0x228688: 0x9202004a  lbu         $v0, 0x4A($s0)
    ctx->pc = 0x228688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x22868c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22868cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228690: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x228690u;
    {
        const bool branch_taken_0x228690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228690) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x228698u;
    // 0x228698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22869c: 0xa202004a  sb          $v0, 0x4A($s0)
    ctx->pc = 0x22869cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 2));
    // 0x2286a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2286A0u;
    {
        const bool branch_taken_0x2286a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2286a0) {
            ctx->pc = 0x2286B4u;
            goto label_2286b4;
        }
    }
    ctx->pc = 0x2286A8u;
label_2286a8:
    // 0x2286a8: 0x86020036  lh          $v0, 0x36($s0)
    ctx->pc = 0x2286a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x2286ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2286acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2286b0: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x2286b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
label_2286b4:
    // 0x2286b4: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x2286b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2286b8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2286b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2286bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2286bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2286c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2286c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2286c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2286c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2286c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2286c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2286cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2286ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2286d0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2286d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2286d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2286D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2286D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2286DCu;
    // 0x2286dc: 0x0  nop
    ctx->pc = 0x2286dcu;
    // NOP
    ctx->pc = 0x2286e0u;
}
