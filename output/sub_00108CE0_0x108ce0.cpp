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

// Function: sub_00108CE0
// Address: 0x108ce0 - 0x109040
void sub_00108CE0_0x108ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108CE0_0x108ce0");
#endif

    switch (ctx->pc) {
        case 0x108cf0u: goto label_108cf0;
        case 0x108d24u: goto label_108d24;
        case 0x108d50u: goto label_108d50;
        case 0x108d80u: goto label_108d80;
        case 0x108dd4u: goto label_108dd4;
        case 0x108df0u: goto label_108df0;
        case 0x108e10u: goto label_108e10;
        case 0x108e40u: goto label_108e40;
        case 0x108e60u: goto label_108e60;
        case 0x108e80u: goto label_108e80;
        case 0x108eb0u: goto label_108eb0;
        case 0x108ed0u: goto label_108ed0;
        case 0x108ef0u: goto label_108ef0;
        case 0x108f20u: goto label_108f20;
        case 0x108f40u: goto label_108f40;
        case 0x108f64u: goto label_108f64;
        case 0x108f9cu: goto label_108f9c;
        case 0x108fc0u: goto label_108fc0;
        case 0x108fe4u: goto label_108fe4;
        case 0x10901cu: goto label_10901c;
        default: break;
    }

    ctx->pc = 0x108ce0u;

    // 0x108ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x108ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x108ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x108ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x108ce8: 0xc04231a  jal         func_108C68
    ctx->pc = 0x108CE8u;
    SET_GPR_U32(ctx, 31, 0x108CF0u);
    ctx->pc = 0x108C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108C68u, 0x108CE8u, 0x108CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108CF0u;
label_108cf0:
    // 0x108cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x108cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x108cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x108CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CF4u;
        // 0x108cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108CFCu;
    // 0x108cfc: 0x0  nop
    ctx->pc = 0x108cfcu;
    // NOP
    // 0x108d00: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x108d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x108d04: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108d04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108d08: 0x8c435fd0  lw          $v1, 0x5FD0($v0)
    ctx->pc = 0x108d08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FD0u));
    // 0x108d0c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x108d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108d14: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D14u;
    {
        const bool branch_taken_0x108d14 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x108D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D14u;
        // 0x108d18: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d14) {
            ctx->pc = 0x108D24u;
            goto label_108d24;
        }
    }
    ctx->pc = 0x108D1Cu;
    // 0x108d1c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x108D1Cu;
    {
        const bool branch_taken_0x108d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D1Cu;
        // 0x108d20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d1c) {
            ctx->pc = 0x108DE0u;
            goto label_108de0;
        }
    }
    ctx->pc = 0x108D24u;
label_108d24:
    // 0x108d24: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x108d24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x108d28: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x108d28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x108d2c: 0x24e3a040  addiu       $v1, $a3, -0x5FC0
    ctx->pc = 0x108d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942784));
    // 0x108d30: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x108d30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29A044u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x29A044u, _value); } while (0);
    // 0x108d34: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x108d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108d38: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x108D38u;
    {
        const bool branch_taken_0x108d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D38u;
        // 0x108d3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d38) {
            ctx->pc = 0x108D80u;
            goto label_108d80;
        }
    }
    ctx->pc = 0x108D40u;
    // 0x108d40: 0x3c09002a  lui         $t1, 0x2A
    ctx->pc = 0x108d40u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)42 << 16));
    // 0x108d44: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108d44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x108d48: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x108d48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x108d4c: 0x0  nop
    ctx->pc = 0x108d4cu;
    // NOP
label_108d50:
    // 0x108d50: 0x290200fc  slti        $v0, $t0, 0xFC
    ctx->pc = 0x108d50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x108d54: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x108D54u;
    {
        const bool branch_taken_0x108d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D54u;
        // 0x108d58: 0xc81021  addu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d54) {
            ctx->pc = 0x108D88u;
            goto label_108d88;
        }
    }
    ctx->pc = 0x108D5Cu;
    // 0x108d5c: 0x24e3a040  addiu       $v1, $a3, -0x5FC0
    ctx->pc = 0x108d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942784));
    // 0x108d60: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x108d60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108d64: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x108d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x108d68: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x108d68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x108d6c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x108d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x108d70: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x108D70u;
    {
        const bool branch_taken_0x108d70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x108d70) {
            ctx->pc = 0x108D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108D70u;
            // 0x108d74: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108d50;
        }
    }
    ctx->pc = 0x108D78u;
    // 0x108d78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x108D78u;
    {
        const bool branch_taken_0x108d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D78u;
        // 0x108d7c: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d78) {
            ctx->pc = 0x108D8Cu;
            goto label_108d8c;
        }
    }
    ctx->pc = 0x108D80u;
