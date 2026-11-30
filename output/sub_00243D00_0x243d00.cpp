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

// Function: sub_00243D00
// Address: 0x243d00 - 0x244480
void sub_00243D00_0x243d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243D00_0x243d00");
#endif

    switch (ctx->pc) {
        case 0x243d20u: goto label_243d20;
        case 0x243d4cu: goto label_243d4c;
        case 0x243eb0u: goto label_243eb0;
        case 0x243ee0u: goto label_243ee0;
        case 0x243f88u: goto label_243f88;
        case 0x2440dcu: goto label_2440dc;
        case 0x2441e0u: goto label_2441e0;
        case 0x2441f4u: goto label_2441f4;
        case 0x24433cu: goto label_24433c;
        case 0x244440u: goto label_244440;
        case 0x244454u: goto label_244454;
        default: break;
    }

    ctx->pc = 0x243d00u;

    // 0x243d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x243d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x243d04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x243d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x243d08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x243d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x243d0c: 0xa78094b8  sh          $zero, -0x6B48($gp)
    ctx->pc = 0x243d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939832), (uint16_t)GPR_U32(ctx, 0));
    // 0x243d10: 0xa78094c8  sh          $zero, -0x6B38($gp)
    ctx->pc = 0x243d10u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939848), (uint16_t)GPR_U32(ctx, 0));
    // 0x243d14: 0xa78094a8  sh          $zero, -0x6B58($gp)
    ctx->pc = 0x243d14u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939816), (uint16_t)GPR_U32(ctx, 0));
    // 0x243d18: 0xc093f58  jal         func_24FD60
    ctx->pc = 0x243D18u;
    SET_GPR_U32(ctx, 31, 0x243D20u);
    ctx->pc = 0x24FD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FD60u, 0x243D18u, 0x243D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D20u;
label_243d20:
    // 0x243d20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x243d20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d24: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243d28: 0x8425ca80  lh          $a1, -0x3580($at)
    ctx->pc = 0x243d28u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x28CA80u));
    // 0x243d2c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x243d2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x243d30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243d30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243d34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243d38: 0x10830093  beq         $a0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x243D38u;
    {
        const bool branch_taken_0x243d38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x243d38) {
            ctx->pc = 0x243F88u;
            goto label_243f88;
        }
    }
    ctx->pc = 0x243D40u;
    // 0x243d40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x243d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d44: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x243D44u;
    {
        const bool branch_taken_0x243d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243d44) {
            ctx->pc = 0x243F44u;
            goto label_243f44;
        }
    }
    ctx->pc = 0x243D4Cu;
label_243d4c:
    // 0x243d4c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243d50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243d50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243d54: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x243d54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x243d58: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x243d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x243d5c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x243d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243d60: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x243d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x243d64: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x243d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x243d68: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x243d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243d6c: 0x84830046  lh          $v1, 0x46($a0)
    ctx->pc = 0x243d6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x243d70: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x243d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x243d74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243d74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243d78: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x243D78u;
    {
        const bool branch_taken_0x243d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x243d78) {
            ctx->pc = 0x243E24u;
            goto label_243e24;
        }
    }
    ctx->pc = 0x243D80u;
    // 0x243d80: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243d84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243d84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243d88: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243d88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243d8c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x243d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x243d90: 0x2463c970  addiu       $v1, $v1, -0x3690
    ctx->pc = 0x243d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953328));
    // 0x243d94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243d98: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x243d98u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x243d9c: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x243d9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243da0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x243da0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x243da4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x243da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x243da8: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x243da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x243dac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243db0: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x243db0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x243db4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243db8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243db8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243dbc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243dc0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x243dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x243dc4: 0x2463c950  addiu       $v1, $v1, -0x36B0
    ctx->pc = 0x243dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953296));
    // 0x243dc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243dcc: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x243dccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x243dd0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243dd4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243dd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243dd8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243ddc: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x243ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x243de0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x243de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243de4: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x243de4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x243de8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243dec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243decu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243df0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243df0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243df4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x243df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x243df8: 0x2463c930  addiu       $v1, $v1, -0x36D0
    ctx->pc = 0x243df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953264));
    // 0x243dfc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x243dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243e00: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x243e00u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x243e04: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243e08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243e08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243e0c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x243e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243e10: 0x278494a0  addiu       $a0, $gp, -0x6B60
    ctx->pc = 0x243e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x243e14: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x243e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x243e18: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x243e18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x243e1c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x243E1Cu;
    {
        const bool branch_taken_0x243e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243e1c) {
            ctx->pc = 0x243F34u;
            goto label_243f34;
        }
    }
    ctx->pc = 0x243E24u;
