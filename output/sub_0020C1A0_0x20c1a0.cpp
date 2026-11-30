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

// Function: sub_0020C1A0
// Address: 0x20c1a0 - 0x20c360
void sub_0020C1A0_0x20c1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C1A0_0x20c1a0");
#endif

    switch (ctx->pc) {
        case 0x20c1c4u: goto label_20c1c4;
        case 0x20c1dcu: goto label_20c1dc;
        case 0x20c1e8u: goto label_20c1e8;
        case 0x20c220u: goto label_20c220;
        case 0x20c244u: goto label_20c244;
        case 0x20c2e8u: goto label_20c2e8;
        case 0x20c330u: goto label_20c330;
        default: break;
    }

    ctx->pc = 0x20c1a0u;

    // 0x20c1a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20c1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20c1a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20c1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20c1a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20c1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20c1ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20c1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20c1b0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x20c1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20c1b4: 0xa3a50040  sb          $a1, 0x40($sp)
    ctx->pc = 0x20c1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
    // 0x20c1b8: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x20c1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x20c1bc: 0xc082698  jal         func_209A60
    ctx->pc = 0x20C1BCu;
    SET_GPR_U32(ctx, 31, 0x20C1C4u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x20C1BCu, 0x20C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C1C4u;
label_20c1c4:
    // 0x20c1c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20c1c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1c8: 0x14020004  bne         $zero, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20C1C8u;
    {
        const bool branch_taken_0x20c1c8 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        if (branch_taken_0x20c1c8) {
            ctx->pc = 0x20C1DCu;
            goto label_20c1dc;
        }
    }
    ctx->pc = 0x20C1D0u;
    // 0x20c1d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20c1d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1d4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x20C1D4u;
    {
        const bool branch_taken_0x20c1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c1d4) {
            ctx->pc = 0x20C344u;
            goto label_20c344;
        }
    }
    ctx->pc = 0x20C1DCu;
label_20c1dc:
    // 0x20c1dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20c1dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1e0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x20C1E0u;
    {
        const bool branch_taken_0x20c1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c1e0) {
            ctx->pc = 0x20C330u;
            goto label_20c330;
        }
    }
    ctx->pc = 0x20C1E8u;
label_20c1e8:
    // 0x20c1e8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c1ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c1f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c1f4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c1f8: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c1fc: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c204: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x20c204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20c208: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C208u;
    {
        const bool branch_taken_0x20c208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c208) {
            ctx->pc = 0x20C220u;
            goto label_20c220;
        }
    }
    ctx->pc = 0x20C210u;
    // 0x20c210: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x20c210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20c214: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20c214u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20c218: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x20C218u;
    {
        const bool branch_taken_0x20c218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c218) {
            ctx->pc = 0x20C330u;
            goto label_20c330;
        }
    }
    ctx->pc = 0x20C220u;
label_20c220:
    // 0x20c220: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c224: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c22c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c230: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c234: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c238: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20c238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c23c: 0xc082f9c  jal         func_20BE70
    ctx->pc = 0x20C23Cu;
    SET_GPR_U32(ctx, 31, 0x20C244u);
    ctx->pc = 0x20BE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BE70u, 0x20C23Cu, 0x20C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C244u;
label_20c244:
    // 0x20c244: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20c244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c248: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c24c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c254: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c258: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c25c: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c264: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x20c264u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x20c268: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c26c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c274: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c278: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c27c: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c284: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x20c284u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x20c288: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x20c288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c28c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c28cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c290: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c298: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c29c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c2a0: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c2a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c2a8: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x20c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x20c2ac: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x20c2acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20c2b0: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x20c2b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x20c2b4: 0x878292a4  lh          $v0, -0x6D5C($gp)
    ctx->pc = 0x20c2b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20c2b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20c2bc: 0xa78292a4  sh          $v0, -0x6D5C($gp)
    ctx->pc = 0x20c2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939300), (uint16_t)GPR_U32(ctx, 2));
    // 0x20c2c0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c2c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c2c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c2cc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c2d0: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c2d4: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c2d8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20c2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c2dc: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x20c2dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20c2e0: 0xc082f14  jal         func_20BC50
    ctx->pc = 0x20C2E0u;
    SET_GPR_U32(ctx, 31, 0x20C2E8u);
    ctx->pc = 0x20BC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BC50u, 0x20C2E0u, 0x20C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C2E8u;
label_20c2e8:
    // 0x20c2e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20c2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c2ec: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c2f0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c2f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c2f8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c2fc: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c300: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c304: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c308: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x20c308u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x20c30c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c310: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c318: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c31c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c320: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c324: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c328: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20C328u;
    {
        const bool branch_taken_0x20c328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c328) {
            ctx->pc = 0x20C344u;
            goto label_20c344;
        }
    }
    ctx->pc = 0x20C330u;
label_20c330:
    // 0x20c330: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x20c330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c334: 0x28420258  slti        $v0, $v0, 0x258
    ctx->pc = 0x20c334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)600) ? 1 : 0);
    // 0x20c338: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x20C338u;
    {
        const bool branch_taken_0x20c338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c338) {
            ctx->pc = 0x20C1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c1e8;
        }
    }
    ctx->pc = 0x20C340u;
    // 0x20c340: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20c340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c344:
    // 0x20c344: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20c344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c348: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20c348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c34c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c34cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c350: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x20c350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20c354: 0x3e00008  jr          $ra
    ctx->pc = 0x20C354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C35Cu;
    // 0x20c35c: 0x0  nop
    ctx->pc = 0x20c35cu;
    // NOP
    ctx->pc = 0x20c360u;
}
