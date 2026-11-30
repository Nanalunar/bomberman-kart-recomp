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

// Function: sub_001669D0
// Address: 0x1669d0 - 0x166c90
void sub_001669D0_0x1669d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001669D0_0x1669d0");
#endif

    switch (ctx->pc) {
        case 0x1669fcu: goto label_1669fc;
        case 0x166a28u: goto label_166a28;
        case 0x166a40u: goto label_166a40;
        case 0x166a58u: goto label_166a58;
        case 0x166a78u: goto label_166a78;
        case 0x166a84u: goto label_166a84;
        case 0x166ab0u: goto label_166ab0;
        case 0x166ac8u: goto label_166ac8;
        case 0x166ae8u: goto label_166ae8;
        case 0x166af4u: goto label_166af4;
        case 0x166b0cu: goto label_166b0c;
        case 0x166b1cu: goto label_166b1c;
        case 0x166b30u: goto label_166b30;
        case 0x166b80u: goto label_166b80;
        case 0x166ba8u: goto label_166ba8;
        case 0x166bfcu: goto label_166bfc;
        case 0x166c4cu: goto label_166c4c;
        case 0x166c60u: goto label_166c60;
        default: break;
    }

    ctx->pc = 0x1669d0u;

    // 0x1669d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1669d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1669d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1669d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1669d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1669d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1669dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1669dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1669e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1669e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1669e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1669e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1669e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1669e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1669ec: 0x8f9391c0  lw          $s3, -0x6E40($gp)
    ctx->pc = 0x1669ecu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939072)));
    // 0x1669f0: 0x1260009d  beqz        $s3, . + 4 + (0x9D << 2)
    ctx->pc = 0x1669F0u;
    {
        const bool branch_taken_0x1669f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1669f0) {
            ctx->pc = 0x166C68u;
            goto label_166c68;
        }
    }
    ctx->pc = 0x1669F8u;
    // 0x1669f8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1669f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1669fc:
    // 0x1669fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1669fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166a00: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x166a00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x166a04: 0x10830059  beq         $a0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x166A04u;
    {
        const bool branch_taken_0x166a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x166A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A04u;
        // 0x166a08: 0x8e730004  lw          $s3, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a04) {
            ctx->pc = 0x166B6Cu;
            goto label_166b6c;
        }
    }
    ctx->pc = 0x166A0Cu;
    // 0x166a0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x166a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166a10: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x166A10u;
    {
        const bool branch_taken_0x166a10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166a10) {
            ctx->pc = 0x166A98u;
            goto label_166a98;
        }
    }
    ctx->pc = 0x166A18u;
    // 0x166a18: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166A18u;
    {
        const bool branch_taken_0x166a18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166a18) {
            ctx->pc = 0x166A28u;
            goto label_166a28;
        }
    }
    ctx->pc = 0x166A20u;
    // 0x166a20: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x166A20u;
    {
        const bool branch_taken_0x166a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166a20) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166A28u;
label_166a28:
    // 0x166a28: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x166a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x166a2c: 0x1c400012  bgtz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x166A2Cu;
    {
        const bool branch_taken_0x166a2c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x166a2c) {
            ctx->pc = 0x166A78u;
            goto label_166a78;
        }
    }
    ctx->pc = 0x166A34u;
    // 0x166a34: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x166a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x166a38: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x166A38u;
    SET_GPR_U32(ctx, 31, 0x166A40u);
    ctx->pc = 0x166A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A38u;
    // 0x166a3c: 0x22300  sll         $a0, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x166A38u, 0x166A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A40u;
label_166a40:
    // 0x166a40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x166a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x166a44: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x166A44u;
    {
        const bool branch_taken_0x166a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166a44) {
            ctx->pc = 0x166A58u;
            goto label_166a58;
        }
    }
    ctx->pc = 0x166A4Cu;
    // 0x166a4c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x166a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166a50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x166A50u;
    {
        const bool branch_taken_0x166a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A50u;
        // 0x166a54: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a50) {
            ctx->pc = 0x166A60u;
            goto label_166a60;
        }
    }
    ctx->pc = 0x166A58u;