label_243e24:
    // 0x243e24: 0x0  nop
    ctx->pc = 0x243e24u;
    // NOP
    // 0x243e28: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x243e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243e2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243e2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243e30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x243e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x243e34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x243e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243e38: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x243e38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243e3c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x243e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x243e40: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x243e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x243e44: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x243e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243e48: 0x84830046  lh          $v1, 0x46($a0)
    ctx->pc = 0x243e48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x243e4c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x243e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x243e50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243e50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243e54: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x243e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243e58: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x243E58u;
    {
        const bool branch_taken_0x243e58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x243e58) {
            ctx->pc = 0x243EB0u;
            goto label_243eb0;
        }
    }
    ctx->pc = 0x243E60u;
    // 0x243e60: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243e64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243e64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243e68: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243e6c: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x243e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x243e70: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x243e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243e74: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x243e74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x243e78: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243e7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243e7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243e80: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243e84: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x243e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x243e88: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x243e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243e8c: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x243e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x243e90: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243e94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243e98: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x243e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243e9c: 0x278494a0  addiu       $a0, $gp, -0x6B60
    ctx->pc = 0x243e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x243ea0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x243ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x243ea4: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x243ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x243ea8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x243EA8u;
    {
        const bool branch_taken_0x243ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243ea8) {
            ctx->pc = 0x243F34u;
            goto label_243f34;
        }
    }
    ctx->pc = 0x243EB0u;
label_243eb0:
    // 0x243eb0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243eb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243eb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243eb8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x243eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x243ebc: 0x832823  subu        $a1, $a0, $v1
    ctx->pc = 0x243ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x243ec0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x243ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x243ec4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x243ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x243ec8: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x243ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x243ecc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x243eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x243ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ed4: 0x84650046  lh          $a1, 0x46($v1)
    ctx->pc = 0x243ed4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x243ed8: 0xc08d660  jal         func_235980
    ctx->pc = 0x243ED8u;
    SET_GPR_U32(ctx, 31, 0x243EE0u);
    ctx->pc = 0x235980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235980u, 0x243ED8u, 0x243EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EE0u;
