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

// Function: sub_00241730
// Address: 0x241730 - 0x241870
void sub_00241730_0x241730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241730_0x241730");
#endif

    switch (ctx->pc) {
        case 0x241780u: goto label_241780;
        case 0x2417b0u: goto label_2417b0;
        default: break;
    }

    ctx->pc = 0x241730u;

    // 0x241730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x241730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x241734: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x241734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x241738: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x241738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24173c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24173cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x241740: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241744: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24174c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24174cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241750: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x241750u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x241754: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241758: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241758u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24175c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x24175cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x241760: 0x14200036  bnez        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x241760u;
    {
        const bool branch_taken_0x241760 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x241760) {
            ctx->pc = 0x24183Cu;
            goto label_24183c;
        }
    }
    ctx->pc = 0x241768u;
    // 0x241768: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x241768u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x24176c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24176cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241770: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241770u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241774: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x241774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x241778: 0xc082328  jal         func_208CA0
    ctx->pc = 0x241778u;
    SET_GPR_U32(ctx, 31, 0x241780u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x241778u, 0x241780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241780u;
label_241780:
    // 0x241780: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x241780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241784: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241784u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241788: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x241788u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24178c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24178cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x241790: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x241790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241794: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x241794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241798: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x241798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x24179c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24179cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2417a0: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2417a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2417a4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2417a4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2417a8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2417A8u;
    {
        const bool branch_taken_0x2417a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2417a8) {
            ctx->pc = 0x241824u;
            goto label_241824;
        }
    }
    ctx->pc = 0x2417B0u;
label_2417b0:
    // 0x2417b0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2417b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2417b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2417b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2417b8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2417b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2417bc: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x2417bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x2417c0: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x2417c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x2417c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2417c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2417c8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2417c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2417cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2417ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2417d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2417d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2417d4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2417D4u;
    {
        const bool branch_taken_0x2417d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2417d4) {
            ctx->pc = 0x241814u;
            goto label_241814;
        }
    }
    ctx->pc = 0x2417DCu;
    // 0x2417dc: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2417dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2417e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2417e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2417e4: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2417e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2417e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2417e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2417ec: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2417ECu;
    {
        const bool branch_taken_0x2417ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2417ec) {
            ctx->pc = 0x241804u;
            goto label_241804;
        }
    }
    ctx->pc = 0x2417F4u;
    // 0x2417f4: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x2417f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2417f8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2417f8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2417fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2417FCu;
    {
        const bool branch_taken_0x2417fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2417fc) {
            ctx->pc = 0x24183Cu;
            goto label_24183c;
        }
    }
    ctx->pc = 0x241804u;
label_241804:
    // 0x241804: 0x0  nop
    ctx->pc = 0x241804u;
    // NOP
    // 0x241808: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x241808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24180c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24180cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241810: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x241810u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_241814:
    // 0x241814: 0x0  nop
    ctx->pc = 0x241814u;
    // NOP
    // 0x241818: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x241818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24181c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x24181cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241820: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241820u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_241824:
    // 0x241824: 0x0  nop
    ctx->pc = 0x241824u;
    // NOP
    // 0x241828: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x241828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24182c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24182cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241830: 0x2842000d  slti        $v0, $v0, 0xD
    ctx->pc = 0x241830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x241834: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x241834u;
    {
        const bool branch_taken_0x241834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241834) {
            ctx->pc = 0x2417B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2417b0;
        }
    }
    ctx->pc = 0x24183Cu;
label_24183c:
    // 0x24183c: 0x0  nop
    ctx->pc = 0x24183cu;
    // NOP
    // 0x241840: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x241840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241844: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x241844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x241848: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x241848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24184c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24184cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241850: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x241850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241858: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24185c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x24185cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x241860: 0x3e00008  jr          $ra
    ctx->pc = 0x241860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241868u;
    // 0x241868: 0x0  nop
    ctx->pc = 0x241868u;
    // NOP
    // 0x24186c: 0x0  nop
    ctx->pc = 0x24186cu;
    // NOP
    ctx->pc = 0x241870u;
}
