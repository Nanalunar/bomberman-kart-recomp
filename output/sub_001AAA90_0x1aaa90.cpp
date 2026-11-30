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

// Function: sub_001AAA90
// Address: 0x1aaa90 - 0x1ab370
void sub_001AAA90_0x1aaa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AAA90_0x1aaa90");
#endif

    switch (ctx->pc) {
        case 0x1aab00u: goto label_1aab00;
        case 0x1aab1cu: goto label_1aab1c;
        case 0x1aab3cu: goto label_1aab3c;
        case 0x1aab60u: goto label_1aab60;
        case 0x1aab84u: goto label_1aab84;
        case 0x1aab8cu: goto label_1aab8c;
        case 0x1aabb0u: goto label_1aabb0;
        case 0x1aad20u: goto label_1aad20;
        case 0x1aad40u: goto label_1aad40;
        case 0x1aad60u: goto label_1aad60;
        case 0x1aad68u: goto label_1aad68;
        case 0x1aaddcu: goto label_1aaddc;
        case 0x1aade8u: goto label_1aade8;
        case 0x1aadf0u: goto label_1aadf0;
        case 0x1aae28u: goto label_1aae28;
        case 0x1aae40u: goto label_1aae40;
        case 0x1aae64u: goto label_1aae64;
        case 0x1aae7cu: goto label_1aae7c;
        case 0x1aae84u: goto label_1aae84;
        case 0x1aaebcu: goto label_1aaebc;
        case 0x1aaed4u: goto label_1aaed4;
        case 0x1aaf1cu: goto label_1aaf1c;
        case 0x1aaf24u: goto label_1aaf24;
        case 0x1aaf34u: goto label_1aaf34;
        case 0x1aaf4cu: goto label_1aaf4c;
        case 0x1aaf78u: goto label_1aaf78;
        case 0x1aaf80u: goto label_1aaf80;
        case 0x1aafccu: goto label_1aafcc;
        case 0x1aaff8u: goto label_1aaff8;
        case 0x1ab000u: goto label_1ab000;
        case 0x1ab018u: goto label_1ab018;
        case 0x1ab048u: goto label_1ab048;
        case 0x1ab05cu: goto label_1ab05c;
        case 0x1ab064u: goto label_1ab064;
        case 0x1ab08cu: goto label_1ab08c;
        case 0x1ab094u: goto label_1ab094;
        case 0x1ab0b4u: goto label_1ab0b4;
        case 0x1ab0d0u: goto label_1ab0d0;
        case 0x1ab160u: goto label_1ab160;
        case 0x1ab190u: goto label_1ab190;
        case 0x1ab1c0u: goto label_1ab1c0;
        case 0x1ab1c8u: goto label_1ab1c8;
        case 0x1ab1f0u: goto label_1ab1f0;
        case 0x1ab210u: goto label_1ab210;
        case 0x1ab218u: goto label_1ab218;
        case 0x1ab220u: goto label_1ab220;
        case 0x1ab248u: goto label_1ab248;
        case 0x1ab268u: goto label_1ab268;
        case 0x1ab270u: goto label_1ab270;
        case 0x1ab278u: goto label_1ab278;
        case 0x1ab2a0u: goto label_1ab2a0;
        case 0x1ab2c0u: goto label_1ab2c0;
        case 0x1ab2c8u: goto label_1ab2c8;
        case 0x1ab2d0u: goto label_1ab2d0;
        case 0x1ab2f8u: goto label_1ab2f8;
        case 0x1ab318u: goto label_1ab318;
        case 0x1ab334u: goto label_1ab334;
        default: break;
    }

    ctx->pc = 0x1aaa90u;

    // 0x1aaa90: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x1aaa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x1aaa94: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aaa94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aaa98: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1aaa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1aaa9c: 0x3401d350  ori         $at, $zero, 0xD350
    ctx->pc = 0x1aaa9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54096);
    // 0x1aaaa0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1aaaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1aaaa4: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1aaaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1aaaa8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1aaaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1aaaac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aaaacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaab0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1aaab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1aaab4: 0x24e74578  addiu       $a3, $a3, 0x4578
    ctx->pc = 0x1aaab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17784));
    // 0x1aaab8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1aaab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1aaabc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1aaabcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaac0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1aaac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1aaac4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aaac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aaac8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1aaac8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaacc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aaaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aaad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aaad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaad4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aaad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aaad8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1aaad8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaadc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aaadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aaae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aaae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaae4: 0x2818021  addu        $s0, $s4, $at
    ctx->pc = 0x1aaae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1aaae8: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1aaae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1aaaec: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1aaaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1aaaf0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1aaaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1aaaf4: 0x3421d384  ori         $at, $at, 0xD384
    ctx->pc = 0x1aaaf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54148);
    // 0x1aaaf8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAAF8u;
    SET_GPR_U32(ctx, 31, 0x1AAB00u);
    ctx->pc = 0x1AAAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAF8u;
    // 0x1aaafc: 0x281f021  addu        $fp, $s4, $at (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAAF8u, 0x1AAB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB00u;
label_1aab00:
    // 0x1aab00: 0x8e880054  lw          $t0, 0x54($s4)
    ctx->pc = 0x1aab00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x1aab04: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aab04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aab08: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1aab08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1aab0c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1aab0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1aab10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aab10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab14: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAB14u;
    SET_GPR_U32(ctx, 31, 0x1AAB1Cu);
    ctx->pc = 0x1AAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB14u;
    // 0x1aab18: 0x24e74588  addiu       $a3, $a3, 0x4588 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAB14u, 0x1AAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB1Cu;
label_1aab1c:
    // 0x1aab1c: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aab20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAB20u;
    {
        const bool branch_taken_0x1aab20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB20u;
        // 0x1aab24: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab20) {
            ctx->pc = 0x1AAB3Cu;
            goto label_1aab3c;
        }
    }
    ctx->pc = 0x1AAB28u;
    // 0x1aab28: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aab28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aab2c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1aab2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1aab30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aab30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab34: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAB34u;
    SET_GPR_U32(ctx, 31, 0x1AAB3Cu);
    ctx->pc = 0x1AAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB34u;
    // 0x1aab38: 0x24e74598  addiu       $a3, $a3, 0x4598 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAB34u, 0x1AAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB3Cu;
label_1aab3c:
    // 0x1aab3c: 0x8e83134c  lw          $v1, 0x134C($s4)
    ctx->pc = 0x1aab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aab40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aab40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aab44: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAB44u;
    {
        const bool branch_taken_0x1aab44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB44u;
        // 0x1aab48: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab44) {
            ctx->pc = 0x1AAB60u;
            goto label_1aab60;
        }
    }
    ctx->pc = 0x1AAB4Cu;
    // 0x1aab4c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aab50: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1aab50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1aab54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aab54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab58: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAB58u;
    SET_GPR_U32(ctx, 31, 0x1AAB60u);
    ctx->pc = 0x1AAB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB58u;
    // 0x1aab5c: 0x24e745a0  addiu       $a3, $a3, 0x45A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAB58u, 0x1AAB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB60u;
