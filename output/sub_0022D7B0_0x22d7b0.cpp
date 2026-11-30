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

// Function: sub_0022D7B0
// Address: 0x22d7b0 - 0x22d9b0
void sub_0022D7B0_0x22d7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D7B0_0x22d7b0");
#endif

    switch (ctx->pc) {
        case 0x22d7fcu: goto label_22d7fc;
        case 0x22d80cu: goto label_22d80c;
        case 0x22d87cu: goto label_22d87c;
        case 0x22d900u: goto label_22d900;
        case 0x22d958u: goto label_22d958;
        case 0x22d978u: goto label_22d978;
        default: break;
    }

    ctx->pc = 0x22d7b0u;

    // 0x22d7b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22d7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22d7b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22d7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22d7b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d7bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d7c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d7c4: 0xa7a40050  sh          $a0, 0x50($sp)
    ctx->pc = 0x22d7c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 4));
    // 0x22d7c8: 0xa7a50060  sh          $a1, 0x60($sp)
    ctx->pc = 0x22d7c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x22d7cc: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x22d7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x22d7d0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d7d4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22d7d8: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x22d7d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x22d7dc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x22d7dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d7e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d7e4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22d7e8: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x22d7e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x22d7ec: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22d7ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d7f0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22d7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22d7f4: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x22D7F4u;
    SET_GPR_U32(ctx, 31, 0x22D7FCu);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x22D7F4u, 0x22D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7FCu;
label_22d7fc:
    // 0x22d7fc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22d7fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d800: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22d800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d804: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x22D804u;
    {
        const bool branch_taken_0x22d804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d804) {
            ctx->pc = 0x22D980u;
            goto label_22d980;
        }
    }
    ctx->pc = 0x22D80Cu;
label_22d80c:
    // 0x22d80c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x22d80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22d810: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22d810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22d814: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x22d814u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x22d818: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22d818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22d81c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x22D81Cu;
    {
        const bool branch_taken_0x22d81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d81c) {
            ctx->pc = 0x22D8DCu;
            goto label_22d8dc;
        }
    }
    ctx->pc = 0x22D824u;
    // 0x22d824: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x22d824u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22d828: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22d828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d82c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d82cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d830: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22d830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22d834: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22D834u;
    {
        const bool branch_taken_0x22d834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d834) {
            ctx->pc = 0x22D85Cu;
            goto label_22d85c;
        }
    }
    ctx->pc = 0x22D83Cu;
    // 0x22d83c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22d840: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x22D840u;
    {
        const bool branch_taken_0x22d840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d840) {
            ctx->pc = 0x22D978u;
            goto label_22d978;
        }
    }
    ctx->pc = 0x22D848u;
    // 0x22d848: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x22d848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x22d84c: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x22D84Cu;
    {
        const bool branch_taken_0x22d84c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d84c) {
            ctx->pc = 0x22D978u;
            goto label_22d978;
        }
    }
    ctx->pc = 0x22D854u;
    // 0x22d854: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x22D854u;
    {
        const bool branch_taken_0x22d854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d854) {
            ctx->pc = 0x22D8DCu;
            goto label_22d8dc;
        }
    }
    ctx->pc = 0x22D85Cu;
label_22d85c:
    // 0x22d85c: 0x0  nop
    ctx->pc = 0x22d85cu;
    // NOP
    // 0x22d860: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22d860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22d864: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22d864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d868: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22d868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d86c: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x22d86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x22d870: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22d870u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d874: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x22D874u;
    SET_GPR_U32(ctx, 31, 0x22D87Cu);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x22D874u, 0x22D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D87Cu;
