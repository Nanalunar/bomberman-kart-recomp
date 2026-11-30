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

// Function: sub_00201A10
// Address: 0x201a10 - 0x201cd0
void sub_00201A10_0x201a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201A10_0x201a10");
#endif

    switch (ctx->pc) {
        case 0x201a40u: goto label_201a40;
        case 0x201a48u: goto label_201a48;
        case 0x201a54u: goto label_201a54;
        case 0x201a5cu: goto label_201a5c;
        case 0x201a78u: goto label_201a78;
        case 0x201b50u: goto label_201b50;
        case 0x201c08u: goto label_201c08;
        case 0x201c30u: goto label_201c30;
        default: break;
    }

    ctx->pc = 0x201a10u;

    // 0x201a10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x201a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x201a14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x201a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x201a18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x201a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x201a1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x201a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x201a20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x201a20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x201a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x201a28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x201a28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a2c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x201a2cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x201a30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x201a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a34: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x201a34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x201a38: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x201A38u;
    {
        const bool branch_taken_0x201a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A38u;
        // 0x201a3c: 0xac8012e4  sw          $zero, 0x12E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4836), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a38) {
            ctx->pc = 0x201C9Cu;
            goto label_201c9c;
        }
    }
    ctx->pc = 0x201A40u;
label_201a40:
    // 0x201a40: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x201A40u;
    SET_GPR_U32(ctx, 31, 0x201A48u);
    ctx->pc = 0x201A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A40u;
    // 0x201a44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x201A40u, 0x201A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A48u;
label_201a48:
    // 0x201a48: 0x2644103c  addiu       $a0, $s2, 0x103C
    ctx->pc = 0x201a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4156));
    // 0x201a4c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x201A4Cu;
    SET_GPR_U32(ctx, 31, 0x201A54u);
    ctx->pc = 0x201A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A4Cu;
    // 0x201a50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x201A4Cu, 0x201A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A54u;
label_201a54:
    // 0x201a54: 0xc050acc  jal         func_142B30
    ctx->pc = 0x201A54u;
    SET_GPR_U32(ctx, 31, 0x201A5Cu);
    ctx->pc = 0x201A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201A54u;
    // 0x201a58: 0x2644103c  addiu       $a0, $s2, 0x103C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x201A54u, 0x201A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201A5Cu;
label_201a5c:
    // 0x201a5c: 0x8e4412e4  lw          $a0, 0x12E4($s2)
    ctx->pc = 0x201a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201a60: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x201a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x201a64: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x201a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x201a68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x201a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x201a6c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x201a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x201a70: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x201a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x201a74: 0x246610a4  addiu       $a2, $v1, 0x10A4
    ctx->pc = 0x201a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4260));
label_201a78:
    // 0x201a78: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x201a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x201a7c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x201a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x201a80: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x201a80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x201a84: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x201a84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x201a88: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x201a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x201a8c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x201a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x201a90: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x201A90u;
    {
        const bool branch_taken_0x201a90 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x201A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A90u;
        // 0x201a94: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201a90) {
            ctx->pc = 0x201A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201a78;
        }
    }
    ctx->pc = 0x201A98u;
    // 0x201a98: 0x8f848ee4  lw          $a0, -0x711C($gp)
    ctx->pc = 0x201a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x201a9c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x201a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x201aa0: 0x8e421004  lw          $v0, 0x1004($s2)
    ctx->pc = 0x201aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4100)));
    // 0x201aa4: 0x2463d920  addiu       $v1, $v1, -0x26E0
    ctx->pc = 0x201aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957344));
    // 0x201aa8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x201aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x201aac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x201aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x201ab0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x201ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x201ab4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x201ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x201ab8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x201ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x201abc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x201abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x201ac0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x201ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x201ac4: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x201AC4u;
    {
        const bool branch_taken_0x201ac4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x201ac4) {
            ctx->pc = 0x201AD8u;
            goto label_201ad8;
        }
    }
    ctx->pc = 0x201ACCu;
    // 0x201acc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x201accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x201ad0: 0x1602001f  bne         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x201AD0u;
    {
        const bool branch_taken_0x201ad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x201ad0) {
            ctx->pc = 0x201B50u;
            goto label_201b50;
        }
    }
    ctx->pc = 0x201AD8u;
