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

// Function: sub_0024D580
// Address: 0x24d580 - 0x24d6a0
void sub_0024D580_0x24d580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D580_0x24d580");
#endif

    switch (ctx->pc) {
        case 0x24d5acu: goto label_24d5ac;
        case 0x24d628u: goto label_24d628;
        case 0x24d64cu: goto label_24d64c;
        default: break;
    }

    ctx->pc = 0x24d580u;

    // 0x24d580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d584: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x24d584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24d588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24d58c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24d58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24d590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24d594: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d598: 0x3c110029  lui         $s1, 0x29
    ctx->pc = 0x24d598u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)41 << 16));
    // 0x24d59c: 0x26315220  addiu       $s1, $s1, 0x5220
    ctx->pc = 0x24d59cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21024));
    // 0x24d5a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24d5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d5a4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x24D5A4u;
    {
        const bool branch_taken_0x24d5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d5a4) {
            ctx->pc = 0x24D65Cu;
            goto label_24d65c;
        }
    }
    ctx->pc = 0x24D5ACu;
label_24d5ac:
    // 0x24d5ac: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24d5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24d5b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24d5b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24d5b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x24d5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24d5b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24d5bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x24d5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24d5c0: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x24d5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x24d5c4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24d5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d5c8: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x24D5C8u;
    {
        const bool branch_taken_0x24d5c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24d5c8) {
            ctx->pc = 0x24D64Cu;
            goto label_24d64c;
        }
    }
    ctx->pc = 0x24D5D0u;
    // 0x24d5d0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x24d5d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24d5d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24d5d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24d5d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x24d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24d5dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24d5e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x24d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24d5e4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x24d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x24d5e8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x24d5e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24d5ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24d5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24d5f0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x24D5F0u;
    {
        const bool branch_taken_0x24d5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d5f0) {
            ctx->pc = 0x24D64Cu;
            goto label_24d64c;
        }
    }
    ctx->pc = 0x24D5F8u;
    // 0x24d5f8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24d5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24d5fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d5fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d600: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x24d600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24d604: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24d604u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d608: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x24d608u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24d60c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x24d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24d610: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x24d610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24d614: 0x8c52006c  lw          $s2, 0x6C($v0)
    ctx->pc = 0x24d614u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24d618: 0x8e530024  lw          $s3, 0x24($s2)
    ctx->pc = 0x24d618u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x24d61c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d620: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24D620u;
    SET_GPR_U32(ctx, 31, 0x24D628u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24D620u, 0x24D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D628u;
label_24d628:
    // 0x24d628: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24d628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24d62c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d62cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d630: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x24d630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24d634: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24d634u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d638: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x24d638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24d63c: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x24d63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24d640: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24d640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d644: 0xc091ce8  jal         func_2473A0
    ctx->pc = 0x24D644u;
    SET_GPR_U32(ctx, 31, 0x24D64Cu);
    ctx->pc = 0x2473A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2473A0u, 0x24D644u, 0x24D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D64Cu;
label_24d64c:
    // 0x24d64c: 0x0  nop
    ctx->pc = 0x24d64cu;
    // NOP
    // 0x24d650: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x24d650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24d654: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x24d654u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24d658: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24d658u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24d65c:
    // 0x24d65c: 0x0  nop
    ctx->pc = 0x24d65cu;
    // NOP
    // 0x24d660: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24d660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24d664: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24d664u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24d668: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x24d668u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x24d66c: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x24D66Cu;
    {
        const bool branch_taken_0x24d66c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d66c) {
            ctx->pc = 0x24D5ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d5ac;
        }
    }
    ctx->pc = 0x24D674u;
    // 0x24d674: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24d674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d678: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24d678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d67c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24d67cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d684: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d688: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24d688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24d68c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D694u;
    // 0x24d694: 0x0  nop
    ctx->pc = 0x24d694u;
    // NOP
    // 0x24d698: 0x0  nop
    ctx->pc = 0x24d698u;
    // NOP
    // 0x24d69c: 0x0  nop
    ctx->pc = 0x24d69cu;
    // NOP
    ctx->pc = 0x24d6a0u;
}
