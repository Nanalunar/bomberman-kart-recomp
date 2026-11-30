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

// Function: sub_0013AFA0
// Address: 0x13afa0 - 0x13b0c0
void sub_0013AFA0_0x13afa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AFA0_0x13afa0");
#endif

    switch (ctx->pc) {
        case 0x13affcu: goto label_13affc;
        case 0x13b004u: goto label_13b004;
        case 0x13b01cu: goto label_13b01c;
        case 0x13b034u: goto label_13b034;
        case 0x13b04cu: goto label_13b04c;
        case 0x13b054u: goto label_13b054;
        case 0x13b078u: goto label_13b078;
        case 0x13b080u: goto label_13b080;
        case 0x13b098u: goto label_13b098;
        default: break;
    }

    ctx->pc = 0x13afa0u;

    // 0x13afa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13afa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13afa4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13afa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13afa8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13afa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13afac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13afacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13afb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13afb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13afb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13afb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13afb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13afb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13afbc: 0xac205270  sw          $zero, 0x5270($at)
    ctx->pc = 0x13afbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5270u, _value); } while (0);
    // 0x13afc0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13afc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13afc4: 0xac205274  sw          $zero, 0x5274($at)
    ctx->pc = 0x13afc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5274u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5274u, _value); } while (0);
    // 0x13afc8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13afc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13afcc: 0xac205278  sw          $zero, 0x5278($at)
    ctx->pc = 0x13afccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5278u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5278u, _value); } while (0);
    // 0x13afd0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13afd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13afd4: 0xac20527c  sw          $zero, 0x527C($at)
    ctx->pc = 0x13afd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A527Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A527Cu, _value); } while (0);
    // 0x13afd8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13afd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13afdc: 0xac205280  sw          $zero, 0x5280($at)
    ctx->pc = 0x13afdcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5280u, _value); } while (0);
    // 0x13afe0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13afe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13afe4: 0xac205284  sw          $zero, 0x5284($at)
    ctx->pc = 0x13afe4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5284u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5284u, _value); } while (0);
    // 0x13afe8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13afe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13afec: 0xac205288  sw          $zero, 0x5288($at)
    ctx->pc = 0x13afecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5288u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5288u, _value); } while (0);
    // 0x13aff0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13aff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13aff4: 0xc057668  jal         func_15D9A0
    ctx->pc = 0x13AFF4u;
    SET_GPR_U32(ctx, 31, 0x13AFFCu);
    ctx->pc = 0x13AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFF4u;
    // 0x13aff8: 0xac20528c  sw          $zero, 0x528C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 21132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D9A0u, 0x13AFF4u, 0x13AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFFCu;
label_13affc:
    // 0x13affc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13affcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b000: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13b000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b004:
    // 0x13b004: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x13b004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x13b008: 0x2442b0e0  addiu       $v0, $v0, -0x4F20
    ctx->pc = 0x13b008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947040));
    // 0x13b00c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x13b00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13b010: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13b010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13b014: 0xc057724  jal         func_15DC90
    ctx->pc = 0x13B014u;
    SET_GPR_U32(ctx, 31, 0x13B01Cu);
    ctx->pc = 0x13B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B014u;
    // 0x13b018: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC90u, 0x13B014u, 0x13B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B01Cu;
label_13b01c:
    // 0x13b01c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x13b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x13b020: 0x2442b0c0  addiu       $v0, $v0, -0x4F40
    ctx->pc = 0x13b020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947008));
    // 0x13b024: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x13b024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13b028: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x13b028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13b02c: 0xc048030  jal         func_1200C0
    ctx->pc = 0x13B02Cu;
    SET_GPR_U32(ctx, 31, 0x13B034u);
    ctx->pc = 0x13B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B02Cu;
    // 0x13b030: 0x222c0  sll         $a0, $v0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x13B02Cu, 0x13B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B034u;
label_13b034:
    // 0x13b034: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13b034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13b038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13b038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b03c: 0x24635270  addiu       $v1, $v1, 0x5270
    ctx->pc = 0x13b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21104));
    // 0x13b040: 0x719821  addu        $s3, $v1, $s1
    ctx->pc = 0x13b040u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x13b044: 0xc057870  jal         func_15E1C0
    ctx->pc = 0x13B044u;
    SET_GPR_U32(ctx, 31, 0x13B04Cu);
    ctx->pc = 0x13B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B044u;
    // 0x13b048: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E1C0u, 0x13B044u, 0x13B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B04Cu;
label_13b04c:
    // 0x13b04c: 0xc057658  jal         func_15D960
    ctx->pc = 0x13B04Cu;
    SET_GPR_U32(ctx, 31, 0x13B054u);
    ctx->pc = 0x13B050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B04Cu;
    // 0x13b050: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D960u, 0x13B04Cu, 0x13B054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B054u;
label_13b054:
    // 0x13b054: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13b054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13b058: 0x24635250  addiu       $v1, $v1, 0x5250
    ctx->pc = 0x13b058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21072));
    // 0x13b05c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x13b05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x13b060: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x13b060u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x13b064: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x13b064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13b068: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x13b068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13b06c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x13b06cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13b070: 0xc057754  jal         func_15DD50
    ctx->pc = 0x13B070u;
    SET_GPR_U32(ctx, 31, 0x13B078u);
    ctx->pc = 0x13B074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B070u;
    // 0x13b074: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD50u, 0x13B070u, 0x13B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B078u;
label_13b078:
    // 0x13b078: 0xc057870  jal         func_15E1C0
    ctx->pc = 0x13B078u;
    SET_GPR_U32(ctx, 31, 0x13B080u);
    ctx->pc = 0x13B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B078u;
    // 0x13b07c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E1C0u, 0x13B078u, 0x13B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B080u;
label_13b080:
    // 0x13b080: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13b080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13b084: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x13b084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x13b088: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x13B088u;
    {
        const bool branch_taken_0x13b088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B088u;
        // 0x13b08c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b088) {
            ctx->pc = 0x13B004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b004;
        }
    }
    ctx->pc = 0x13B090u;
    // 0x13b090: 0xc04eb54  jal         func_13AD50
    ctx->pc = 0x13B090u;
    SET_GPR_U32(ctx, 31, 0x13B098u);
    ctx->pc = 0x13AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AD50u, 0x13B090u, 0x13B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B098u;
label_13b098:
    // 0x13b098: 0xaf8090f0  sw          $zero, -0x6F10($gp)
    ctx->pc = 0x13b098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938864), GPR_U32(ctx, 0));
    // 0x13b09c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13b09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b0a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b0a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b0a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b0ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x13B0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B0B0u;
        // 0x13b0b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B0B8u;
    // 0x13b0b8: 0x0  nop
    ctx->pc = 0x13b0b8u;
    // NOP
    // 0x13b0bc: 0x0  nop
    ctx->pc = 0x13b0bcu;
    // NOP
    ctx->pc = 0x13b0c0u;
}
