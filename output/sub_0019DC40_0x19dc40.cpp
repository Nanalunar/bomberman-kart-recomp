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

// Function: sub_0019DC40
// Address: 0x19dc40 - 0x19dcd0
void sub_0019DC40_0x19dc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DC40_0x19dc40");
#endif

    switch (ctx->pc) {
        case 0x19dca4u: goto label_19dca4;
        default: break;
    }

    ctx->pc = 0x19dc40u;

    // 0x19dc40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19dc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19dc44: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x19dc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x19dc48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19dc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19dc4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19dc4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19dc50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19dc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19dc54: 0x24420140  addiu       $v0, $v0, 0x140
    ctx->pc = 0x19dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x19dc58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19dc58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dc5c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DC5Cu;
    {
        const bool branch_taken_0x19dc5c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC5Cu;
        // 0x19dc60: 0x22903  sra         $a1, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc5c) {
            ctx->pc = 0x19DC6Cu;
            goto label_19dc6c;
        }
    }
    ctx->pc = 0x19DC64u;
    // 0x19dc64: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x19dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x19dc68: 0x22903  sra         $a1, $v0, 4
    ctx->pc = 0x19dc68u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 4));
label_19dc6c:
    // 0x19dc6c: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x19dc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x19dc70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19dc70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19dc74: 0x244200e0  addiu       $v0, $v0, 0xE0
    ctx->pc = 0x19dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x19dc78: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DC78u;
    {
        const bool branch_taken_0x19dc78 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC78u;
        // 0x19dc7c: 0x21903  sra         $v1, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc78) {
            ctx->pc = 0x19DC88u;
            goto label_19dc88;
        }
    }
    ctx->pc = 0x19DC80u;
    // 0x19dc80: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x19dc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x19dc84: 0x21903  sra         $v1, $v0, 4
    ctx->pc = 0x19dc84u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 4));
label_19dc88:
    // 0x19dc88: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x19dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19dc8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19dc90: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x19dc90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x19dc94: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x19dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x19dc98: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x19dc98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19dc9c: 0xc05f1f4  jal         func_17C7D0
    ctx->pc = 0x19DC9Cu;
    SET_GPR_U32(ctx, 31, 0x19DCA4u);
    ctx->pc = 0x19DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DC9Cu;
    // 0x19dca0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C7D0u, 0x19DC9Cu, 0x19DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCA4u;
label_19dca4:
    // 0x19dca4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19DCA4u;
    {
        const bool branch_taken_0x19dca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dca4) {
            ctx->pc = 0x19DCB0u;
            goto label_19dcb0;
        }
    }
    ctx->pc = 0x19DCACu;
    // 0x19dcac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19dcacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19dcb0:
    // 0x19dcb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19dcb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dcb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19dcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19dcb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19dcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19dcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x19DCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCBCu;
        // 0x19dcc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DCC4u;
    // 0x19dcc4: 0x0  nop
    ctx->pc = 0x19dcc4u;
    // NOP
    // 0x19dcc8: 0x0  nop
    ctx->pc = 0x19dcc8u;
    // NOP
    // 0x19dccc: 0x0  nop
    ctx->pc = 0x19dcccu;
    // NOP
    ctx->pc = 0x19dcd0u;
}