label_243ee0:
    // 0x243ee0: 0x978594d8  lhu         $a1, -0x6B28($gp)
    ctx->pc = 0x243ee0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x243ee4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243ee8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243ee8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243eec: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243ef0: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x243ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x243ef4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243ef8: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x243ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x243efc: 0x978594d4  lhu         $a1, -0x6B2C($gp)
    ctx->pc = 0x243efcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939860)));
    // 0x243f00: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243f04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243f04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243f08: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243f08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243f0c: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x243f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x243f10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243f14: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x243f14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x243f18: 0x978594d0  lhu         $a1, -0x6B30($gp)
    ctx->pc = 0x243f18u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939856)));
    // 0x243f1c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243f20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243f20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243f24: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243f24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243f28: 0x278394a0  addiu       $v1, $gp, -0x6B60
    ctx->pc = 0x243f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x243f2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243f30: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x243f30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_243f34:
    // 0x243f34: 0x0  nop
    ctx->pc = 0x243f34u;
    // NOP
    // 0x243f38: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x243f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243f3c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x243f3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x243f40: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x243f40u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_243f44:
    // 0x243f44: 0x0  nop
    ctx->pc = 0x243f44u;
    // NOP
    // 0x243f48: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243f4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243f4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243f50: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x243f50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x243f54: 0x1460ff7d  bnez        $v1, . + 4 + (-0x83 << 2)
    ctx->pc = 0x243F54u;
    {
        const bool branch_taken_0x243f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x243f54) {
            ctx->pc = 0x243D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243d4c;
        }
    }
    ctx->pc = 0x243F5Cu;
    // 0x243f5c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243f60: 0x9423c978  lhu         $v1, -0x3688($at)
    ctx->pc = 0x243f60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C978u));
    // 0x243f64: 0xa78394b8  sh          $v1, -0x6B48($gp)
    ctx->pc = 0x243f64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939832), (uint16_t)GPR_U32(ctx, 3));
    // 0x243f68: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243f6c: 0x9423c958  lhu         $v1, -0x36A8($at)
    ctx->pc = 0x243f6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C958u));
    // 0x243f70: 0xa78394c8  sh          $v1, -0x6B38($gp)
    ctx->pc = 0x243f70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939848), (uint16_t)GPR_U32(ctx, 3));
    // 0x243f74: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243f78: 0x9423c938  lhu         $v1, -0x36C8($at)
    ctx->pc = 0x243f78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C938u));
    // 0x243f7c: 0xa78394a8  sh          $v1, -0x6B58($gp)
    ctx->pc = 0x243f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939816), (uint16_t)GPR_U32(ctx, 3));
    // 0x243f80: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x243F80u;
    {
        const bool branch_taken_0x243f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243f80) {
            ctx->pc = 0x24446Cu;
            goto label_24446c;
        }
    }
    ctx->pc = 0x243F88u;