label_108d80:
    // 0x108d80: 0x3c09002a  lui         $t1, 0x2A
    ctx->pc = 0x108d80u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)42 << 16));
    // 0x108d84: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108d84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_108d88:
    // 0x108d88: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x108d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_108d8c:
    // 0x108d8c: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108D8Cu;
    {
        const bool branch_taken_0x108d8c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x108d8c) {
            ctx->pc = 0x108D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108D8Cu;
            // 0x108d90: 0xace5a040  sw          $a1, -0x5FC0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 4294942784), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108DA4u;
            goto label_108da4;
        }
    }
    ctx->pc = 0x108D94u;
    // 0x108d94: 0x24e2a040  addiu       $v0, $a3, -0x5FC0
    ctx->pc = 0x108d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942784));
    // 0x108d98: 0x240800fb  addiu       $t0, $zero, 0xFB
    ctx->pc = 0x108d98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x108d9c: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x108d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x108da0: 0xace5a040  sw          $a1, -0x5FC0($a3)
    ctx->pc = 0x108da0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294942784), GPR_U32(ctx, 5));
label_108da4:
    // 0x108da4: 0x24e2a040  addiu       $v0, $a3, -0x5FC0
    ctx->pc = 0x108da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942784));
    // 0x108da8: 0x25249f80  addiu       $a0, $t1, -0x6080
    ctx->pc = 0x108da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294942592));
    // 0x108dac: 0xa04000ff  sb          $zero, 0xFF($v0)
    ctx->pc = 0x108dacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 255), (uint8_t)GPR_U32(ctx, 0));
    // 0x108db0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x108db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108db4: 0x25080005  addiu       $t0, $t0, 0x5
    ctx->pc = 0x108db4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x108db8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108dbc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x108dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x108dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108dc4: 0x26099fc0  addiu       $t1, $s0, -0x6040
    ctx->pc = 0x108dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942656));
    // 0x108dc8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108dc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108dcc: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108DCCu;
    SET_GPR_U32(ctx, 31, 0x108DD4u);
    ctx->pc = 0x108DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108DCCu;
    // 0x108dd0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108DCCu, 0x108DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108DD4u;
label_108dd4:
    // 0x108dd4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x108DD4u;
    {
        const bool branch_taken_0x108dd4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DD4u;
        // 0x108dd8: 0x8e029fc0  lw          $v0, -0x6040($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108dd4) {
            ctx->pc = 0x108DE0u;
            goto label_108de0;
        }
    }
    ctx->pc = 0x108DDCu;
    // 0x108ddc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x108ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_108de0:
    // 0x108de0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108de4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108de4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108de8: 0x3e00008  jr          $ra
    ctx->pc = 0x108DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DE8u;
        // 0x108dec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108DF0u;
label_108df0:
    // 0x108df0: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x108df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x108df4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108df4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108df8: 0x8c435fd0  lw          $v1, 0x5FD0($v0)
    ctx->pc = 0x108df8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FD0u));
    // 0x108dfc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108e00: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x108E00u;
    {
        const bool branch_taken_0x108e00 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x108E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E00u;
        // 0x108e04: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e00) {
            ctx->pc = 0x108E10u;
            goto label_108e10;
        }
    }
    ctx->pc = 0x108E08u;
    // 0x108e08: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x108E08u;
    {
        const bool branch_taken_0x108e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E08u;
        // 0x108e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e08) {
            ctx->pc = 0x108E50u;
            goto label_108e50;
        }
    }
    ctx->pc = 0x108E10u;
label_108e10:
    // 0x108e10: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x108e10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x108e14: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108e14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x108e18: 0x24849f80  addiu       $a0, $a0, -0x6080
    ctx->pc = 0x108e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942592));
    // 0x108e1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108e20: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x108e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x108e24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x108e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x108e2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e30: 0x26099fc0  addiu       $t1, $s0, -0x6040
    ctx->pc = 0x108e30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942656));
    // 0x108e34: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108e34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108e38: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108E38u;
    SET_GPR_U32(ctx, 31, 0x108E40u);
    ctx->pc = 0x108E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108E38u;
    // 0x108e3c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108E38u, 0x108E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108E40u;
label_108e40:
    // 0x108e40: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108E40u;
    {
        const bool branch_taken_0x108e40 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x108e40) {
            ctx->pc = 0x108E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108E40u;
            // 0x108e44: 0x8e029fc0  lw          $v0, -0x6040($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108E50u;
            goto label_108e50;
        }
    }
    ctx->pc = 0x108E48u;
    // 0x108e48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x108e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x108e4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x108e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_108e50:
    // 0x108e50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108e54: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108e54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108e58: 0x3e00008  jr          $ra
    ctx->pc = 0x108E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E58u;
        // 0x108e5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108E60u;
