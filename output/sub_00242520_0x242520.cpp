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

// Function: sub_00242520
// Address: 0x242520 - 0x242a80
void sub_00242520_0x242520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242520_0x242520");
#endif

    switch (ctx->pc) {
        case 0x24255cu: goto label_24255c;
        case 0x242574u: goto label_242574;
        case 0x242624u: goto label_242624;
        case 0x242634u: goto label_242634;
        case 0x242660u: goto label_242660;
        case 0x242698u: goto label_242698;
        case 0x2426b8u: goto label_2426b8;
        case 0x2426c4u: goto label_2426c4;
        case 0x2426e4u: goto label_2426e4;
        case 0x2427f0u: goto label_2427f0;
        case 0x242840u: goto label_242840;
        case 0x242860u: goto label_242860;
        case 0x24286cu: goto label_24286c;
        case 0x242888u: goto label_242888;
        default: break;
    }

    ctx->pc = 0x242520u;

    // 0x242520: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x242520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x242524: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x242524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x242528: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x242528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x24252c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x24252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x242530: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x242530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x242534: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x242534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x242538: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x242538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24253c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x242540: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x242540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242544: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242548: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24254c: 0xa7a400a0  sh          $a0, 0xA0($sp)
    ctx->pc = 0x24254cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x242550: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x242550u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242554: 0xc0908c4  jal         func_242310
    ctx->pc = 0x242554u;
    SET_GPR_U32(ctx, 31, 0x24255Cu);
    ctx->pc = 0x242310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242310u, 0x242554u, 0x24255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24255Cu;
label_24255c:
    // 0x24255c: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x24255cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242560: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x242560u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x242564: 0xa78095b8  sh          $zero, -0x6A48($gp)
    ctx->pc = 0x242564u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940088), (uint16_t)GPR_U32(ctx, 0));
    // 0x242568: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x242568u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24256c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24256Cu;
    {
        const bool branch_taken_0x24256c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24256c) {
            ctx->pc = 0x2425ECu;
            goto label_2425ec;
        }
    }
    ctx->pc = 0x242574u;
label_242574:
    // 0x242574: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x242574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x242578: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242578u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24257c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x24257cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242584: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x242584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242588: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24258c: 0x24424c60  addiu       $v0, $v0, 0x4C60
    ctx->pc = 0x24258cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19552));
    // 0x242590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242594: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x242594u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x242598: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x242598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x24259c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24259cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2425a0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2425a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2425a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2425a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2425a8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2425a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2425ac: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2425acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2425b0: 0x24424c60  addiu       $v0, $v0, 0x4C60
    ctx->pc = 0x2425b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19552));
    // 0x2425b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2425b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2425b8: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x2425b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x2425bc: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x2425bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2425c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2425c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2425c4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2425c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2425c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2425c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2425cc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2425ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2425d0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2425d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2425d4: 0x24424c60  addiu       $v0, $v0, 0x4C60
    ctx->pc = 0x2425d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19552));
    // 0x2425d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2425d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2425dc: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2425dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2425e0: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x2425e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2425e4: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2425e4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2425e8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2425e8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_2425ec:
    // 0x2425ec: 0x0  nop
    ctx->pc = 0x2425ecu;
    // NOP
    // 0x2425f0: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x2425f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2425f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2425f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2425f8: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x2425f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x2425fc: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2425FCu;
    {
        const bool branch_taken_0x2425fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2425fc) {
            ctx->pc = 0x242574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242574;
        }
    }
    ctx->pc = 0x242604u;
    // 0x242604: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x242604u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x242608: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x242608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24260c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24260cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242610: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x242610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x242614: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x242614u;
    {
        const bool branch_taken_0x242614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x242614) {
            ctx->pc = 0x242624u;
            goto label_242624;
        }
    }
    ctx->pc = 0x24261Cu;
    // 0x24261c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24261Cu;
    {
        const bool branch_taken_0x24261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24261c) {
            ctx->pc = 0x242634u;
            goto label_242634;
        }
    }
    ctx->pc = 0x242624u;
label_242624:
    // 0x242624: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x242624u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x242628: 0x26b51010  addiu       $s5, $s5, 0x1010
    ctx->pc = 0x242628u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4112));
    // 0x24262c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24262Cu;
    {
        const bool branch_taken_0x24262c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24262c) {
            ctx->pc = 0x242658u;
            goto label_242658;
        }
    }
    ctx->pc = 0x242634u;
