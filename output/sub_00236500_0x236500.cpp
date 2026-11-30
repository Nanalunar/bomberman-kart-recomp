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

// Function: sub_00236500
// Address: 0x236500 - 0x2367e0
void sub_00236500_0x236500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236500_0x236500");
#endif

    switch (ctx->pc) {
        case 0x23654cu: goto label_23654c;
        case 0x2365b0u: goto label_2365b0;
        case 0x2365bcu: goto label_2365bc;
        case 0x236618u: goto label_236618;
        case 0x236640u: goto label_236640;
        case 0x2366c8u: goto label_2366c8;
        case 0x2366d4u: goto label_2366d4;
        case 0x2366e0u: goto label_2366e0;
        case 0x2366f0u: goto label_2366f0;
        case 0x236718u: goto label_236718;
        case 0x236750u: goto label_236750;
        case 0x236764u: goto label_236764;
        default: break;
    }

    ctx->pc = 0x236500u;

    // 0x236500: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x236500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x236504: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x236504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x236508: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x236508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23650c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23650cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x236510: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x236510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x236514: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x236514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x236518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23651c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23651cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x236520: 0xa7a40070  sh          $a0, 0x70($sp)
    ctx->pc = 0x236520u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 4));
    // 0x236524: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x236524u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x236528: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23652c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23652cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236530: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x236530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x236534: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x236534u;
    {
        const bool branch_taken_0x236534 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236534) {
            ctx->pc = 0x23654Cu;
            goto label_23654c;
        }
    }
    ctx->pc = 0x23653Cu;
    // 0x23653c: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x23653cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x236540: 0x26b5f800  addiu       $s5, $s5, -0x800
    ctx->pc = 0x236540u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965248));
    // 0x236544: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x236544u;
    {
        const bool branch_taken_0x236544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236544) {
            ctx->pc = 0x2365A4u;
            goto label_2365a4;
        }
    }
    ctx->pc = 0x23654Cu;
label_23654c:
    // 0x23654c: 0x87a30070  lh          $v1, 0x70($sp)
    ctx->pc = 0x23654cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x236550: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x236550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236554: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236554u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236558: 0x2863000c  slti        $v1, $v1, 0xC
    ctx->pc = 0x236558u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x23655c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23655Cu;
    {
        const bool branch_taken_0x23655c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23655c) {
            ctx->pc = 0x236580u;
            goto label_236580;
        }
    }
    ctx->pc = 0x236564u;
    // 0x236564: 0x87a30070  lh          $v1, 0x70($sp)
    ctx->pc = 0x236564u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x236568: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x236568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23656c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23656cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236570: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x236570u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x236574: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x236574u;
    {
        const bool branch_taken_0x236574 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x236574) {
            ctx->pc = 0x236580u;
            goto label_236580;
        }
    }
    ctx->pc = 0x23657Cu;
    // 0x23657c: 0xa7a00070  sh          $zero, 0x70($sp)
    ctx->pc = 0x23657cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 0));
label_236580:
    // 0x236580: 0x87a30070  lh          $v1, 0x70($sp)
    ctx->pc = 0x236580u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x236584: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x236584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236588: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236588u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23658c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23658cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x236590: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x236590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x236594: 0x2463f950  addiu       $v1, $v1, -0x6B0
    ctx->pc = 0x236594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965584));
    // 0x236598: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x236598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23659c: 0x8c750000  lw          $s5, 0x0($v1)
    ctx->pc = 0x23659cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2365a0: 0x0  nop
    ctx->pc = 0x2365a0u;
    // NOP
label_2365a4:
    // 0x2365a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2365a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365a8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2365A8u;
    {
        const bool branch_taken_0x2365a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2365a8) {
            ctx->pc = 0x236670u;
            goto label_236670;
        }
    }
    ctx->pc = 0x2365B0u;
label_2365b0:
    // 0x2365b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2365b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365b4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2365B4u;
    {
        const bool branch_taken_0x2365b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2365b4) {
            ctx->pc = 0x23664Cu;
            goto label_23664c;
        }
    }
    ctx->pc = 0x2365BCu;
label_2365bc:
    // 0x2365bc: 0x0  nop
    ctx->pc = 0x2365bcu;
    // NOP
    // 0x2365c0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2365c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2365c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2365c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2365c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2365c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2365cc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2365ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2365d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2365d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2365d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2365d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2365d8: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x2365d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2365dc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2365dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2365e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2365e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2365e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2365e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2365e8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2365e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2365ec: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2365ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2365f0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2365f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2365f4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2365f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2365f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2365f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2365fc: 0x27828b10  addiu       $v0, $gp, -0x74F0
    ctx->pc = 0x2365fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937360));
    // 0x236600: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236608: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23660c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x23660cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236610: 0xc08671c  jal         func_219C70
    ctx->pc = 0x236610u;
    SET_GPR_U32(ctx, 31, 0x236618u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x236610u, 0x236618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236618u;
label_236618:
    // 0x236618: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x236618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x23661c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23661cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x236620: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236620u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236624: 0x27828b10  addiu       $v0, $gp, -0x74F0
    ctx->pc = 0x236624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937360));
    // 0x236628: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x236628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23662c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23662cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236630: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236634: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x236634u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236638: 0xc08dc0c  jal         func_237030
    ctx->pc = 0x236638u;
    SET_GPR_U32(ctx, 31, 0x236640u);
    ctx->pc = 0x237030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237030u, 0x236638u, 0x236640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236640u;