label_1aab60:
    // 0x1aab60: 0x8e83134c  lw          $v1, 0x134C($s4)
    ctx->pc = 0x1aab60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aab64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aab64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aab68: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAB68u;
    {
        const bool branch_taken_0x1aab68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AAB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB68u;
        // 0x1aab6c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab68) {
            ctx->pc = 0x1AAB84u;
            goto label_1aab84;
        }
    }
    ctx->pc = 0x1AAB70u;
    // 0x1aab70: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aab70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aab74: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1aab74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1aab78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aab78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab7c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAB7Cu;
    SET_GPR_U32(ctx, 31, 0x1AAB84u);
    ctx->pc = 0x1AAB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB7Cu;
    // 0x1aab80: 0x24e745b0  addiu       $a3, $a3, 0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAB7Cu, 0x1AAB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB84u;
label_1aab84:
    // 0x1aab84: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AAB84u;
    SET_GPR_U32(ctx, 31, 0x1AAB8Cu);
    ctx->pc = 0x1AAB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB84u;
    // 0x1aab88: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AAB84u, 0x1AAB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB8Cu;
label_1aab8c:
    // 0x1aab8c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aab90: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aab90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aab94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aab94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aab98: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aab98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aab9c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1aab9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1aaba0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1AABA0u;
    {
        const bool branch_taken_0x1aaba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaba0) {
            ctx->pc = 0x1AAC80u;
            goto label_1aac80;
        }
    }
    ctx->pc = 0x1AABA8u;
    // 0x1aaba8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AABA8u;
    SET_GPR_U32(ctx, 31, 0x1AABB0u);
    ctx->pc = 0x1AABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AABA8u;
    // 0x1aabac: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AABA8u, 0x1AABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AABB0u;
label_1aabb0:
    // 0x1aabb0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aabb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aabb4: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aabb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aabb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aabb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aabbc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aabbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aabc0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1aabc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1aabc4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AABC4u;
    {
        const bool branch_taken_0x1aabc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aabc4) {
            ctx->pc = 0x1AABE4u;
            goto label_1aabe4;
        }
    }
    ctx->pc = 0x1AABCCu;
    // 0x1aabcc: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aabccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aabd0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1aabd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1aabd4: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1aabd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1aabd8: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aabd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aabdc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1aabdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1aabe0: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1aabe0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
label_1aabe4:
    // 0x1aabe4: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1aabe4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aabe8: 0x30624000  andi        $v0, $v1, 0x4000
    ctx->pc = 0x1aabe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1aabec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AABECu;
    {
        const bool branch_taken_0x1aabec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABECu;
        // 0x1aabf0: 0x30621000  andi        $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabec) {
            ctx->pc = 0x1AABF8u;
            goto label_1aabf8;
        }
    }
    ctx->pc = 0x1AABF4u;
    // 0x1aabf4: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1aabf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1aabf8:
    // 0x1aabf8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AABF8u;
    {
        const bool branch_taken_0x1aabf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aabf8) {
            ctx->pc = 0x1AAC04u;
            goto label_1aac04;
        }
    }
    ctx->pc = 0x1AAC00u;
    // 0x1aac00: 0x2412fffe  addiu       $s2, $zero, -0x2
    ctx->pc = 0x1aac00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1aac04:
    // 0x1aac04: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x1aac04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1aac08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAC08u;
    {
        const bool branch_taken_0x1aac08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aac08) {
            ctx->pc = 0x1AAC1Cu;
            goto label_1aac1c;
        }
    }
    ctx->pc = 0x1AAC10u;
    // 0x1aac10: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aac14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1aac14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aac18: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1aac18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1aac1c:
    // 0x1aac1c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1aac1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aac20: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1aac20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1aac24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAC24u;
    {
        const bool branch_taken_0x1aac24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aac24) {
            ctx->pc = 0x1AAC38u;
            goto label_1aac38;
        }
    }
    ctx->pc = 0x1AAC2Cu;
    // 0x1aac2c: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aac2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aac30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1aac30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1aac34: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1aac34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1aac38:
    // 0x1aac38: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1aac38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aac3c: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1aac3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1aac40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AAC40u;
    {
        const bool branch_taken_0x1aac40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC40u;
        // 0x1aac44: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac40) {
            ctx->pc = 0x1AAC4Cu;
            goto label_1aac4c;
        }
    }
    ctx->pc = 0x1AAC48u;
    // 0x1aac48: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1aac48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aac4c:
    // 0x1aac4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAC4Cu;
    {
        const bool branch_taken_0x1aac4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aac4c) {
            ctx->pc = 0x1AAC5Cu;
            goto label_1aac5c;
        }
    }
    ctx->pc = 0x1AAC54u;
    // 0x1aac54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aac54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aac58: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1aac58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_1aac5c:
    // 0x1aac5c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1aac5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1aac60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAC60u;
    {
        const bool branch_taken_0x1aac60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC60u;
        // 0x1aac64: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac60) {
            ctx->pc = 0x1AAC74u;
            goto label_1aac74;
        }
    }
    ctx->pc = 0x1AAC68u;
    // 0x1aac68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aac68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aac6c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1aac6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1aac70: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1aac70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1aac74:
    // 0x1aac74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AAC74u;
    {
        const bool branch_taken_0x1aac74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aac74) {
            ctx->pc = 0x1AAC80u;
            goto label_1aac80;
        }
    }
    ctx->pc = 0x1AAC7Cu;
    // 0x1aac7c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1aac7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aac80:
    // 0x1aac80: 0x8e820054  lw          $v0, 0x54($s4)
    ctx->pc = 0x1aac80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x1aac84: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1aac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1aac88: 0xae820054  sw          $v0, 0x54($s4)
    ctx->pc = 0x1aac88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 84), GPR_U32(ctx, 2));
    // 0x1aac8c: 0x8e820054  lw          $v0, 0x54($s4)
    ctx->pc = 0x1aac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x1aac90: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x1aac90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1aac94: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AAC94u;
    {
        const bool branch_taken_0x1aac94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC94u;
        // 0x1aac98: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac94) {
            ctx->pc = 0x1AACA0u;
            goto label_1aaca0;
        }
    }
    ctx->pc = 0x1AAC9Cu;
    // 0x1aac9c: 0xae820054  sw          $v0, 0x54($s4)
    ctx->pc = 0x1aac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 84), GPR_U32(ctx, 2));