label_166a58:
    // 0x166a58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x166a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166a5c: 0xaf8391c0  sw          $v1, -0x6E40($gp)
    ctx->pc = 0x166a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939072), GPR_U32(ctx, 3));
label_166a60:
    // 0x166a60: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x166a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166a64: 0x1080007e  beqz        $a0, . + 4 + (0x7E << 2)
    ctx->pc = 0x166A64u;
    {
        const bool branch_taken_0x166a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166a64) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166A6Cu;
    // 0x166a6c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x166a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x166a70: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x166A70u;
    {
        const bool branch_taken_0x166a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A70u;
        // 0x166a74: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a70) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166A78u;
label_166a78:
    // 0x166a78: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x166a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x166a7c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x166A7Cu;
    SET_GPR_U32(ctx, 31, 0x166A84u);
    ctx->pc = 0x166A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A7Cu;
    // 0x166a80: 0x22300  sll         $a0, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x166A7Cu, 0x166A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A84u;
label_166a84:
    // 0x166a84: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x166A84u;
    {
        const bool branch_taken_0x166a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166a84) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166A8Cu;
    // 0x166a8c: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x166a8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x166a90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x166a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x166a94: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x166a94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_166a98:
    // 0x166a98: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x166a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x166a9c: 0x1c400012  bgtz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x166A9Cu;
    {
        const bool branch_taken_0x166a9c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x166a9c) {
            ctx->pc = 0x166AE8u;
            goto label_166ae8;
        }
    }
    ctx->pc = 0x166AA4u;
    // 0x166aa4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x166aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x166aa8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x166AA8u;
    SET_GPR_U32(ctx, 31, 0x166AB0u);
    ctx->pc = 0x166AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166AA8u;
    // 0x166aac: 0x22300  sll         $a0, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x166AA8u, 0x166AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AB0u;
label_166ab0:
    // 0x166ab0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x166ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x166ab4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x166AB4u;
    {
        const bool branch_taken_0x166ab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166ab4) {
            ctx->pc = 0x166AC8u;
            goto label_166ac8;
        }
    }
    ctx->pc = 0x166ABCu;
    // 0x166abc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x166abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166ac0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x166AC0u;
    {
        const bool branch_taken_0x166ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AC0u;
        // 0x166ac4: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ac0) {
            ctx->pc = 0x166AD0u;
            goto label_166ad0;
        }
    }
    ctx->pc = 0x166AC8u;
label_166ac8:
    // 0x166ac8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x166ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166acc: 0xaf8391c0  sw          $v1, -0x6E40($gp)
    ctx->pc = 0x166accu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939072), GPR_U32(ctx, 3));
label_166ad0:
    // 0x166ad0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x166ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166ad4: 0x10800062  beqz        $a0, . + 4 + (0x62 << 2)
    ctx->pc = 0x166AD4u;
    {
        const bool branch_taken_0x166ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166ad4) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166ADCu;
    // 0x166adc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x166adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x166ae0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x166AE0u;
    {
        const bool branch_taken_0x166ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AE0u;
        // 0x166ae4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ae0) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166AE8u;
label_166ae8:
    // 0x166ae8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x166ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x166aec: 0xc04ee84  jal         func_13BA10
    ctx->pc = 0x166AECu;
    SET_GPR_U32(ctx, 31, 0x166AF4u);
    ctx->pc = 0x166AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166AECu;
    // 0x166af0: 0x22300  sll         $a0, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BA10u, 0x166AECu, 0x166AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AF4u;
label_166af4:
    // 0x166af4: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x166af4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x166af8: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x166af8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x166afc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x166afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x166b00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x166b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x166b04: 0xc0598e4  jal         func_166390
    ctx->pc = 0x166B04u;
    SET_GPR_U32(ctx, 31, 0x166B0Cu);
    ctx->pc = 0x166B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166B04u;
    // 0x166b08: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166390u, 0x166B04u, 0x166B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166B0Cu;
label_166b0c:
    // 0x166b0c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x166b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x166b10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x166b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b14: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x166B14u;
    {
        const bool branch_taken_0x166b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B14u;
        // 0x166b18: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b14) {
            ctx->pc = 0x166B50u;
            goto label_166b50;
        }
    }
    ctx->pc = 0x166B1Cu;
