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

// Function: sub_00193CC0
// Address: 0x193cc0 - 0x193df0
void sub_00193CC0_0x193cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193CC0_0x193cc0");
#endif

    switch (ctx->pc) {
        case 0x193ce8u: goto label_193ce8;
        case 0x193d28u: goto label_193d28;
        case 0x193d70u: goto label_193d70;
        default: break;
    }

    ctx->pc = 0x193cc0u;

    // 0x193cc0: 0x75c3c  dsll32      $t3, $a3, 16
    ctx->pc = 0x193cc0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 7) << (32 + 16));
    // 0x193cc4: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x193cc4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
    // 0x193cc8: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x193cc8u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x193ccc: 0x25290900  addiu       $t1, $t1, 0x900
    ctx->pc = 0x193cccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2304));
    // 0x193cd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x193cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193cd4: 0x240e0050  addiu       $t6, $zero, 0x50
    ctx->pc = 0x193cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x193cd8: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x193cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x193cdc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x193cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193ce0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x193CE0u;
    {
        const bool branch_taken_0x193ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CE0u;
        // 0x193ce4: 0x240c0006  addiu       $t4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ce0) {
            ctx->pc = 0x193DA8u;
            goto label_193da8;
        }
    }
    ctx->pc = 0x193CE8u;
label_193ce8:
    // 0x193ce8: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x193ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x193cec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x193cecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x193cf0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x193cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x193cf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x193cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x193cf8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x193cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x193cfc: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x193CFCu;
    {
        const bool branch_taken_0x193cfc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CFCu;
        // 0x193d00: 0xc31821  addu        $v1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193cfc) {
            ctx->pc = 0x193D28u;
            goto label_193d28;
        }
    }
    ctx->pc = 0x193D04u;
    // 0x193d04: 0x8478000c  lh          $t8, 0xC($v1)
    ctx->pc = 0x193d04u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x193d08: 0xa4780008  sh          $t8, 0x8($v1)
    ctx->pc = 0x193d08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 24));
    // 0x193d0c: 0x8478000e  lh          $t8, 0xE($v1)
    ctx->pc = 0x193d0cu;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x193d10: 0xa478000a  sh          $t8, 0xA($v1)
    ctx->pc = 0x193d10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 24));
    // 0x193d14: 0x85380000  lh          $t8, 0x0($t1)
    ctx->pc = 0x193d14u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x193d18: 0xa478000c  sh          $t8, 0xC($v1)
    ctx->pc = 0x193d18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 24));
    // 0x193d1c: 0x85380002  lh          $t8, 0x2($t1)
    ctx->pc = 0x193d1cu;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x193d20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x193D20u;
    {
        const bool branch_taken_0x193d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D20u;
        // 0x193d24: 0xa478000e  sh          $t8, 0xE($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d20) {
            ctx->pc = 0x193D5Cu;
            goto label_193d5c;
        }
    }
    ctx->pc = 0x193D28u;
label_193d28:
    // 0x193d28: 0x85380000  lh          $t8, 0x0($t1)
    ctx->pc = 0x193d28u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x193d2c: 0xa478000c  sh          $t8, 0xC($v1)
    ctx->pc = 0x193d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 24));
    // 0x193d30: 0x85380002  lh          $t8, 0x2($t1)
    ctx->pc = 0x193d30u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x193d34: 0xa478000e  sh          $t8, 0xE($v1)
    ctx->pc = 0x193d34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 24));
    // 0x193d38: 0x8478000c  lh          $t8, 0xC($v1)
    ctx->pc = 0x193d38u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x193d3c: 0xa4780008  sh          $t8, 0x8($v1)
    ctx->pc = 0x193d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 24));
    // 0x193d40: 0x8478000e  lh          $t8, 0xE($v1)
    ctx->pc = 0x193d40u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x193d44: 0x15400003  bnez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x193D44u;
    {
        const bool branch_taken_0x193d44 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x193D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D44u;
        // 0x193d48: 0xa478000a  sh          $t8, 0xA($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d44) {
            ctx->pc = 0x193D54u;
            goto label_193d54;
        }
    }
    ctx->pc = 0x193D4Cu;
    // 0x193d4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x193D4Cu;
    {
        const bool branch_taken_0x193d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D4Cu;
        // 0x193d50: 0xa06f0014  sb          $t7, 0x14($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d4c) {
            ctx->pc = 0x193D5Cu;
            goto label_193d5c;
        }
    }
    ctx->pc = 0x193D54u;