label_243f88:
    // 0x243f88: 0xa78094b2  sh          $zero, -0x6B4E($gp)
    ctx->pc = 0x243f88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939826), (uint16_t)GPR_U32(ctx, 0));
    // 0x243f8c: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x243f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x243f90: 0xa78394b0  sh          $v1, -0x6B50($gp)
    ctx->pc = 0x243f90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939824), (uint16_t)GPR_U32(ctx, 3));
    // 0x243f94: 0xa78094c2  sh          $zero, -0x6B3E($gp)
    ctx->pc = 0x243f94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939842), (uint16_t)GPR_U32(ctx, 0));
    // 0x243f98: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x243f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x243f9c: 0xa78394c0  sh          $v1, -0x6B40($gp)
    ctx->pc = 0x243f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939840), (uint16_t)GPR_U32(ctx, 3));
    // 0x243fa0: 0xa78094a2  sh          $zero, -0x6B5E($gp)
    ctx->pc = 0x243fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939810), (uint16_t)GPR_U32(ctx, 0));
    // 0x243fa4: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x243fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x243fa8: 0xa78394a0  sh          $v1, -0x6B60($gp)
    ctx->pc = 0x243fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939808), (uint16_t)GPR_U32(ctx, 3));
    // 0x243fac: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243fb0: 0x8423ca96  lh          $v1, -0x356A($at)
    ctx->pc = 0x243fb0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA96u));
    // 0x243fb4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x243fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x243fb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243fb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243fbc: 0x14600088  bnez        $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x243FBCu;
    {
        const bool branch_taken_0x243fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x243fbc) {
            ctx->pc = 0x2441E0u;
            goto label_2441e0;
        }
    }
    ctx->pc = 0x243FC4u;
    // 0x243fc4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243fc8: 0x9023ca99  lbu         $v1, -0x3567($at)
    ctx->pc = 0x243fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28CA99u));
    // 0x243fcc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x243fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x243fd0: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x243FD0u;
    {
        const bool branch_taken_0x243fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x243fd0) {
            ctx->pc = 0x2440DCu;
            goto label_2440dc;
        }
    }
    ctx->pc = 0x243FD8u;
    // 0x243fd8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x243fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x243fdc: 0x9423c970  lhu         $v1, -0x3690($at)
    ctx->pc = 0x243fdcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C970u));
    // 0x243fe0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x243fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x243fe4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x243fe4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x243fe8: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x243fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x243fec: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x243fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x243ff0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x243ff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x243ff4: 0x978394b0  lhu         $v1, -0x6B50($gp)
    ctx->pc = 0x243ff4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939824)));
    // 0x243ff8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x243ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x243ffc: 0xa78394b0  sh          $v1, -0x6B50($gp)
    ctx->pc = 0x243ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939824), (uint16_t)GPR_U32(ctx, 3));
    // 0x244000: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244004: 0x9423c950  lhu         $v1, -0x36B0($at)
    ctx->pc = 0x244004u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C950u));
    // 0x244008: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24400c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24400cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244010: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x244014: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244018: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24401c: 0x978394c0  lhu         $v1, -0x6B40($gp)
    ctx->pc = 0x24401cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939840)));
    // 0x244020: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244024: 0xa78394c0  sh          $v1, -0x6B40($gp)
    ctx->pc = 0x244024u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939840), (uint16_t)GPR_U32(ctx, 3));
    // 0x244028: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24402c: 0x9423c930  lhu         $v1, -0x36D0($at)
    ctx->pc = 0x24402cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C930u));
    // 0x244030: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244034: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244034u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244038: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x24403c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x24403cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244040: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244044: 0x978394a0  lhu         $v1, -0x6B60($gp)
    ctx->pc = 0x244044u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x244048: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x24404c: 0xa78394a0  sh          $v1, -0x6B60($gp)
    ctx->pc = 0x24404cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939808), (uint16_t)GPR_U32(ctx, 3));
    // 0x244050: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244054: 0x9423c972  lhu         $v1, -0x368E($at)
    ctx->pc = 0x244054u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C972u));
    // 0x244058: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24405c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24405cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244060: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x244060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x244064: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x244064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x244068: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x24406c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x24406cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244070: 0x978394b0  lhu         $v1, -0x6B50($gp)
    ctx->pc = 0x244070u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939824)));
    // 0x244074: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244078: 0xa78394b0  sh          $v1, -0x6B50($gp)
    ctx->pc = 0x244078u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939824), (uint16_t)GPR_U32(ctx, 3));
    // 0x24407c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24407cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244080: 0x9423c952  lhu         $v1, -0x36AE($at)
    ctx->pc = 0x244080u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C952u));
    // 0x244084: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244088: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244088u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24408c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24408cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x244090: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x244090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x244094: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244098: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24409c: 0x978394c0  lhu         $v1, -0x6B40($gp)
    ctx->pc = 0x24409cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939840)));
    // 0x2440a0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2440a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2440a4: 0xa78394c0  sh          $v1, -0x6B40($gp)
    ctx->pc = 0x2440a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939840), (uint16_t)GPR_U32(ctx, 3));
    // 0x2440a8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2440a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2440ac: 0x9423c932  lhu         $v1, -0x36CE($at)
    ctx->pc = 0x2440acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C932u));
    // 0x2440b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2440b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2440b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2440b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2440b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2440b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2440bc: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x2440bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x2440c0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2440c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2440c4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2440c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2440c8: 0x978394a0  lhu         $v1, -0x6B60($gp)
    ctx->pc = 0x2440c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x2440cc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2440ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2440d0: 0xa78394a0  sh          $v1, -0x6B60($gp)
    ctx->pc = 0x2440d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939808), (uint16_t)GPR_U32(ctx, 3));
    // 0x2440d4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2440D4u;
    {
        const bool branch_taken_0x2440d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2440d4) {
            ctx->pc = 0x24420Cu;
            goto label_24420c;
        }
    }
    ctx->pc = 0x2440DCu;
