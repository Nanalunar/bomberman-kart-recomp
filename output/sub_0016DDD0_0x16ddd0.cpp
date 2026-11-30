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

// Function: sub_0016DDD0
// Address: 0x16ddd0 - 0x16dee0
void sub_0016DDD0_0x16ddd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DDD0_0x16ddd0");
#endif

    switch (ctx->pc) {
        case 0x16de18u: goto label_16de18;
        case 0x16de28u: goto label_16de28;
        case 0x16de30u: goto label_16de30;
        case 0x16de38u: goto label_16de38;
        case 0x16deb0u: goto label_16deb0;
        default: break;
    }

    ctx->pc = 0x16ddd0u;

    // 0x16ddd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x16ddd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x16ddd4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x16ddd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x16ddd8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16ddd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16dddc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16dddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16dde0: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x16dde0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dde4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16dde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16dde8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16dde8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ddec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16ddecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16ddf0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16ddf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ddf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16ddf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16ddf8: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x16ddf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16ddfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16ddfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16de00: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16de00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16de04: 0x8f8491e0  lw          $a0, -0x6E20($gp)
    ctx->pc = 0x16de04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x16de08: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x16de08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16de0c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16de0cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16de10: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16DE10u;
    SET_GPR_U32(ctx, 31, 0x16DE18u);
    ctx->pc = 0x16DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE10u;
    // 0x16de14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16DE10u, 0x16DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE18u;
label_16de18:
    // 0x16de18: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x16de18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16de1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16de1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16de20: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16DE20u;
    SET_GPR_U32(ctx, 31, 0x16DE28u);
    ctx->pc = 0x16DE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE20u;
    // 0x16de24: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16DE20u, 0x16DE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE28u;
label_16de28:
    // 0x16de28: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16DE28u;
    SET_GPR_U32(ctx, 31, 0x16DE30u);
    ctx->pc = 0x16DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE28u;
    // 0x16de2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16DE28u, 0x16DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE30u;
label_16de30:
    // 0x16de30: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x16de30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x16de34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16de34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16de38:
    // 0x16de38: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16de38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16de3c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16de3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16de40: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16de40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16de44: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16de44u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16de48: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16de48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16de4c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16de4cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16de50: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16DE50u;
    {
        const bool branch_taken_0x16de50 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE50u;
        // 0x16de54: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de50) {
            ctx->pc = 0x16DE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16de38;
        }
    }
    ctx->pc = 0x16DE58u;
    // 0x16de58: 0x27a40086  addiu       $a0, $sp, 0x86
    ctx->pc = 0x16de58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 134));
    // 0x16de5c: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x16de5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16de60: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x16de60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16de64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16de64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16de68: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x16de68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16de6c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DE6Cu;
    {
        const bool branch_taken_0x16de6c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE6Cu;
        // 0x16de70: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de6c) {
            ctx->pc = 0x16DE7Cu;
            goto label_16de7c;
        }
    }
    ctx->pc = 0x16DE74u;
    // 0x16de74: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x16de74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x16de78: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x16de78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_16de7c:
    // 0x16de7c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x16de7cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16de80: 0x134100  sll         $t0, $s3, 4
    ctx->pc = 0x16de80u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x16de84: 0x87a70072  lh          $a3, 0x72($sp)
    ctx->pc = 0x16de84u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 114)));
    // 0x16de88: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x16de88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x16de8c: 0x87a20074  lh          $v0, 0x74($sp)
    ctx->pc = 0x16de8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x16de90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16de90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16de94: 0x8f8591dc  lw          $a1, -0x6E24($gp)
    ctx->pc = 0x16de94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x16de98: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x16de98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x16de9c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x16de9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x16dea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16dea4: 0xa7a70072  sh          $a3, 0x72($sp)
    ctx->pc = 0x16dea4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x16dea8: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16DEA8u;
    SET_GPR_U32(ctx, 31, 0x16DEB0u);
    ctx->pc = 0x16DEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DEA8u;
    // 0x16deac: 0xa7a20074  sh          $v0, 0x74($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 116), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16DEA8u, 0x16DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DEB0u;
label_16deb0:
    // 0x16deb0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x16deb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16deb4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16deb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16deb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16deb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16debc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16debcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16dec0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16dec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16dec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16dec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16dec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16dec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16decc: 0x3e00008  jr          $ra
    ctx->pc = 0x16DECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DECCu;
        // 0x16ded0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DED4u;
    // 0x16ded4: 0x0  nop
    ctx->pc = 0x16ded4u;
    // NOP
    // 0x16ded8: 0x0  nop
    ctx->pc = 0x16ded8u;
    // NOP
    // 0x16dedc: 0x0  nop
    ctx->pc = 0x16dedcu;
    // NOP
    ctx->pc = 0x16dee0u;
}