label_242634:
    // 0x242634: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x242634u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x242638: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24263c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24263cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242640: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x242640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242644: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x242644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x242648: 0x24421060  addiu       $v0, $v0, 0x1060
    ctx->pc = 0x242648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4192));
    // 0x24264c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242650: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x242650u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x242654: 0x0  nop
    ctx->pc = 0x242654u;
    // NOP
label_242658:
    // 0x242658: 0xc090868  jal         func_2421A0
    ctx->pc = 0x242658u;
    SET_GPR_U32(ctx, 31, 0x242660u);
    ctx->pc = 0x2421A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2421A0u, 0x242658u, 0x242660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242660u;
label_242660:
    // 0x242660: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x242660u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242664: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x242664u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x242668: 0xa78095b8  sh          $zero, -0x6A48($gp)
    ctx->pc = 0x242668u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940088), (uint16_t)GPR_U32(ctx, 0));
    // 0x24266c: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x24266cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x242670: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x242670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242674: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242674u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242678: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x242678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24267c: 0x10830067  beq         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x24267Cu;
    {
        const bool branch_taken_0x24267c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24267c) {
            ctx->pc = 0x24281Cu;
            goto label_24281c;
        }
    }
    ctx->pc = 0x242684u;
    // 0x242684: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x242684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x242688: 0x108300ed  beq         $a0, $v1, . + 4 + (0xED << 2)
    ctx->pc = 0x242688u;
    {
        const bool branch_taken_0x242688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x242688) {
            ctx->pc = 0x242A40u;
            goto label_242a40;
        }
    }
    ctx->pc = 0x242690u;
    // 0x242690: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x242690u;
    {
        const bool branch_taken_0x242690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242690) {
            ctx->pc = 0x242A24u;
            goto label_242a24;
        }
    }
    ctx->pc = 0x242698u;
label_242698:
    // 0x242698: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x242698u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x24269c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x24269cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2426a0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2426a0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x2426a4: 0x86a30004  lh          $v1, 0x4($s5)
    ctx->pc = 0x2426a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2426a8: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x2426a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2426ac: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2426acu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2426b0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2426B0u;
    {
        const bool branch_taken_0x2426b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2426b0) {
            ctx->pc = 0x242808u;
            goto label_242808;
        }
    }
    ctx->pc = 0x2426B8u;
label_2426b8:
    // 0x2426b8: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2426b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2426bc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x2426BCu;
    SET_GPR_U32(ctx, 31, 0x2426C4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x2426BCu, 0x2426C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426C4u;
label_2426c4:
    // 0x2426c4: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x2426c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x2426c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2426c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2426cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2426ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2426d0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2426d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2426d4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2426d4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2426d8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2426d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2426dc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x2426DCu;
    SET_GPR_U32(ctx, 31, 0x2426E4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x2426DCu, 0x2426E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426E4u;
label_2426e4:
    // 0x2426e4: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x2426e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x2426e8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2426e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2426ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2426ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2426f0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x2426f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2426f4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2426f4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2426f8: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x2426f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2426fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2426fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x242700: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x242700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x242704: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242704u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242708: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x242708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24270c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x24270cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242710: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x242710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x242714: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x242714u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242718: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x242718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x24271c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x24271cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242720: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x242720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x242724: 0x246349c0  addiu       $v1, $v1, 0x49C0
    ctx->pc = 0x242724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18880));
    // 0x242728: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x242728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24272c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x24272cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x242730: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x242730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242734: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242734u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242738: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x242738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x24273c: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x24273Cu;
    {
        const bool branch_taken_0x24273c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24273c) {
            ctx->pc = 0x242808u;
            goto label_242808;
        }
    }
    ctx->pc = 0x242744u;
    // 0x242744: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x242744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242748: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x242748u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24274c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x24274cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x242750: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242750u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242754: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x242754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x242758: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x242758u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24275c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24275cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x242760: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x242760u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242764: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x242764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x242768: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x242768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24276c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x24276cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x242770: 0x246349c0  addiu       $v1, $v1, 0x49C0
    ctx->pc = 0x242770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18880));
    // 0x242774: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x242774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242778: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x242778u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24277c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24277cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242780: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242780u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242784: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x242784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x242788: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x242788u;
    {
        const bool branch_taken_0x242788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x242788) {
            ctx->pc = 0x242808u;
            goto label_242808;
        }
    }
    ctx->pc = 0x242790u;
    // 0x242790: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x242790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242794: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242794u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242798: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x242798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24279c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24279cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2427a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2427a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2427a4: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2427a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2427a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2427a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2427ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2427acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2427b0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2427b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2427b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2427b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2427b8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2427b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2427bc: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x2427bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x2427c0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2427c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2427c4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2427c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2427c8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2427c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2427cc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2427ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2427d0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2427d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2427d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2427d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2427d8: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x2427d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2427dc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2427dcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2427e0: 0x13343c  dsll32      $a2, $s3, 16
    ctx->pc = 0x2427e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2427e4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2427e4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2427e8: 0xc08a004  jal         func_228010
    ctx->pc = 0x2427E8u;
    SET_GPR_U32(ctx, 31, 0x2427F0u);
    ctx->pc = 0x228010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228010u, 0x2427E8u, 0x2427F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2427F0u;