label_2440dc:
    // 0x2440dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2440dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2440e0: 0x9423c970  lhu         $v1, -0x3690($at)
    ctx->pc = 0x2440e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C970u));
    // 0x2440e4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2440e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2440e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2440e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2440ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2440ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2440f0: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x2440f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x2440f4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2440f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2440f8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2440f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2440fc: 0x978394b0  lhu         $v1, -0x6B50($gp)
    ctx->pc = 0x2440fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939824)));
    // 0x244100: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244104: 0xa78394b0  sh          $v1, -0x6B50($gp)
    ctx->pc = 0x244104u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939824), (uint16_t)GPR_U32(ctx, 3));
    // 0x244108: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24410c: 0x9423c950  lhu         $v1, -0x36B0($at)
    ctx->pc = 0x24410cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C950u));
    // 0x244110: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244114: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244114u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244118: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x244118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24411c: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x24411cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x244120: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244124: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244128: 0x978394c0  lhu         $v1, -0x6B40($gp)
    ctx->pc = 0x244128u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939840)));
    // 0x24412c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x24412cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244130: 0xa78394c0  sh          $v1, -0x6B40($gp)
    ctx->pc = 0x244130u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939840), (uint16_t)GPR_U32(ctx, 3));
    // 0x244134: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244138: 0x9423c930  lhu         $v1, -0x36D0($at)
    ctx->pc = 0x244138u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C930u));
    // 0x24413c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24413cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244140: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244140u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244144: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x244144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x244148: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x244148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x24414c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x24414cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244150: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244154: 0x978394a0  lhu         $v1, -0x6B60($gp)
    ctx->pc = 0x244154u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x244158: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x24415c: 0xa78394a0  sh          $v1, -0x6B60($gp)
    ctx->pc = 0x24415cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939808), (uint16_t)GPR_U32(ctx, 3));
    // 0x244160: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244164: 0x9423c972  lhu         $v1, -0x368E($at)
    ctx->pc = 0x244164u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C972u));
    // 0x244168: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24416c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24416cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244170: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x244174: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244178: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24417c: 0x978394b0  lhu         $v1, -0x6B50($gp)
    ctx->pc = 0x24417cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939824)));
    // 0x244180: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244184: 0xa78394b0  sh          $v1, -0x6B50($gp)
    ctx->pc = 0x244184u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939824), (uint16_t)GPR_U32(ctx, 3));
    // 0x244188: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24418c: 0x9423c952  lhu         $v1, -0x36AE($at)
    ctx->pc = 0x24418cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C952u));
    // 0x244190: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244194: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244194u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244198: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x24419c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x24419cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2441a0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2441a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2441a4: 0x978394c0  lhu         $v1, -0x6B40($gp)
    ctx->pc = 0x2441a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939840)));
    // 0x2441a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2441a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2441ac: 0xa78394c0  sh          $v1, -0x6B40($gp)
    ctx->pc = 0x2441acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939840), (uint16_t)GPR_U32(ctx, 3));
    // 0x2441b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2441b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2441b4: 0x9423c932  lhu         $v1, -0x36CE($at)
    ctx->pc = 0x2441b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C932u));
    // 0x2441b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2441b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2441bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2441bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2441c0: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x2441c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x2441c4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2441c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2441c8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2441c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2441cc: 0x978394a0  lhu         $v1, -0x6B60($gp)
    ctx->pc = 0x2441ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x2441d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2441d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2441d4: 0xa78394a0  sh          $v1, -0x6B60($gp)
    ctx->pc = 0x2441d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939808), (uint16_t)GPR_U32(ctx, 3));
    // 0x2441d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2441D8u;
    {
        const bool branch_taken_0x2441d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2441d8) {
            ctx->pc = 0x24420Cu;
            goto label_24420c;
        }
    }
    ctx->pc = 0x2441E0u;
label_2441e0:
    // 0x2441e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2441e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2441e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2441e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2441e8: 0x8425ca96  lh          $a1, -0x356A($at)
    ctx->pc = 0x2441e8u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x28CA96u));
    // 0x2441ec: 0xc08d660  jal         func_235980
    ctx->pc = 0x2441ECu;
    SET_GPR_U32(ctx, 31, 0x2441F4u);
    ctx->pc = 0x235980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235980u, 0x2441ECu, 0x2441F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2441F4u;