label_1aaca0:
    // 0x1aaca0: 0x8e820054  lw          $v0, 0x54($s4)
    ctx->pc = 0x1aaca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x1aaca4: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1aaca4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1aaca8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AACA8u;
    {
        const bool branch_taken_0x1aaca8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACA8u;
        // 0x1aacac: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaca8) {
            ctx->pc = 0x1AACB4u;
            goto label_1aacb4;
        }
    }
    ctx->pc = 0x1AACB0u;
    // 0x1aacb0: 0xae820054  sw          $v0, 0x54($s4)
    ctx->pc = 0x1aacb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 84), GPR_U32(ctx, 2));
label_1aacb4:
    // 0x1aacb4: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aacb8: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AACB8u;
    {
        const bool branch_taken_0x1aacb8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACB8u;
        // 0x1aacbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aacb8) {
            ctx->pc = 0x1AACC4u;
            goto label_1aacc4;
        }
    }
    ctx->pc = 0x1AACC0u;
    // 0x1aacc0: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1aacc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1aacc4:
    // 0x1aacc4: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aacc8: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1aacc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1aaccc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AACCCu;
    {
        const bool branch_taken_0x1aaccc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aaccc) {
            ctx->pc = 0x1AACD8u;
            goto label_1aacd8;
        }
    }
    ctx->pc = 0x1AACD4u;
    // 0x1aacd4: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1aacd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
label_1aacd8:
    // 0x1aacd8: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1aacd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1aacdc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1aacdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aace0: 0xae821310  sw          $v0, 0x1310($s4)
    ctx->pc = 0x1aace0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 2));
    // 0x1aace4: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1aace4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aace8: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1aace8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1aacec: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1AACECu;
    {
        const bool branch_taken_0x1aacec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aacec) {
            ctx->pc = 0x1AAD20u;
            goto label_1aad20;
        }
    }
    ctx->pc = 0x1AACF4u;
    // 0x1aacf4: 0x8e820050  lw          $v0, 0x50($s4)
    ctx->pc = 0x1aacf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x1aacf8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AACF8u;
    {
        const bool branch_taken_0x1aacf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aacf8) {
            ctx->pc = 0x1AAD20u;
            goto label_1aad20;
        }
    }
    ctx->pc = 0x1AAD00u;
    // 0x1aad00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAD00u;
    {
        const bool branch_taken_0x1aad00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aad00) {
            ctx->pc = 0x1AAD10u;
            goto label_1aad10;
        }
    }
    ctx->pc = 0x1AAD08u;
    // 0x1aad08: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1aad08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aad0c: 0x7e820040  sq          $v0, 0x40($s4)
    ctx->pc = 0x1aad0cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 64), GPR_VEC(ctx, 2));
label_1aad10:
    // 0x1aad10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aad14: 0xae821314  sw          $v0, 0x1314($s4)
    ctx->pc = 0x1aad14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4884), GPR_U32(ctx, 2));
    // 0x1aad18: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1AAD18u;
    {
        const bool branch_taken_0x1aad18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD18u;
        // 0x1aad1c: 0xae820050  sw          $v0, 0x50($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad18) {
            ctx->pc = 0x1AAEF8u;
            goto label_1aaef8;
        }
    }
    ctx->pc = 0x1AAD20u;
label_1aad20:
    // 0x1aad20: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AAD20u;
    {
        const bool branch_taken_0x1aad20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aad20) {
            ctx->pc = 0x1AAD40u;
            goto label_1aad40;
        }
    }
    ctx->pc = 0x1AAD28u;
    // 0x1aad28: 0x8e830050  lw          $v1, 0x50($s4)
    ctx->pc = 0x1aad28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x1aad2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aad30: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAD30u;
    {
        const bool branch_taken_0x1aad30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aad30) {
            ctx->pc = 0x1AAD40u;
            goto label_1aad40;
        }
    }
    ctx->pc = 0x1AAD38u;
    // 0x1aad38: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1AAD38u;
    {
        const bool branch_taken_0x1aad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD38u;
        // 0x1aad3c: 0xae800050  sw          $zero, 0x50($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad38) {
            ctx->pc = 0x1AAEF8u;
            goto label_1aaef8;
        }
    }
    ctx->pc = 0x1AAD40u;
label_1aad40:
    // 0x1aad40: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1aad40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aad44: 0x27a601c0  addiu       $a2, $sp, 0x1C0
    ctx->pc = 0x1aad44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1aad48: 0x27a501d0  addiu       $a1, $sp, 0x1D0
    ctx->pc = 0x1aad48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1aad4c: 0x27a401e0  addiu       $a0, $sp, 0x1E0
    ctx->pc = 0x1aad4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1aad50: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1aad50u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1aad54: 0x7a820040  lq          $v0, 0x40($s4)
    ctx->pc = 0x1aad54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x1aad58: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AAD58u;
    SET_GPR_U32(ctx, 31, 0x1AAD60u);
    ctx->pc = 0x1AAD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD58u;
    // 0x1aad5c: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AAD58u, 0x1AAD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD60u;
label_1aad60:
    // 0x1aad60: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AAD60u;
    SET_GPR_U32(ctx, 31, 0x1AAD68u);
    ctx->pc = 0x1AAD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD60u;
    // 0x1aad64: 0x27a401e0  addiu       $a0, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AAD60u, 0x1AAD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD68u;
