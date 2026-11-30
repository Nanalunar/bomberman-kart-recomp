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

// Function: sub_0023A590
// Address: 0x23a590 - 0x23af70
void sub_0023A590_0x23a590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A590_0x23a590");
#endif

    switch (ctx->pc) {
        case 0x23a5ccu: goto label_23a5cc;
        case 0x23a5ecu: goto label_23a5ec;
        case 0x23a670u: goto label_23a670;
        case 0x23a68cu: goto label_23a68c;
        case 0x23a6c8u: goto label_23a6c8;
        case 0x23a6ecu: goto label_23a6ec;
        case 0x23a700u: goto label_23a700;
        case 0x23a750u: goto label_23a750;
        case 0x23a790u: goto label_23a790;
        case 0x23a800u: goto label_23a800;
        case 0x23a908u: goto label_23a908;
        case 0x23aa28u: goto label_23aa28;
        case 0x23aaecu: goto label_23aaec;
        case 0x23ab04u: goto label_23ab04;
        case 0x23ab5cu: goto label_23ab5c;
        case 0x23ab68u: goto label_23ab68;
        case 0x23abb0u: goto label_23abb0;
        case 0x23acc0u: goto label_23acc0;
        case 0x23ade0u: goto label_23ade0;
        case 0x23aee4u: goto label_23aee4;
        case 0x23af20u: goto label_23af20;
        case 0x23af38u: goto label_23af38;
        case 0x23af44u: goto label_23af44;
        default: break;
    }

    ctx->pc = 0x23a590u;

    // 0x23a590: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23a590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23a594: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23a594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23a598: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23a598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23a59c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23a5a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23a5a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23a5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23a5a8: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x23a5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x23a5ac: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a5b0: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x23a5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x23a5b4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x23a5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5b8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23a5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a5bc: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x23a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x23a5c0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x23a5c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5c4: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x23A5C4u;
    SET_GPR_U32(ctx, 31, 0x23A5CCu);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x23A5C4u, 0x23A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5CCu;
label_23a5cc:
    // 0x23a5cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23a5ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5d0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a5d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a5d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a5d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a5d8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23a5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23a5dc: 0x14830259  bne         $a0, $v1, . + 4 + (0x259 << 2)
    ctx->pc = 0x23A5DCu;
    {
        const bool branch_taken_0x23a5dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23a5dc) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A5E4u;
    // 0x23a5e4: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x23A5E4u;
    SET_GPR_U32(ctx, 31, 0x23A5ECu);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x23A5E4u, 0x23A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A5ECu;