label_201ad8:
    // 0x201ad8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x201ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x201adc: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x201adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x201ae0: 0x8e4712e4  lw          $a3, 0x12E4($s2)
    ctx->pc = 0x201ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201ae4: 0x22c02  srl         $a1, $v0, 16
    ctx->pc = 0x201ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x201ae8: 0x3223ff00  andi        $v1, $s1, 0xFF00
    ctx->pc = 0x201ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65280);
    // 0x201aec: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x201aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x201af0: 0x33202  srl         $a2, $v1, 8
    ctx->pc = 0x201af0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x201af4: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x201af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x201af8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x201af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x201afc: 0x22602  srl         $a0, $v0, 24
    ctx->pc = 0x201afcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x201b00: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x201b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x201b04: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b08: 0xa0511224  sb          $s1, 0x1224($v0)
    ctx->pc = 0x201b08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4644), (uint8_t)GPR_U32(ctx, 17));
    // 0x201b0c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b14: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b18: 0xa0461225  sb          $a2, 0x1225($v0)
    ctx->pc = 0x201b18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4645), (uint8_t)GPR_U32(ctx, 6));
    // 0x201b1c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b20: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b28: 0xa0451226  sb          $a1, 0x1226($v0)
    ctx->pc = 0x201b28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4646), (uint8_t)GPR_U32(ctx, 5));
    // 0x201b2c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b30: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b34: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b38: 0xa0441227  sb          $a0, 0x1227($v0)
    ctx->pc = 0x201b38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4647), (uint8_t)GPR_U32(ctx, 4));
    // 0x201b3c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b44: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b48: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x201B48u;
    {
        const bool branch_taken_0x201b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B48u;
        // 0x201b4c: 0xac431228  sw          $v1, 0x1228($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4648), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201b48) {
            ctx->pc = 0x201BACu;
            goto label_201bac;
        }
    }
    ctx->pc = 0x201B50u;
label_201b50:
    // 0x201b50: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b54: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x201b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x201b58: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x201b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x201b5c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x201b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x201b60: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b64: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b68: 0xa0451224  sb          $a1, 0x1224($v0)
    ctx->pc = 0x201b68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4644), (uint8_t)GPR_U32(ctx, 5));
    // 0x201b6c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b74: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b78: 0xa0451225  sb          $a1, 0x1225($v0)
    ctx->pc = 0x201b78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4645), (uint8_t)GPR_U32(ctx, 5));
    // 0x201b7c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b84: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b88: 0xa0451226  sb          $a1, 0x1226($v0)
    ctx->pc = 0x201b88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4646), (uint8_t)GPR_U32(ctx, 5));
    // 0x201b8c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201b90: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201b94: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201b98: 0xa0441227  sb          $a0, 0x1227($v0)
    ctx->pc = 0x201b98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4647), (uint8_t)GPR_U32(ctx, 4));
    // 0x201b9c: 0x8e4212e4  lw          $v0, 0x12E4($s2)
    ctx->pc = 0x201b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201ba0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201ba4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x201ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201ba8: 0xac431228  sw          $v1, 0x1228($v0)
    ctx->pc = 0x201ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4648), GPR_U32(ctx, 3));
label_201bac:
    // 0x201bac: 0x0  nop
    ctx->pc = 0x201bacu;
    // NOP
    // 0x201bb0: 0x8e4312e4  lw          $v1, 0x12E4($s2)
    ctx->pc = 0x201bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201bb4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x201bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x201bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x201bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x201bbc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x201bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x201bc0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x201bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x201bc4: 0x846210a6  lh          $v0, 0x10A6($v1)
    ctx->pc = 0x201bc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4262)));
    // 0x201bc8: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x201bc8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x201bcc: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x201bccu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x201bd0: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x201bd0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x201bd4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x201bd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x201bd8: 0x846210a8  lh          $v0, 0x10A8($v1)
    ctx->pc = 0x201bd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4264)));
    // 0x201bdc: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x201bdcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x201be0: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x201be0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x201be4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x201be4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x201be8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x201be8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x201bec: 0x48b00800  qmtc2.ni    $s0, $vf1
    ctx->pc = 0x201becu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 16));
    // 0x201bf0: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x201bf0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x201bf4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x201bf4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x201bf8: 0xc64012fc  lwc1        $f0, 0x12FC($s2)
    ctx->pc = 0x201bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201bfc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x201bfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201c00: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x201C00u;
    SET_GPR_U32(ctx, 31, 0x201C08u);
    ctx->pc = 0x201C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201C00u;
    // 0x201c04: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x201C00u, 0x201C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201C08u;
