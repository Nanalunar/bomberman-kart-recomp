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

// Function: sub_001A4550
// Address: 0x1a4550 - 0x1a4640
void sub_001A4550_0x1a4550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4550_0x1a4550");
#endif

    switch (ctx->pc) {
        case 0x1a4588u: goto label_1a4588;
        case 0x1a45a4u: goto label_1a45a4;
        case 0x1a45c0u: goto label_1a45c0;
        default: break;
    }

    ctx->pc = 0x1a4550u;

    // 0x1a4550: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a4550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a4554: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a4554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a4558: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a4558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a455c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a455cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a4560: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a4560u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4564: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4568: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a456c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a456cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4570: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4574: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a4574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a457c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1a457cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4580: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1A4580u;
    {
        const bool branch_taken_0x1a4580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4580u;
        // 0x1a4584: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4580) {
            ctx->pc = 0x1A45F4u;
            goto label_1a45f4;
        }
    }
    ctx->pc = 0x1A4588u;
label_1a4588:
    // 0x1a4588: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a458c: 0x24741414  addiu       $s4, $v1, 0x1414
    ctx->pc = 0x1a458cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 5140));
    // 0x1a4590: 0x94631414  lhu         $v1, 0x1414($v1)
    ctx->pc = 0x1a4590u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 5140)));
    // 0x1a4594: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A4594u;
    {
        const bool branch_taken_0x1a4594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4594u;
        // 0x1a4598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4594) {
            ctx->pc = 0x1A45DCu;
            goto label_1a45dc;
        }
    }
    ctx->pc = 0x1A459Cu;
    // 0x1a459c: 0xc068e00  jal         func_1A3800
    ctx->pc = 0x1A459Cu;
    SET_GPR_U32(ctx, 31, 0x1A45A4u);
    ctx->pc = 0x1A3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3800u, 0x1A459Cu, 0x1A45A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A45A4u;
label_1a45a4:
    // 0x1a45a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A45A4u;
    {
        const bool branch_taken_0x1a45a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a45a4) {
            ctx->pc = 0x1A45D4u;
            goto label_1a45d4;
        }
    }
    ctx->pc = 0x1A45ACu;
    // 0x1a45ac: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a45acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a45b0: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x1a45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x1a45b4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a45b8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A45B8u;
    SET_GPR_U32(ctx, 31, 0x1A45C0u);
    ctx->pc = 0x1A45BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A45B8u;
    // 0x1a45bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A45B8u, 0x1A45C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A45C0u;
label_1a45c0:
    // 0x1a45c0: 0x2b32021  addu        $a0, $s5, $s3
    ctx->pc = 0x1a45c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1a45c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a45c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a45c8: 0xac8213d8  sw          $v0, 0x13D8($a0)
    ctx->pc = 0x1a45c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5080), GPR_U32(ctx, 2));
    // 0x1a45cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A45CCu;
    {
        const bool branch_taken_0x1a45cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A45D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A45CCu;
        // 0x1a45d0: 0xa6830000  sh          $v1, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a45cc) {
            ctx->pc = 0x1A45DCu;
            goto label_1a45dc;
        }
    }
    ctx->pc = 0x1A45D4u;
label_1a45d4:
    // 0x1a45d4: 0x0  nop
    ctx->pc = 0x1a45d4u;
    // NOP
    // 0x1a45d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a45d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a45dc:
    // 0x1a45dc: 0x0  nop
    ctx->pc = 0x1a45dcu;
    // NOP
    // 0x1a45e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a45e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a45e4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1a45e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a45e8: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1a45e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1a45ec: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1a45ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1a45f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a45f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a45f4:
    // 0x1a45f4: 0x0  nop
    ctx->pc = 0x1a45f4u;
    // NOP
    // 0x1a45f8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1a45f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a45fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a45fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a4600: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x1a4600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a4604: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1A4604u;
    {
        const bool branch_taken_0x1a4604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4604u;
        // 0x1a4608: 0x2b21821  addu        $v1, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4604) {
            ctx->pc = 0x1A4588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4588;
        }
    }
    ctx->pc = 0x1A460Cu;
    // 0x1a460c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a460cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4610: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a4610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4614: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a4614u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4618: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a4618u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a461c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a461cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4620: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4628: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a462c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A462Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A462Cu;
        // 0x1a4630: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A462Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4634u;
    // 0x1a4634: 0x0  nop
    ctx->pc = 0x1a4634u;
    // NOP
    // 0x1a4638: 0x0  nop
    ctx->pc = 0x1a4638u;
    // NOP
    // 0x1a463c: 0x0  nop
    ctx->pc = 0x1a463cu;
    // NOP
    ctx->pc = 0x1a4640u;
}
