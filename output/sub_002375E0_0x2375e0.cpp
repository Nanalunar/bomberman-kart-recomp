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

// Function: sub_002375E0
// Address: 0x2375e0 - 0x237960
void sub_002375E0_0x2375e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002375E0_0x2375e0");
#endif

    switch (ctx->pc) {
        case 0x237658u: goto label_237658;
        case 0x2376acu: goto label_2376ac;
        case 0x2376b8u: goto label_2376b8;
        case 0x2376e0u: goto label_2376e0;
        case 0x23770cu: goto label_23770c;
        case 0x237794u: goto label_237794;
        case 0x2377d0u: goto label_2377d0;
        case 0x23780cu: goto label_23780c;
        case 0x23782cu: goto label_23782c;
        case 0x237838u: goto label_237838;
        case 0x237844u: goto label_237844;
        case 0x2378dcu: goto label_2378dc;
        default: break;
    }

    ctx->pc = 0x2375e0u;

    // 0x2375e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2375e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2375e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2375e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2375e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2375e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2375ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2375ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2375f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2375f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2375f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2375f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2375f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2375f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2375fc: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x2375fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x237600: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x237600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x237604: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x237604u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x237608: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x237608u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23760c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x23760cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x237610: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x237610u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x237614: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x237614u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237618: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x237618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x23761c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x23761cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x237620: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237624: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x237624u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x237628: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x237628u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23762c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x23762cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x237630: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x237630u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x237634: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x237634u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237638: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x237638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x23763c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x23763cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x237640: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x237640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x237644: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x237644u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x237648: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x237648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23764c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x23764cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237650: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x237650u;
    SET_GPR_U32(ctx, 31, 0x237658u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x237650u, 0x237658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237658u;
label_237658:
    // 0x237658: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x237658u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23765c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x23765cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x237660: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x237660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x237664: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237664u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237668: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x237668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23766c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23766Cu;
    {
        const bool branch_taken_0x23766c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23766c) {
            ctx->pc = 0x237688u;
            goto label_237688;
        }
    }
    ctx->pc = 0x237674u;
    // 0x237674: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x237674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x237678: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237678u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23767c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23767cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x237680: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x237680u;
    {
        const bool branch_taken_0x237680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x237680) {
            ctx->pc = 0x2376B8u;
            goto label_2376b8;
        }
    }
    ctx->pc = 0x237688u;
label_237688:
    // 0x237688: 0x86030040  lh          $v1, 0x40($s0)
    ctx->pc = 0x237688u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x23768c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23768cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237690: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237690u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237694: 0x106000a7  beqz        $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x237694u;
    {
        const bool branch_taken_0x237694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x237694) {
            ctx->pc = 0x237934u;
            goto label_237934;
        }
    }
    ctx->pc = 0x23769Cu;
    // 0x23769c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x23769cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2376a0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2376a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2376a4: 0xc08259c  jal         func_209670
    ctx->pc = 0x2376A4u;
    SET_GPR_U32(ctx, 31, 0x2376ACu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x2376A4u, 0x2376ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376ACu;
label_2376ac:
    // 0x2376ac: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x2376acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x2376b0: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x2376B0u;
    {
        const bool branch_taken_0x2376b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2376b0) {
            ctx->pc = 0x237934u;
            goto label_237934;
        }
    }
    ctx->pc = 0x2376B8u;
