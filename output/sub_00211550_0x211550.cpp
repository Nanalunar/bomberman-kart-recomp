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

// Function: sub_00211550
// Address: 0x211550 - 0x2116c0
void sub_00211550_0x211550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211550_0x211550");
#endif

    switch (ctx->pc) {
        case 0x21156cu: goto label_21156c;
        case 0x2115e0u: goto label_2115e0;
        case 0x211610u: goto label_211610;
        case 0x21165cu: goto label_21165c;
        default: break;
    }

    ctx->pc = 0x211550u;

    // 0x211550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x211550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x211554: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x211554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x211558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x211558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21155c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21155cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x211560: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x211560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211564: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x211564u;
    {
        const bool branch_taken_0x211564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211564) {
            ctx->pc = 0x2115E8u;
            goto label_2115e8;
        }
    }
    ctx->pc = 0x21156Cu;
label_21156c:
    // 0x21156c: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x21156cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x211570: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x211570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x211574: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x211574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x211578: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x211578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21157c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21157cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x211580: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x211580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x211584: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x211584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x211588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x211588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21158c: 0x84420448  lh          $v0, 0x448($v0)
    ctx->pc = 0x21158cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1096)));
    // 0x211590: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x211590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x211594: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x211594u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x211598: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x211598u;
    {
        const bool branch_taken_0x211598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211598) {
            ctx->pc = 0x2115E0u;
            goto label_2115e0;
        }
    }
    ctx->pc = 0x2115A0u;
    // 0x2115a0: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x2115a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x2115a4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x2115a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2115a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2115a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2115ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2115acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2115b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2115b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2115b4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x2115b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x2115b8: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x2115b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x2115bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2115bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2115c0: 0x8442044a  lh          $v0, 0x44A($v0)
    ctx->pc = 0x2115c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1098)));
    // 0x2115c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2115c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2115c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2115c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2115cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2115CCu;
    {
        const bool branch_taken_0x2115cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2115cc) {
            ctx->pc = 0x2115E0u;
            goto label_2115e0;
        }
    }
    ctx->pc = 0x2115D4u;
    // 0x2115d4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2115d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2115D8u;
    {
        const bool branch_taken_0x2115d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2115d8) {
            ctx->pc = 0x2115F4u;
            goto label_2115f4;
        }
    }
    ctx->pc = 0x2115E0u;
label_2115e0:
    // 0x2115e0: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x2115e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2115e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2115e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2115e8:
    // 0x2115e8: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x2115e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2115ec: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2115ECu;
    {
        const bool branch_taken_0x2115ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2115ec) {
            ctx->pc = 0x21156Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21156c;
        }
    }
    ctx->pc = 0x2115F4u;
label_2115f4:
    // 0x2115f4: 0x0  nop
    ctx->pc = 0x2115f4u;
    // NOP
    // 0x2115f8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2115f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2115fc: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2115FCu;
    {
        const bool branch_taken_0x2115fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2115fc) {
            ctx->pc = 0x211610u;
            goto label_211610;
        }
    }
    ctx->pc = 0x211604u;
    // 0x211604: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211608: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x211608u;
    {
        const bool branch_taken_0x211608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211608) {
            ctx->pc = 0x21169Cu;
            goto label_21169c;
        }
    }
    ctx->pc = 0x211610u;
label_211610:
    // 0x211610: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x211610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x211614: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x211614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x211618: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x211618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21161c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21161cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211620: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x211620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x211624: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x211624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x211628: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x211628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x21162c: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x21162cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x211630: 0x8f8385f8  lw          $v1, -0x7A08($gp)
    ctx->pc = 0x211630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936056)));
    // 0x211634: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211638: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x211638u;
    {
        const bool branch_taken_0x211638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211638) {
            ctx->pc = 0x21165Cu;
            goto label_21165c;
        }
    }
    ctx->pc = 0x211640u;
    // 0x211640: 0xaf9285f8  sw          $s2, -0x7A08($gp)
    ctx->pc = 0x211640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936056), GPR_U32(ctx, 18));
    // 0x211644: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211648: 0xae42040c  sw          $v0, 0x40C($s2)
    ctx->pc = 0x211648u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1036), GPR_U32(ctx, 2));
    // 0x21164c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21164cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211650: 0xae420408  sw          $v0, 0x408($s2)
    ctx->pc = 0x211650u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1032), GPR_U32(ctx, 2));
    // 0x211654: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x211654u;
    {
        const bool branch_taken_0x211654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211654) {
            ctx->pc = 0x211674u;
            goto label_211674;
        }
    }
    ctx->pc = 0x21165Cu;
label_21165c:
    // 0x21165c: 0x8f8285f4  lw          $v0, -0x7A0C($gp)
    ctx->pc = 0x21165cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x211660: 0xac520408  sw          $s2, 0x408($v0)
    ctx->pc = 0x211660u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1032), GPR_U32(ctx, 18));
    // 0x211664: 0x8f8285f4  lw          $v0, -0x7A0C($gp)
    ctx->pc = 0x211664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x211668: 0xae42040c  sw          $v0, 0x40C($s2)
    ctx->pc = 0x211668u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1036), GPR_U32(ctx, 2));
    // 0x21166c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211670: 0xae420408  sw          $v0, 0x408($s2)
    ctx->pc = 0x211670u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1032), GPR_U32(ctx, 2));
label_211674:
    // 0x211674: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x211674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x211678: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x211678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x21167c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21167cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x211680: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x211680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211684: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x211684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x211688: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x211688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x21168c: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x21168cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x211690: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x211690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x211694: 0xaf8285f4  sw          $v0, -0x7A0C($gp)
    ctx->pc = 0x211694u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936052), GPR_U32(ctx, 2));
    // 0x211698: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x211698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21169c:
    // 0x21169c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21169cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2116a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2116a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2116a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2116a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2116a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2116a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2116ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2116ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2116ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2116B4u;
    // 0x2116b4: 0x0  nop
    ctx->pc = 0x2116b4u;
    // NOP
    // 0x2116b8: 0x0  nop
    ctx->pc = 0x2116b8u;
    // NOP
    // 0x2116bc: 0x0  nop
    ctx->pc = 0x2116bcu;
    // NOP
    ctx->pc = 0x2116c0u;
}