label_166b1c:
    // 0x166b1c: 0x0  nop
    ctx->pc = 0x166b1cu;
    // NOP
    // 0x166b20: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x166b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x166b24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x166b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b28: 0xc04eeb8  jal         func_13BAE0
    ctx->pc = 0x166B28u;
    SET_GPR_U32(ctx, 31, 0x166B30u);
    ctx->pc = 0x166B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166B28u;
    // 0x166b2c: 0x22300  sll         $a0, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BAE0u, 0x166B28u, 0x166B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166B30u;
label_166b30:
    // 0x166b30: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x166b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x166b34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x166b34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x166b38: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x166b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x166b3c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x166b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x166b40: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x166b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x166b44: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x166b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x166b48: 0xa4600010  sh          $zero, 0x10($v1)
    ctx->pc = 0x166b48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x166b4c: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x166b4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_166b50:
    // 0x166b50: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x166b50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x166b54: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x166b54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x166b58: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x166B58u;
    {
        const bool branch_taken_0x166b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x166b58) {
            ctx->pc = 0x166B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166b1c;
        }
    }
    ctx->pc = 0x166B60u;
    // 0x166b60: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x166b60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x166b64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x166b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x166b68: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x166b68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
label_166b6c:
    // 0x166b6c: 0x0  nop
    ctx->pc = 0x166b6cu;
    // NOP
    // 0x166b70: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x166b70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166b74: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x166b74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166b78: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x166B78u;
    {
        const bool branch_taken_0x166b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B78u;
        // 0x166b7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b78) {
            ctx->pc = 0x166BD8u;
            goto label_166bd8;
        }
    }
    ctx->pc = 0x166B80u;
label_166b80:
    // 0x166b80: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x166b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x166b84: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x166b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x166b88: 0x84830010  lh          $v1, 0x10($a0)
    ctx->pc = 0x166b88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x166b8c: 0x4600010  bltz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x166B8Cu;
    {
        const bool branch_taken_0x166b8c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x166b8c) {
            ctx->pc = 0x166BD0u;
            goto label_166bd0;
        }
    }
    ctx->pc = 0x166B94u;
    // 0x166b94: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x166b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x166b98: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x166b9c: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x166b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x166ba0: 0xc0599f0  jal         func_1667C0
    ctx->pc = 0x166BA0u;
    SET_GPR_U32(ctx, 31, 0x166BA8u);
    ctx->pc = 0x166BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166BA0u;
    // 0x166ba4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1667C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1667C0u, 0x166BA0u, 0x166BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BA8u;
label_166ba8:
    // 0x166ba8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x166ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x166bac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x166bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x166bb0: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x166bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x166bb4: 0xa4820010  sh          $v0, 0x10($a0)
    ctx->pc = 0x166bb4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x166bb8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x166bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x166bbc: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x166bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x166bc0: 0x84840010  lh          $a0, 0x10($a0)
    ctx->pc = 0x166bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x166bc4: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x166BC4u;
    {
        const bool branch_taken_0x166bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166bc4) {
            ctx->pc = 0x166BD0u;
            goto label_166bd0;
        }
    }
    ctx->pc = 0x166BCCu;
    // 0x166bcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x166bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166bd0:
    // 0x166bd0: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x166bd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x166bd4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x166bd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_166bd8:
    // 0x166bd8: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x166bd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x166bdc: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x166bdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x166be0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x166BE0u;
    {
        const bool branch_taken_0x166be0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x166be0) {
            ctx->pc = 0x166B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166b80;
        }
    }
    ctx->pc = 0x166BE8u;
    // 0x166be8: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x166BE8u;
    {
        const bool branch_taken_0x166be8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x166be8) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166BF0u;
    // 0x166bf0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x166bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x166bf4: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x166BF4u;
    SET_GPR_U32(ctx, 31, 0x166BFCu);
    ctx->pc = 0x166BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166BF4u;
    // 0x166bf8: 0x22300  sll         $a0, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x166BF4u, 0x166BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BFCu;
