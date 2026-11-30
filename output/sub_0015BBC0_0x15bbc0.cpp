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

// Function: sub_0015BBC0
// Address: 0x15bbc0 - 0x15bcd0
void sub_0015BBC0_0x15bbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BBC0_0x15bbc0");
#endif

    switch (ctx->pc) {
        case 0x15bbdcu: goto label_15bbdc;
        case 0x15bbfcu: goto label_15bbfc;
        case 0x15bc28u: goto label_15bc28;
        case 0x15bc8cu: goto label_15bc8c;
        default: break;
    }

    ctx->pc = 0x15bbc0u;

    // 0x15bbc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15bbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15bbc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15bbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15bbc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15bbcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15bbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15bbd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15bbd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bbd4: 0xc0520a4  jal         func_148290
    ctx->pc = 0x15BBD4u;
    SET_GPR_U32(ctx, 31, 0x15BBDCu);
    ctx->pc = 0x15BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BBD4u;
    // 0x15bbd8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x15BBD4u, 0x15BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BBDCu;
label_15bbdc:
    // 0x15bbdc: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x15BBDCu;
    {
        const bool branch_taken_0x15bbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BBDCu;
        // 0x15bbe0: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bbdc) {
            ctx->pc = 0x15BCB0u;
            goto label_15bcb0;
        }
    }
    ctx->pc = 0x15BBE4u;
    // 0x15bbe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15bbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bbe8: 0x2484b8e0  addiu       $a0, $a0, -0x4720
    ctx->pc = 0x15bbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949088));
    // 0x15bbec: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x15bbecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x15bbf0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15bbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bbf4: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x15BBF4u;
    SET_GPR_U32(ctx, 31, 0x15BBFCu);
    ctx->pc = 0x15BBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BBF4u;
    // 0x15bbf8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x15BBF4u, 0x15BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BBFCu;
label_15bbfc:
    // 0x15bbfc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x15BBFCu;
    {
        const bool branch_taken_0x15bbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15bbfc) {
            ctx->pc = 0x15BCACu;
            goto label_15bcac;
        }
    }
    ctx->pc = 0x15BC04u;
    // 0x15bc04: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x15bc04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x15bc08: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x15bc08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x15bc0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15bc0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bc10: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x15BC10u;
    {
        const bool branch_taken_0x15bc10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BC10u;
        // 0x15bc14: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bc10) {
            ctx->pc = 0x15BCACu;
            goto label_15bcac;
        }
    }
    ctx->pc = 0x15BC18u;
    // 0x15bc18: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x15bc18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x15bc1c: 0x14200018  bnez        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x15BC1Cu;
    {
        const bool branch_taken_0x15bc1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BC1Cu;
        // 0x15bc20: 0x2605fff8  addiu       $a1, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bc1c) {
            ctx->pc = 0x15BC80u;
            goto label_15bc80;
        }
    }
    ctx->pc = 0x15BC24u;
    // 0x15bc24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15bc24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15bc28:
    // 0x15bc28: 0x2274021  addu        $t0, $s1, $a3
    ctx->pc = 0x15bc28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x15bc2c: 0x474821  addu        $t1, $v0, $a3
    ctx->pc = 0x15bc2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x15bc30: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x15bc30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x15bc34: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x15bc34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x15bc38: 0xc5182a  slt         $v1, $a2, $a1
    ctx->pc = 0x15bc38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x15bc3c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x15bc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x15bc40: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x15bc40u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x15bc44: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x15bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x15bc48: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x15bc48u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x15bc4c: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x15bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x15bc50: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x15bc50u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 4));
    // 0x15bc54: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x15bc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x15bc58: 0xad240010  sw          $a0, 0x10($t1)
    ctx->pc = 0x15bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 4));
    // 0x15bc5c: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x15bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x15bc60: 0xad240014  sw          $a0, 0x14($t1)
    ctx->pc = 0x15bc60u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 4));
    // 0x15bc64: 0x8d040014  lw          $a0, 0x14($t0)
    ctx->pc = 0x15bc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x15bc68: 0xad240018  sw          $a0, 0x18($t1)
    ctx->pc = 0x15bc68u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 4));
    // 0x15bc6c: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x15bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x15bc70: 0xad24001c  sw          $a0, 0x1C($t1)
    ctx->pc = 0x15bc70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 4));
    // 0x15bc74: 0x8d04001c  lw          $a0, 0x1C($t0)
    ctx->pc = 0x15bc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x15bc78: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x15BC78u;
    {
        const bool branch_taken_0x15bc78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BC78u;
        // 0x15bc7c: 0xad240020  sw          $a0, 0x20($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bc78) {
            ctx->pc = 0x15BC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15bc28;
        }
    }
    ctx->pc = 0x15BC80u;
label_15bc80:
    // 0x15bc80: 0xd0082a  slt         $at, $a2, $s0
    ctx->pc = 0x15bc80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x15bc84: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x15BC84u;
    {
        const bool branch_taken_0x15bc84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BC84u;
        // 0x15bc88: 0x63880  sll         $a3, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bc84) {
            ctx->pc = 0x15BCACu;
            goto label_15bcac;
        }
    }
    ctx->pc = 0x15BC8Cu;
label_15bc8c:
    // 0x15bc8c: 0x2271821  addu        $v1, $s1, $a3
    ctx->pc = 0x15bc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x15bc90: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x15bc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x15bc94: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x15bc94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15bc98: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x15bc98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x15bc9c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x15bc9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x15bca0: 0xd0182a  slt         $v1, $a2, $s0
    ctx->pc = 0x15bca0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x15bca4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15BCA4u;
    {
        const bool branch_taken_0x15bca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BCA4u;
        // 0x15bca8: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bca4) {
            ctx->pc = 0x15BC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15bc8c;
        }
    }
    ctx->pc = 0x15BCACu;
label_15bcac:
    // 0x15bcac: 0x0  nop
    ctx->pc = 0x15bcacu;
    // NOP
label_15bcb0:
    // 0x15bcb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15bcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15bcb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15bcb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15bcb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15bcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x15BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BCBCu;
        // 0x15bcc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BCC4u;
    // 0x15bcc4: 0x0  nop
    ctx->pc = 0x15bcc4u;
    // NOP
    // 0x15bcc8: 0x0  nop
    ctx->pc = 0x15bcc8u;
    // NOP
    // 0x15bccc: 0x0  nop
    ctx->pc = 0x15bcccu;
    // NOP
    ctx->pc = 0x15bcd0u;
}
