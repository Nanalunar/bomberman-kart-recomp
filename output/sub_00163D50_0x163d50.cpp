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

// Function: sub_00163D50
// Address: 0x163d50 - 0x163e80
void sub_00163D50_0x163d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163D50_0x163d50");
#endif

    switch (ctx->pc) {
        case 0x163d70u: goto label_163d70;
        case 0x163d88u: goto label_163d88;
        case 0x163da0u: goto label_163da0;
        case 0x163db0u: goto label_163db0;
        case 0x163dc0u: goto label_163dc0;
        case 0x163dd8u: goto label_163dd8;
        case 0x163de0u: goto label_163de0;
        case 0x163e24u: goto label_163e24;
        default: break;
    }

    ctx->pc = 0x163d50u;

    // 0x163d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x163d54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x163d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x163d58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x163d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x163d5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x163d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x163d60: 0x8cb10048  lw          $s1, 0x48($a1)
    ctx->pc = 0x163d60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x163d64: 0x8ca4004c  lw          $a0, 0x4C($a1)
    ctx->pc = 0x163d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x163d68: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x163D68u;
    SET_GPR_U32(ctx, 31, 0x163D70u);
    ctx->pc = 0x163D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D68u;
    // 0x163d6c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x163D68u, 0x163D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D70u;
label_163d70:
    // 0x163d70: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x163D70u;
    {
        const bool branch_taken_0x163d70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x163d70) {
            ctx->pc = 0x163D80u;
            goto label_163d80;
        }
    }
    ctx->pc = 0x163D78u;
    // 0x163d78: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x163d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x163d7c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x163d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_163d80:
    // 0x163d80: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x163D80u;
    SET_GPR_U32(ctx, 31, 0x163D88u);
    ctx->pc = 0x163D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D80u;
    // 0x163d84: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x163D80u, 0x163D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D88u;
label_163d88:
    // 0x163d88: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x163d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x163d8c: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x163d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x163d90: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x163D90u;
    {
        const bool branch_taken_0x163d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x163d90) {
            ctx->pc = 0x163DD8u;
            goto label_163dd8;
        }
    }
    ctx->pc = 0x163D98u;
    // 0x163d98: 0xc04df10  jal         func_137C40
    ctx->pc = 0x163D98u;
    SET_GPR_U32(ctx, 31, 0x163DA0u);
    ctx->pc = 0x163D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D98u;
    // 0x163d9c: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x163D98u, 0x163DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DA0u;
label_163da0:
    // 0x163da0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x163da0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x163da4: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x163da4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x163da8: 0xc04e2a4  jal         func_138A90
    ctx->pc = 0x163DA8u;
    SET_GPR_U32(ctx, 31, 0x163DB0u);
    ctx->pc = 0x163DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DA8u;
    // 0x163dac: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138A90u, 0x163DA8u, 0x163DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DB0u;
label_163db0:
    // 0x163db0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x163DB0u;
    {
        const bool branch_taken_0x163db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x163db0) {
            ctx->pc = 0x163DD8u;
            goto label_163dd8;
        }
    }
    ctx->pc = 0x163DB8u;
    // 0x163db8: 0xc04e2ec  jal         func_138BB0
    ctx->pc = 0x163DB8u;
    SET_GPR_U32(ctx, 31, 0x163DC0u);
    ctx->pc = 0x163DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DB8u;
    // 0x163dbc: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BB0u, 0x163DB8u, 0x163DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DC0u;
label_163dc0:
    // 0x163dc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x163DC0u;
    {
        const bool branch_taken_0x163dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x163dc0) {
            ctx->pc = 0x163DD8u;
            goto label_163dd8;
        }
    }
    ctx->pc = 0x163DC8u;
    // 0x163dc8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x163dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x163dcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x163dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163dd0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x163DD0u;
    SET_GPR_U32(ctx, 31, 0x163DD8u);
    ctx->pc = 0x163DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DD0u;
    // 0x163dd4: 0x24843ba0  addiu       $a0, $a0, 0x3BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x163DD0u, 0x163DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DD8u;
label_163dd8:
    // 0x163dd8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x163DD8u;
    SET_GPR_U32(ctx, 31, 0x163DE0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x163DD8u, 0x163DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163DE0u;
label_163de0:
    // 0x163de0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x163de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x163de4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x163DE4u;
    {
        const bool branch_taken_0x163de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x163de4) {
            ctx->pc = 0x163E04u;
            goto label_163e04;
        }
    }
    ctx->pc = 0x163DECu;
    // 0x163dec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x163decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x163df0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x163DF0u;
    {
        const bool branch_taken_0x163df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x163df0) {
            ctx->pc = 0x163E04u;
            goto label_163e04;
        }
    }
    ctx->pc = 0x163DF8u;
    // 0x163df8: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x163df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x163dfc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x163dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x163e00: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x163e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
label_163e04:
    // 0x163e04: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x163e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x163e08: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x163e08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x163e0c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x163E0Cu;
    {
        const bool branch_taken_0x163e0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x163E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E0Cu;
        // 0x163e10: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163e0c) {
            ctx->pc = 0x163E28u;
            goto label_163e28;
        }
    }
    ctx->pc = 0x163E14u;
    // 0x163e14: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x163e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x163e18: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x163e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x163e1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x163E1Cu;
    {
        const bool branch_taken_0x163e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x163E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E1Cu;
        // 0x163e20: 0xae030044  sw          $v1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163e1c) {
            ctx->pc = 0x163E2Cu;
            goto label_163e2c;
        }
    }
    ctx->pc = 0x163E24u;
label_163e24:
    // 0x163e24: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x163e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_163e28:
    // 0x163e28: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x163e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
label_163e2c:
    // 0x163e2c: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x163e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x163e30: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x163E30u;
    {
        const bool branch_taken_0x163e30 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x163e30) {
            ctx->pc = 0x163E3Cu;
            goto label_163e3c;
        }
    }
    ctx->pc = 0x163E38u;
    // 0x163e38: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x163e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_163e3c:
    // 0x163e3c: 0x82030044  lb          $v1, 0x44($s0)
    ctx->pc = 0x163e3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x163e40: 0xa203002b  sb          $v1, 0x2B($s0)
    ctx->pc = 0x163e40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 43), (uint8_t)GPR_U32(ctx, 3));
    // 0x163e44: 0x82030044  lb          $v1, 0x44($s0)
    ctx->pc = 0x163e44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x163e48: 0xa2030033  sb          $v1, 0x33($s0)
    ctx->pc = 0x163e48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 3));
    // 0x163e4c: 0x82030044  lb          $v1, 0x44($s0)
    ctx->pc = 0x163e4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x163e50: 0xa203003b  sb          $v1, 0x3B($s0)
    ctx->pc = 0x163e50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 3));
    // 0x163e54: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x163e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x163e58: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x163E58u;
    {
        const bool branch_taken_0x163e58 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x163e58) {
            ctx->pc = 0x163E64u;
            goto label_163e64;
        }
    }
    ctx->pc = 0x163E60u;
    // 0x163e60: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x163e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_163e64:
    // 0x163e64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163e68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x163e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163e6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163e70: 0x3e00008  jr          $ra
    ctx->pc = 0x163E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E70u;
        // 0x163e74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163E78u;
    // 0x163e78: 0x0  nop
    ctx->pc = 0x163e78u;
    // NOP
    // 0x163e7c: 0x0  nop
    ctx->pc = 0x163e7cu;
    // NOP
    ctx->pc = 0x163e80u;
}