label_23a5ec:
    // 0x23a5ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23a5ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a5f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a5f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a5f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a5f8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A5F8u;
    {
        const bool branch_taken_0x23a5f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a5f8) {
            ctx->pc = 0x23A60Cu;
            goto label_23a60c;
        }
    }
    ctx->pc = 0x23A600u;
    // 0x23a600: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x23a600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x23a604: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a608: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a608u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_23a60c:
    // 0x23a60c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a610: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x23a610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23a614: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x23a614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23a618: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x23a618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x23a61c: 0x10c30246  beq         $a2, $v1, . + 4 + (0x246 << 2)
    ctx->pc = 0x23A61Cu;
    {
        const bool branch_taken_0x23a61c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a61c) {
            ctx->pc = 0x23AF38u;
            goto label_23af38;
        }
    }
    ctx->pc = 0x23A624u;
    // 0x23a624: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x23a624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23a628: 0x10c5022e  beq         $a2, $a1, . + 4 + (0x22E << 2)
    ctx->pc = 0x23A628u;
    {
        const bool branch_taken_0x23a628 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x23a628) {
            ctx->pc = 0x23AEE4u;
            goto label_23aee4;
        }
    }
    ctx->pc = 0x23A630u;
    // 0x23a630: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23a630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23a634: 0x10c30133  beq         $a2, $v1, . + 4 + (0x133 << 2)
    ctx->pc = 0x23A634u;
    {
        const bool branch_taken_0x23a634 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a634) {
            ctx->pc = 0x23AB04u;
            goto label_23ab04;
        }
    }
    ctx->pc = 0x23A63Cu;
    // 0x23a63c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23a63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a640: 0x10c4006f  beq         $a2, $a0, . + 4 + (0x6F << 2)
    ctx->pc = 0x23A640u;
    {
        const bool branch_taken_0x23a640 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x23a640) {
            ctx->pc = 0x23A800u;
            goto label_23a800;
        }
    }
    ctx->pc = 0x23A648u;
    // 0x23a648: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23a648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23a64c: 0x10c3002c  beq         $a2, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x23A64Cu;
    {
        const bool branch_taken_0x23a64c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a64c) {
            ctx->pc = 0x23A700u;
            goto label_23a700;
        }
    }
    ctx->pc = 0x23A654u;
    // 0x23a654: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23a654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a658: 0x10c3000c  beq         $a2, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23A658u;
    {
        const bool branch_taken_0x23a658 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a658) {
            ctx->pc = 0x23A68Cu;
            goto label_23a68c;
        }
    }
    ctx->pc = 0x23A660u;
    // 0x23a660: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A660u;
    {
        const bool branch_taken_0x23a660 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a660) {
            ctx->pc = 0x23A670u;
            goto label_23a670;
        }
    }
    ctx->pc = 0x23A668u;
    // 0x23a668: 0x10000236  b           . + 4 + (0x236 << 2)
    ctx->pc = 0x23A668u;
    {
        const bool branch_taken_0x23a668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a668) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A670u;
label_23a670:
    // 0x23a670: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a674: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x23a674u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23a678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a67c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x23a67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a680: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x23a680u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23a684: 0x1000022f  b           . + 4 + (0x22F << 2)
    ctx->pc = 0x23A684u;
    {
        const bool branch_taken_0x23a684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a684) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A68Cu;
label_23a68c:
    // 0x23a68c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23a68cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23a690: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a694: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a694u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a698: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x23a698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23a69c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23A69Cu;
    {
        const bool branch_taken_0x23a69c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23a69c) {
            ctx->pc = 0x23A6C8u;
            goto label_23a6c8;
        }
    }
    ctx->pc = 0x23A6A4u;
    // 0x23a6a4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a6a8: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x23a6a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a6ac: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a6b0: 0xa4600032  sh          $zero, 0x32($v1)
    ctx->pc = 0x23a6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a6b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23a6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23a6b8: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x23a6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a6bc: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x23a6bcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x23a6c0: 0x10000220  b           . + 4 + (0x220 << 2)
    ctx->pc = 0x23A6C0u;
    {
        const bool branch_taken_0x23a6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a6c0) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A6C8u;
label_23a6c8:
    // 0x23a6c8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x23a6c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x23a6cc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a6ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a6d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a6d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a6d4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x23a6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23a6d8: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A6D8u;
    {
        const bool branch_taken_0x23a6d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23a6d8) {
            ctx->pc = 0x23A6ECu;
            goto label_23a6ec;
        }
    }
    ctx->pc = 0x23A6E0u;
    // 0x23a6e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23a6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6e4: 0xc08e844  jal         func_23A110
    ctx->pc = 0x23A6E4u;
    SET_GPR_U32(ctx, 31, 0x23A6ECu);
    ctx->pc = 0x23A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A110u, 0x23A6E4u, 0x23A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6ECu;
label_23a6ec:
    // 0x23a6ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23a6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23a6f0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a6f4: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a6f8: 0x10000212  b           . + 4 + (0x212 << 2)
    ctx->pc = 0x23A6F8u;
    {
        const bool branch_taken_0x23a6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a6f8) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A700u;