label_1aad68:
    // 0x1aad68: 0xc6820054  lwc1        $f2, 0x54($s4)
    ctx->pc = 0x1aad68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1aad6c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1aad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1aad70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aad70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aad74: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aad74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aad78: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1aad78u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1aad7c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1aad7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1aad80: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aad80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aad84: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1aad84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aad88: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x1aad88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x1aad8c: 0x0  nop
    ctx->pc = 0x1aad8cu;
    // NOP
    // 0x1aad90: 0xae951314  sw          $s5, 0x1314($s4)
    ctx->pc = 0x1aad90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4884), GPR_U32(ctx, 21));
    // 0x1aad94: 0xc7a001e0  lwc1        $f0, 0x1E0($sp)
    ctx->pc = 0x1aad94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aad98: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1aad98u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1aad9c: 0xe6800058  swc1        $f0, 0x58($s4)
    ctx->pc = 0x1aad9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 88), bits); }
    // 0x1aada0: 0xc7a001e8  lwc1        $f0, 0x1E8($sp)
    ctx->pc = 0x1aada0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aada4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1aada4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1aada8: 0x0  nop
    ctx->pc = 0x1aada8u;
    // NOP
    // 0x1aadac: 0x0  nop
    ctx->pc = 0x1aadacu;
    // NOP
    // 0x1aadb0: 0x12200051  beqz        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1AADB0u;
    {
        const bool branch_taken_0x1aadb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADB0u;
        // 0x1aadb4: 0xe680005c  swc1        $f0, 0x5C($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadb0) {
            ctx->pc = 0x1AAEF8u;
            goto label_1aaef8;
        }
    }
    ctx->pc = 0x1AADB8u;
    // 0x1aadb8: 0x8e830050  lw          $v1, 0x50($s4)
    ctx->pc = 0x1aadb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x1aadbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aadbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aadc0: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AADC0u;
    {
        const bool branch_taken_0x1aadc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADC0u;
        // 0x1aadc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadc0) {
            ctx->pc = 0x1AAE7Cu;
            goto label_1aae7c;
        }
    }
    ctx->pc = 0x1AADC8u;
    // 0x1aadc8: 0xc68c0058  lwc1        $f12, 0x58($s4)
    ctx->pc = 0x1aadc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aadcc: 0xc68e005c  lwc1        $f14, 0x5C($s4)
    ctx->pc = 0x1aadccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1aadd0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1aadd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1aadd4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1AADD4u;
    SET_GPR_U32(ctx, 31, 0x1AADDCu);
    ctx->pc = 0x1AADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AADD4u;
    // 0x1aadd8: 0x27a401d0  addiu       $a0, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1AADD4u, 0x1AADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AADDCu;
label_1aaddc:
    // 0x1aaddc: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1aaddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1aade0: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x1AADE0u;
    {
        const bool branch_taken_0x1aade0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADE0u;
        // 0x1aade4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aade0) {
            ctx->pc = 0x1AAEF0u;
            goto label_1aaef0;
        }
    }
    ctx->pc = 0x1AADE8u;
label_1aade8:
    // 0x1aade8: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AADE8u;
    SET_GPR_U32(ctx, 31, 0x1AADF0u);
    ctx->pc = 0x1AADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AADE8u;
    // 0x1aadec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AADE8u, 0x1AADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AADF0u;
label_1aadf0:
    // 0x1aadf0: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1aadf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1aadf4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AADF4u;
    {
        const bool branch_taken_0x1aadf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADF4u;
        // 0x1aadf8: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadf4) {
            ctx->pc = 0x1AAE50u;
            goto label_1aae50;
        }
    }
    ctx->pc = 0x1AADFCu;
    // 0x1aadfc: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x1aadfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1aae00: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1aae00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1aae04: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1aae04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aae08: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1aae08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1aae0c: 0x2039021  addu        $s2, $s0, $v1
    ctx->pc = 0x1aae0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1aae10: 0x7e420010  sq          $v0, 0x10($s2)
    ctx->pc = 0x1aae10u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 2));
    // 0x1aae14: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x1aae14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1aae18: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1aae18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1aae1c: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1aae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1aae20: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AAE20u;
    SET_GPR_U32(ctx, 31, 0x1AAE28u);
    ctx->pc = 0x1AAE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE20u;
    // 0x1aae24: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AAE20u, 0x1AAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE28u;
label_1aae28:
    // 0x1aae28: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1aae28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1aae2c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1aae2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aae30: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1aae30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1aae34: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1aae34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1aae38: 0xc04a510  jal         func_129440
    ctx->pc = 0x1AAE38u;
    SET_GPR_U32(ctx, 31, 0x1AAE40u);
    ctx->pc = 0x1AAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE38u;
    // 0x1aae3c: 0x27a70248  addiu       $a3, $sp, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1AAE38u, 0x1AAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE40u;
label_1aae40:
    // 0x1aae40: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x1aae40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x1aae44: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aae44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aae48: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x1aae48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x1aae4c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x1aae4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_1aae50:
    // 0x1aae50: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x1aae50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1aae54: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x1aae54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1aae58: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1aae58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aae5c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1AAE5Cu;
    SET_GPR_U32(ctx, 31, 0x1AAE64u);
    ctx->pc = 0x1AAE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE5Cu;
    // 0x1aae60: 0xae801310  sw          $zero, 0x1310($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1AAE5Cu, 0x1AAE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE64u;
label_1aae64:
    // 0x1aae64: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1aae64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1aae68: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x1aae68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1aae6c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1AAE6Cu;
    {
        const bool branch_taken_0x1aae6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aae6c) {
            ctx->pc = 0x1AADE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aade8;
        }
    }
    ctx->pc = 0x1AAE74u;
    // 0x1aae74: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1AAE74u;
    {
        const bool branch_taken_0x1aae74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE74u;
        // 0x1aae78: 0x7a820020  lq          $v0, 0x20($s4) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae74) {
            ctx->pc = 0x1AAEF4u;
            goto label_1aaef4;
        }
    }
    ctx->pc = 0x1AAE7Cu;
label_1aae7c:
    // 0x1aae7c: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AAE7Cu;
    SET_GPR_U32(ctx, 31, 0x1AAE84u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AAE7Cu, 0x1AAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE84u;
label_1aae84:
    // 0x1aae84: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1aae84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1aae88: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AAE88u;
    {
        const bool branch_taken_0x1aae88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aae88) {
            ctx->pc = 0x1AAEECu;
            goto label_1aaeec;
        }
    }
    ctx->pc = 0x1AAE90u;
    // 0x1aae90: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1aae90u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aae94: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1aae94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aae98: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1aae98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1aae9c: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1aae9cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aaea0: 0x2708821  addu        $s1, $s3, $s0
    ctx->pc = 0x1aaea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1aaea4: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x1aaea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1aaea8: 0x7e230010  sq          $v1, 0x10($s1)
    ctx->pc = 0x1aaea8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 3));
    // 0x1aaeac: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1aaeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1aaeb0: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1aaeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1aaeb4: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AAEB4u;
    SET_GPR_U32(ctx, 31, 0x1AAEBCu);
    ctx->pc = 0x1AAEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAEB4u;
    // 0x1aaeb8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AAEB4u, 0x1AAEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAEBCu;
label_1aaebc:
    // 0x1aaebc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1aaebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1aaec0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aaec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaec4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1aaec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aaec8: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1aaec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1aaecc: 0xc04a510  jal         func_129440
    ctx->pc = 0x1AAECCu;
    SET_GPR_U32(ctx, 31, 0x1AAED4u);
    ctx->pc = 0x1AAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAECCu;
    // 0x1aaed0: 0x27a7024c  addiu       $a3, $sp, 0x24C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1AAECCu, 0x1AAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAED4u;