label_236640:
    // 0x236640: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x236640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x236644: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x236644u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236648: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x236648u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23664c:
    // 0x23664c: 0x0  nop
    ctx->pc = 0x23664cu;
    // NOP
    // 0x236650: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x236650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x236654: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236658: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x236658u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x23665c: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x23665Cu;
    {
        const bool branch_taken_0x23665c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23665c) {
            ctx->pc = 0x2365BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2365bc;
        }
    }
    ctx->pc = 0x236664u;
    // 0x236664: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x236664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x236668: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x236668u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23666c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23666cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_236670:
    // 0x236670: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x236670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x236674: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x236674u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236678: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x236678u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x23667c: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x23667Cu;
    {
        const bool branch_taken_0x23667c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23667c) {
            ctx->pc = 0x2365B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2365b0;
        }
    }
    ctx->pc = 0x236684u;
    // 0x236684: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x236684u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x236688: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x236688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23668c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23668cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236690: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x236690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x236694: 0x10830045  beq         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x236694u;
    {
        const bool branch_taken_0x236694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236694) {
            ctx->pc = 0x2367ACu;
            goto label_2367ac;
        }
    }
    ctx->pc = 0x23669Cu;
    // 0x23669c: 0x87a30070  lh          $v1, 0x70($sp)
    ctx->pc = 0x23669cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2366a0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2366a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2366a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2366a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2366a8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2366a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2366ac: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2366ACu;
    {
        const bool branch_taken_0x2366ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2366ac) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x2366B4u;
    // 0x2366b4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2366b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2366b8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2366B8u;
    {
        const bool branch_taken_0x2366b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2366b8) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x2366C0u;
    // 0x2366c0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2366C0u;
    {
        const bool branch_taken_0x2366c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2366c0) {
            ctx->pc = 0x2367ACu;
            goto label_2367ac;
        }
    }
    ctx->pc = 0x2366C8u;
label_2366c8:
    // 0x2366c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2366c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2366cc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2366CCu;
    {
        const bool branch_taken_0x2366cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2366cc) {
            ctx->pc = 0x236798u;
            goto label_236798;
        }
    }
    ctx->pc = 0x2366D4u;
label_2366d4:
    // 0x2366d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2366d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2366d8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2366D8u;
    {
        const bool branch_taken_0x2366d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2366d8) {
            ctx->pc = 0x236774u;
            goto label_236774;
        }
    }
    ctx->pc = 0x2366E0u;
label_2366e0:
    // 0x2366e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2366e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2366e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2366e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2366e8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2366E8u;
    SET_GPR_U32(ctx, 31, 0x2366F0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2366E8u, 0x2366F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366F0u;
label_2366f0:
    // 0x2366f0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x2366f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2366f4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x2366f4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x2366f8: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x2366f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2366fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2366fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x236700: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x236700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x236704: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x236704u;
    {
        const bool branch_taken_0x236704 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x236704) {
            ctx->pc = 0x236764u;
            goto label_236764;
        }
    }
    ctx->pc = 0x23670Cu;
    // 0x23670c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x23670cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x236710: 0xc082328  jal         func_208CA0
    ctx->pc = 0x236710u;
    SET_GPR_U32(ctx, 31, 0x236718u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x236710u, 0x236718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236718u;
label_236718:
    // 0x236718: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x236718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23671c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23671cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236720: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x236720u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236724: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x236724u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x236728: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x236728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x23672c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23672cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236730: 0x2861001e  slti        $at, $v1, 0x1E
    ctx->pc = 0x236730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x236734: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x236734u;
    {
        const bool branch_taken_0x236734 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x236734) {
            ctx->pc = 0x236764u;
            goto label_236764;
        }
    }
    ctx->pc = 0x23673Cu;
    // 0x23673c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23673cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236740: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236744: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x236744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x236748: 0xc08671c  jal         func_219C70
    ctx->pc = 0x236748u;
    SET_GPR_U32(ctx, 31, 0x236750u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x236748u, 0x236750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236750u;
label_236750:
    // 0x236750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236754: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236758: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x236758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23675c: 0xc08dc0c  jal         func_237030
    ctx->pc = 0x23675Cu;
    SET_GPR_U32(ctx, 31, 0x236764u);
    ctx->pc = 0x237030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237030u, 0x23675Cu, 0x236764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236764u;
label_236764:
    // 0x236764: 0x0  nop
    ctx->pc = 0x236764u;
    // NOP
    // 0x236768: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x236768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23676c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x23676cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236770: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x236770u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_236774:
    // 0x236774: 0x0  nop
    ctx->pc = 0x236774u;
    // NOP
    // 0x236778: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x236778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23677c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23677cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x236780: 0x28630015  slti        $v1, $v1, 0x15
    ctx->pc = 0x236780u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x236784: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x236784u;
    {
        const bool branch_taken_0x236784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236784) {
            ctx->pc = 0x2366E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2366e0;
        }
    }
    ctx->pc = 0x23678Cu;
    // 0x23678c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x23678cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x236790: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x236790u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x236794: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x236794u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_236798:
    // 0x236798: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x236798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23679c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23679cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2367a0: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x2367a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2367a4: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x2367A4u;
    {
        const bool branch_taken_0x2367a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2367a4) {
            ctx->pc = 0x2366D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2366d4;
        }
    }
    ctx->pc = 0x2367ACu;
label_2367ac:
    // 0x2367ac: 0x0  nop
    ctx->pc = 0x2367acu;
    // NOP
    // 0x2367b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2367b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2367b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2367b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2367b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2367b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2367bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2367bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2367c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2367c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2367c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2367c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2367c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2367c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2367cc: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2367ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2367d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2367D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2367D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2367D8u;
    // 0x2367d8: 0x0  nop
    ctx->pc = 0x2367d8u;
    // NOP
    // 0x2367dc: 0x0  nop
    ctx->pc = 0x2367dcu;
    // NOP
    ctx->pc = 0x2367e0u;
}
