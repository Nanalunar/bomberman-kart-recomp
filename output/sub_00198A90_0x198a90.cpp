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

// Function: sub_00198A90
// Address: 0x198a90 - 0x198b50
void sub_00198A90_0x198a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198A90_0x198a90");
#endif

    switch (ctx->pc) {
        case 0x198aacu: goto label_198aac;
        case 0x198ab8u: goto label_198ab8;
        case 0x198ac0u: goto label_198ac0;
        case 0x198ad0u: goto label_198ad0;
        case 0x198aecu: goto label_198aec;
        case 0x198b18u: goto label_198b18;
        case 0x198b24u: goto label_198b24;
        case 0x198b30u: goto label_198b30;
        default: break;
    }

    ctx->pc = 0x198a90u;

    // 0x198a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198a94: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x198a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x198a98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198a9c: 0x34440005  ori         $a0, $v0, 0x5
    ctx->pc = 0x198a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x198aa0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198aa4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x198AA4u;
    SET_GPR_U32(ctx, 31, 0x198AACu);
    ctx->pc = 0x198AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AA4u;
    // 0x198aa8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x198AA4u, 0x198AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AACu;
label_198aac:
    // 0x198aac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x198aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ab0: 0xc050a90  jal         func_142A40
    ctx->pc = 0x198AB0u;
    SET_GPR_U32(ctx, 31, 0x198AB8u);
    ctx->pc = 0x198AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AB0u;
    // 0x198ab4: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x198AB0u, 0x198AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AB8u;
label_198ab8:
    // 0x198ab8: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x198AB8u;
    SET_GPR_U32(ctx, 31, 0x198AC0u);
    ctx->pc = 0x198ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AB8u;
    // 0x198abc: 0x3c040099  lui         $a0, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x198AB8u, 0x198AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AC0u;
label_198ac0:
    // 0x198ac0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x198ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x198ac4: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x198ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x198ac8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x198AC8u;
    SET_GPR_U32(ctx, 31, 0x198AD0u);
    ctx->pc = 0x198ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AC8u;
    // 0x198acc: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x198AC8u, 0x198AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AD0u;
label_198ad0:
    // 0x198ad0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x198ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x198ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ad8: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x198ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x198adc: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x198adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x198ae0: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x198ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x198ae4: 0xc065908  jal         func_196420
    ctx->pc = 0x198AE4u;
    SET_GPR_U32(ctx, 31, 0x198AECu);
    ctx->pc = 0x198AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AE4u;
    // 0x198ae8: 0x26070032  addiu       $a3, $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x198AE4u, 0x198AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AECu;
label_198aec:
    // 0x198aec: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x198aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x198af0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x198af0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x198af4: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x198af4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x198af8: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x198af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x198afc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x198afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x198b00: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x198b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x198b04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x198b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198b08: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x198b08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x198b0c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x198b0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b10: 0xc052e24  jal         func_14B890
    ctx->pc = 0x198B10u;
    SET_GPR_U32(ctx, 31, 0x198B18u);
    ctx->pc = 0x198B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B10u;
    // 0x198b14: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x198B10u, 0x198B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B18u;
label_198b18:
    // 0x198b18: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x198b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x198b1c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x198B1Cu;
    SET_GPR_U32(ctx, 31, 0x198B24u);
    ctx->pc = 0x198B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B1Cu;
    // 0x198b20: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x198B1Cu, 0x198B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B24u;
label_198b24:
    // 0x198b24: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198b28: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198B28u;
    SET_GPR_U32(ctx, 31, 0x198B30u);
    ctx->pc = 0x198B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B28u;
    // 0x198b2c: 0x24848b50  addiu       $a0, $a0, -0x74B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198B28u, 0x198B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B30u;
label_198b30:
    // 0x198b30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198b34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198b38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x198B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B3Cu;
        // 0x198b40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198B44u;
    // 0x198b44: 0x0  nop
    ctx->pc = 0x198b44u;
    // NOP
    // 0x198b48: 0x0  nop
    ctx->pc = 0x198b48u;
    // NOP
    // 0x198b4c: 0x0  nop
    ctx->pc = 0x198b4cu;
    // NOP
    ctx->pc = 0x198b50u;
}