label_1aaed4:
    // 0x1aaed4: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1aaed4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaed8: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x1aaed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x1aaedc: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aaedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aaee0: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1aaee0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1aaee4: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aaee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aaee8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1aaee8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1aaeec:
    // 0x1aaeec: 0xae801310  sw          $zero, 0x1310($s4)
    ctx->pc = 0x1aaeecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
label_1aaef0:
    // 0x1aaef0: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1aaef0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
label_1aaef4:
    // 0x1aaef4: 0x7e820040  sq          $v0, 0x40($s4)
    ctx->pc = 0x1aaef4u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 64), GPR_VEC(ctx, 2));
label_1aaef8:
    // 0x1aaef8: 0x8e820050  lw          $v0, 0x50($s4)
    ctx->pc = 0x1aaef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x1aaefc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aaefcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaf00: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AAF00u;
    {
        const bool branch_taken_0x1aaf00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1AAF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF00u;
        // 0x1aaf04: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf00) {
            ctx->pc = 0x1AAF24u;
            goto label_1aaf24;
        }
    }
    ctx->pc = 0x1AAF08u;
    // 0x1aaf08: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aaf08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aaf0c: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1aaf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1aaf10: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1aaf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1aaf14: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAF14u;
    SET_GPR_U32(ctx, 31, 0x1AAF1Cu);
    ctx->pc = 0x1AAF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF14u;
    // 0x1aaf18: 0x24e745c0  addiu       $a3, $a3, 0x45C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAF14u, 0x1AAF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF1Cu;
label_1aaf1c:
    // 0x1aaf1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAF1Cu;
    {
        const bool branch_taken_0x1aaf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF1Cu;
        // 0x1aaf20: 0x7a820020  lq          $v0, 0x20($s4) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf1c) {
            ctx->pc = 0x1AAF38u;
            goto label_1aaf38;
        }
    }
    ctx->pc = 0x1AAF24u;
label_1aaf24:
    // 0x1aaf24: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1aaf24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1aaf28: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1aaf28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1aaf2c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAF2Cu;
    SET_GPR_U32(ctx, 31, 0x1AAF34u);
    ctx->pc = 0x1AAF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF2Cu;
    // 0x1aaf30: 0x24e745d0  addiu       $a3, $a3, 0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAF2Cu, 0x1AAF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF34u;
label_1aaf34:
    // 0x1aaf34: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1aaf34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
label_1aaf38:
    // 0x1aaf38: 0x27a30200  addiu       $v1, $sp, 0x200
    ctx->pc = 0x1aaf38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1aaf3c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1aaf3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaf40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1aaf40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaf44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aaf44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaf48: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1aaf48u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1aaf4c:
    // 0x1aaf4c: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1aaf4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1aaf50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1aaf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1aaf54: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x1aaf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1aaf58: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1AAF58u;
    {
        const bool branch_taken_0x1aaf58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF58u;
        // 0x1aaf5c: 0x26560020  addiu       $s6, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf58) {
            ctx->pc = 0x1AB01Cu;
            goto label_1ab01c;
        }
    }
    ctx->pc = 0x1AAF60u;
    // 0x1aaf60: 0x7a420010  lq          $v0, 0x10($s2)
    ctx->pc = 0x1aaf60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1aaf64: 0x27a401f0  addiu       $a0, $sp, 0x1F0
    ctx->pc = 0x1aaf64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1aaf68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1aaf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaf6c: 0x27a60200  addiu       $a2, $sp, 0x200
    ctx->pc = 0x1aaf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1aaf70: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AAF70u;
    SET_GPR_U32(ctx, 31, 0x1AAF78u);
    ctx->pc = 0x1AAF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF70u;
    // 0x1aaf74: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AAF70u, 0x1AAF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF78u;
label_1aaf78:
    // 0x1aaf78: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AAF78u;
    SET_GPR_U32(ctx, 31, 0x1AAF80u);
    ctx->pc = 0x1AAF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF78u;
    // 0x1aaf7c: 0x27a401f0  addiu       $a0, $sp, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AAF78u, 0x1AAF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF80u;
label_1aaf80:
    // 0x1aaf80: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1aaf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1aaf84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aaf84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aaf88: 0x0  nop
    ctx->pc = 0x1aaf88u;
    // NOP
    // 0x1aaf8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1aaf8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aaf90: 0x0  nop
    ctx->pc = 0x1aaf90u;
    // NOP
    // 0x1aaf94: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x1AAF94u;
    {
        const bool branch_taken_0x1aaf94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aaf94) {
            ctx->pc = 0x1AB01Cu;
            goto label_1ab01c;
        }
    }
    ctx->pc = 0x1AAF9Cu;
    // 0x1aaf9c: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AAF9Cu;
    {
        const bool branch_taken_0x1aaf9c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF9Cu;
        // 0x1aafa0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf9c) {
            ctx->pc = 0x1AAFA8u;
            goto label_1aafa8;
        }
    }
    ctx->pc = 0x1AAFA4u;
    // 0x1aafa4: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1aafa4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_1aafa8:
    // 0x1aafa8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1aafa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1aafac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aafacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aafb0: 0x14660008  bne         $v1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AAFB0u;
    {
        const bool branch_taken_0x1aafb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x1AAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFB0u;
        // 0x1aafb4: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aafb0) {
            ctx->pc = 0x1AAFD4u;
            goto label_1aafd4;
        }
    }
    ctx->pc = 0x1AAFB8u;
    // 0x1aafb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aafb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aafbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aafc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafc4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAFC4u;
    SET_GPR_U32(ctx, 31, 0x1AAFCCu);
    ctx->pc = 0x1AAFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFC4u;
    // 0x1aafc8: 0x24e745e0  addiu       $a3, $a3, 0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAFC4u, 0x1AAFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFCCu;
label_1aafcc:
    // 0x1aafcc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1AAFCCu;
    {
        const bool branch_taken_0x1aafcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aafcc) {
            ctx->pc = 0x1AB018u;
            goto label_1ab018;
        }
    }
    ctx->pc = 0x1AAFD4u;
label_1aafd4:
    // 0x1aafd4: 0x0  nop
    ctx->pc = 0x1aafd4u;
    // NOP
    // 0x1aafd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aafdc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AAFDCu;
    {
        const bool branch_taken_0x1aafdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFDCu;
        // 0x1aafe0: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aafdc) {
            ctx->pc = 0x1AB000u;
            goto label_1ab000;
        }
    }
    ctx->pc = 0x1AAFE4u;
    // 0x1aafe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aafe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aafe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aafecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaff0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AAFF0u;
    SET_GPR_U32(ctx, 31, 0x1AAFF8u);
    ctx->pc = 0x1AAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFF0u;
    // 0x1aaff4: 0x24e745f0  addiu       $a3, $a3, 0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AAFF0u, 0x1AAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFF8u;
