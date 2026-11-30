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

// Function: sub_0019B410
// Address: 0x19b410 - 0x19b510
void sub_0019B410_0x19b410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B410_0x19b410");
#endif

    switch (ctx->pc) {
        case 0x19b434u: goto label_19b434;
        case 0x19b448u: goto label_19b448;
        case 0x19b458u: goto label_19b458;
        case 0x19b464u: goto label_19b464;
        case 0x19b478u: goto label_19b478;
        case 0x19b4b8u: goto label_19b4b8;
        case 0x19b4c4u: goto label_19b4c4;
        case 0x19b4e0u: goto label_19b4e0;
        case 0x19b4ecu: goto label_19b4ec;
        default: break;
    }

    ctx->pc = 0x19b410u;

    // 0x19b410: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19b410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19b414: 0x3c04009c  lui         $a0, 0x9C
    ctx->pc = 0x19b414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    // 0x19b418: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19b418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19b41c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19b41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19b420: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19b420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19b424: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19b424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19b428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19b42c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19B42Cu;
    SET_GPR_U32(ctx, 31, 0x19B434u);
    ctx->pc = 0x19B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B42Cu;
    // 0x19b430: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19B42Cu, 0x19B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B434u;
label_19b434:
    // 0x19b434: 0xae6200a0  sw          $v0, 0xA0($s3)
    ctx->pc = 0x19b434u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 2));
    // 0x19b438: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19b438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b43c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19b43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b440: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19B440u;
    {
        const bool branch_taken_0x19b440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B440u;
        // 0x19b444: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b440) {
            ctx->pc = 0x19B494u;
            goto label_19b494;
        }
    }
    ctx->pc = 0x19B448u;
label_19b448:
    // 0x19b448: 0x244209b0  addiu       $v0, $v0, 0x9B0
    ctx->pc = 0x19b448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2480));
    // 0x19b44c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x19b450: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x19B450u;
    SET_GPR_U32(ctx, 31, 0x19B458u);
    ctx->pc = 0x19B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B450u;
    // 0x19b454: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x19B450u, 0x19B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B458u;
label_19b458:
    // 0x19b458: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19b458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b45c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x19B45Cu;
    SET_GPR_U32(ctx, 31, 0x19B464u);
    ctx->pc = 0x19B460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B45Cu;
    // 0x19b460: 0x2722021  addu        $a0, $s3, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x19B45Cu, 0x19B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B464u;
label_19b464:
    // 0x19b464: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x19b464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19b468: 0x244209c0  addiu       $v0, $v0, 0x9C0
    ctx->pc = 0x19b468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2496));
    // 0x19b46c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x19b470: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x19B470u;
    SET_GPR_U32(ctx, 31, 0x19B478u);
    ctx->pc = 0x19B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B470u;
    // 0x19b474: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x19B470u, 0x19B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B478u;
label_19b478:
    // 0x19b478: 0x2711821  addu        $v1, $s3, $s1
    ctx->pc = 0x19b478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x19b47c: 0x26520024  addiu       $s2, $s2, 0x24
    ctx->pc = 0x19b47cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x19b480: 0xac620090  sw          $v0, 0x90($v1)
    ctx->pc = 0x19b480u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 144), GPR_U32(ctx, 2));
    // 0x19b484: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x19b484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x19b488: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19b488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19b48c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19b48cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19b490: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19b490u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19b494:
    // 0x19b494: 0x0  nop
    ctx->pc = 0x19b494u;
    // NOP
    // 0x19b498: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x19b498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19b49c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19b49cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19b4a0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x19b4a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x19b4a4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x19B4A4u;
    {
        const bool branch_taken_0x19b4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B4A4u;
        // 0x19b4a8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b4a4) {
            ctx->pc = 0x19B448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b448;
        }
    }
    ctx->pc = 0x19B4ACu;
    // 0x19b4ac: 0x3c02009d  lui         $v0, 0x9D
    ctx->pc = 0x19b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)157 << 16));
    // 0x19b4b0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x19B4B0u;
    SET_GPR_U32(ctx, 31, 0x19B4B8u);
    ctx->pc = 0x19B4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B4B0u;
    // 0x19b4b4: 0x34440004  ori         $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x19B4B0u, 0x19B4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4B8u;
label_19b4b8:
    // 0x19b4b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19b4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4bc: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x19B4BCu;
    SET_GPR_U32(ctx, 31, 0x19B4C4u);
    ctx->pc = 0x19B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B4BCu;
    // 0x19b4c0: 0x266400a4  addiu       $a0, $s3, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x19B4BCu, 0x19B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4C4u;
label_19b4c4:
    // 0x19b4c4: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x19b4c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b4c8: 0x266410c0  addiu       $a0, $s3, 0x10C0
    ctx->pc = 0x19b4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4288));
    // 0x19b4cc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x19b4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19b4d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19b4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b4d4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x19b4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19b4d8: 0xc052e24  jal         func_14B890
    ctx->pc = 0x19B4D8u;
    SET_GPR_U32(ctx, 31, 0x19B4E0u);
    ctx->pc = 0x19B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B4D8u;
    // 0x19b4dc: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x19B4D8u, 0x19B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4E0u;
label_19b4e0:
    // 0x19b4e0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19b4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19b4e4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B4E4u;
    SET_GPR_U32(ctx, 31, 0x19B4ECu);
    ctx->pc = 0x19B4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B4E4u;
    // 0x19b4e8: 0x2484b5c0  addiu       $a0, $a0, -0x4A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B4E4u, 0x19B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4ECu;
label_19b4ec:
    // 0x19b4ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19b4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b4f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b4f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19b4f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b4f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19b4f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b4fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19b4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b504: 0x3e00008  jr          $ra
    ctx->pc = 0x19B504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B504u;
        // 0x19b508: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B50Cu;
    // 0x19b50c: 0x0  nop
    ctx->pc = 0x19b50cu;
    // NOP
    ctx->pc = 0x19b510u;
}