label_193d54:
    // 0x193d54: 0x0  nop
    ctx->pc = 0x193d54u;
    // NOP
    // 0x193d58: 0xa06e0014  sb          $t6, 0x14($v1)
    ctx->pc = 0x193d58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 14));
label_193d5c:
    // 0x193d5c: 0x0  nop
    ctx->pc = 0x193d5cu;
    // NOP
    // 0x193d60: 0x15400003  bnez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x193D60u;
    {
        const bool branch_taken_0x193d60 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x193d60) {
            ctx->pc = 0x193D70u;
            goto label_193d70;
        }
    }
    ctx->pc = 0x193D68u;
    // 0x193d68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x193D68u;
    {
        const bool branch_taken_0x193d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D68u;
        // 0x193d6c: 0xa06d0015  sb          $t5, 0x15($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d68) {
            ctx->pc = 0x193D74u;
            goto label_193d74;
        }
    }
    ctx->pc = 0x193D70u;
label_193d70:
    // 0x193d70: 0xa0600015  sb          $zero, 0x15($v1)
    ctx->pc = 0x193d70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 0));
label_193d74:
    // 0x193d74: 0x0  nop
    ctx->pc = 0x193d74u;
    // NOP
    // 0x193d78: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x193d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x193d7c: 0x8b001a  div         $zero, $a0, $t3
    ctx->pc = 0x193d7cu;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193d80: 0xa46c0012  sh          $t4, 0x12($v1)
    ctx->pc = 0x193d80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 12));
    // 0x193d84: 0x946a0012  lhu         $t2, 0x12($v1)
    ctx->pc = 0x193d84u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x193d88: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x193d88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x193d8c: 0xa46a0010  sh          $t2, 0x10($v1)
    ctx->pc = 0x193d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x193d90: 0x1810  mfhi        $v1
    ctx->pc = 0x193d90u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x193d94: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x193d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x193d98: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x193d98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x193d9c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x193d9cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x193da0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x193da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x193da4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x193da4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_193da8:
    // 0x193da8: 0x7543c  dsll32      $t2, $a3, 16
    ctx->pc = 0x193da8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) << (32 + 16));
    // 0x193dac: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x193dacu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x193db0: 0x14b182a  slt         $v1, $t2, $t3
    ctx->pc = 0x193db0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x193db4: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x193DB4u;
    {
        const bool branch_taken_0x193db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193db4) {
            ctx->pc = 0x193CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193ce8;
        }
    }
    ctx->pc = 0x193DBCu;
    // 0x193dbc: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x193dbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x193dc0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x193dc0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x193dc4: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x193DC4u;
    {
        const bool branch_taken_0x193dc4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x193DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DC4u;
        // 0x193dc8: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193dc4) {
            ctx->pc = 0x193DE0u;
            goto label_193de0;
        }
    }
    ctx->pc = 0x193DCCu;
    // 0x193dcc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x193dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x193dd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x193dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x193dd4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x193dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x193dd8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x193dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x193ddc: 0xa0640015  sb          $a0, 0x15($v1)
    ctx->pc = 0x193ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 4));
label_193de0:
    // 0x193de0: 0x3e00008  jr          $ra
    ctx->pc = 0x193DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193DE8u;
    // 0x193de8: 0x0  nop
    ctx->pc = 0x193de8u;
    // NOP
    // 0x193dec: 0x0  nop
    ctx->pc = 0x193decu;
    // NOP
    ctx->pc = 0x193df0u;
}