label_23a700:
    // 0x23a700: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x23a700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a704: 0x84a3002c  lh          $v1, 0x2C($a1)
    ctx->pc = 0x23a704u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x23a708: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a70c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a70cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a710: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23a710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23a714: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x23a714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x23a718: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23a718u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a71c: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x23a71cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a720: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23a720u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23a724: 0xa7a0005c  sh          $zero, 0x5C($sp)
    ctx->pc = 0x23a724u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a728: 0xa7a0005e  sh          $zero, 0x5E($sp)
    ctx->pc = 0x23a728u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a72c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x23a72cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23a730: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a730u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a734: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23a734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23a738: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x23A738u;
    {
        const bool branch_taken_0x23a738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a738) {
            ctx->pc = 0x23A790u;
            goto label_23a790;
        }
    }
    ctx->pc = 0x23A740u;
    // 0x23a740: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x23a740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x23a744: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23a744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a748: 0xc08e810  jal         func_23A040
    ctx->pc = 0x23A748u;
    SET_GPR_U32(ctx, 31, 0x23A750u);
    ctx->pc = 0x23A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A040u, 0x23A748u, 0x23A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A750u;
label_23a750:
    // 0x23a750: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x23a750u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23a754: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a758: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a758u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a75c: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23A75Cu;
    {
        const bool branch_taken_0x23a75c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23a75c) {
            ctx->pc = 0x23A778u;
            goto label_23a778;
        }
    }
    ctx->pc = 0x23A764u;
    // 0x23a764: 0x87a3005e  lh          $v1, 0x5E($sp)
    ctx->pc = 0x23a764u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x23a768: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x23a768u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a76c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23a76cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23a770: 0x1cc0000a  bgtz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x23A770u;
    {
        const bool branch_taken_0x23a770 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x23a770) {
            ctx->pc = 0x23A79Cu;
            goto label_23a79c;
        }
    }
    ctx->pc = 0x23A778u;
label_23a778:
    // 0x23a778: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x23a778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a77c: 0x84a4002c  lh          $a0, 0x2C($a1)
    ctx->pc = 0x23a77cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x23a780: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x23a780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23a784: 0xa4a3002c  sh          $v1, 0x2C($a1)
    ctx->pc = 0x23a784u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x23a788: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x23A788u;
    {
        const bool branch_taken_0x23a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a788) {
            ctx->pc = 0x23A700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a700;
        }
    }
    ctx->pc = 0x23A790u;
label_23a790:
    // 0x23a790: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x23a790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x23a794: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a798: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a798u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
label_23a79c:
    // 0x23a79c: 0x0  nop
    ctx->pc = 0x23a79cu;
    // NOP
    // 0x23a7a0: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x23a7a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23a7a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a7a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a7a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a7ac: 0x186001e5  blez        $v1, . + 4 + (0x1E5 << 2)
    ctx->pc = 0x23A7ACu;
    {
        const bool branch_taken_0x23a7ac = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23a7ac) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A7B4u;
    // 0x23a7b4: 0x87a4005e  lh          $a0, 0x5E($sp)
    ctx->pc = 0x23a7b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x23a7b8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x23a7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23a7bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a7bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a7c0: 0x186001e0  blez        $v1, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x23A7C0u;
    {
        const bool branch_taken_0x23a7c0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23a7c0) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A7C8u;
    // 0x23a7c8: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x23a7c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23a7cc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a7d0: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x23a7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a7d4: 0x87a4005c  lh          $a0, 0x5C($sp)
    ctx->pc = 0x23a7d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23a7d8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a7dc: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x23a7dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a7e0: 0x87a5005e  lh          $a1, 0x5E($sp)
    ctx->pc = 0x23a7e0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x23a7e4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a7e8: 0xa4650032  sh          $a1, 0x32($v1)
    ctx->pc = 0x23a7e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 5));
    // 0x23a7ec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a7f0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a7f4: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23a7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23a7f8: 0x100001d2  b           . + 4 + (0x1D2 << 2)
    ctx->pc = 0x23A7F8u;
    {
        const bool branch_taken_0x23a7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a7f8) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A800u;
