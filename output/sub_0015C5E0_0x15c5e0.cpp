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

// Function: sub_0015C5E0
// Address: 0x15c5e0 - 0x15c690
void sub_0015C5E0_0x15c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C5E0_0x15c5e0");
#endif

    switch (ctx->pc) {
        case 0x15c5f4u: goto label_15c5f4;
        case 0x15c644u: goto label_15c644;
        case 0x15c680u: goto label_15c680;
        default: break;
    }

    ctx->pc = 0x15c5e0u;

    // 0x15c5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c5e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c5e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c5ec: 0xc0520a4  jal         func_148290
    ctx->pc = 0x15C5ECu;
    SET_GPR_U32(ctx, 31, 0x15C5F4u);
    ctx->pc = 0x15C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C5ECu;
    // 0x15c5f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x15C5ECu, 0x15C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C5F4u;
label_15c5f4:
    // 0x15c5f4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x15C5F4u;
    {
        const bool branch_taken_0x15c5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c5f4) {
            ctx->pc = 0x15C680u;
            goto label_15c680;
        }
    }
    ctx->pc = 0x15C5FCu;
    // 0x15c5fc: 0x87849124  lh          $a0, -0x6EDC($gp)
    ctx->pc = 0x15c5fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c600: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15c600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15c604: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x15C604u;
    {
        const bool branch_taken_0x15c604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15c604) {
            ctx->pc = 0x15C680u;
            goto label_15c680;
        }
    }
    ctx->pc = 0x15C60Cu;
    // 0x15c60c: 0x87839128  lh          $v1, -0x6ED8($gp)
    ctx->pc = 0x15c60cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938920)));
    // 0x15c610: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x15C610u;
    {
        const bool branch_taken_0x15c610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c610) {
            ctx->pc = 0x15C680u;
            goto label_15c680;
        }
    }
    ctx->pc = 0x15C618u;
    // 0x15c618: 0x87849120  lh          $a0, -0x6EE0($gp)
    ctx->pc = 0x15c618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938912)));
    // 0x15c61c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15c620: 0x2442be60  addiu       $v0, $v0, -0x41A0
    ctx->pc = 0x15c620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950496));
    // 0x15c624: 0xa7909118  sh          $s0, -0x6EE8($gp)
    ctx->pc = 0x15c624u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938904), (uint16_t)GPR_U32(ctx, 16));
    // 0x15c628: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15c628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15c62c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c630: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15c630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c638: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15c638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15c63c: 0xc051fd0  jal         func_147F40
    ctx->pc = 0x15C63Cu;
    SET_GPR_U32(ctx, 31, 0x15C644u);
    ctx->pc = 0x15C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C63Cu;
    // 0x15c640: 0x2028018  mult        $s0, $s0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F40u, 0x15C63Cu, 0x15C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C644u;
label_15c644:
    // 0x15c644: 0x2022818  mult        $a1, $s0, $v0
    ctx->pc = 0x15c644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x15c648: 0x3c028206  lui         $v0, 0x8206
    ctx->pc = 0x15c648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33286 << 16));
    // 0x15c64c: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x15c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x15c650: 0x34421029  ori         $v0, $v0, 0x1029
    ctx->pc = 0x15c650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4137);
    // 0x15c654: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x15c654u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x15c658: 0x0  nop
    ctx->pc = 0x15c658u;
    // NOP
    // 0x15c65c: 0x0  nop
    ctx->pc = 0x15c65cu;
    // NOP
    // 0x15c660: 0x1010  mfhi        $v0
    ctx->pc = 0x15c660u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x15c664: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15c668: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x15c668u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x15c66c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c670: 0xa782911c  sh          $v0, -0x6EE4($gp)
    ctx->pc = 0x15c670u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938908), (uint16_t)GPR_U32(ctx, 2));
    // 0x15c674: 0x9785911c  lhu         $a1, -0x6EE4($gp)
    ctx->pc = 0x15c674u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938908)));
    // 0x15c678: 0xc050468  jal         func_1411A0
    ctx->pc = 0x15C678u;
    SET_GPR_U32(ctx, 31, 0x15C680u);
    ctx->pc = 0x15C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C678u;
    // 0x15c67c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411A0u, 0x15C678u, 0x15C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C680u;
label_15c680:
    // 0x15c680: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c684: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c688: 0x3e00008  jr          $ra
    ctx->pc = 0x15C688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C688u;
        // 0x15c68c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C690u;
}
