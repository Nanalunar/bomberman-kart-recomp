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

// Function: sub_0022E800
// Address: 0x22e800 - 0x22eaf0
void sub_0022E800_0x22e800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E800_0x22e800");
#endif

    switch (ctx->pc) {
        case 0x22e82cu: goto label_22e82c;
        case 0x22e860u: goto label_22e860;
        case 0x22e8c8u: goto label_22e8c8;
        case 0x22e8dcu: goto label_22e8dc;
        case 0x22e920u: goto label_22e920;
        default: break;
    }

    ctx->pc = 0x22e800u;

    // 0x22e800: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22e804: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22e804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22e808: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22e808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22e80c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22e80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22e810: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e814: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e818: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x22e818u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x22e81c: 0xa7a50070  sh          $a1, 0x70($sp)
    ctx->pc = 0x22e81cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 5));
    // 0x22e820: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x22e820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e824: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x22E824u;
    {
        const bool branch_taken_0x22e824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e824) {
            ctx->pc = 0x22EAB4u;
            goto label_22eab4;
        }
    }
    ctx->pc = 0x22E82Cu;
label_22e82c:
    // 0x22e82c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22e830: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22e830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22e834: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22e834u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22e838: 0xa7a20058  sh          $v0, 0x58($sp)
    ctx->pc = 0x22e838u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e83c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22e840: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22e840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22e844: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22e844u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22e848: 0xa7a2005a  sh          $v0, 0x5A($sp)
    ctx->pc = 0x22e848u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e84c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e850: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22e850u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e854: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22e854u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22e858: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x22E858u;
    {
        const bool branch_taken_0x22e858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e858) {
            ctx->pc = 0x22EA84u;
            goto label_22ea84;
        }
    }
    ctx->pc = 0x22E860u;
label_22e860:
    // 0x22e860: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x22e860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22e864: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e864u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e868: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e86c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e870: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e878: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22e878u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e87c: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x22e87cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22e880: 0x87a20058  lh          $v0, 0x58($sp)
    ctx->pc = 0x22e880u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22e884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e888: 0xa7a2005c  sh          $v0, 0x5C($sp)
    ctx->pc = 0x22e888u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e88c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x22e88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22e890: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e890u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e894: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e898: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e89c: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e8a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e8a4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x22e8a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22e8a8: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x22e8a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22e8ac: 0x87a2005a  lh          $v0, 0x5A($sp)
    ctx->pc = 0x22e8acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x22e8b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e8b4: 0xa7a2005e  sh          $v0, 0x5E($sp)
    ctx->pc = 0x22e8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e8b8: 0x87a4005c  lh          $a0, 0x5C($sp)
    ctx->pc = 0x22e8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x22e8bc: 0x87a5005e  lh          $a1, 0x5E($sp)
    ctx->pc = 0x22e8bcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x22e8c0: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x22E8C0u;
    SET_GPR_U32(ctx, 31, 0x22E8C8u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x22E8C0u, 0x22E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E8C8u;
label_22e8c8:
    // 0x22e8c8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22e8c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e8cc: 0x87a4005c  lh          $a0, 0x5C($sp)
    ctx->pc = 0x22e8ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x22e8d0: 0x87a5005e  lh          $a1, 0x5E($sp)
    ctx->pc = 0x22e8d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x22e8d4: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22E8D4u;
    SET_GPR_U32(ctx, 31, 0x22E8DCu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22E8D4u, 0x22E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E8DCu;
label_22e8dc:
    // 0x22e8dc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22e8dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e8e0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22e8e0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22e8e4: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x22e8e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e8e8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22e8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e8ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e8ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e8f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e8f4: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x22E8F4u;
    {
        const bool branch_taken_0x22e8f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e8f4) {
            ctx->pc = 0x22E9C4u;
            goto label_22e9c4;
        }
    }
    ctx->pc = 0x22E8FCu;
    // 0x22e8fc: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x22e8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22e900: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22e900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22e904: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E904u;
    {
        const bool branch_taken_0x22e904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e904) {
            ctx->pc = 0x22E920u;
            goto label_22e920;
        }
    }
    ctx->pc = 0x22E90Cu;
    // 0x22e90c: 0x111200  sll         $v0, $s1, 8
    ctx->pc = 0x22e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x22e910: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x22e910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22e914: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22e914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22e918: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x22E918u;
    {
        const bool branch_taken_0x22e918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e918) {
            ctx->pc = 0x22EAD0u;
            goto label_22ead0;
        }
    }
    ctx->pc = 0x22E920u;
label_22e920:
    // 0x22e920: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22e920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e924: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e924u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e928: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22e92c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22E92Cu;
    {
        const bool branch_taken_0x22e92c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e92c) {
            ctx->pc = 0x22E950u;
            goto label_22e950;
        }
    }
    ctx->pc = 0x22E934u;
    // 0x22e934: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22e934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22e938: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22e938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22e93c: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x22e93cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x22e940: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22e940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e944: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e948: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x22E948u;
    {
        const bool branch_taken_0x22e948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e948) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22E950u;
label_22e950:
    // 0x22e950: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22e950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e954: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e954u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e958: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22e958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22e95c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22E95Cu;
    {
        const bool branch_taken_0x22e95c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e95c) {
            ctx->pc = 0x22E980u;
            goto label_22e980;
        }
    }
    ctx->pc = 0x22E964u;
    // 0x22e964: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22e964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22e968: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22e968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22e96c: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x22e96cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x22e970: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22e970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e978: 0x1462004b  bne         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x22E978u;
    {
        const bool branch_taken_0x22e978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e978) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22E980u;