label_2427f0:
    // 0x2427f0: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x2427f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2427f4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x2427f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2427f8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2427f8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2427fc: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x2427fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x242800: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x242800u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242804: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x242804u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_242808:
    // 0x242808: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x242808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24280c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24280cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242810: 0x1c60ffa9  bgtz        $v1, . + 4 + (-0x57 << 2)
    ctx->pc = 0x242810u;
    {
        const bool branch_taken_0x242810 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x242810) {
            ctx->pc = 0x2426B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2426b8;
        }
    }
    ctx->pc = 0x242818u;
    // 0x242818: 0x26b50006  addiu       $s5, $s5, 0x6
    ctx->pc = 0x242818u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 6));
label_24281c:
    // 0x24281c: 0x0  nop
    ctx->pc = 0x24281cu;
    // NOP
    // 0x242820: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x242820u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x242824: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x242824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242828: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242828u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24282c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242830: 0x1483ff99  bne         $a0, $v1, . + 4 + (-0x67 << 2)
    ctx->pc = 0x242830u;
    {
        const bool branch_taken_0x242830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x242830) {
            ctx->pc = 0x242698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242698;
        }
    }
    ctx->pc = 0x242838u;
    // 0x242838: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x242838u;
    {
        const bool branch_taken_0x242838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242838) {
            ctx->pc = 0x242A40u;
            goto label_242a40;
        }
    }
    ctx->pc = 0x242840u;
label_242840:
    // 0x242840: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x242840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x242844: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x242844u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242848: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x242848u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24284c: 0x86a30004  lh          $v1, 0x4($s5)
    ctx->pc = 0x24284cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x242850: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x242850u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242854: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x242854u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x242858: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x242858u;
    {
        const bool branch_taken_0x242858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242858) {
            ctx->pc = 0x242A0Cu;
            goto label_242a0c;
        }
    }
    ctx->pc = 0x242860u;
