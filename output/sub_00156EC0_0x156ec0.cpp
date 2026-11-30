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

// Function: sub_00156EC0
// Address: 0x156ec0 - 0x156f50
void sub_00156EC0_0x156ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156EC0_0x156ec0");
#endif

    switch (ctx->pc) {
        case 0x156ee8u: goto label_156ee8;
        case 0x156f0cu: goto label_156f0c;
        default: break;
    }

    ctx->pc = 0x156ec0u;

    // 0x156ec0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x156ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x156ec4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x156ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x156ec8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x156ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x156ecc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x156eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x156ed0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x156ed0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156ed4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x156ed8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x156ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156edc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x156edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x156ee0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x156ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156ee4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x156ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_156ee8:
    // 0x156ee8: 0x8e6233e8  lw          $v0, 0x33E8($s3)
    ctx->pc = 0x156ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 13288)));
    // 0x156eec: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x156eecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x156ef0: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x156ef0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x156ef4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x156EF4u;
    {
        const bool branch_taken_0x156ef4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x156EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156EF4u;
        // 0x156ef8: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156ef4) {
            ctx->pc = 0x156F14u;
            goto label_156f14;
        }
    }
    ctx->pc = 0x156EFCu;
    // 0x156efc: 0x24052800  addiu       $a1, $zero, 0x2800
    ctx->pc = 0x156efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x156f00: 0x244433fc  addiu       $a0, $v0, 0x33FC
    ctx->pc = 0x156f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 13308));
    // 0x156f04: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x156F04u;
    SET_GPR_U32(ctx, 31, 0x156F0Cu);
    ctx->pc = 0x156F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156F04u;
    // 0x156f08: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x156F04u, 0x156F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156F0Cu;
label_156f0c:
    // 0x156f0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x156F0Cu;
    {
        const bool branch_taken_0x156f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F0Cu;
        // 0x156f10: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156f0c) {
            ctx->pc = 0x156F1Cu;
            goto label_156f1c;
        }
    }
    ctx->pc = 0x156F14u;
label_156f14:
    // 0x156f14: 0x0  nop
    ctx->pc = 0x156f14u;
    // NOP
    // 0x156f18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x156f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_156f1c:
    // 0x156f1c: 0x0  nop
    ctx->pc = 0x156f1cu;
    // NOP
    // 0x156f20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x156f20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x156f24: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x156f24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x156f28: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x156F28u;
    {
        const bool branch_taken_0x156f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F28u;
        // 0x156f2c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156f28) {
            ctx->pc = 0x156EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156ee8;
        }
    }
    ctx->pc = 0x156F30u;
    // 0x156f30: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x156f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x156f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x156f38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x156f38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x156f3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x156f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156f40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x156f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156f44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x156f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156f48: 0x3e00008  jr          $ra
    ctx->pc = 0x156F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F48u;
        // 0x156f4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156F50u;
}