label_166bfc:
    // 0x166bfc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x166bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x166c00: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x166C00u;
    {
        const bool branch_taken_0x166c00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166c00) {
            ctx->pc = 0x166C14u;
            goto label_166c14;
        }
    }
    ctx->pc = 0x166C08u;
    // 0x166c08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x166c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166c0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x166C0Cu;
    {
        const bool branch_taken_0x166c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C0Cu;
        // 0x166c10: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c0c) {
            ctx->pc = 0x166C20u;
            goto label_166c20;
        }
    }
    ctx->pc = 0x166C14u;
label_166c14:
    // 0x166c14: 0x0  nop
    ctx->pc = 0x166c14u;
    // NOP
    // 0x166c18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x166c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166c1c: 0xaf8391c0  sw          $v1, -0x6E40($gp)
    ctx->pc = 0x166c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939072), GPR_U32(ctx, 3));
label_166c20:
    // 0x166c20: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x166c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166c24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166C24u;
    {
        const bool branch_taken_0x166c24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x166c24) {
            ctx->pc = 0x166C34u;
            goto label_166c34;
        }
    }
    ctx->pc = 0x166C2Cu;
    // 0x166c2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x166c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x166c30: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x166c30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_166c34:
    // 0x166c34: 0x0  nop
    ctx->pc = 0x166c34u;
    // NOP
    // 0x166c38: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x166c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x166c3c: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x166C3Cu;
    {
        const bool branch_taken_0x166c3c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x166C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C3Cu;
        // 0x166c40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c3c) {
            ctx->pc = 0x166C54u;
            goto label_166c54;
        }
    }
    ctx->pc = 0x166C44u;
    // 0x166c44: 0xc0598f8  jal         func_1663E0
    ctx->pc = 0x166C44u;
    SET_GPR_U32(ctx, 31, 0x166C4Cu);
    ctx->pc = 0x1663E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1663E0u, 0x166C44u, 0x166C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166C4Cu;
label_166c4c:
    // 0x166c4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x166C4Cu;
    {
        const bool branch_taken_0x166c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166c4c) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166C54u;
label_166c54:
    // 0x166c54: 0x0  nop
    ctx->pc = 0x166c54u;
    // NOP
    // 0x166c58: 0xc05994c  jal         func_166530
    ctx->pc = 0x166C58u;
    SET_GPR_U32(ctx, 31, 0x166C60u);
    ctx->pc = 0x166C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166C58u;
    // 0x166c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166530u, 0x166C58u, 0x166C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166C60u;
label_166c60:
    // 0x166c60: 0x1660ff66  bnez        $s3, . + 4 + (-0x9A << 2)
    ctx->pc = 0x166C60u;
    {
        const bool branch_taken_0x166c60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x166C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C60u;
        // 0x166c64: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c60) {
            ctx->pc = 0x1669FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1669fc;
        }
    }
    ctx->pc = 0x166C68u;
label_166c68:
    // 0x166c68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x166c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x166c6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x166c6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x166c70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x166c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x166c74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x166c74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x166c78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x166c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166c7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166c80: 0x3e00008  jr          $ra
    ctx->pc = 0x166C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C80u;
        // 0x166c84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166C88u;
    // 0x166c88: 0x0  nop
    ctx->pc = 0x166c88u;
    // NOP
    // 0x166c8c: 0x0  nop
    ctx->pc = 0x166c8cu;
    // NOP
    ctx->pc = 0x166c90u;
}