label_2441f4:
    // 0x2441f4: 0x978394d8  lhu         $v1, -0x6B28($gp)
    ctx->pc = 0x2441f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x2441f8: 0xa78394c0  sh          $v1, -0x6B40($gp)
    ctx->pc = 0x2441f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939840), (uint16_t)GPR_U32(ctx, 3));
    // 0x2441fc: 0x978394d4  lhu         $v1, -0x6B2C($gp)
    ctx->pc = 0x2441fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939860)));
    // 0x244200: 0xa78394b0  sh          $v1, -0x6B50($gp)
    ctx->pc = 0x244200u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939824), (uint16_t)GPR_U32(ctx, 3));
    // 0x244204: 0x978394d0  lhu         $v1, -0x6B30($gp)
    ctx->pc = 0x244204u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939856)));
    // 0x244208: 0xa78394a0  sh          $v1, -0x6B60($gp)
    ctx->pc = 0x244208u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939808), (uint16_t)GPR_U32(ctx, 3));
label_24420c:
    // 0x24420c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24420cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244210: 0x8423cab2  lh          $v1, -0x354E($at)
    ctx->pc = 0x244210u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CAB2u));
    // 0x244214: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x244214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244218: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244218u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24421c: 0x14600088  bnez        $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x24421Cu;
    {
        const bool branch_taken_0x24421c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24421c) {
            ctx->pc = 0x244440u;
            goto label_244440;
        }
    }
    ctx->pc = 0x244224u;
    // 0x244224: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244228: 0x9023cab5  lbu         $v1, -0x354B($at)
    ctx->pc = 0x244228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28CAB5u));
    // 0x24422c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24422cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x244230: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x244230u;
    {
        const bool branch_taken_0x244230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x244230) {
            ctx->pc = 0x24433Cu;
            goto label_24433c;
        }
    }
    ctx->pc = 0x244238u;
    // 0x244238: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24423c: 0x9423c974  lhu         $v1, -0x368C($at)
    ctx->pc = 0x24423cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C974u));
    // 0x244240: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244244: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244244u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244248: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x24424c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x24424cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244250: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244254: 0x978394b2  lhu         $v1, -0x6B4E($gp)
    ctx->pc = 0x244254u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939826)));
    // 0x244258: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x24425c: 0xa78394b2  sh          $v1, -0x6B4E($gp)
    ctx->pc = 0x24425cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939826), (uint16_t)GPR_U32(ctx, 3));
    // 0x244260: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244264: 0x9423c954  lhu         $v1, -0x36AC($at)
    ctx->pc = 0x244264u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C954u));
    // 0x244268: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24426c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24426cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244270: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x244274: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244278: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24427c: 0x978394c2  lhu         $v1, -0x6B3E($gp)
    ctx->pc = 0x24427cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939842)));
    // 0x244280: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244284: 0xa78394c2  sh          $v1, -0x6B3E($gp)
    ctx->pc = 0x244284u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939842), (uint16_t)GPR_U32(ctx, 3));
    // 0x244288: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24428c: 0x9423c934  lhu         $v1, -0x36CC($at)
    ctx->pc = 0x24428cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C934u));
    // 0x244290: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244294: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244294u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244298: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x24429c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x24429cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2442a0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2442a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2442a4: 0x978394a2  lhu         $v1, -0x6B5E($gp)
    ctx->pc = 0x2442a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939810)));
    // 0x2442a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2442a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2442ac: 0xa78394a2  sh          $v1, -0x6B5E($gp)
    ctx->pc = 0x2442acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939810), (uint16_t)GPR_U32(ctx, 3));
    // 0x2442b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2442b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2442b4: 0x9423c976  lhu         $v1, -0x368A($at)
    ctx->pc = 0x2442b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C976u));
    // 0x2442b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2442b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2442bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2442bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2442c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2442c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2442c4: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x2442c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x2442c8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2442c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2442cc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2442ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2442d0: 0x978394b2  lhu         $v1, -0x6B4E($gp)
    ctx->pc = 0x2442d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939826)));
    // 0x2442d4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2442d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2442d8: 0xa78394b2  sh          $v1, -0x6B4E($gp)
    ctx->pc = 0x2442d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939826), (uint16_t)GPR_U32(ctx, 3));
    // 0x2442dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2442dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2442e0: 0x9423c956  lhu         $v1, -0x36AA($at)
    ctx->pc = 0x2442e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C956u));
    // 0x2442e4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2442e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2442e8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2442e8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2442ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2442ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2442f0: 0x34640ffa  ori         $a0, $v1, 0xFFA
    ctx->pc = 0x2442f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x2442f4: 0xa41824  and         $v1, $a1, $a0
    ctx->pc = 0x2442f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2442f8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2442f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2442fc: 0x978394c2  lhu         $v1, -0x6B3E($gp)
    ctx->pc = 0x2442fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939842)));
    // 0x244300: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x244300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244304: 0xa78494c2  sh          $a0, -0x6B3E($gp)
    ctx->pc = 0x244304u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939842), (uint16_t)GPR_U32(ctx, 4));
    // 0x244308: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24430c: 0x9423c936  lhu         $v1, -0x36CA($at)
    ctx->pc = 0x24430cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C936u));
    // 0x244310: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244314: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244314u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244318: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x244318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24431c: 0x34630ffa  ori         $v1, $v1, 0xFFA
    ctx->pc = 0x24431cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x244320: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244324: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244328: 0x978394a2  lhu         $v1, -0x6B5E($gp)
    ctx->pc = 0x244328u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939810)));
    // 0x24432c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x24432cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244330: 0xa78394a2  sh          $v1, -0x6B5E($gp)
    ctx->pc = 0x244330u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939810), (uint16_t)GPR_U32(ctx, 3));
    // 0x244334: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x244334u;
    {
        const bool branch_taken_0x244334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244334) {
            ctx->pc = 0x24446Cu;
            goto label_24446c;
        }
    }
    ctx->pc = 0x24433Cu;