label_23a800:
    // 0x23a800: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a804: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x23a804u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x23a808: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a80c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a80cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a810: 0x146000b6  bnez        $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x23A810u;
    {
        const bool branch_taken_0x23a810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a810) {
            ctx->pc = 0x23AAECu;
            goto label_23aaec;
        }
    }
    ctx->pc = 0x23A818u;
    // 0x23a818: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23a818u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a81c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x23a81cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a820: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23a820u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23a824: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x23a824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x23a828: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x23a828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23a82c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x23a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23a830: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23a830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23a834: 0x84630020  lh          $v1, 0x20($v1)
    ctx->pc = 0x23a834u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x23a838: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a83c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a83cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a840: 0x146001c0  bnez        $v1, . + 4 + (0x1C0 << 2)
    ctx->pc = 0x23A840u;
    {
        const bool branch_taken_0x23a840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a840) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23A848u;
    // 0x23a848: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a84c: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x23a84cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a850: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x23a850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23a854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23a854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23a858: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23a858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23a85c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x23a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23a860: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x23a860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23a864: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23a864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23a868: 0xa4440020  sh          $a0, 0x20($v0)
    ctx->pc = 0x23a868u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a86c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x23a86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a870: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x23a870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x23a874: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x23a874u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a878: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a87c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a87cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a880: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23a880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23a884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23a888: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x23a888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23a88c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23a890: 0xa4440022  sh          $a0, 0x22($v0)
    ctx->pc = 0x23a890u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a894: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x23a894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a898: 0x84440032  lh          $a0, 0x32($v0)
    ctx->pc = 0x23a898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x23a89c: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x23a89cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a8a0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a8a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a8a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a8a8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a8ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23a8b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x23a8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23a8b4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23a8b8: 0xa4440024  sh          $a0, 0x24($v0)
    ctx->pc = 0x23a8b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a8bc: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x23a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x23a8c0: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x23a8c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a8c4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x23a8c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23a8c8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23a8c8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23a8cc: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x23a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x23a8d0: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x23a8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x23a8d4: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x23a8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a8d8: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x23a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x23a8dc: 0xa464002a  sh          $a0, 0x2A($v1)
    ctx->pc = 0x23a8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a8e0: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23a8e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a8e4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a8e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a8e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a8ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23a8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23a8f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a8f4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23a8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a8f8: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x23a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x23a8fc: 0xa4600028  sh          $zero, 0x28($v1)
    ctx->pc = 0x23a8fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a900: 0xc082698  jal         func_209A60
    ctx->pc = 0x23A900u;
    SET_GPR_U32(ctx, 31, 0x23A908u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x23A900u, 0x23A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A908u;
label_23a908:
    // 0x23a908: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23a908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a90c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23a90cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a910: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23a910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a914: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a914u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a918: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x23a918u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a91c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x23a91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23a920: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23a920u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a924: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x23a924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x23a928: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x23a928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x23a92c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23a92cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a930: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a934: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a934u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a938: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23a938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23a93c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a940: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23a940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a944: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23a944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23a948: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x23a948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x23a94c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23a94cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23a950: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23a950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a954: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23a954u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a958: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a95c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a95cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a960: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23a960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23a964: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23a964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a968: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x23a968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23a96c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23a96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23a970: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x23a970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x23a974: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x23a974u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x23a978: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x23a978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a97c: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x23a97cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a980: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x23a980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23a984: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a984u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a988: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23a988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23a98c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a990: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23a990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a994: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x23a994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23a998: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x23a998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x23a99c: 0xa0730065  sb          $s3, 0x65($v1)
    ctx->pc = 0x23a99cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 19));
    // 0x23a9a0: 0x240500f8  addiu       $a1, $zero, 0xF8
    ctx->pc = 0x23a9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x23a9a4: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23a9a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a9a8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23a9a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a9ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23a9acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23a9b0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23a9b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a9b8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23a9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a9bc: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x23a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x23a9c0: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x23a9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x23a9c4: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23a9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23a9c8: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23a9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a9cc: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x23a9ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23a9d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a9d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a9d4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23a9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a9d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23a9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23a9dc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23a9e0: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x23a9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23a9e4: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x23a9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x23a9e8: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x23a9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a9ec: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x23a9ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23a9f0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a9f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a9f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a9f8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23a9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a9fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23aa00: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x23aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23aa04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23aa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23aa08: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x23aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x23aa0c: 0xa4400012  sh          $zero, 0x12($v0)
    ctx->pc = 0x23aa0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x23aa10: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23aa10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23aa14: 0x2484a280  addiu       $a0, $a0, -0x5D80
    ctx->pc = 0x23aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943360));
    // 0x23aa18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23aa18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aa1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23aa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aa20: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23AA20u;
    SET_GPR_U32(ctx, 31, 0x23AA28u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23AA20u, 0x23AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA28u;
label_23aa28:
    // 0x23aa28: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23aa28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23aa2c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23aa2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23aa30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23aa30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23aa34: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23aa38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23aa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23aa3c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23aa40: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23aa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23aa44: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x23aa44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x23aa48: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23aa48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23aa4c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23aa4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23aa50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23aa50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23aa54: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23aa58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23aa5c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23aa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23aa60: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23aa64: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x23aa64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x23aa68: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23aa68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23aa6c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23aa6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23aa70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23aa70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23aa74: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23aa74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23aa78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23aa78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23aa7c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23aa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23aa80: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23aa80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23aa84: 0x8c630030  lw          $v1, 0x30($v1)
    ctx->pc = 0x23aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x23aa88: 0xac650028  sw          $a1, 0x28($v1)
    ctx->pc = 0x23aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 5));
    // 0x23aa8c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23aa8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23aa90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23aa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23aa94: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x23aa94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x23aa98: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23aa98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23aa9c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23aa9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23aaa0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23aaa0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23aaa4: 0x28630047  slti        $v1, $v1, 0x47
    ctx->pc = 0x23aaa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x23aaa8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AAA8u;
    {
        const bool branch_taken_0x23aaa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23aaa8) {
            ctx->pc = 0x23AAB4u;
            goto label_23aab4;
        }
    }
    ctx->pc = 0x23AAB0u;
    // 0x23aab0: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x23aab0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
