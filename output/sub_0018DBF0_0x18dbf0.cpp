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

// Function: sub_0018DBF0
// Address: 0x18dbf0 - 0x18dca0
void sub_0018DBF0_0x18dbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DBF0_0x18dbf0");
#endif

    switch (ctx->pc) {
        case 0x18dc1cu: goto label_18dc1c;
        case 0x18dc24u: goto label_18dc24;
        case 0x18dc34u: goto label_18dc34;
        case 0x18dc3cu: goto label_18dc3c;
        case 0x18dc80u: goto label_18dc80;
        default: break;
    }

    ctx->pc = 0x18dbf0u;

    // 0x18dbf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18dbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18dbf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18dbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18dbf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18dbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18dbfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18dbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18dc00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18dc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18dc04: 0x90a20146  lbu         $v0, 0x146($a1)
    ctx->pc = 0x18dc04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 326)));
    // 0x18dc08: 0x8cb00140  lw          $s0, 0x140($a1)
    ctx->pc = 0x18dc08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 320)));
    // 0x18dc0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18DC0Cu;
    {
        const bool branch_taken_0x18dc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC0Cu;
        // 0x18dc10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc0c) {
            ctx->pc = 0x18DC24u;
            goto label_18dc24;
        }
    }
    ctx->pc = 0x18DC14u;
    // 0x18dc14: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18DC14u;
    SET_GPR_U32(ctx, 31, 0x18DC1Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18DC14u, 0x18DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC1Cu;
label_18dc1c:
    // 0x18dc1c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x18DC1Cu;
    {
        const bool branch_taken_0x18dc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC1Cu;
        // 0x18dc20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc1c) {
            ctx->pc = 0x18DC84u;
            goto label_18dc84;
        }
    }
    ctx->pc = 0x18DC24u;
label_18dc24:
    // 0x18dc24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18dc28: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18dc28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18DC2Cu;
    {
        const bool branch_taken_0x18dc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC2Cu;
        // 0x18dc30: 0xa2220146  sb          $v0, 0x146($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 326), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc2c) {
            ctx->pc = 0x18DC58u;
            goto label_18dc58;
        }
    }
    ctx->pc = 0x18DC34u;
label_18dc34:
    // 0x18dc34: 0xc063728  jal         func_18DCA0
    ctx->pc = 0x18DC34u;
    SET_GPR_U32(ctx, 31, 0x18DC3Cu);
    ctx->pc = 0x18DC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DC34u;
    // 0x18dc38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DCA0u, 0x18DC34u, 0x18DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC3Cu;
label_18dc3c:
    // 0x18dc3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18DC3Cu;
    {
        const bool branch_taken_0x18dc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dc3c) {
            ctx->pc = 0x18DC48u;
            goto label_18dc48;
        }
    }
    ctx->pc = 0x18DC44u;
    // 0x18dc44: 0xa2200146  sb          $zero, 0x146($s1)
    ctx->pc = 0x18dc44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 326), (uint8_t)GPR_U32(ctx, 0));
label_18dc48:
    // 0x18dc48: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18dc4c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18dc4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18dc50: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18dc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18dc54: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18dc54u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_18dc58:
    // 0x18dc58: 0x86220144  lh          $v0, 0x144($s1)
    ctx->pc = 0x18dc58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x18dc5c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x18dc5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x18dc60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18dc60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18dc64: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18dc64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18dc68: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x18DC68u;
    {
        const bool branch_taken_0x18dc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC68u;
        // 0x18dc6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc68) {
            ctx->pc = 0x18DC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18dc34;
        }
    }
    ctx->pc = 0x18DC70u;
    // 0x18dc70: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18dc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18dc74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18dc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc78: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18DC78u;
    SET_GPR_U32(ctx, 31, 0x18DC80u);
    ctx->pc = 0x18DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DC78u;
    // 0x18dc7c: 0x2484de10  addiu       $a0, $a0, -0x21F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18DC78u, 0x18DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC80u;
label_18dc80:
    // 0x18dc80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18dc80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18dc84:
    // 0x18dc84: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18dc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18dc88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18dc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18dc8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18dc8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18dc90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18dc90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18dc94: 0x3e00008  jr          $ra
    ctx->pc = 0x18DC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC94u;
        // 0x18dc98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DC9Cu;
    // 0x18dc9c: 0x0  nop
    ctx->pc = 0x18dc9cu;
    // NOP
    ctx->pc = 0x18dca0u;
}