label_1aaff8:
    // 0x1aaff8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AAFF8u;
    {
        const bool branch_taken_0x1aaff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaff8) {
            ctx->pc = 0x1AB018u;
            goto label_1ab018;
        }
    }
    ctx->pc = 0x1AB000u;
label_1ab000:
    // 0x1ab000: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ab000u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ab004: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab008: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ab008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab00c: 0x24e74600  addiu       $a3, $a3, 0x4600
    ctx->pc = 0x1ab00cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17920));
    // 0x1ab010: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AB010u;
    SET_GPR_U32(ctx, 31, 0x1AB018u);
    ctx->pc = 0x1AB014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB010u;
    // 0x1ab014: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AB010u, 0x1AB018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB018u;
label_1ab018:
    // 0x1ab018: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1ab018u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_1ab01c:
    // 0x1ab01c: 0x0  nop
    ctx->pc = 0x1ab01cu;
    // NOP
    // 0x1ab020: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ab020u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ab024: 0x2a620400  slti        $v0, $s3, 0x400
    ctx->pc = 0x1ab024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ab028: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1AB028u;
    {
        const bool branch_taken_0x1ab028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB028u;
        // 0x1ab02c: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab028) {
            ctx->pc = 0x1AAF4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aaf4c;
        }
    }
    ctx->pc = 0x1AB030u;
    // 0x1ab030: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1ab030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ab034: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB034u;
    {
        const bool branch_taken_0x1ab034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB034u;
        // 0x1ab038: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab034) {
            ctx->pc = 0x1AB048u;
            goto label_1ab048;
        }
    }
    ctx->pc = 0x1AB03Cu;
    // 0x1ab03c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ab03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab040: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AB040u;
    SET_GPR_U32(ctx, 31, 0x1AB048u);
    ctx->pc = 0x1AB044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB040u;
    // 0x1ab044: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AB040u, 0x1AB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB048u;
label_1ab048:
    // 0x1ab048: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1ab048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ab04c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB04Cu;
    {
        const bool branch_taken_0x1ab04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB04Cu;
        // 0x1ab050: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab04c) {
            ctx->pc = 0x1AB05Cu;
            goto label_1ab05c;
        }
    }
    ctx->pc = 0x1AB054u;
    // 0x1ab054: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AB054u;
    SET_GPR_U32(ctx, 31, 0x1AB05Cu);
    ctx->pc = 0x1AB058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB054u;
    // 0x1ab058: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AB054u, 0x1AB05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB05Cu;
label_1ab05c:
    // 0x1ab05c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AB05Cu;
    SET_GPR_U32(ctx, 31, 0x1AB064u);
    ctx->pc = 0x1AB060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB05Cu;
    // 0x1ab060: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AB05Cu, 0x1AB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB064u;
label_1ab064:
    // 0x1ab064: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ab064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ab068: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1ab068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ab06c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ab06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ab070: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1ab070u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab074: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ab074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ab078: 0x106000ae  beqz        $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x1AB078u;
    {
        const bool branch_taken_0x1ab078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB078u;
        // 0x1ab07c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab078) {
            ctx->pc = 0x1AB334u;
            goto label_1ab334;
        }
    }
    ctx->pc = 0x1AB080u;
    // 0x1ab080: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ab080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab084: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AB084u;
    SET_GPR_U32(ctx, 31, 0x1AB08Cu);
    ctx->pc = 0x1AB088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB084u;
    // 0x1ab088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AB084u, 0x1AB08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB08Cu;
label_1ab08c:
    // 0x1ab08c: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AB08Cu;
    SET_GPR_U32(ctx, 31, 0x1AB094u);
    ctx->pc = 0x1AB090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB08Cu;
    // 0x1ab090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AB08Cu, 0x1AB094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB094u;
label_1ab094:
    // 0x1ab094: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x1ab094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ab098: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1ab098u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ab09c: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AB09Cu;
    {
        const bool branch_taken_0x1ab09c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB09Cu;
        // 0x1ab0a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab09c) {
            ctx->pc = 0x1AB158u;
            goto label_1ab158;
        }
    }
    ctx->pc = 0x1AB0A4u;
    // 0x1ab0a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ab0a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab0a8: 0x27ad0210  addiu       $t5, $sp, 0x210
    ctx->pc = 0x1ab0a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x1ab0ac: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ab0acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab0b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ab0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ab0b4:
    // 0x1ab0b4: 0x25250001  addiu       $a1, $t1, 0x1
    ctx->pc = 0x1ab0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1ab0b8: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x1ab0b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ab0bc: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1AB0BCu;
    {
        const bool branch_taken_0x1ab0bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0BCu;
        // 0x1ab0c0: 0x53040  sll         $a2, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0bc) {
            ctx->pc = 0x1AB148u;
            goto label_1ab148;
        }
    }
    ctx->pc = 0x1AB0C4u;
    // 0x1ab0c4: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x1ab0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1ab0c8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1ab0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1ab0cc: 0x2074021  addu        $t0, $s0, $a3
    ctx->pc = 0x1ab0ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
label_1ab0d0:
    // 0x1ab0d0: 0x8d0a0008  lw          $t2, 0x8($t0)
    ctx->pc = 0x1ab0d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1ab0d4: 0x11430004  beq         $t2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB0D4u;
    {
        const bool branch_taken_0x1ab0d4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AB0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0D4u;
        // 0x1ab0d8: 0x2065021  addu        $t2, $s0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0d4) {
            ctx->pc = 0x1AB0E8u;
            goto label_1ab0e8;
        }
    }
    ctx->pc = 0x1AB0DCu;
    // 0x1ab0dc: 0x8d4a0008  lw          $t2, 0x8($t2)
    ctx->pc = 0x1ab0dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1ab0e0: 0x154e0014  bne         $t2, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AB0E0u;
    {
        const bool branch_taken_0x1ab0e0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 14));
        if (branch_taken_0x1ab0e0) {
            ctx->pc = 0x1AB134u;
            goto label_1ab134;
        }
    }
    ctx->pc = 0x1AB0E8u;