label_24433c:
    // 0x24433c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24433cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244340: 0x9426c974  lhu         $a2, -0x368C($at)
    ctx->pc = 0x244340u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x28C974u));
    // 0x244344: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x244344u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x244348: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x244348u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24434c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24434cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x244350: 0x34640ffa  ori         $a0, $v1, 0xFFA
    ctx->pc = 0x244350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x244354: 0xa41824  and         $v1, $a1, $a0
    ctx->pc = 0x244354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x244358: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x244358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24435c: 0x978494b2  lhu         $a0, -0x6B4E($gp)
    ctx->pc = 0x24435cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939826)));
    // 0x244360: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x244360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x244364: 0xa78394b2  sh          $v1, -0x6B4E($gp)
    ctx->pc = 0x244364u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939826), (uint16_t)GPR_U32(ctx, 3));
    // 0x244368: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24436c: 0x9423c954  lhu         $v1, -0x36AC($at)
    ctx->pc = 0x24436cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C954u));
    // 0x244370: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x244370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244374: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x244374u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x244378: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x244378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x24437c: 0x34830ffa  ori         $v1, $a0, 0xFFA
    ctx->pc = 0x24437cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4090);
    // 0x244380: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x244380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x244384: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244388: 0x978394c2  lhu         $v1, -0x6B3E($gp)
    ctx->pc = 0x244388u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939842)));
    // 0x24438c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x24438cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244390: 0xa78494c2  sh          $a0, -0x6B3E($gp)
    ctx->pc = 0x244390u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939842), (uint16_t)GPR_U32(ctx, 4));
    // 0x244394: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244398: 0x9423c934  lhu         $v1, -0x36CC($at)
    ctx->pc = 0x244398u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C934u));
    // 0x24439c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24439cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2443a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2443a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2443a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2443a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2443a8: 0x34650ffa  ori         $a1, $v1, 0xFFA
    ctx->pc = 0x2443a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4090);
    // 0x2443ac: 0x851824  and         $v1, $a0, $a1
    ctx->pc = 0x2443acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x2443b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2443b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2443b4: 0x978394a2  lhu         $v1, -0x6B5E($gp)
    ctx->pc = 0x2443b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939810)));
    // 0x2443b8: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x2443b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2443bc: 0xa78494a2  sh          $a0, -0x6B5E($gp)
    ctx->pc = 0x2443bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939810), (uint16_t)GPR_U32(ctx, 4));
    // 0x2443c0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2443c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2443c4: 0x9423c976  lhu         $v1, -0x368A($at)
    ctx->pc = 0x2443c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C976u));
    // 0x2443c8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2443c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2443cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2443ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2443d0: 0x2404ff05  addiu       $a0, $zero, -0xFB
    ctx->pc = 0x2443d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x2443d4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2443d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2443d8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2443d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2443dc: 0x978394b2  lhu         $v1, -0x6B4E($gp)
    ctx->pc = 0x2443dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939826)));
    // 0x2443e0: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x2443e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2443e4: 0xa78494b2  sh          $a0, -0x6B4E($gp)
    ctx->pc = 0x2443e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939826), (uint16_t)GPR_U32(ctx, 4));
    // 0x2443e8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2443e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2443ec: 0x9423c956  lhu         $v1, -0x36AA($at)
    ctx->pc = 0x2443ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C956u));
    // 0x2443f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2443f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2443f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2443f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2443f8: 0x2404ff05  addiu       $a0, $zero, -0xFB
    ctx->pc = 0x2443f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x2443fc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2443fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x244400: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x244404: 0x978394c2  lhu         $v1, -0x6B3E($gp)
    ctx->pc = 0x244404u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939842)));
    // 0x244408: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x244408u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x24440c: 0xa78494c2  sh          $a0, -0x6B3E($gp)
    ctx->pc = 0x24440cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939842), (uint16_t)GPR_U32(ctx, 4));
    // 0x244410: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244414: 0x9423c936  lhu         $v1, -0x36CA($at)
    ctx->pc = 0x244414u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C936u));
    // 0x244418: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24441c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24441cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244420: 0x2403ff05  addiu       $v1, $zero, -0xFB
    ctx->pc = 0x244420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
    // 0x244424: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x244424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x244428: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x244428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24442c: 0x978394a2  lhu         $v1, -0x6B5E($gp)
    ctx->pc = 0x24442cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939810)));
    // 0x244430: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x244430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x244434: 0xa78394a2  sh          $v1, -0x6B5E($gp)
    ctx->pc = 0x244434u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939810), (uint16_t)GPR_U32(ctx, 3));
    // 0x244438: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x244438u;
    {
        const bool branch_taken_0x244438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244438) {
            ctx->pc = 0x24446Cu;
            goto label_24446c;
        }
    }
    ctx->pc = 0x244440u;
