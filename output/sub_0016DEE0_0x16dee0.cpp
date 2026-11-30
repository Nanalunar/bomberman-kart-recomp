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

// Function: sub_0016DEE0
// Address: 0x16dee0 - 0x16e020
void sub_0016DEE0_0x16dee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DEE0_0x16dee0");
#endif

    switch (ctx->pc) {
        case 0x16df48u: goto label_16df48;
        case 0x16df58u: goto label_16df58;
        case 0x16df60u: goto label_16df60;
        case 0x16df68u: goto label_16df68;
        case 0x16dff8u: goto label_16dff8;
        default: break;
    }

    ctx->pc = 0x16dee0u;

    // 0x16dee0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x16dee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x16dee4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x16dee8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x16dee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x16deec: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x16deecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x16def0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16def0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16def4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16def4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16def8: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x16def8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16defc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16defcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16df00: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x16df00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16df04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16df08: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x16df08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16df0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16df10: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x16df10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16df14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16df14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16df18: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x16df18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16df1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16df20: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x16df20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df24: 0x87a400a0  lh          $a0, 0xA0($sp)
    ctx->pc = 0x16df24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x16df28: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x16df28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df2c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16df2cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16df30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x16df30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x16df34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16df34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16df38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x16df38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16df3c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x16df3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16df40: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16DF40u;
    SET_GPR_U32(ctx, 31, 0x16DF48u);
    ctx->pc = 0x16DF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DF40u;
    // 0x16df44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16DF40u, 0x16DF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF48u;
label_16df48:
    // 0x16df48: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x16df48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16df4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16df4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df50: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16DF50u;
    SET_GPR_U32(ctx, 31, 0x16DF58u);
    ctx->pc = 0x16DF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DF50u;
    // 0x16df54: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16DF50u, 0x16DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF58u;
label_16df58:
    // 0x16df58: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16DF58u;
    SET_GPR_U32(ctx, 31, 0x16DF60u);
    ctx->pc = 0x16DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DF58u;
    // 0x16df5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16DF58u, 0x16DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF60u;
label_16df60:
    // 0x16df60: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x16df60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x16df64: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16df64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16df68:
    // 0x16df68: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16df68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16df6c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16df6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16df70: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16df70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16df74: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16df74u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16df78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16df7c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16df7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16df80: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16DF80u;
    {
        const bool branch_taken_0x16df80 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF80u;
        // 0x16df84: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df80) {
            ctx->pc = 0x16DF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16df68;
        }
    }
    ctx->pc = 0x16DF88u;
    // 0x16df88: 0x27a40096  addiu       $a0, $sp, 0x96
    ctx->pc = 0x16df88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 150));
    // 0x16df8c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x16df8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16df90: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x16df90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16df94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16df94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16df98: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x16df98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16df9c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DF9Cu;
    {
        const bool branch_taken_0x16df9c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF9Cu;
        // 0x16dfa0: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df9c) {
            ctx->pc = 0x16DFACu;
            goto label_16dfac;
        }
    }
    ctx->pc = 0x16DFA4u;
    // 0x16dfa4: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x16dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x16dfa8: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x16dfa8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_16dfac:
    // 0x16dfac: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x16dfacu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16dfb0: 0x144900  sll         $t1, $s4, 4
    ctx->pc = 0x16dfb0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x16dfb4: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x16dfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x16dfb8: 0x87a80082  lh          $t0, 0x82($sp)
    ctx->pc = 0x16dfb8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x16dfbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16dfbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16dfc0: 0x133900  sll         $a3, $s3, 4
    ctx->pc = 0x16dfc0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x16dfc4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x16dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16dfc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x16dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dfcc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x16dfd0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x16dfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x16dfd4: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x16dfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x16dfd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16dfdc: 0x87a30084  lh          $v1, 0x84($sp)
    ctx->pc = 0x16dfdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x16dfe0: 0x244502d4  addiu       $a1, $v0, 0x2D4
    ctx->pc = 0x16dfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 724));
    // 0x16dfe4: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x16dfe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x16dfe8: 0xa7a80082  sh          $t0, 0x82($sp)
    ctx->pc = 0x16dfe8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 8));
    // 0x16dfec: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x16dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x16dff0: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16DFF0u;
    SET_GPR_U32(ctx, 31, 0x16DFF8u);
    ctx->pc = 0x16DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DFF0u;
    // 0x16dff4: 0xa7a20084  sh          $v0, 0x84($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16DFF0u, 0x16DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DFF8u;
label_16dff8:
    // 0x16dff8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x16dff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16dffc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16dffcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e000: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16e000u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e004: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16e004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e008: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16e008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e00c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16e00cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16e010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16e014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e018: 0x3e00008  jr          $ra
    ctx->pc = 0x16E018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E018u;
        // 0x16e01c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E020u;
}