label_22d87c:
    // 0x22d87c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22d87cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d880: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22d880u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22d884: 0x87a3004c  lh          $v1, 0x4C($sp)
    ctx->pc = 0x22d884u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x22d888: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d88c: 0xa4430182  sh          $v1, 0x182($v0)
    ctx->pc = 0x22d88cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 386), (uint16_t)GPR_U32(ctx, 3));
    // 0x22d890: 0x87a3004e  lh          $v1, 0x4E($sp)
    ctx->pc = 0x22d890u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x22d894: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d898: 0xa4430184  sh          $v1, 0x184($v0)
    ctx->pc = 0x22d898u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 388), (uint16_t)GPR_U32(ctx, 3));
    // 0x22d89c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22d89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22d8a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d8a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d8a4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22d8a8: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x22D8A8u;
    {
        const bool branch_taken_0x22d8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d8a8) {
            ctx->pc = 0x22D978u;
            goto label_22d978;
        }
    }
    ctx->pc = 0x22D8B0u;
    // 0x22d8b0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d8b4: 0x84430182  lh          $v1, 0x182($v0)
    ctx->pc = 0x22d8b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 386)));
    // 0x22d8b8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d8bc: 0xa4430196  sh          $v1, 0x196($v0)
    ctx->pc = 0x22d8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 406), (uint16_t)GPR_U32(ctx, 3));
    // 0x22d8c0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d8c4: 0x84430184  lh          $v1, 0x184($v0)
    ctx->pc = 0x22d8c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 388)));
    // 0x22d8c8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d8cc: 0xa4430198  sh          $v1, 0x198($v0)
    ctx->pc = 0x22d8ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 408), (uint16_t)GPR_U32(ctx, 3));
    // 0x22d8d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d8d4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x22D8D4u;
    {
        const bool branch_taken_0x22d8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d8d4) {
            ctx->pc = 0x22D994u;
            goto label_22d994;
        }
    }
    ctx->pc = 0x22D8DCu;
label_22d8dc:
    // 0x22d8dc: 0x0  nop
    ctx->pc = 0x22d8dcu;
    // NOP
    // 0x22d8e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22d8e4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22d8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22d8e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22d8e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d8ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22d8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d8f0: 0x24470182  addiu       $a3, $v0, 0x182
    ctx->pc = 0x22d8f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 386));
    // 0x22d8f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22d8f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d8f8: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x22D8F8u;
    SET_GPR_U32(ctx, 31, 0x22D900u);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x22D8F8u, 0x22D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D900u;
label_22d900:
    // 0x22d900: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22d900u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d904: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22d904u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22d908: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x22d908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22d90c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22d90cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22d910: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22D910u;
    {
        const bool branch_taken_0x22d910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d910) {
            ctx->pc = 0x22D92Cu;
            goto label_22d92c;
        }
    }
    ctx->pc = 0x22D918u;
    // 0x22d918: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22d918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22d91c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d91cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d920: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x22d920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22d924: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x22D924u;
    {
        const bool branch_taken_0x22d924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d924) {
            ctx->pc = 0x22D978u;
            goto label_22d978;
        }
    }
    ctx->pc = 0x22D92Cu;
label_22d92c:
    // 0x22d92c: 0x0  nop
    ctx->pc = 0x22d92cu;
    // NOP
    // 0x22d930: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x22d930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22d934: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22d934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22d938: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22d938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22d93c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22d93cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d940: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22d940u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22d944: 0x87a40050  lh          $a0, 0x50($sp)
    ctx->pc = 0x22d944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22d948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22d948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d94c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22d94cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d950: 0xc08b66c  jal         func_22D9B0
    ctx->pc = 0x22D950u;
    SET_GPR_U32(ctx, 31, 0x22D958u);
    ctx->pc = 0x22D9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D9B0u, 0x22D950u, 0x22D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D958u;
label_22d958:
    // 0x22d958: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22d958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22d95c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22d95cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22d960: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22d960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d964: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22D964u;
    {
        const bool branch_taken_0x22d964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d964) {
            ctx->pc = 0x22D978u;
            goto label_22d978;
        }
    }
    ctx->pc = 0x22D96Cu;
    // 0x22d96c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22d96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d970: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22D970u;
    {
        const bool branch_taken_0x22d970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d970) {
            ctx->pc = 0x22D994u;
            goto label_22d994;
        }
    }
    ctx->pc = 0x22D978u;
label_22d978:
    // 0x22d978: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x22d978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22d97c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22d97cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22d980:
    // 0x22d980: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x22d980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22d984: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x22d984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22d988: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x22D988u;
    {
        const bool branch_taken_0x22d988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d988) {
            ctx->pc = 0x22D80Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d80c;
        }
    }
    ctx->pc = 0x22D990u;
    // 0x22d990: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22d990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22d994:
    // 0x22d994: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22d994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d998: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d99c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d9a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d9a4: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x22d9a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x22d9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x22D9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D9B0u;
}