label_2376b8:
    // 0x2376b8: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x2376b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x2376bc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2376bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2376c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2376c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2376c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2376c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2376c8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2376C8u;
    {
        const bool branch_taken_0x2376c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2376c8) {
            ctx->pc = 0x2376E8u;
            goto label_2376e8;
        }
    }
    ctx->pc = 0x2376D0u;
    // 0x2376d0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x2376d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2376d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2376d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2376d8: 0xc082584  jal         func_209610
    ctx->pc = 0x2376D8u;
    SET_GPR_U32(ctx, 31, 0x2376E0u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x2376D8u, 0x2376E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376E0u;
label_2376e0:
    // 0x2376e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2376e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2376e4: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x2376e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
label_2376e8:
    // 0x2376e8: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x2376e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2376ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2376ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2376f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2376f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2376f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2376f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2376f8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2376f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2376fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2376fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237700: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x237700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237704: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x237704u;
    SET_GPR_U32(ctx, 31, 0x23770Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x237704u, 0x23770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23770Cu;
label_23770c:
    // 0x23770c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x23770cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237710: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x237710u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x237714: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x237714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x237718: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237718u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23771c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23771cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237720: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x237720u;
    {
        const bool branch_taken_0x237720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237720) {
            ctx->pc = 0x237764u;
            goto label_237764;
        }
    }
    ctx->pc = 0x237728u;
    // 0x237728: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x237728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23772c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23772cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237730: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x237730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x237734: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x237734u;
    {
        const bool branch_taken_0x237734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237734) {
            ctx->pc = 0x237764u;
            goto label_237764;
        }
    }
    ctx->pc = 0x23773Cu;
    // 0x23773c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x23773cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x237740: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237740u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237744: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x237744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x237748: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x237748u;
    {
        const bool branch_taken_0x237748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237748) {
            ctx->pc = 0x237764u;
            goto label_237764;
        }
    }
    ctx->pc = 0x237750u;
    // 0x237750: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x237750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x237754: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237754u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23775c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23775Cu;
    {
        const bool branch_taken_0x23775c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23775c) {
            ctx->pc = 0x237794u;
            goto label_237794;
        }
    }
    ctx->pc = 0x237764u;
label_237764:
    // 0x237764: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x237764u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x237768: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23776c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23776cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237770: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x237770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x237774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237778: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x237778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23777c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23777cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x237780: 0x24420740  addiu       $v0, $v0, 0x740
    ctx->pc = 0x237780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1856));
    // 0x237784: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237788: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x237788u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23778c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23778Cu;
    {
        const bool branch_taken_0x23778c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23778c) {
            ctx->pc = 0x2377C0u;
            goto label_2377c0;
        }
    }
    ctx->pc = 0x237794u;
label_237794:
    // 0x237794: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x237794u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x237798: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23779c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23779cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2377a0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2377a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2377a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2377a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2377a8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2377a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2377ac: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2377acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2377b0: 0x24420740  addiu       $v0, $v0, 0x740
    ctx->pc = 0x2377b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1856));
    // 0x2377b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2377b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2377b8: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x2377b8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2377bc: 0x0  nop
    ctx->pc = 0x2377bcu;
    // NOP
label_2377c0:
    // 0x2377c0: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2377c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2377c4: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x2377c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2377c8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2377C8u;
    SET_GPR_U32(ctx, 31, 0x2377D0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2377C8u, 0x2377D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2377D0u;
label_2377d0:
    // 0x2377d0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x2377d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2377d4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2377d4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x2377d8: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x2377d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2377dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2377dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2377e0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2377e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2377e4: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2377E4u;
    {
        const bool branch_taken_0x2377e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2377e4) {
            ctx->pc = 0x23782Cu;
            goto label_23782c;
        }
    }
    ctx->pc = 0x2377ECu;
    // 0x2377ec: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x2377ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2377f0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2377f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2377f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2377f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2377f8: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x2377f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2377fc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2377fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237800: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x237800u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x237804: 0xc093e00  jal         func_24F800
    ctx->pc = 0x237804u;
    SET_GPR_U32(ctx, 31, 0x23780Cu);
    ctx->pc = 0x24F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F800u, 0x237804u, 0x23780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23780Cu;
label_23780c:
    // 0x23780c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23780cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x237810: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x237810u;
    {
        const bool branch_taken_0x237810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237810) {
            ctx->pc = 0x23782Cu;
            goto label_23782c;
        }
    }
    ctx->pc = 0x237818u;
    // 0x237818: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x237818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23781c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x23781cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237820: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x237820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237824: 0xc08671c  jal         func_219C70
    ctx->pc = 0x237824u;
    SET_GPR_U32(ctx, 31, 0x23782Cu);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x237824u, 0x23782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23782Cu;