label_108e60:
    // 0x108e60: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x108e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x108e64: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108e68: 0x8c435fd0  lw          $v1, 0x5FD0($v0)
    ctx->pc = 0x108e68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FD0u));
    // 0x108e6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108e70: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x108E70u;
    {
        const bool branch_taken_0x108e70 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x108E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E70u;
        // 0x108e74: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e70) {
            ctx->pc = 0x108E80u;
            goto label_108e80;
        }
    }
    ctx->pc = 0x108E78u;
    // 0x108e78: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x108E78u;
    {
        const bool branch_taken_0x108e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E78u;
        // 0x108e7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e78) {
            ctx->pc = 0x108EC0u;
            goto label_108ec0;
        }
    }
    ctx->pc = 0x108E80u;
label_108e80:
    // 0x108e80: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x108e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x108e84: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108e84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x108e88: 0x24849f80  addiu       $a0, $a0, -0x6080
    ctx->pc = 0x108e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942592));
    // 0x108e8c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108e90: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x108e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x108e94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x108e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x108e9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108ea0: 0x26099fc0  addiu       $t1, $s0, -0x6040
    ctx->pc = 0x108ea0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942656));
    // 0x108ea4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108ea4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108ea8: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108EA8u;
    SET_GPR_U32(ctx, 31, 0x108EB0u);
    ctx->pc = 0x108EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108EA8u;
    // 0x108eac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108EA8u, 0x108EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108EB0u;
label_108eb0:
    // 0x108eb0: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108EB0u;
    {
        const bool branch_taken_0x108eb0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x108eb0) {
            ctx->pc = 0x108EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108EB0u;
            // 0x108eb4: 0x8e029fc0  lw          $v0, -0x6040($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108EC0u;
            goto label_108ec0;
        }
    }
    ctx->pc = 0x108EB8u;
    // 0x108eb8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x108eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x108ebc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x108ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_108ec0:
    // 0x108ec0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108ec4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108ec4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x108EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EC8u;
        // 0x108ecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108ED0u;
label_108ed0:
    // 0x108ed0: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x108ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x108ed4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108ed4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108ed8: 0x8c435fd0  lw          $v1, 0x5FD0($v0)
    ctx->pc = 0x108ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FD0u));
    // 0x108edc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108ee0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x108EE0u;
    {
        const bool branch_taken_0x108ee0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x108EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EE0u;
        // 0x108ee4: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ee0) {
            ctx->pc = 0x108EF0u;
            goto label_108ef0;
        }
    }
    ctx->pc = 0x108EE8u;
    // 0x108ee8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x108EE8u;
    {
        const bool branch_taken_0x108ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EE8u;
        // 0x108eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ee8) {
            ctx->pc = 0x108F30u;
            goto label_108f30;
        }
    }
    ctx->pc = 0x108EF0u;
label_108ef0:
    // 0x108ef0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x108ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x108ef4: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108ef4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x108ef8: 0x24849f80  addiu       $a0, $a0, -0x6080
    ctx->pc = 0x108ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942592));
    // 0x108efc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108f00: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x108f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x108f04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x108f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x108f0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f10: 0x26099fc0  addiu       $t1, $s0, -0x6040
    ctx->pc = 0x108f10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942656));
    // 0x108f14: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108f14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108f18: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108F18u;
    SET_GPR_U32(ctx, 31, 0x108F20u);
    ctx->pc = 0x108F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108F18u;
    // 0x108f1c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108F18u, 0x108F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108F20u;
label_108f20:
    // 0x108f20: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108F20u;
    {
        const bool branch_taken_0x108f20 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x108f20) {
            ctx->pc = 0x108F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108F20u;
            // 0x108f24: 0x8e029fc0  lw          $v0, -0x6040($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108F30u;
            goto label_108f30;
        }
    }
    ctx->pc = 0x108F28u;
    // 0x108f28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x108f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x108f2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x108f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_108f30:
    // 0x108f30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108f34: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108f34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108f38: 0x3e00008  jr          $ra
    ctx->pc = 0x108F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F38u;
        // 0x108f3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108F40u;
label_108f40:
    // 0x108f40: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x108f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x108f44: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108f48: 0x8c625fd0  lw          $v0, 0x5FD0($v1)
    ctx->pc = 0x108f48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FD0u));
    // 0x108f4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x108f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108f54: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108F54u;
    {
        const bool branch_taken_0x108f54 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F54u;
        // 0x108f58: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f54) {
            ctx->pc = 0x108F64u;
            goto label_108f64;
        }
    }
    ctx->pc = 0x108F5Cu;
    // 0x108f5c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x108F5Cu;
    {
        const bool branch_taken_0x108f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F5Cu;
        // 0x108f60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f5c) {
            ctx->pc = 0x108FACu;
            goto label_108fac;
        }
    }
    ctx->pc = 0x108F64u;