label_201c08:
    // 0x201c08: 0xc6411060  lwc1        $f1, 0x1060($s2)
    ctx->pc = 0x201c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201c0c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x201c0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x201c10: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x201c10u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x201c14: 0x48b00800  qmtc2.ni    $s0, $vf1
    ctx->pc = 0x201c14u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 16));
    // 0x201c18: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x201c18u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x201c1c: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x201c1cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x201c20: 0xc64012fc  lwc1        $f0, 0x12FC($s2)
    ctx->pc = 0x201c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201c24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x201c24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201c28: 0xc080548  jal         func_201520
    ctx->pc = 0x201C28u;
    SET_GPR_U32(ctx, 31, 0x201C30u);
    ctx->pc = 0x201C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201C28u;
    // 0x201c2c: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x201C28u, 0x201C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201C30u;
label_201c30:
    // 0x201c30: 0xc6411060  lwc1        $f1, 0x1060($s2)
    ctx->pc = 0x201c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201c34: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x201c34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x201c38: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x201c38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x201c3c: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x201c3cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x201c40: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x201c40u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x201c44: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x201c44u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x201c48: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x201c48u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x201c4c: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x201c4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x201c50: 0x8e4412e4  lw          $a0, 0x12E4($s2)
    ctx->pc = 0x201c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201c54: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x201c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x201c58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x201c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x201c5c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x201c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x201c60: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x201c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x201c64: 0xa46510a6  sh          $a1, 0x10A6($v1)
    ctx->pc = 0x201c64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4262), (uint16_t)GPR_U32(ctx, 5));
    // 0x201c68: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x201c68u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x201c6c: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x201c6cu;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x201c70: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x201c70u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x201c74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x201c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x201c78: 0x8e4412e4  lw          $a0, 0x12E4($s2)
    ctx->pc = 0x201c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201c7c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x201c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x201c80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x201c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x201c84: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x201c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x201c88: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x201c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x201c8c: 0xa46510a8  sh          $a1, 0x10A8($v1)
    ctx->pc = 0x201c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4264), (uint16_t)GPR_U32(ctx, 5));
    // 0x201c90: 0x8e4312e4  lw          $v1, 0x12E4($s2)
    ctx->pc = 0x201c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4836)));
    // 0x201c94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x201c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x201c98: 0xae4312e4  sw          $v1, 0x12E4($s2)
    ctx->pc = 0x201c98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4836), GPR_U32(ctx, 3));
label_201c9c:
    // 0x201c9c: 0x0  nop
    ctx->pc = 0x201c9cu;
    // NOP
    // 0x201ca0: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x201ca0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x201ca4: 0x1460ff66  bnez        $v1, . + 4 + (-0x9A << 2)
    ctx->pc = 0x201CA4u;
    {
        const bool branch_taken_0x201ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x201CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CA4u;
        // 0x201ca8: 0x2644103c  addiu       $a0, $s2, 0x103C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ca4) {
            ctx->pc = 0x201A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201a40;
        }
    }
    ctx->pc = 0x201CACu;
    // 0x201cac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x201cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201cb0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x201cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x201cb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x201cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201cb8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x201cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x201cbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x201cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201cc0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x201cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x201CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CC4u;
        // 0x201cc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201CCCu;
    // 0x201ccc: 0x0  nop
    ctx->pc = 0x201cccu;
    // NOP
    ctx->pc = 0x201cd0u;
}
