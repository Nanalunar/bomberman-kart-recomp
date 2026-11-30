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

// Function: sub_001EF610
// Address: 0x1ef610 - 0x1ef6e0
void sub_001EF610_0x1ef610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF610_0x1ef610");
#endif

    switch (ctx->pc) {
        case 0x1ef65cu: goto label_1ef65c;
        case 0x1ef664u: goto label_1ef664;
        case 0x1ef698u: goto label_1ef698;
        case 0x1ef6a0u: goto label_1ef6a0;
        case 0x1ef6bcu: goto label_1ef6bc;
        case 0x1ef6ccu: goto label_1ef6cc;
        default: break;
    }

    ctx->pc = 0x1ef610u;

    // 0x1ef610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef618: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef61c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1ef61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1ef620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ef620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef624: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1ef624u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1ef628: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1ef628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1ef62c: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x1ef62cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1ef630: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1EF630u;
    {
        const bool branch_taken_0x1ef630 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF630u;
        // 0x1ef634: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef630) {
            ctx->pc = 0x1EF664u;
            goto label_1ef664;
        }
    }
    ctx->pc = 0x1EF638u;
    // 0x1ef638: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1ef638u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1ef63c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ef63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef640: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1ef640u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ef644: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x1ef644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1ef648: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1ef648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ef64c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1ef64cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ef650: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ef650u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef654: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1EF654u;
    SET_GPR_U32(ctx, 31, 0x1EF65Cu);
    ctx->pc = 0x1EF658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF654u;
    // 0x1ef658: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1EF654u, 0x1EF65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF65Cu;
label_1ef65c:
    // 0x1ef65c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1EF65Cu;
    {
        const bool branch_taken_0x1ef65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef65c) {
            ctx->pc = 0x1EF6BCu;
            goto label_1ef6bc;
        }
    }
    ctx->pc = 0x1EF664u;
label_1ef664:
    // 0x1ef664: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x1ef664u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1ef668: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1EF668u;
    {
        const bool branch_taken_0x1ef668 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF668u;
        // 0x1ef66c: 0x21883  sra         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef668) {
            ctx->pc = 0x1EF6A0u;
            goto label_1ef6a0;
        }
    }
    ctx->pc = 0x1EF670u;
    // 0x1ef670: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1ef670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ef674: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ef674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ef678: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ef678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef67c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ef67cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ef680: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1ef680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1ef684: 0x0  nop
    ctx->pc = 0x1ef684u;
    // NOP
    // 0x1ef688: 0x1010  mfhi        $v0
    ctx->pc = 0x1ef688u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ef68c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1ef68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1ef690: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EF690u;
    SET_GPR_U32(ctx, 31, 0x1EF698u);
    ctx->pc = 0x1EF694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF690u;
    // 0x1ef694: 0xa60202e6  sh          $v0, 0x2E6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EF690u, 0x1EF698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF698u;
label_1ef698:
    // 0x1ef698: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF698u;
    {
        const bool branch_taken_0x1ef698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef698) {
            ctx->pc = 0x1EF6BCu;
            goto label_1ef6bc;
        }
    }
    ctx->pc = 0x1EF6A0u;
label_1ef6a0:
    // 0x1ef6a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ef6a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef6a4: 0xa60002e6  sh          $zero, 0x2E6($s0)
    ctx->pc = 0x1ef6a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ef6a8: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1ef6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ef6ac: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1ef6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
    // 0x1ef6b0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1ef6b0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1ef6b4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF6B4u;
    SET_GPR_U32(ctx, 31, 0x1EF6BCu);
    ctx->pc = 0x1EF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6B4u;
    // 0x1ef6b8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF6B4u, 0x1EF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6BCu;
label_1ef6bc:
    // 0x1ef6bc: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ef6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ef6c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ef6c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6c4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EF6C4u;
    SET_GPR_U32(ctx, 31, 0x1EF6CCu);
    ctx->pc = 0x1EF6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6C4u;
    // 0x1ef6c8: 0x2484f330  addiu       $a0, $a0, -0xCD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EF6C4u, 0x1EF6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6CCu;
label_1ef6cc:
    // 0x1ef6cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef6d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF6D8u;
        // 0x1ef6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF6E0u;
}