label_108f64:
    // 0x108f64: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x108f64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x108f68: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x108f68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x108f6c: 0xace5a000  sw          $a1, -0x6000($a3)
    ctx->pc = 0x108f6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29A000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29A000u, _value); } while (0);
    // 0x108f70: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108f70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x108f74: 0x24849f80  addiu       $a0, $a0, -0x6080
    ctx->pc = 0x108f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942592));
    // 0x108f78: 0x24e7a000  addiu       $a3, $a3, -0x6000
    ctx->pc = 0x108f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942720));
    // 0x108f7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108f80: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x108f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x108f84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f88: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x108f88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108f8c: 0x26099fc0  addiu       $t1, $s0, -0x6040
    ctx->pc = 0x108f8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942656));
    // 0x108f90: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108f90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108f94: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108F94u;
    SET_GPR_U32(ctx, 31, 0x108F9Cu);
    ctx->pc = 0x108F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108F94u;
    // 0x108f98: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108F94u, 0x108F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108F9Cu;
label_108f9c:
    // 0x108f9c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108F9Cu;
    {
        const bool branch_taken_0x108f9c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x108f9c) {
            ctx->pc = 0x108FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108F9Cu;
            // 0x108fa0: 0x8e029fc0  lw          $v0, -0x6040($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108FACu;
            goto label_108fac;
        }
    }
    ctx->pc = 0x108FA4u;
    // 0x108fa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x108fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x108fa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x108fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_108fac:
    // 0x108fac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108fb0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108fb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x108FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FB4u;
        // 0x108fb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108FBCu;
    // 0x108fbc: 0x0  nop
    ctx->pc = 0x108fbcu;
    // NOP
label_108fc0:
    // 0x108fc0: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x108fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x108fc4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108fc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108fc8: 0x8c625fd0  lw          $v0, 0x5FD0($v1)
    ctx->pc = 0x108fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FD0u));
    // 0x108fcc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x108fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108fd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108fd4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108FD4u;
    {
        const bool branch_taken_0x108fd4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FD4u;
        // 0x108fd8: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108fd4) {
            ctx->pc = 0x108FE4u;
            goto label_108fe4;
        }
    }
    ctx->pc = 0x108FDCu;
    // 0x108fdc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x108FDCu;
    {
        const bool branch_taken_0x108fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FDCu;
        // 0x108fe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108fdc) {
            ctx->pc = 0x10902Cu;
            goto label_10902c;
        }
    }
    ctx->pc = 0x108FE4u;
label_108fe4:
    // 0x108fe4: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x108fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x108fe8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x108fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x108fec: 0xace5a000  sw          $a1, -0x6000($a3)
    ctx->pc = 0x108fecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29A000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29A000u, _value); } while (0);
    // 0x108ff0: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x108ff4: 0x24849f80  addiu       $a0, $a0, -0x6080
    ctx->pc = 0x108ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942592));
    // 0x108ff8: 0x24e7a000  addiu       $a3, $a3, -0x6000
    ctx->pc = 0x108ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942720));
    // 0x108ffc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x109000: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x109000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x109004: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x109004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109008: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x109008u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10900c: 0x26099fc0  addiu       $t1, $s0, -0x6040
    ctx->pc = 0x10900cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942656));
    // 0x109010: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x109010u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109014: 0xc04134a  jal         func_104D28
    ctx->pc = 0x109014u;
    SET_GPR_U32(ctx, 31, 0x10901Cu);
    ctx->pc = 0x109018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109014u;
    // 0x109018: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x109014u, 0x10901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10901Cu;
label_10901c:
    // 0x10901c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10901Cu;
    {
        const bool branch_taken_0x10901c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10901c) {
            ctx->pc = 0x109020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10901Cu;
            // 0x109020: 0x8e029fc0  lw          $v0, -0x6040($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10902Cu;
            goto label_10902c;
        }
    }
    ctx->pc = 0x109024u;
    // 0x109024: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x109024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x109028: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x109028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10902c:
    // 0x10902c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10902cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x109030: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x109030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109034: 0x3e00008  jr          $ra
    ctx->pc = 0x109034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109034u;
        // 0x109038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10903Cu;
    // 0x10903c: 0x0  nop
    ctx->pc = 0x10903cu;
    // NOP
    ctx->pc = 0x109040u;
}
