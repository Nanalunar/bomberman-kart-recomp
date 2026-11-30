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

// Function: sub_0016D9D0
// Address: 0x16d9d0 - 0x16db00
void sub_0016D9D0_0x16d9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D9D0_0x16d9d0");
#endif

    switch (ctx->pc) {
        case 0x16da30u: goto label_16da30;
        case 0x16da40u: goto label_16da40;
        case 0x16da50u: goto label_16da50;
        case 0x16da58u: goto label_16da58;
        case 0x16dad4u: goto label_16dad4;
        default: break;
    }

    ctx->pc = 0x16d9d0u;

    // 0x16d9d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x16d9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x16d9d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x16d9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x16d9d8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x16d9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x16d9dc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x16d9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x16d9e0: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x16d9e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d9e4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x16d9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x16d9e8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x16d9e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d9ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x16d9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x16d9f0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x16d9f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d9f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16d9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16d9f8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x16d9f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d9fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16d9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16da00: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x16da00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16da04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16da08: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x16da08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16da0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16da10: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x16da10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da14: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x16da14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16da18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16da1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16da20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da24: 0x27a700ac  addiu       $a3, $sp, 0xAC
    ctx->pc = 0x16da24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x16da28: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x16DA28u;
    SET_GPR_U32(ctx, 31, 0x16DA30u);
    ctx->pc = 0x16DA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA28u;
    // 0x16da2c: 0x27a800ae  addiu       $t0, $sp, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x16DA28u, 0x16DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA30u;
label_16da30:
    // 0x16da30: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x16da30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16da34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16da34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da38: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16DA38u;
    SET_GPR_U32(ctx, 31, 0x16DA40u);
    ctx->pc = 0x16DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA38u;
    // 0x16da3c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16DA38u, 0x16DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA40u;
label_16da40:
    // 0x16da40: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x16da40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x16da44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16da44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da48: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16DA48u;
    SET_GPR_U32(ctx, 31, 0x16DA50u);
    ctx->pc = 0x16DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA48u;
    // 0x16da4c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16DA48u, 0x16DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA50u;
label_16da50:
    // 0x16da50: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16DA50u;
    SET_GPR_U32(ctx, 31, 0x16DA58u);
    ctx->pc = 0x16DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA50u;
    // 0x16da54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16DA50u, 0x16DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA58u;
label_16da58:
    // 0x16da58: 0x9443000e  lhu         $v1, 0xE($v0)
    ctx->pc = 0x16da58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x16da5c: 0x155c3c  dsll32      $t3, $s5, 16
    ctx->pc = 0x16da5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 21) << (32 + 16));
    // 0x16da60: 0x14343c  dsll32      $a2, $s4, 16
    ctx->pc = 0x16da60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) << (32 + 16));
    // 0x16da64: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x16da64u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x16da68: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16da68u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16da6c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x16da6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da70: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x16da70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da74: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x16da74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16da78: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x16da78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16da7c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x16da7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16da80: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x16da80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x16da84: 0x94430010  lhu         $v1, 0x10($v0)
    ctx->pc = 0x16da84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x16da88: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x16da88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16da8c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x16da8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16da90: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x16da90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x16da94: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x16da94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x16da98: 0x87aa00ac  lh          $t2, 0xAC($sp)
    ctx->pc = 0x16da98u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x16da9c: 0x87a500ae  lh          $a1, 0xAE($sp)
    ctx->pc = 0x16da9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x16daa0: 0x87a900b0  lh          $t1, 0xB0($sp)
    ctx->pc = 0x16daa0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16daa4: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x16daa4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x16daa8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x16daa8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16daac: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x16daacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x16dab0: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x16dab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x16dab4: 0xa2c3c  dsll32      $a1, $t2, 16
    ctx->pc = 0x16dab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 16));
    // 0x16dab8: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x16dab8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16dabc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16dabcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16dac0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16dac0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16dac4: 0x306affff  andi        $t2, $v1, 0xFFFF
    ctx->pc = 0x16dac4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16dac8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x16dac8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x16dacc: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x16DACCu;
    SET_GPR_U32(ctx, 31, 0x16DAD4u);
    ctx->pc = 0x16DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DACCu;
    // 0x16dad0: 0x304bffff  andi        $t3, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x16DACCu, 0x16DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DAD4u;
label_16dad4:
    // 0x16dad4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x16dad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16dad8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16dad8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16dadc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x16dadcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16dae0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x16dae0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16dae4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16dae4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16dae8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16dae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16daec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16daecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16daf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16daf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16daf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16daf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16daf8: 0x3e00008  jr          $ra
    ctx->pc = 0x16DAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAF8u;
        // 0x16dafc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DB00u;
}