label_242860:
    // 0x242860: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x242860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x242864: 0xc082328  jal         func_208CA0
    ctx->pc = 0x242864u;
    SET_GPR_U32(ctx, 31, 0x24286Cu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x242864u, 0x24286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24286Cu;
label_24286c:
    // 0x24286c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24286cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242870: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242870u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242874: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x242874u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242878: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x242878u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x24287c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x24287cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x242880: 0xc082328  jal         func_208CA0
    ctx->pc = 0x242880u;
    SET_GPR_U32(ctx, 31, 0x242888u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x242880u, 0x242888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242888u;
label_242888:
    // 0x242888: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x242888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24288c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24288cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242890: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x242890u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242894: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x242894u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x242898: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x242898u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24289c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24289cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2428a0: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2428a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2428a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2428a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2428a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2428a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2428ac: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2428acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2428b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2428b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2428b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2428b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2428b8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2428b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2428bc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2428bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2428c0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2428c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2428c4: 0x246349c0  addiu       $v1, $v1, 0x49C0
    ctx->pc = 0x2428c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18880));
    // 0x2428c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2428c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2428cc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2428ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2428d0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2428d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2428d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2428d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2428d8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2428d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2428dc: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x2428DCu;
    {
        const bool branch_taken_0x2428dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2428dc) {
            ctx->pc = 0x242A0Cu;
            goto label_242a0c;
        }
    }
    ctx->pc = 0x2428E4u;
    // 0x2428e4: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x2428e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2428e8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2428e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2428ec: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x2428ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2428f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2428f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2428f4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2428f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2428f8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2428f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2428fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2428fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x242900: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x242900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242904: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x242904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x242908: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x242908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24290c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x24290cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x242910: 0x246349c0  addiu       $v1, $v1, 0x49C0
    ctx->pc = 0x242910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18880));
    // 0x242914: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x242914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242918: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x242918u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24291c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24291cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242920: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242920u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242924: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x242924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x242928: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x242928u;
    {
        const bool branch_taken_0x242928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x242928) {
            ctx->pc = 0x242A0Cu;
            goto label_242a0c;
        }
    }
    ctx->pc = 0x242930u;
    // 0x242930: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x242930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242934: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x242934u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x242938: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x242938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24293c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24293cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242940: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x242940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x242944: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x242944u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242948: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x242948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24294c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24294cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242950: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x242950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x242954: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x242954u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242958: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x242958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x24295c: 0x246349c0  addiu       $v1, $v1, 0x49C0
    ctx->pc = 0x24295cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18880));
    // 0x242960: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x242960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242964: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x242964u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x242968: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x242968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x24296c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x24296cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x242970: 0x878395b8  lh          $v1, -0x6A48($gp)
    ctx->pc = 0x242970u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940088)));
    // 0x242974: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x242974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242978: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242978u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24297c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x24297cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x242980: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x242980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242984: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x242984u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242988: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x242988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x24298c: 0x24634c60  addiu       $v1, $v1, 0x4C60
    ctx->pc = 0x24298cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19552));
    // 0x242990: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x242990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x242994: 0xa4700000  sh          $s0, 0x0($v1)
    ctx->pc = 0x242994u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x242998: 0x878395b8  lh          $v1, -0x6A48($gp)
    ctx->pc = 0x242998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940088)));
    // 0x24299c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24299cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2429a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2429a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2429a4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2429a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2429a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2429a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2429ac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2429acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2429b0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2429b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2429b4: 0x24634c60  addiu       $v1, $v1, 0x4C60
    ctx->pc = 0x2429b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19552));
    // 0x2429b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2429b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2429bc: 0xa4710002  sh          $s1, 0x2($v1)
    ctx->pc = 0x2429bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x2429c0: 0x878395b8  lh          $v1, -0x6A48($gp)
    ctx->pc = 0x2429c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940088)));
    // 0x2429c4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2429c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2429c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2429c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2429cc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2429ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2429d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2429d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2429d4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2429d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2429d8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2429d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2429dc: 0x24634c60  addiu       $v1, $v1, 0x4C60
    ctx->pc = 0x2429dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19552));
    // 0x2429e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2429e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2429e4: 0xa4730004  sh          $s3, 0x4($v1)
    ctx->pc = 0x2429e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x2429e8: 0x878395b8  lh          $v1, -0x6A48($gp)
    ctx->pc = 0x2429e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940088)));
    // 0x2429ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2429ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2429f0: 0xa78395b8  sh          $v1, -0x6A48($gp)
    ctx->pc = 0x2429f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940088), (uint16_t)GPR_U32(ctx, 3));
    // 0x2429f4: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x2429f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2429f8: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x2429f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2429fc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2429fcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x242a00: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x242a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x242a04: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x242a04u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242a08: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x242a08u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_242a0c:
    // 0x242a0c: 0x0  nop
    ctx->pc = 0x242a0cu;
    // NOP
    // 0x242a10: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x242a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x242a14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242a14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242a18: 0x1c60ff91  bgtz        $v1, . + 4 + (-0x6F << 2)
    ctx->pc = 0x242A18u;
    {
        const bool branch_taken_0x242a18 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x242a18) {
            ctx->pc = 0x242860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242860;
        }
    }
    ctx->pc = 0x242A20u;
    // 0x242a20: 0x26b50006  addiu       $s5, $s5, 0x6
    ctx->pc = 0x242a20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 6));
label_242a24:
    // 0x242a24: 0x0  nop
    ctx->pc = 0x242a24u;
    // NOP
    // 0x242a28: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x242a28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x242a2c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x242a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x242a30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242a30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242a34: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x242a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242a38: 0x1483ff81  bne         $a0, $v1, . + 4 + (-0x7F << 2)
    ctx->pc = 0x242A38u;
    {
        const bool branch_taken_0x242a38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x242a38) {
            ctx->pc = 0x242840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242840;
        }
    }
    ctx->pc = 0x242A40u;
label_242a40:
    // 0x242a40: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x242a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x242a44: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x242a44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x242a48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x242a48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x242a4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x242a4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x242a50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x242a50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x242a54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x242a54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242a58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x242a58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242a5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x242a5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242a64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242a68: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x242a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x242a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x242A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242A74u;
    // 0x242a74: 0x0  nop
    ctx->pc = 0x242a74u;
    // NOP
    // 0x242a78: 0x0  nop
    ctx->pc = 0x242a78u;
    // NOP
    // 0x242a7c: 0x0  nop
    ctx->pc = 0x242a7cu;
    // NOP
    ctx->pc = 0x242a80u;
}