label_244440:
    // 0x244440: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x244440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244444: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244448: 0x8425cab2  lh          $a1, -0x354E($at)
    ctx->pc = 0x244448u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x28CAB2u));
    // 0x24444c: 0xc08d660  jal         func_235980
    ctx->pc = 0x24444Cu;
    SET_GPR_U32(ctx, 31, 0x244454u);
    ctx->pc = 0x235980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235980u, 0x24444Cu, 0x244454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244454u;
label_244454:
    // 0x244454: 0x978394d8  lhu         $v1, -0x6B28($gp)
    ctx->pc = 0x244454u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x244458: 0xa78394c2  sh          $v1, -0x6B3E($gp)
    ctx->pc = 0x244458u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939842), (uint16_t)GPR_U32(ctx, 3));
    // 0x24445c: 0x978394d4  lhu         $v1, -0x6B2C($gp)
    ctx->pc = 0x24445cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939860)));
    // 0x244460: 0xa78394b2  sh          $v1, -0x6B4E($gp)
    ctx->pc = 0x244460u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939826), (uint16_t)GPR_U32(ctx, 3));
    // 0x244464: 0x978594d0  lhu         $a1, -0x6B30($gp)
    ctx->pc = 0x244464u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939856)));
    // 0x244468: 0xa78594a2  sh          $a1, -0x6B5E($gp)
    ctx->pc = 0x244468u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939810), (uint16_t)GPR_U32(ctx, 5));
label_24446c:
    // 0x24446c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24446cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244470: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244474: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x244474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x244478: 0x3e00008  jr          $ra
    ctx->pc = 0x244478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244480u;
}
