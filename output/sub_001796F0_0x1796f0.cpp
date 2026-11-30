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

// Function: sub_001796F0
// Address: 0x1796f0 - 0x1797f0
void sub_001796F0_0x1796f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001796F0_0x1796f0");
#endif

    switch (ctx->pc) {
        case 0x179720u: goto label_179720;
        case 0x179728u: goto label_179728;
        case 0x179744u: goto label_179744;
        case 0x17974cu: goto label_17974c;
        case 0x179760u: goto label_179760;
        case 0x179768u: goto label_179768;
        case 0x179778u: goto label_179778;
        case 0x179788u: goto label_179788;
        case 0x1797a4u: goto label_1797a4;
        default: break;
    }

    ctx->pc = 0x1796f0u;

    // 0x1796f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1796f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1796f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1796f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1796f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1796f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1796fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1796fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x179700: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x179704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17970c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x17970cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x179710: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x179710u;
    {
        const bool branch_taken_0x179710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179710u;
        // 0x179714: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179710) {
            ctx->pc = 0x179728u;
            goto label_179728;
        }
    }
    ctx->pc = 0x179718u;
    // 0x179718: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x179718u;
    SET_GPR_U32(ctx, 31, 0x179720u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x179718u, 0x179720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179720u;
label_179720:
    // 0x179720: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x179720u;
    {
        const bool branch_taken_0x179720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179720u;
        // 0x179724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179720) {
            ctx->pc = 0x1797C4u;
            goto label_1797c4;
        }
    }
    ctx->pc = 0x179728u;
label_179728:
    // 0x179728: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x179728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17972c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x17972cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x179730: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x179730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x179734: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x179734u;
    {
        const bool branch_taken_0x179734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179734) {
            ctx->pc = 0x179744u;
            goto label_179744;
        }
    }
    ctx->pc = 0x17973Cu;
    // 0x17973c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x17973Cu;
    {
        const bool branch_taken_0x17973c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17973Cu;
        // 0x179740: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17973c) {
            ctx->pc = 0x1797C4u;
            goto label_1797c4;
        }
    }
    ctx->pc = 0x179744u;
label_179744:
    // 0x179744: 0xc05cdc4  jal         func_173710
    ctx->pc = 0x179744u;
    SET_GPR_U32(ctx, 31, 0x17974Cu);
    ctx->pc = 0x173710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173710u, 0x179744u, 0x17974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17974Cu;
label_17974c:
    // 0x17974c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x17974cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179750: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x179750u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x179754: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x179754u;
    {
        const bool branch_taken_0x179754 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x179758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179754u;
        // 0x179758: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179754) {
            ctx->pc = 0x1797B4u;
            goto label_1797b4;
        }
    }
    ctx->pc = 0x17975Cu;
    // 0x17975c: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x17975cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
label_179760:
    // 0x179760: 0xc05cde4  jal         func_173790
    ctx->pc = 0x179760u;
    SET_GPR_U32(ctx, 31, 0x179768u);
    ctx->pc = 0x179764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179760u;
    // 0x179764: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173790u, 0x179760u, 0x179768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179768u;
label_179768:
    // 0x179768: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x179768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x17976c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x17976cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179770: 0xc05cdd0  jal         func_173740
    ctx->pc = 0x179770u;
    SET_GPR_U32(ctx, 31, 0x179778u);
    ctx->pc = 0x179774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179770u;
    // 0x179774: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173740u, 0x179770u, 0x179778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179778u;
label_179778:
    // 0x179778: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x179778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x17977c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17977cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179780: 0xc05cdf8  jal         func_1737E0
    ctx->pc = 0x179780u;
    SET_GPR_U32(ctx, 31, 0x179788u);
    ctx->pc = 0x179784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179780u;
    // 0x179784: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1737E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1737E0u, 0x179780u, 0x179788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179788u;
label_179788:
    // 0x179788: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x179788u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x17978c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179790: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x179790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179794: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x179794u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179798: 0x24c6e560  addiu       $a2, $a2, -0x1AA0
    ctx->pc = 0x179798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960480));
    // 0x17979c: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x17979Cu;
    SET_GPR_U32(ctx, 31, 0x1797A4u);
    ctx->pc = 0x1797A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17979Cu;
    // 0x1797a0: 0x2408012c  addiu       $t0, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x17979Cu, 0x1797A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1797A4u;
label_1797a4:
    // 0x1797a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1797a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1797a8: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x1797a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1797ac: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1797ACu;
    {
        const bool branch_taken_0x1797ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1797B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797ACu;
        // 0x1797b0: 0x13243c  dsll32      $a0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1797ac) {
            ctx->pc = 0x179760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179760;
        }
    }
    ctx->pc = 0x1797B4u;
label_1797b4:
    // 0x1797b4: 0x0  nop
    ctx->pc = 0x1797b4u;
    // NOP
    // 0x1797b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1797b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1797bc: 0xa2020013  sb          $v0, 0x13($s0)
    ctx->pc = 0x1797bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x1797c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1797c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1797c4:
    // 0x1797c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1797c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1797c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1797c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1797cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1797ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1797d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1797d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1797d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1797d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1797d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1797d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1797dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1797DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1797E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797DCu;
        // 0x1797e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1797DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1797E4u;
    // 0x1797e4: 0x0  nop
    ctx->pc = 0x1797e4u;
    // NOP
    // 0x1797e8: 0x0  nop
    ctx->pc = 0x1797e8u;
    // NOP
    // 0x1797ec: 0x0  nop
    ctx->pc = 0x1797ecu;
    // NOP
    ctx->pc = 0x1797f0u;
}