label_23aab4:
    // 0x23aab4: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x23aab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23aab8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23aab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23aabc: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23aabcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23aac0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23aac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aac4: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x23aac4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x23aac8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23aac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23aacc: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x23aaccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x23aad0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aad4: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x23aad4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x23aad8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23aad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23aadc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aae0: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23aae0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23aae4: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x23AAE4u;
    {
        const bool branch_taken_0x23aae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aae4) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23AAECu;
label_23aaec:
    // 0x23aaec: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aaf0: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x23aaf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x23aaf4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23aaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x23aaf8: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x23aaf8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x23aafc: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x23AAFCu;
    {
        const bool branch_taken_0x23aafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aafc) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23AB04u;
label_23ab04:
    // 0x23ab04: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23ab04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ab08: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x23ab08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x23ab0c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23ab0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ab10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ab10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ab14: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23ab14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23ab18: 0x27838b20  addiu       $v1, $gp, -0x74E0
    ctx->pc = 0x23ab18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937376));
    // 0x23ab1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ab20: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x23ab20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23ab24: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23ab24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ab28: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x23ab28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ab2c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ab30: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x23ab30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x23ab34: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ab34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ab38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ab38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ab3c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23ab40: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23AB40u;
    {
        const bool branch_taken_0x23ab40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ab40) {
            ctx->pc = 0x23AB5Cu;
            goto label_23ab5c;
        }
    }
    ctx->pc = 0x23AB48u;
    // 0x23ab48: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x23ab48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x23ab4c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ab50: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23ab50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23ab54: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x23AB54u;
    {
        const bool branch_taken_0x23ab54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ab54) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23AB5Cu;
