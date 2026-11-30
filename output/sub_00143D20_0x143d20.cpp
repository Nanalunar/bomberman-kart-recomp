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

// Function: sub_00143D20
// Address: 0x143d20 - 0x143e10
void sub_00143D20_0x143d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143D20_0x143d20");
#endif

    switch (ctx->pc) {
        case 0x143d3cu: goto label_143d3c;
        case 0x143d84u: goto label_143d84;
        case 0x143d98u: goto label_143d98;
        case 0x143db4u: goto label_143db4;
        case 0x143dc8u: goto label_143dc8;
        default: break;
    }

    ctx->pc = 0x143d20u;

    // 0x143d20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x143d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x143d24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x143d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x143d28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x143d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x143d2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x143d30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x143d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x143d34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x143d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143d38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x143d38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_143d3c:
    // 0x143d3c: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x143d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x143d40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x143d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x143d44: 0x24429150  addiu       $v0, $v0, -0x6EB0
    ctx->pc = 0x143d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938960));
    // 0x143d48: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x143d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x143d4c: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x143d4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x143d50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x143d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143d54: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x143d54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x143d58: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x143d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x143d5c: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x143d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x143d60: 0xae450030  sw          $a1, 0x30($s2)
    ctx->pc = 0x143d60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 5));
    // 0x143d64: 0xae440034  sw          $a0, 0x34($s2)
    ctx->pc = 0x143d64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 4));
    // 0x143d68: 0xae430038  sw          $v1, 0x38($s2)
    ctx->pc = 0x143d68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 3));
    // 0x143d6c: 0xa2400020  sb          $zero, 0x20($s2)
    ctx->pc = 0x143d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x143d70: 0xa2400021  sb          $zero, 0x21($s2)
    ctx->pc = 0x143d70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x143d74: 0xa2400022  sb          $zero, 0x22($s2)
    ctx->pc = 0x143d74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x143d78: 0xa2400023  sb          $zero, 0x23($s2)
    ctx->pc = 0x143d78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x143d7c: 0xc046658  jal         func_119960
    ctx->pc = 0x143D7Cu;
    SET_GPR_U32(ctx, 31, 0x143D84u);
    ctx->pc = 0x143D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D7Cu;
    // 0x143d80: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x143D7Cu, 0x143D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D84u;
label_143d84:
    // 0x143d84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x143d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x143d88: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x143d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x143d8c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x143d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x143d90: 0xc04665c  jal         func_119970
    ctx->pc = 0x143D90u;
    SET_GPR_U32(ctx, 31, 0x143D98u);
    ctx->pc = 0x143D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143D90u;
    // 0x143d94: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x143D90u, 0x143D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143D98u;
label_143d98:
    // 0x143d98: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x143d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x143d9c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x143d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x143da0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x143da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x143da4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x143da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x143da8: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x143da8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x143dac: 0xc046658  jal         func_119960
    ctx->pc = 0x143DACu;
    SET_GPR_U32(ctx, 31, 0x143DB4u);
    ctx->pc = 0x143DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DACu;
    // 0x143db0: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x143DACu, 0x143DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DB4u;
label_143db4:
    // 0x143db4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x143db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x143db8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x143db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x143dbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x143dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x143dc0: 0xc04665c  jal         func_119970
    ctx->pc = 0x143DC0u;
    SET_GPR_U32(ctx, 31, 0x143DC8u);
    ctx->pc = 0x143DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143DC0u;
    // 0x143dc4: 0xa6420008  sh          $v0, 0x8($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x143DC0u, 0x143DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143DC8u;
label_143dc8:
    // 0x143dc8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x143dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x143dcc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x143dccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x143dd0: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x143dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x143dd4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x143dd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x143dd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x143dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x143ddc: 0x2631003c  addiu       $s1, $s1, 0x3C
    ctx->pc = 0x143ddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x143de0: 0xa643000a  sh          $v1, 0xA($s2)
    ctx->pc = 0x143de0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x143de4: 0x2a030005  slti        $v1, $s0, 0x5
    ctx->pc = 0x143de4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x143de8: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x143DE8u;
    {
        const bool branch_taken_0x143de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x143DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143DE8u;
        // 0x143dec: 0xae44000c  sw          $a0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143de8) {
            ctx->pc = 0x143D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143d3c;
        }
    }
    ctx->pc = 0x143DF0u;
    // 0x143df0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x143df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x143df4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x143df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x143dfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143e00: 0x3e00008  jr          $ra
    ctx->pc = 0x143E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143E00u;
        // 0x143e04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143E08u;
    // 0x143e08: 0x0  nop
    ctx->pc = 0x143e08u;
    // NOP
    // 0x143e0c: 0x0  nop
    ctx->pc = 0x143e0cu;
    // NOP
    ctx->pc = 0x143e10u;
}