label_22e980:
    // 0x22e980: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22e980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e984: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e984u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e988: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22e988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22e98c: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x22E98Cu;
    {
        const bool branch_taken_0x22e98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e98c) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22E994u;
    // 0x22e994: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22e994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e998: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e998u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e99c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x22e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22e9a0: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x22E9A0u;
    {
        const bool branch_taken_0x22e9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e9a0) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22E9A8u;
    // 0x22e9a8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22e9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e9ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e9acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e9b0: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x22e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x22e9b4: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x22E9B4u;
    {
        const bool branch_taken_0x22e9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e9b4) {
            ctx->pc = 0x22EA74u;
            goto label_22ea74;
        }
    }
    ctx->pc = 0x22E9BCu;
    // 0x22e9bc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x22E9BCu;
    {
        const bool branch_taken_0x22e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e9bc) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22E9C4u;
label_22e9c4:
    // 0x22e9c4: 0x0  nop
    ctx->pc = 0x22e9c4u;
    // NOP
    // 0x22e9c8: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x22e9c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e9cc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22e9ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e9d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e9d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e9d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e9d8: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x22E9D8u;
    {
        const bool branch_taken_0x22e9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e9d8) {
            ctx->pc = 0x22EA74u;
            goto label_22ea74;
        }
    }
    ctx->pc = 0x22E9E0u;
    // 0x22e9e0: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x22e9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22e9e4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x22e9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x22e9e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E9E8u;
    {
        const bool branch_taken_0x22e9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e9e8) {
            ctx->pc = 0x22EA04u;
            goto label_22ea04;
        }
    }
    ctx->pc = 0x22E9F0u;
    // 0x22e9f0: 0x111200  sll         $v0, $s1, 8
    ctx->pc = 0x22e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x22e9f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x22e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22e9f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22e9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22e9fc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x22E9FCu;
    {
        const bool branch_taken_0x22e9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e9fc) {
            ctx->pc = 0x22EAD0u;
            goto label_22ead0;
        }
    }
    ctx->pc = 0x22EA04u;
label_22ea04:
    // 0x22ea04: 0x0  nop
    ctx->pc = 0x22ea04u;
    // NOP
    // 0x22ea08: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ea08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ea0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ea0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ea10: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22ea10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22ea14: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22EA14u;
    {
        const bool branch_taken_0x22ea14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ea14) {
            ctx->pc = 0x22EA38u;
            goto label_22ea38;
        }
    }
    ctx->pc = 0x22EA1Cu;
    // 0x22ea1c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ea20: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22ea24: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x22ea24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x22ea28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22ea28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ea2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ea30: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x22EA30u;
    {
        const bool branch_taken_0x22ea30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ea30) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22EA38u;
label_22ea38:
    // 0x22ea38: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ea38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ea3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ea3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ea40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22ea40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22ea44: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x22EA44u;
    {
        const bool branch_taken_0x22ea44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ea44) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22EA4Cu;
    // 0x22ea4c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ea4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ea50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ea50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ea54: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x22ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22ea58: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x22EA58u;
    {
        const bool branch_taken_0x22ea58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ea58) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22EA60u;
    // 0x22ea60: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ea60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ea64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ea64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ea68: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x22ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x22ea6c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22EA6Cu;
    {
        const bool branch_taken_0x22ea6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ea6c) {
            ctx->pc = 0x22EAA8u;
            goto label_22eaa8;
        }
    }
    ctx->pc = 0x22EA74u;
label_22ea74:
    // 0x22ea74: 0x0  nop
    ctx->pc = 0x22ea74u;
    // NOP
    // 0x22ea78: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x22ea78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22ea7c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22ea7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ea80: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22ea80u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_22ea84:
    // 0x22ea84: 0x0  nop
    ctx->pc = 0x22ea84u;
    // NOP
    // 0x22ea88: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22ea88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22ea8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ea8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ea90: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x22ea90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22ea94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22ea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ea98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ea98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ea9c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22ea9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22eaa0: 0x1020ff6f  beqz        $at, . + 4 + (-0x91 << 2)
    ctx->pc = 0x22EAA0u;
    {
        const bool branch_taken_0x22eaa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eaa0) {
            ctx->pc = 0x22E860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e860;
        }
    }
    ctx->pc = 0x22EAA8u;
label_22eaa8:
    // 0x22eaa8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x22eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x22eaac: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22eaacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22eab0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22eab0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_22eab4:
    // 0x22eab4: 0x0  nop
    ctx->pc = 0x22eab4u;
    // NOP
    // 0x22eab8: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x22eab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22eabc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22eabcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22eac0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x22eac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22eac4: 0x1440ff59  bnez        $v0, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x22EAC4u;
    {
        const bool branch_taken_0x22eac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eac4) {
            ctx->pc = 0x22E82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e82c;
        }
    }
    ctx->pc = 0x22EACCu;
    // 0x22eacc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22eaccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22ead0:
    // 0x22ead0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22ead0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22ead4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22ead4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22ead8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22ead8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22eadc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22eadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22eae0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22eae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22eae4: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x22eae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x22eae8: 0x3e00008  jr          $ra
    ctx->pc = 0x22EAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EAF0u;
}