label_23ab5c:
    // 0x23ab5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23ab5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ab60: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x23AB60u;
    {
        const bool branch_taken_0x23ab60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ab60) {
            ctx->pc = 0x23AE9Cu;
            goto label_23ae9c;
        }
    }
    ctx->pc = 0x23AB68u;
label_23ab68:
    // 0x23ab68: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ab6c: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x23ab6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23ab70: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23ab70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ab74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ab74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ab78: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23ab7c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x23ab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x23ab80: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23ab80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23ab84: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x23ab84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ab88: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23ab88u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23ab8c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x23ab8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23ab90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ab90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ab94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23ab98: 0x108300bd  beq         $a0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x23AB98u;
    {
        const bool branch_taken_0x23ab98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23ab98) {
            ctx->pc = 0x23AE90u;
            goto label_23ae90;
        }
    }
    ctx->pc = 0x23ABA0u;
    // 0x23aba0: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x23aba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x23aba4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23aba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aba8: 0xc08e810  jal         func_23A040
    ctx->pc = 0x23ABA8u;
    SET_GPR_U32(ctx, 31, 0x23ABB0u);
    ctx->pc = 0x23A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A040u, 0x23ABA8u, 0x23ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABB0u;
label_23abb0:
    // 0x23abb0: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x23abb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23abb4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23abb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23abb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23abb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23abbc: 0x186000af  blez        $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x23ABBCu;
    {
        const bool branch_taken_0x23abbc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23abbc) {
            ctx->pc = 0x23AE7Cu;
            goto label_23ae7c;
        }
    }
    ctx->pc = 0x23ABC4u;
    // 0x23abc4: 0x87a4005e  lh          $a0, 0x5E($sp)
    ctx->pc = 0x23abc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x23abc8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x23abc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23abcc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23abccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23abd0: 0x186000aa  blez        $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x23ABD0u;
    {
        const bool branch_taken_0x23abd0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23abd0) {
            ctx->pc = 0x23AE7Cu;
            goto label_23ae7c;
        }
    }
    ctx->pc = 0x23ABD8u;
    // 0x23abd8: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23abd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23abdc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23abdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23abe0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23abe0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23abe4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23abe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23abe8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23abe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23abec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23abecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23abf0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23abf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23abf4: 0x84660020  lh          $a2, 0x20($v1)
    ctx->pc = 0x23abf4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x23abf8: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x23abf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x23abfc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23abfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ac00: 0x1460009e  bnez        $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x23AC00u;
    {
        const bool branch_taken_0x23ac00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ac00) {
            ctx->pc = 0x23AE7Cu;
            goto label_23ae7c;
        }
    }
    ctx->pc = 0x23AC08u;
    // 0x23ac08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ac08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ac0c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ac0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ac10: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ac10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ac14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ac14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ac18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ac18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ac1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ac20: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23ac24: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ac28: 0xa4650020  sh          $a1, 0x20($v1)
    ctx->pc = 0x23ac28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ac2c: 0x87a5005c  lh          $a1, 0x5C($sp)
    ctx->pc = 0x23ac2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23ac30: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ac30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ac34: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ac34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ac38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ac38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ac3c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ac3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ac40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ac40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ac44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23ac48: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23ac48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ac4c: 0xa4650022  sh          $a1, 0x22($v1)
    ctx->pc = 0x23ac4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ac50: 0x87a5005e  lh          $a1, 0x5E($sp)
    ctx->pc = 0x23ac50u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x23ac54: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ac54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ac58: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ac58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ac5c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ac5cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ac60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ac60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ac64: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x23ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ac68: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x23ac68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23ac6c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x23ac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x23ac70: 0xa4650024  sh          $a1, 0x24($v1)
    ctx->pc = 0x23ac70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ac74: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x23ac74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x23ac78: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ac78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ac7c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ac7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ac80: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ac80u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ac84: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ac88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ac8c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23ac90: 0x2038821  addu        $s1, $s0, $v1
    ctx->pc = 0x23ac90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ac94: 0xa625002a  sh          $a1, 0x2A($s1)
    ctx->pc = 0x23ac94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ac98: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23ac98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ac9c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x23ac9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23aca0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23aca0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23aca4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23aca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23aca8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23aca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23acac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23acacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23acb0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23acb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23acb4: 0xa4600028  sh          $zero, 0x28($v1)
    ctx->pc = 0x23acb4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x23acb8: 0xc082698  jal         func_209A60
    ctx->pc = 0x23ACB8u;
    SET_GPR_U32(ctx, 31, 0x23ACC0u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x23ACB8u, 0x23ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ACC0u;
label_23acc0:
    // 0x23acc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23acc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23acc4: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x23acc4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23acc8: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x23acc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23accc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23acccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23acd0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23acd4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23acd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23acd8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x23acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23acdc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23acdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ace0: 0xac660034  sw          $a2, 0x34($v1)
    ctx->pc = 0x23ace0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 6));
    // 0x23ace4: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ace4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ace8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ace8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23acec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23acecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23acf0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23acf4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23acf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23acf8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x23acf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23acfc: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x23acfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ad00: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x23ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x23ad04: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23ad04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23ad08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ad08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ad0c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ad0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ad10: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ad10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ad14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ad14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ad18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ad18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ad1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ad20: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23ad20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23ad24: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23ad24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ad28: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x23ad28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x23ad2c: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x23ad2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x23ad30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ad30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ad34: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ad34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ad38: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ad38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ad3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ad3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ad40: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ad40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ad44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ad44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ad48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x23ad48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23ad4c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ad50: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x23ad50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x23ad54: 0xa0850065  sb          $a1, 0x65($a0)
    ctx->pc = 0x23ad54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x23ad58: 0x240500f8  addiu       $a1, $zero, 0xF8
    ctx->pc = 0x23ad58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x23ad5c: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x23ad5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ad60: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23ad60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ad64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ad64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ad68: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23ad68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23ad6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ad70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x23ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23ad74: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23ad74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23ad78: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x23ad78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x23ad7c: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x23ad7cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ad80: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x23ad80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ad84: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23ad84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ad88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ad88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ad8c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23ad90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ad94: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x23ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23ad98: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23ad9c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x23ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x23ada0: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x23ada0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x23ada4: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x23ada4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ada8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x23ada8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23adac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23adacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23adb0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23adb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23adb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x23adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23adb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x23adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23adbc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23adc0: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x23adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x23adc4: 0xa4400012  sh          $zero, 0x12($v0)
    ctx->pc = 0x23adc4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x23adc8: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23adcc: 0x2484a280  addiu       $a0, $a0, -0x5D80
    ctx->pc = 0x23adccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943360));
    // 0x23add0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23add0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23add4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23add4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23add8: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23ADD8u;
    SET_GPR_U32(ctx, 31, 0x23ADE0u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23ADD8u, 0x23ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ADE0u;
label_23ade0:
    // 0x23ade0: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ade0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ade4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x23ade4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ade8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23ade8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23adec: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x23adecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x23adf0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x23adf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23adf4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23adf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23adf8: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x23adf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x23adfc: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x23adfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x23ae00: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ae00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ae04: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ae04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ae08: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ae08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ae0c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ae10: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x23ae10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ae14: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x23ae14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x23ae18: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x23ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23ae1c: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x23ae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x23ae20: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ae20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ae24: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23ae24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ae28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23ae28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23ae2c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23ae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23ae30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ae30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ae34: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23ae34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23ae38: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x23ae38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x23ae3c: 0x8c630030  lw          $v1, 0x30($v1)
    ctx->pc = 0x23ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x23ae40: 0xac650028  sw          $a1, 0x28($v1)
    ctx->pc = 0x23ae40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 5));
    // 0x23ae44: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ae44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ae48: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23ae4c: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x23ae4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x23ae50: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x23ae50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x23ae54: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x23ae54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ae58: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23ae58u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23ae5c: 0x28a30047  slti        $v1, $a1, 0x47
    ctx->pc = 0x23ae5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x23ae60: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AE60u;
    {
        const bool branch_taken_0x23ae60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ae60) {
            ctx->pc = 0x23AE6Cu;
            goto label_23ae6c;
        }
    }
    ctx->pc = 0x23AE68u;
    // 0x23ae68: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x23ae68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
