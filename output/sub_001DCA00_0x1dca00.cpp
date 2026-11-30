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

// Function: sub_001DCA00
// Address: 0x1dca00 - 0x1dcad0
void sub_001DCA00_0x1dca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCA00_0x1dca00");
#endif

    switch (ctx->pc) {
        case 0x1dca20u: goto label_1dca20;
        case 0x1dca40u: goto label_1dca40;
        case 0x1dca50u: goto label_1dca50;
        case 0x1dca68u: goto label_1dca68;
        case 0x1dca78u: goto label_1dca78;
        case 0x1dca88u: goto label_1dca88;
        case 0x1dca98u: goto label_1dca98;
        case 0x1dcab0u: goto label_1dcab0;
        default: break;
    }

    ctx->pc = 0x1dca00u;

    // 0x1dca00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dca04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dca04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dca08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dca0c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1dca10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dca10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca14: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1dca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1dca18: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DCA18u;
    SET_GPR_U32(ctx, 31, 0x1DCA20u);
    ctx->pc = 0x1DCA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA18u;
    // 0x1dca1c: 0xaca202e8  sw          $v0, 0x2E8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DCA18u, 0x1DCA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA20u;
label_1dca20:
    // 0x1dca20: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dca20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dca24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dca24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca28: 0x2447001f  addiu       $a3, $v0, 0x1F
    ctx->pc = 0x1dca28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x1dca2c: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1dca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1dca30: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1dca30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dca34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dca34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca38: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DCA38u;
    SET_GPR_U32(ctx, 31, 0x1DCA40u);
    ctx->pc = 0x1DCA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA38u;
    // 0x1dca3c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DCA38u, 0x1DCA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA40u;
label_1dca40:
    // 0x1dca40: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1dca40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1dca44: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1dca44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1dca48: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DCA48u;
    SET_GPR_U32(ctx, 31, 0x1DCA50u);
    ctx->pc = 0x1DCA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA48u;
    // 0x1dca4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DCA48u, 0x1DCA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA50u;
label_1dca50:
    // 0x1dca50: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dca50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dca54: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x1dca54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x1dca58: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dca58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dca5c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1dca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dca60: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DCA60u;
    SET_GPR_U32(ctx, 31, 0x1DCA68u);
    ctx->pc = 0x1DCA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA60u;
    // 0x1dca64: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DCA60u, 0x1DCA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA68u;
label_1dca68:
    // 0x1dca68: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1dca68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dca6c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1dca6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dca70: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DCA70u;
    SET_GPR_U32(ctx, 31, 0x1DCA78u);
    ctx->pc = 0x1DCA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA70u;
    // 0x1dca74: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DCA70u, 0x1DCA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA78u;
label_1dca78:
    // 0x1dca78: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1dca78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1dca7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dca7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca80: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DCA80u;
    SET_GPR_U32(ctx, 31, 0x1DCA88u);
    ctx->pc = 0x1DCA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA80u;
    // 0x1dca84: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DCA80u, 0x1DCA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA88u;
label_1dca88:
    // 0x1dca88: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dca88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dca8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dca8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca90: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DCA90u;
    SET_GPR_U32(ctx, 31, 0x1DCA98u);
    ctx->pc = 0x1DCA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA90u;
    // 0x1dca94: 0x2484bfe0  addiu       $a0, $a0, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DCA90u, 0x1DCA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA98u;
label_1dca98:
    // 0x1dca98: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1dca98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1dca9c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1dca9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dcaa0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCAA0u;
    {
        const bool branch_taken_0x1dcaa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcaa0) {
            ctx->pc = 0x1DCAB0u;
            goto label_1dcab0;
        }
    }
    ctx->pc = 0x1DCAA8u;
    // 0x1dcaa8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1DCAA8u;
    SET_GPR_U32(ctx, 31, 0x1DCAB0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1DCAA8u, 0x1DCAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCAB0u;
label_1dcab0:
    // 0x1dcab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dcab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcab4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dcab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcabc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCABCu;
        // 0x1dcac0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCAC4u;
    // 0x1dcac4: 0x0  nop
    ctx->pc = 0x1dcac4u;
    // NOP
    // 0x1dcac8: 0x0  nop
    ctx->pc = 0x1dcac8u;
    // NOP
    // 0x1dcacc: 0x0  nop
    ctx->pc = 0x1dcaccu;
    // NOP
    ctx->pc = 0x1dcad0u;
}
