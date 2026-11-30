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

// Function: sub_00197FF0
// Address: 0x197ff0 - 0x1980b0
void sub_00197FF0_0x197ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197FF0_0x197ff0");
#endif

    switch (ctx->pc) {
        case 0x19800cu: goto label_19800c;
        case 0x198018u: goto label_198018;
        case 0x198020u: goto label_198020;
        case 0x198030u: goto label_198030;
        case 0x19804cu: goto label_19804c;
        case 0x198078u: goto label_198078;
        case 0x198084u: goto label_198084;
        case 0x198090u: goto label_198090;
        default: break;
    }

    ctx->pc = 0x197ff0u;

    // 0x197ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197ff4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x197ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x197ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197ffc: 0x34440004  ori         $a0, $v0, 0x4
    ctx->pc = 0x197ffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x198000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198004: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x198004u;
    SET_GPR_U32(ctx, 31, 0x19800Cu);
    ctx->pc = 0x198008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198004u;
    // 0x198008: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x198004u, 0x19800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19800Cu;
label_19800c:
    // 0x19800c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19800cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198010: 0xc050a90  jal         func_142A40
    ctx->pc = 0x198010u;
    SET_GPR_U32(ctx, 31, 0x198018u);
    ctx->pc = 0x198014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198010u;
    // 0x198014: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x198010u, 0x198018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198018u;
label_198018:
    // 0x198018: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x198018u;
    SET_GPR_U32(ctx, 31, 0x198020u);
    ctx->pc = 0x19801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198018u;
    // 0x19801c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x198018u, 0x198020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198020u;
label_198020:
    // 0x198020: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x198020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x198024: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x198024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x198028: 0xc0599dc  jal         func_166770
    ctx->pc = 0x198028u;
    SET_GPR_U32(ctx, 31, 0x198030u);
    ctx->pc = 0x19802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198028u;
    // 0x19802c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x198028u, 0x198030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198030u;
label_198030:
    // 0x198030: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x198030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x198034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198038: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x198038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x19803c: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x19803cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x198040: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x198040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x198044: 0xc065908  jal         func_196420
    ctx->pc = 0x198044u;
    SET_GPR_U32(ctx, 31, 0x19804Cu);
    ctx->pc = 0x198048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198044u;
    // 0x198048: 0x26070032  addiu       $a3, $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x198044u, 0x19804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19804Cu;
label_19804c:
    // 0x19804c: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x19804cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x198050: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x198050u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x198054: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x198054u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x198058: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x198058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x19805c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x19805cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x198060: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x198060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x198064: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x198064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198068: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x198068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19806c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x19806cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198070: 0xc052e24  jal         func_14B890
    ctx->pc = 0x198070u;
    SET_GPR_U32(ctx, 31, 0x198078u);
    ctx->pc = 0x198074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198070u;
    // 0x198074: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x198070u, 0x198078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198078u;
label_198078:
    // 0x198078: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x198078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19807c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19807Cu;
    SET_GPR_U32(ctx, 31, 0x198084u);
    ctx->pc = 0x198080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19807Cu;
    // 0x198080: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19807Cu, 0x198084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198084u;
label_198084:
    // 0x198084: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198088: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198088u;
    SET_GPR_U32(ctx, 31, 0x198090u);
    ctx->pc = 0x19808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198088u;
    // 0x19808c: 0x248480b0  addiu       $a0, $a0, -0x7F50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198088u, 0x198090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198090u;
label_198090:
    // 0x198090: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198094: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19809c: 0x3e00008  jr          $ra
    ctx->pc = 0x19809Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1980A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19809Cu;
        // 0x1980a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19809Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1980A4u;
    // 0x1980a4: 0x0  nop
    ctx->pc = 0x1980a4u;
    // NOP
    // 0x1980a8: 0x0  nop
    ctx->pc = 0x1980a8u;
    // NOP
    // 0x1980ac: 0x0  nop
    ctx->pc = 0x1980acu;
    // NOP
    ctx->pc = 0x1980b0u;
}