label_1ab0e8:
    // 0x1ab0e8: 0x790c0000  lq          $t4, 0x0($t0)
    ctx->pc = 0x1ab0e8u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ab0ec: 0x790b0010  lq          $t3, 0x10($t0)
    ctx->pc = 0x1ab0ecu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1ab0f0: 0x2067821  addu        $t7, $s0, $a2
    ctx->pc = 0x1ab0f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x1ab0f4: 0x790a0020  lq          $t2, 0x20($t0)
    ctx->pc = 0x1ab0f4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1ab0f8: 0x7dac0000  sq          $t4, 0x0($t5)
    ctx->pc = 0x1ab0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), GPR_VEC(ctx, 12));
    // 0x1ab0fc: 0x7dab0010  sq          $t3, 0x10($t5)
    ctx->pc = 0x1ab0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), GPR_VEC(ctx, 11));
    // 0x1ab100: 0x7daa0020  sq          $t2, 0x20($t5)
    ctx->pc = 0x1ab100u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), GPR_VEC(ctx, 10));
    // 0x1ab104: 0x79ec0000  lq          $t4, 0x0($t7)
    ctx->pc = 0x1ab104u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ab108: 0x79eb0010  lq          $t3, 0x10($t7)
    ctx->pc = 0x1ab108u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1ab10c: 0x79ea0020  lq          $t2, 0x20($t7)
    ctx->pc = 0x1ab10cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1ab110: 0x7d0c0000  sq          $t4, 0x0($t0)
    ctx->pc = 0x1ab110u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 12));
    // 0x1ab114: 0x7d0b0010  sq          $t3, 0x10($t0)
    ctx->pc = 0x1ab114u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 11));
    // 0x1ab118: 0x7d0a0020  sq          $t2, 0x20($t0)
    ctx->pc = 0x1ab118u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 10));
    // 0x1ab11c: 0x79ac0000  lq          $t4, 0x0($t5)
    ctx->pc = 0x1ab11cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ab120: 0x79ab0010  lq          $t3, 0x10($t5)
    ctx->pc = 0x1ab120u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1ab124: 0x79aa0020  lq          $t2, 0x20($t5)
    ctx->pc = 0x1ab124u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x1ab128: 0x7dec0000  sq          $t4, 0x0($t7)
    ctx->pc = 0x1ab128u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 12));
    // 0x1ab12c: 0x7deb0010  sq          $t3, 0x10($t7)
    ctx->pc = 0x1ab12cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), GPR_VEC(ctx, 11));
    // 0x1ab130: 0x7dea0020  sq          $t2, 0x20($t7)
    ctx->pc = 0x1ab130u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), GPR_VEC(ctx, 10));
label_1ab134:
    // 0x1ab134: 0x0  nop
    ctx->pc = 0x1ab134u;
    // NOP
    // 0x1ab138: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ab138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ab13c: 0xa2502a  slt         $t2, $a1, $v0
    ctx->pc = 0x1ab13cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ab140: 0x1540ffe3  bnez        $t2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1AB140u;
    {
        const bool branch_taken_0x1ab140 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB140u;
        // 0x1ab144: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab140) {
            ctx->pc = 0x1AB0D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab0d0;
        }
    }
    ctx->pc = 0x1AB148u;
label_1ab148:
    // 0x1ab148: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1ab148u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1ab14c: 0x124282a  slt         $a1, $t1, $a0
    ctx->pc = 0x1ab14cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ab150: 0x14a0ffd8  bnez        $a1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1AB150u;
    {
        const bool branch_taken_0x1ab150 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB150u;
        // 0x1ab154: 0x24e70030  addiu       $a3, $a3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab150) {
            ctx->pc = 0x1AB0B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab0b4;
        }
    }
    ctx->pc = 0x1AB158u;
label_1ab158:
    // 0x1ab158: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AB158u;
    SET_GPR_U32(ctx, 31, 0x1AB160u);
    ctx->pc = 0x1AB15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB158u;
    // 0x1ab15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AB158u, 0x1AB160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB160u;
label_1ab160:
    // 0x1ab160: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ab160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab164: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ab164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ab168: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ab168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ab16c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1ab16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ab170: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ab170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ab174: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1ab174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ab178: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1ab178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ab17c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1ab17cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x1ab180: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1ab180u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1ab184: 0xac450020  sw          $a1, 0x20($v0)
    ctx->pc = 0x1ab184u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 5));
    // 0x1ab188: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1AB188u;
    SET_GPR_U32(ctx, 31, 0x1AB190u);
    ctx->pc = 0x1AB18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB188u;
    // 0x1ab18c: 0xae831344  sw          $v1, 0x1344($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4932), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1AB188u, 0x1AB190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB190u;
label_1ab190:
    // 0x1ab190: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ab190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab194: 0x1043004c  beq         $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1AB194u;
    {
        const bool branch_taken_0x1ab194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AB198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB194u;
        // 0x1ab198: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab194) {
            ctx->pc = 0x1AB2C8u;
            goto label_1ab2c8;
        }
    }
    ctx->pc = 0x1AB19Cu;
    // 0x1ab19c: 0x10430034  beq         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1AB19Cu;
    {
        const bool branch_taken_0x1ab19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ab19c) {
            ctx->pc = 0x1AB270u;
            goto label_1ab270;
        }
    }
    ctx->pc = 0x1AB1A4u;
    // 0x1ab1a4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1ab1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1ab1a8: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AB1A8u;
    {
        const bool branch_taken_0x1ab1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AB1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1A8u;
        // 0x1ab1ac: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1a8) {
            ctx->pc = 0x1AB218u;
            goto label_1ab218;
        }
    }
    ctx->pc = 0x1AB1B0u;
    // 0x1ab1b0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB1B0u;
    {
        const bool branch_taken_0x1ab1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ab1b0) {
            ctx->pc = 0x1AB1C0u;
            goto label_1ab1c0;
        }
    }
    ctx->pc = 0x1AB1B8u;
    // 0x1ab1b8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1AB1B8u;
    {
        const bool branch_taken_0x1ab1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1B8u;
        // 0x1ab1bc: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1b8) {
            ctx->pc = 0x1AB31Cu;
            goto label_1ab31c;
        }
    }
    ctx->pc = 0x1AB1C0u;
label_1ab1c0:
    // 0x1ab1c0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB1C0u;
    SET_GPR_U32(ctx, 31, 0x1AB1C8u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB1C0u, 0x1AB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB1C8u;
label_1ab1c8:
    // 0x1ab1c8: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ab1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ab1cc: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ab1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ab1d0: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ab1d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ab1d4: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ab1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab1d8: 0x0  nop
    ctx->pc = 0x1ab1d8u;
    // NOP
    // 0x1ab1dc: 0x0  nop
    ctx->pc = 0x1ab1dcu;
    // NOP
    // 0x1ab1e0: 0x1010  mfhi        $v0
    ctx->pc = 0x1ab1e0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ab1e4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ab1e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ab1e8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB1E8u;
    SET_GPR_U32(ctx, 31, 0x1AB1F0u);
    ctx->pc = 0x1AB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB1E8u;
    // 0x1ab1ec: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB1E8u, 0x1AB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB1F0u;
label_1ab1f0:
    // 0x1ab1f0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ab1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab1f4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ab1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ab1f8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ab1f8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab1fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ab1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab200: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1ab200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ab204: 0x3810  mfhi        $a3
    ctx->pc = 0x1ab204u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ab208: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AB208u;
    SET_GPR_U32(ctx, 31, 0x1AB210u);
    ctx->pc = 0x1AB20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB208u;
    // 0x1ab20c: 0x24a54610  addiu       $a1, $a1, 0x4610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AB208u, 0x1AB210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB210u;
label_1ab210:
    // 0x1ab210: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1AB210u;
    {
        const bool branch_taken_0x1ab210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab210) {
            ctx->pc = 0x1AB318u;
            goto label_1ab318;
        }
    }
    ctx->pc = 0x1AB218u;
