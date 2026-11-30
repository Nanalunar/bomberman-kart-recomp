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

// Function: sub_0013BD70
// Address: 0x13bd70 - 0x13be30
void sub_0013BD70_0x13bd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BD70_0x13bd70");
#endif

    switch (ctx->pc) {
        case 0x13bd88u: goto label_13bd88;
        case 0x13bd98u: goto label_13bd98;
        case 0x13bda0u: goto label_13bda0;
        case 0x13bdc8u: goto label_13bdc8;
        case 0x13bdecu: goto label_13bdec;
        case 0x13bdf8u: goto label_13bdf8;
        case 0x13be0cu: goto label_13be0c;
        default: break;
    }

    ctx->pc = 0x13bd70u;

    // 0x13bd70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13bd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13bd74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13bd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13bd78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13bd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13bd7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13bd7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd80: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x13BD80u;
    SET_GPR_U32(ctx, 31, 0x13BD88u);
    ctx->pc = 0x13BD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD80u;
    // 0x13bd84: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x13BD80u, 0x13BD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD88u;
label_13bd88:
    // 0x13bd88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13bd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd8c: 0x26240728  addiu       $a0, $s1, 0x728
    ctx->pc = 0x13bd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13bd90: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x13BD90u;
    SET_GPR_U32(ctx, 31, 0x13BD98u);
    ctx->pc = 0x13BD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD90u;
    // 0x13bd94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x13BD90u, 0x13BD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD98u;
label_13bd98:
    // 0x13bd98: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13BD98u;
    SET_GPR_U32(ctx, 31, 0x13BDA0u);
    ctx->pc = 0x13BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD98u;
    // 0x13bd9c: 0x26240728  addiu       $a0, $s1, 0x728 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13BD98u, 0x13BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BDA0u;
label_13bda0:
    // 0x13bda0: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x13bda0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13bda4: 0x26240728  addiu       $a0, $s1, 0x728
    ctx->pc = 0x13bda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13bda8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x13bda8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x13bdac: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x13bdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x13bdb0: 0x246300cc  addiu       $v1, $v1, 0xCC
    ctx->pc = 0x13bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 204));
    // 0x13bdb4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13bdb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13bdb8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13bdb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13bdbc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13bdbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13bdc0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x13BDC0u;
    SET_GPR_U32(ctx, 31, 0x13BDC8u);
    ctx->pc = 0x13BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BDC0u;
    // 0x13bdc4: 0x628825  or          $s1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x13BDC0u, 0x13BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BDC8u;
label_13bdc8:
    // 0x13bdc8: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x13bdc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13bdcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13bdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bdd0: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x13bdd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x13bdd4: 0x2442020b  addiu       $v0, $v0, 0x20B
    ctx->pc = 0x13bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 523));
    // 0x13bdd8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13bdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13bddc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13bddcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13bde0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13bde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13bde4: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x13BDE4u;
    SET_GPR_U32(ctx, 31, 0x13BDECu);
    ctx->pc = 0x13BDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BDE4u;
    // 0x13bde8: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x13BDE4u, 0x13BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BDECu;
label_13bdec:
    // 0x13bdec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13bdecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bdf0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x13BDF0u;
    SET_GPR_U32(ctx, 31, 0x13BDF8u);
    ctx->pc = 0x13BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BDF0u;
    // 0x13bdf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x13BDF0u, 0x13BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BDF8u;
label_13bdf8:
    // 0x13bdf8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x13bdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13bdfc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13bdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13be00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13be00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be04: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x13BE04u;
    SET_GPR_U32(ctx, 31, 0x13BE0Cu);
    ctx->pc = 0x13BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE04u;
    // 0x13be08: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x13BE04u, 0x13BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE0Cu;
label_13be0c:
    // 0x13be0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13be0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13be10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13be14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13be14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13be18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13be18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13be1c: 0x3e00008  jr          $ra
    ctx->pc = 0x13BE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BE1Cu;
        // 0x13be20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BE24u;
    // 0x13be24: 0x0  nop
    ctx->pc = 0x13be24u;
    // NOP
    // 0x13be28: 0x0  nop
    ctx->pc = 0x13be28u;
    // NOP
    // 0x13be2c: 0x0  nop
    ctx->pc = 0x13be2cu;
    // NOP
    ctx->pc = 0x13be30u;
}
