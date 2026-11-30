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

// Function: sub_0021C6B0
// Address: 0x21c6b0 - 0x21c890
void sub_0021C6B0_0x21c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C6B0_0x21c6b0");
#endif

    switch (ctx->pc) {
        case 0x21c6c8u: goto label_21c6c8;
        case 0x21c6d4u: goto label_21c6d4;
        case 0x21c704u: goto label_21c704;
        case 0x21c730u: goto label_21c730;
        case 0x21c73cu: goto label_21c73c;
        case 0x21c754u: goto label_21c754;
        case 0x21c7fcu: goto label_21c7fc;
        case 0x21c86cu: goto label_21c86c;
        default: break;
    }

    ctx->pc = 0x21c6b0u;

    // 0x21c6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c6b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21c6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21c6b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c6bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c6c0: 0xc087148  jal         func_21C520
    ctx->pc = 0x21C6C0u;
    SET_GPR_U32(ctx, 31, 0x21C6C8u);
    ctx->pc = 0x21C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C520u, 0x21C6C0u, 0x21C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C6C8u;
label_21c6c8:
    // 0x21c6c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21c6c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21C6CCu;
    {
        const bool branch_taken_0x21c6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c6cc) {
            ctx->pc = 0x21C710u;
            goto label_21c710;
        }
    }
    ctx->pc = 0x21C6D4u;
label_21c6d4:
    // 0x21c6d4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21c6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c6d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c6d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c6dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21c6e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c6e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c6e8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21c6ec: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x21c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x21c6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c6f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21c6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c6f8: 0x84450046  lh          $a1, 0x46($v0)
    ctx->pc = 0x21c6f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x21c6fc: 0xc086eb4  jal         func_21BAD0
    ctx->pc = 0x21C6FCu;
    SET_GPR_U32(ctx, 31, 0x21C704u);
    ctx->pc = 0x21BAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BAD0u, 0x21C6FCu, 0x21C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C704u;
label_21c704:
    // 0x21c704: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21c704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c708: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21c708u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c70c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21c70cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21c710:
    // 0x21c710: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c714: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c714u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c718: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x21c718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21c71c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x21C71Cu;
    {
        const bool branch_taken_0x21c71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c71c) {
            ctx->pc = 0x21C6D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c6d4;
        }
    }
    ctx->pc = 0x21C724u;
    // 0x21c724: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21c724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c728: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x21C728u;
    {
        const bool branch_taken_0x21c728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c728) {
            ctx->pc = 0x21C830u;
            goto label_21c830;
        }
    }
    ctx->pc = 0x21C730u;
label_21c730:
    // 0x21c730: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21c730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c734: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x21C734u;
    {
        const bool branch_taken_0x21c734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c734) {
            ctx->pc = 0x21C80Cu;
            goto label_21c80c;
        }
    }
    ctx->pc = 0x21C73Cu;
label_21c73c:
    // 0x21c73c: 0x0  nop
    ctx->pc = 0x21c73cu;
    // NOP
    // 0x21c740: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21c740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21c744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21c748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c74c: 0xc086fd4  jal         func_21BF50
    ctx->pc = 0x21C74Cu;
    SET_GPR_U32(ctx, 31, 0x21C754u);
    ctx->pc = 0x21BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF50u, 0x21C74Cu, 0x21C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C754u;
label_21c754:
    // 0x21c754: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x21c754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c758: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21c758u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21c75c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21c75cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21c760: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c764: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21c764u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c768: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21c768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21c76c: 0x24630fe0  addiu       $v1, $v1, 0xFE0
    ctx->pc = 0x21c76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4064));
    // 0x21c770: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21c770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c774: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21c774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21c778: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c778u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c77c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21c77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c780: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c784: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x21c784u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x21c788: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21c788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21c78c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21c78cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21c790: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c794: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c794u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c798: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21c798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c79c: 0x278294f0  addiu       $v0, $gp, -0x6B10
    ctx->pc = 0x21c79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x21c7a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c7a4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x21c7a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c7a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21c7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c7ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c7acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c7b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x21c7b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21c7b4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21C7B4u;
    {
        const bool branch_taken_0x21c7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c7b4) {
            ctx->pc = 0x21C7FCu;
            goto label_21c7fc;
        }
    }
    ctx->pc = 0x21C7BCu;
    // 0x21c7bc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21c7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c7c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c7c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c7c4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21c7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c7c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c7cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c7d0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21c7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21c7d4: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21c7d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21c7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c7dc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21c7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21c7e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c7e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c7e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c7e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c7ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c7f0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x21c7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21c7f4: 0xc08259c  jal         func_209670
    ctx->pc = 0x21C7F4u;
    SET_GPR_U32(ctx, 31, 0x21C7FCu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x21C7F4u, 0x21C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C7FCu;
label_21c7fc:
    // 0x21c7fc: 0x0  nop
    ctx->pc = 0x21c7fcu;
    // NOP
    // 0x21c800: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21c800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21c804: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21c804u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c808: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21c808u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21c80c:
    // 0x21c80c: 0x0  nop
    ctx->pc = 0x21c80cu;
    // NOP
    // 0x21c810: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21c810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21c814: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c814u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c818: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x21c818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21c81c: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x21C81Cu;
    {
        const bool branch_taken_0x21c81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c81c) {
            ctx->pc = 0x21C73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c73c;
        }
    }
    ctx->pc = 0x21C824u;
    // 0x21c824: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21c824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c828: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21c828u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c82c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21c82cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21c830:
    // 0x21c830: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21c830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c834: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c834u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c838: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x21c838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21c83c: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x21C83Cu;
    {
        const bool branch_taken_0x21c83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c83c) {
            ctx->pc = 0x21C730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c730;
        }
    }
    ctx->pc = 0x21C844u;
    // 0x21c844: 0x878294ec  lh          $v0, -0x6B14($gp)
    ctx->pc = 0x21c844u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21c848: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21c848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c84c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c84cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c850: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21c850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c854: 0x278294f0  addiu       $v0, $gp, -0x6B10
    ctx->pc = 0x21c854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x21c858: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c85c: 0x878494ec  lh          $a0, -0x6B14($gp)
    ctx->pc = 0x21c85cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21c860: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x21c860u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21c864: 0xc087100  jal         func_21C400
    ctx->pc = 0x21C864u;
    SET_GPR_U32(ctx, 31, 0x21C86Cu);
    ctx->pc = 0x21C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C400u, 0x21C864u, 0x21C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C86Cu;
label_21c86c:
    // 0x21c86c: 0xaf8294f8  sw          $v0, -0x6B08($gp)
    ctx->pc = 0x21c86cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939896), GPR_U32(ctx, 2));
    // 0x21c870: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21c870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c87c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21c87cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21c880: 0x3e00008  jr          $ra
    ctx->pc = 0x21C880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C888u;
    // 0x21c888: 0x0  nop
    ctx->pc = 0x21c888u;
    // NOP
    // 0x21c88c: 0x0  nop
    ctx->pc = 0x21c88cu;
    // NOP
    ctx->pc = 0x21c890u;
}