label_23ae6c:
    // 0x23ae6c: 0x0  nop
    ctx->pc = 0x23ae6cu;
    // NOP
    // 0x23ae70: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x23ae70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23ae74: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x23ae74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23ae78: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23ae78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_23ae7c:
    // 0x23ae7c: 0x0  nop
    ctx->pc = 0x23ae7cu;
    // NOP
    // 0x23ae80: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23ae80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ae84: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x23ae84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x23ae88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23ae8c: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x23ae8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
label_23ae90:
    // 0x23ae90: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x23ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x23ae94: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x23ae94u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23ae98: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x23ae98u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_23ae9c:
    // 0x23ae9c: 0x0  nop
    ctx->pc = 0x23ae9cu;
    // NOP
    // 0x23aea0: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x23aea0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23aea4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23aea4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23aea8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23aea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aeac: 0x84830032  lh          $v1, 0x32($a0)
    ctx->pc = 0x23aeacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x23aeb0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23aeb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23aeb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23aeb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23aeb8: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x23aeb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23aebc: 0x1460ff2a  bnez        $v1, . + 4 + (-0xD6 << 2)
    ctx->pc = 0x23AEBCu;
    {
        const bool branch_taken_0x23aebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23aebc) {
            ctx->pc = 0x23AB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ab68;
        }
    }
    ctx->pc = 0x23AEC4u;
    // 0x23aec4: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x23aec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23aec8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23aec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aecc: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x23aeccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x23aed0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x23aed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23aed4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aed8: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x23aed8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x23aedc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23AEDCu;
    {
        const bool branch_taken_0x23aedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aedc) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23AEE4u;