label_23782c:
    // 0x23782c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23782cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237830: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x237830u;
    {
        const bool branch_taken_0x237830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237830) {
            ctx->pc = 0x2378ECu;
            goto label_2378ec;
        }
    }
    ctx->pc = 0x237838u;
label_237838:
    // 0x237838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x237838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23783c: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x23783Cu;
    SET_GPR_U32(ctx, 31, 0x237844u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x23783Cu, 0x237844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237844u;
label_237844:
    // 0x237844: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x237844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237848: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x237848u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23784c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23784cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237850: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237850u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237854: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237858: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x237858u;
    {
        const bool branch_taken_0x237858 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x237858) {
            ctx->pc = 0x2378DCu;
            goto label_2378dc;
        }
    }
    ctx->pc = 0x237860u;
    // 0x237860: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x237860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x237864: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x237864u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x237868: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x237868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23786c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23786cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237870: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x237870u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x237874: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237878: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237878u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23787c: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x23787Cu;
    {
        const bool branch_taken_0x23787c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23787c) {
            ctx->pc = 0x2378DCu;
            goto label_2378dc;
        }
    }
    ctx->pc = 0x237884u;
    // 0x237884: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x237884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x237888: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x237888u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x23788c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23788cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x237890: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237890u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237894: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x237894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x237898: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23789c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23789cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2378a0: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2378A0u;
    {
        const bool branch_taken_0x2378a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2378a0) {
            ctx->pc = 0x2378DCu;
            goto label_2378dc;
        }
    }
    ctx->pc = 0x2378A8u;
    // 0x2378a8: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x2378a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2378ac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2378acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2378b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2378b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2378b4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2378b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2378b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2378b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2378bc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2378bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2378c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2378c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2378c4: 0x24420740  addiu       $v0, $v0, 0x740
    ctx->pc = 0x2378c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1856));
    // 0x2378c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2378c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2378cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2378ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378d0: 0x84450008  lh          $a1, 0x8($v0)
    ctx->pc = 0x2378d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2378d4: 0xc089838  jal         func_2260E0
    ctx->pc = 0x2378D4u;
    SET_GPR_U32(ctx, 31, 0x2378DCu);
    ctx->pc = 0x2260E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2260E0u, 0x2378D4u, 0x2378DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2378DCu;
label_2378dc:
    // 0x2378dc: 0x0  nop
    ctx->pc = 0x2378dcu;
    // NOP
    // 0x2378e0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x2378e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2378e4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x2378e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2378e8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2378e8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2378ec:
    // 0x2378ec: 0x0  nop
    ctx->pc = 0x2378ecu;
    // NOP
    // 0x2378f0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2378f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2378f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2378f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2378f8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x2378f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2378fc: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x2378FCu;
    {
        const bool branch_taken_0x2378fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2378fc) {
            ctx->pc = 0x237838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237838;
        }
    }
    ctx->pc = 0x237904u;
    // 0x237904: 0x878395dc  lh          $v1, -0x6A24($gp)
    ctx->pc = 0x237904u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940124)));
    // 0x237908: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x237908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23790c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23790cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237910: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x237910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x237914: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x237914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x237918: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x237918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23791c: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x23791cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x237920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x237920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x237924: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x237924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x237928: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x237928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x23792c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23792cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x237930: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x237930u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_237934:
    // 0x237934: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x237934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x237938: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x237938u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23793c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23793cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x237940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x237948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23794c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x23794cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x237950: 0x3e00008  jr          $ra
    ctx->pc = 0x237950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237958u;
    // 0x237958: 0x0  nop
    ctx->pc = 0x237958u;
    // NOP
    // 0x23795c: 0x0  nop
    ctx->pc = 0x23795cu;
    // NOP
    ctx->pc = 0x237960u;
}