label_1ab218:
    // 0x1ab218: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB218u;
    SET_GPR_U32(ctx, 31, 0x1AB220u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB218u, 0x1AB220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB220u;
label_1ab220:
    // 0x1ab220: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ab220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ab224: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ab224u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ab228: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ab228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ab22c: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ab22cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab230: 0x0  nop
    ctx->pc = 0x1ab230u;
    // NOP
    // 0x1ab234: 0x0  nop
    ctx->pc = 0x1ab234u;
    // NOP
    // 0x1ab238: 0x1010  mfhi        $v0
    ctx->pc = 0x1ab238u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ab23c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ab23cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ab240: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB240u;
    SET_GPR_U32(ctx, 31, 0x1AB248u);
    ctx->pc = 0x1AB244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB240u;
    // 0x1ab244: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB240u, 0x1AB248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB248u;
label_1ab248:
    // 0x1ab248: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ab248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab24c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ab24cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ab250: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ab250u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab254: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ab254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab258: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1ab258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ab25c: 0x3810  mfhi        $a3
    ctx->pc = 0x1ab25cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ab260: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AB260u;
    SET_GPR_U32(ctx, 31, 0x1AB268u);
    ctx->pc = 0x1AB264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB260u;
    // 0x1ab264: 0x24a54650  addiu       $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AB260u, 0x1AB268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB268u;
label_1ab268:
    // 0x1ab268: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1AB268u;
    {
        const bool branch_taken_0x1ab268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab268) {
            ctx->pc = 0x1AB318u;
            goto label_1ab318;
        }
    }
    ctx->pc = 0x1AB270u;
label_1ab270:
    // 0x1ab270: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB270u;
    SET_GPR_U32(ctx, 31, 0x1AB278u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB270u, 0x1AB278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB278u;
label_1ab278:
    // 0x1ab278: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ab278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ab27c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ab27cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ab280: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ab280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ab284: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ab284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab288: 0x0  nop
    ctx->pc = 0x1ab288u;
    // NOP
    // 0x1ab28c: 0x0  nop
    ctx->pc = 0x1ab28cu;
    // NOP
    // 0x1ab290: 0x1010  mfhi        $v0
    ctx->pc = 0x1ab290u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ab294: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ab294u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ab298: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB298u;
    SET_GPR_U32(ctx, 31, 0x1AB2A0u);
    ctx->pc = 0x1AB29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB298u;
    // 0x1ab29c: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB298u, 0x1AB2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2A0u;
label_1ab2a0:
    // 0x1ab2a0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ab2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab2a4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ab2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ab2a8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ab2a8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab2ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ab2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab2b0: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1ab2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ab2b4: 0x3810  mfhi        $a3
    ctx->pc = 0x1ab2b4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ab2b8: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AB2B8u;
    SET_GPR_U32(ctx, 31, 0x1AB2C0u);
    ctx->pc = 0x1AB2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB2B8u;
    // 0x1ab2bc: 0x24a54680  addiu       $a1, $a1, 0x4680 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AB2B8u, 0x1AB2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2C0u;
label_1ab2c0:
    // 0x1ab2c0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AB2C0u;
    {
        const bool branch_taken_0x1ab2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab2c0) {
            ctx->pc = 0x1AB318u;
            goto label_1ab318;
        }
    }
    ctx->pc = 0x1AB2C8u;
label_1ab2c8:
    // 0x1ab2c8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB2C8u;
    SET_GPR_U32(ctx, 31, 0x1AB2D0u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB2C8u, 0x1AB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2D0u;
label_1ab2d0:
    // 0x1ab2d0: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ab2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ab2d4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ab2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ab2d8: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ab2d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ab2dc: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ab2dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab2e0: 0x0  nop
    ctx->pc = 0x1ab2e0u;
    // NOP
    // 0x1ab2e4: 0x0  nop
    ctx->pc = 0x1ab2e4u;
    // NOP
    // 0x1ab2e8: 0x1010  mfhi        $v0
    ctx->pc = 0x1ab2e8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ab2ec: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ab2ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ab2f0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AB2F0u;
    SET_GPR_U32(ctx, 31, 0x1AB2F8u);
    ctx->pc = 0x1AB2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB2F0u;
    // 0x1ab2f4: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AB2F0u, 0x1AB2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2F8u;
label_1ab2f8:
    // 0x1ab2f8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ab2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ab2fc: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ab2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ab300: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ab300u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab304: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ab304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab308: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1ab308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ab30c: 0x3810  mfhi        $a3
    ctx->pc = 0x1ab30cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ab310: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AB310u;
    SET_GPR_U32(ctx, 31, 0x1AB318u);
    ctx->pc = 0x1AB314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB310u;
    // 0x1ab314: 0x24a546b0  addiu       $a1, $a1, 0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AB310u, 0x1AB318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB318u;
label_1ab318:
    // 0x1ab318: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1ab318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ab31c:
    // 0x1ab31c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ab31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab320: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ab320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ab324: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1ab324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ab328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab32c: 0xc044620  jal         func_111880
    ctx->pc = 0x1AB32Cu;
    SET_GPR_U32(ctx, 31, 0x1AB334u);
    ctx->pc = 0x1AB330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB32Cu;
    // 0x1ab330: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AB32Cu, 0x1AB334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB334u;
label_1ab334:
    // 0x1ab334: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ab334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ab338: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1ab338u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ab33c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ab33cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ab340: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ab340u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ab344: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ab344u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab348: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ab348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab34c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ab34cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab350: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ab350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab358: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab35c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB35Cu;
        // 0x1ab360: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB364u;
    // 0x1ab364: 0x0  nop
    ctx->pc = 0x1ab364u;
    // NOP
    // 0x1ab368: 0x0  nop
    ctx->pc = 0x1ab368u;
    // NOP
    // 0x1ab36c: 0x0  nop
    ctx->pc = 0x1ab36cu;
    // NOP
    ctx->pc = 0x1ab370u;
}