label_23aee4:
    // 0x23aee4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23aee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23aee8: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x23aee8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x23aeec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23aeecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23aef0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23aef0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23aef4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23AEF4u;
    {
        const bool branch_taken_0x23aef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23aef4) {
            ctx->pc = 0x23AF20u;
            goto label_23af20;
        }
    }
    ctx->pc = 0x23AEFCu;
    // 0x23aefc: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23aefcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23af00: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x23af00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x23af04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23af04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23af08: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x23af08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x23af0c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23af10: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23af10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23af14: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x23af14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23af18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23AF18u;
    {
        const bool branch_taken_0x23af18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23af18) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23AF20u;
label_23af20:
    // 0x23af20: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23af20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23af24: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x23af24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x23af28: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23af28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x23af2c: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x23af2cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x23af30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23AF30u;
    {
        const bool branch_taken_0x23af30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23af30) {
            ctx->pc = 0x23AF44u;
            goto label_23af44;
        }
    }
    ctx->pc = 0x23AF38u;
label_23af38:
    // 0x23af38: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x23af38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23af3c: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x23AF3Cu;
    SET_GPR_U32(ctx, 31, 0x23AF44u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x23AF3Cu, 0x23AF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF44u;
label_23af44:
    // 0x23af44: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23af44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23af48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23af48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23af4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23af4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23af50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23af50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23af54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23af54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23af58: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x23af58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23af5c: 0x3e00008  jr          $ra
    ctx->pc = 0x23AF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AF64u;
    // 0x23af64: 0x0  nop
    ctx->pc = 0x23af64u;
    // NOP
    // 0x23af68: 0x0  nop
    ctx->pc = 0x23af68u;
    // NOP
    // 0x23af6c: 0x0  nop
    ctx->pc = 0x23af6cu;
    // NOP
    ctx->pc = 0x23af70u;
}
