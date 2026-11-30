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

// Function: sub_0011ADA0
// Address: 0x11ada0 - 0x11b320
void sub_0011ADA0_0x11ada0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011ADA0_0x11ada0");
#endif

    switch (ctx->pc) {
        case 0x11adc4u: goto label_11adc4;
        case 0x11add8u: goto label_11add8;
        case 0x11ade4u: goto label_11ade4;
        case 0x11adf8u: goto label_11adf8;
        case 0x11ae08u: goto label_11ae08;
        case 0x11ae30u: goto label_11ae30;
        case 0x11ae44u: goto label_11ae44;
        case 0x11ae54u: goto label_11ae54;
        case 0x11ae78u: goto label_11ae78;
        case 0x11ae8cu: goto label_11ae8c;
        case 0x11ae9cu: goto label_11ae9c;
        case 0x11aec4u: goto label_11aec4;
        case 0x11aed8u: goto label_11aed8;
        case 0x11aee8u: goto label_11aee8;
        case 0x11af0cu: goto label_11af0c;
        case 0x11af20u: goto label_11af20;
        case 0x11af30u: goto label_11af30;
        case 0x11af68u: goto label_11af68;
        case 0x11afb4u: goto label_11afb4;
        case 0x11afc0u: goto label_11afc0;
        case 0x11afd8u: goto label_11afd8;
        case 0x11b010u: goto label_11b010;
        case 0x11b01cu: goto label_11b01c;
        case 0x11b034u: goto label_11b034;
        case 0x11b04cu: goto label_11b04c;
        case 0x11b084u: goto label_11b084;
        case 0x11b090u: goto label_11b090;
        case 0x11b098u: goto label_11b098;
        case 0x11b0a0u: goto label_11b0a0;
        case 0x11b0ccu: goto label_11b0cc;
        case 0x11b0e8u: goto label_11b0e8;
        case 0x11b100u: goto label_11b100;
        case 0x11b118u: goto label_11b118;
        case 0x11b170u: goto label_11b170;
        case 0x11b17cu: goto label_11b17c;
        case 0x11b184u: goto label_11b184;
        case 0x11b18cu: goto label_11b18c;
        case 0x11b270u: goto label_11b270;
        case 0x11b278u: goto label_11b278;
        case 0x11b280u: goto label_11b280;
        case 0x11b2a0u: goto label_11b2a0;
        case 0x11b2e0u: goto label_11b2e0;
        case 0x11b2ecu: goto label_11b2ec;
        default: break;
    }

    ctx->pc = 0x11ada0u;

    // 0x11ada0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x11ada0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x11ada4: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x11ada4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x11ada8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x11ada8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x11adac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11adacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11adb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11adb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11adb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11adb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11adb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11adb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11adbc: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11ADBCu;
    SET_GPR_U32(ctx, 31, 0x11ADC4u);
    ctx->pc = 0x11ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ADBCu;
    // 0x11adc0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11ADBCu, 0x11ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADC4u;
label_11adc4:
    // 0x11adc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11adc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11adc8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x11adc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x11adcc: 0x24062d00  addiu       $a2, $zero, 0x2D00
    ctx->pc = 0x11adccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11520));
    // 0x11add0: 0xc044c14  jal         func_113050
    ctx->pc = 0x11ADD0u;
    SET_GPR_U32(ctx, 31, 0x11ADD8u);
    ctx->pc = 0x11ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ADD0u;
    // 0x11add4: 0x24070200  addiu       $a3, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113050u, 0x11ADD0u, 0x11ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADD8u;
label_11add8:
    // 0x11add8: 0xaf828ea8  sw          $v0, -0x7158($gp)
    ctx->pc = 0x11add8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938280), GPR_U32(ctx, 2));
    // 0x11addc: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11ADDCu;
    SET_GPR_U32(ctx, 31, 0x11ADE4u);
    ctx->pc = 0x11ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ADDCu;
    // 0x11ade0: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11ADDCu, 0x11ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADE4u;
label_11ade4:
    // 0x11ade4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ade4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ade8: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x11ade8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11adec: 0x24063000  addiu       $a2, $zero, 0x3000
    ctx->pc = 0x11adecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11adf0: 0xc044c14  jal         func_113050
    ctx->pc = 0x11ADF0u;
    SET_GPR_U32(ctx, 31, 0x11ADF8u);
    ctx->pc = 0x11ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ADF0u;
    // 0x11adf4: 0x24071000  addiu       $a3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113050u, 0x11ADF0u, 0x11ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ADF8u;
label_11adf8:
    // 0x11adf8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11adf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11adfc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x11adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x11ae00: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AE00u;
    SET_GPR_U32(ctx, 31, 0x11AE08u);
    ctx->pc = 0x11AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE00u;
    // 0x11ae04: 0xac22f560  sw          $v0, -0xAA0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964576), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AE00u, 0x11AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE08u;
label_11ae08:
    // 0x11ae08: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae0c: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x11ae0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11ae10: 0xac22f564  sw          $v0, -0xA9C($at)
    ctx->pc = 0x11ae10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F564u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F564u, _value); } while (0);
    // 0x11ae14: 0x24023000  addiu       $v0, $zero, 0x3000
    ctx->pc = 0x11ae14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11ae18: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae1c: 0xa422f568  sh          $v0, -0xA98($at)
    ctx->pc = 0x11ae1cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F568u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29F568u, _value); } while (0);
    // 0x11ae20: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x11ae20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11ae24: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae28: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AE28u;
    SET_GPR_U32(ctx, 31, 0x11AE30u);
    ctx->pc = 0x11AE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE28u;
    // 0x11ae2c: 0xa422f56a  sh          $v0, -0xA96($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294964586), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AE28u, 0x11AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE30u;
label_11ae30:
    // 0x11ae30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae34: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x11ae34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11ae38: 0x24063000  addiu       $a2, $zero, 0x3000
    ctx->pc = 0x11ae38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11ae3c: 0xc044c14  jal         func_113050
    ctx->pc = 0x11AE3Cu;
    SET_GPR_U32(ctx, 31, 0x11AE44u);
    ctx->pc = 0x11AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE3Cu;
    // 0x11ae40: 0x24071000  addiu       $a3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113050u, 0x11AE3Cu, 0x11AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE44u;
label_11ae44:
    // 0x11ae44: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae48: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x11ae48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x11ae4c: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AE4Cu;
    SET_GPR_U32(ctx, 31, 0x11AE54u);
    ctx->pc = 0x11AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE4Cu;
    // 0x11ae50: 0xac22f56c  sw          $v0, -0xA94($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964588), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AE4Cu, 0x11AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE54u;
label_11ae54:
    // 0x11ae54: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae58: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x11ae58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11ae5c: 0xac22f570  sw          $v0, -0xA90($at)
    ctx->pc = 0x11ae5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F570u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F570u, _value); } while (0);
    // 0x11ae60: 0x24023000  addiu       $v0, $zero, 0x3000
    ctx->pc = 0x11ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11ae64: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae68: 0xa422f574  sh          $v0, -0xA8C($at)
    ctx->pc = 0x11ae68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F574u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29F574u, _value); } while (0);
    // 0x11ae6c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae70: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AE70u;
    SET_GPR_U32(ctx, 31, 0x11AE78u);
    ctx->pc = 0x11AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE70u;
    // 0x11ae74: 0xa424f576  sh          $a0, -0xA8A($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294964598), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AE70u, 0x11AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE78u;
label_11ae78:
    // 0x11ae78: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x11ae78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11ae7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ae7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ae80: 0x24063000  addiu       $a2, $zero, 0x3000
    ctx->pc = 0x11ae80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11ae84: 0xc044c14  jal         func_113050
    ctx->pc = 0x11AE84u;
    SET_GPR_U32(ctx, 31, 0x11AE8Cu);
    ctx->pc = 0x11AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE84u;
    // 0x11ae88: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113050u, 0x11AE84u, 0x11AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE8Cu;
label_11ae8c:
    // 0x11ae8c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11ae90: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x11ae90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x11ae94: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AE94u;
    SET_GPR_U32(ctx, 31, 0x11AE9Cu);
    ctx->pc = 0x11AE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AE94u;
    // 0x11ae98: 0xac22f578  sw          $v0, -0xA88($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AE94u, 0x11AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AE9Cu;
label_11ae9c:
    // 0x11ae9c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11ae9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11aea0: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x11aea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11aea4: 0xac22f57c  sw          $v0, -0xA84($at)
    ctx->pc = 0x11aea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F57Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F57Cu, _value); } while (0);
    // 0x11aea8: 0x24023000  addiu       $v0, $zero, 0x3000
    ctx->pc = 0x11aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11aeac: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11aeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11aeb0: 0xa422f580  sh          $v0, -0xA80($at)
    ctx->pc = 0x11aeb0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F580u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29F580u, _value); } while (0);
    // 0x11aeb4: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x11aeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11aeb8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11aeb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11aebc: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AEBCu;
    SET_GPR_U32(ctx, 31, 0x11AEC4u);
    ctx->pc = 0x11AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AEBCu;
    // 0x11aec0: 0xa422f582  sh          $v0, -0xA7E($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294964610), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AEBCu, 0x11AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AEC4u;
label_11aec4:
    // 0x11aec4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11aec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aec8: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x11aec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11aecc: 0x24063000  addiu       $a2, $zero, 0x3000
    ctx->pc = 0x11aeccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11aed0: 0xc044c14  jal         func_113050
    ctx->pc = 0x11AED0u;
    SET_GPR_U32(ctx, 31, 0x11AED8u);
    ctx->pc = 0x11AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AED0u;
    // 0x11aed4: 0x24071000  addiu       $a3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113050u, 0x11AED0u, 0x11AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AED8u;
label_11aed8:
    // 0x11aed8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11aed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11aedc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x11aedcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x11aee0: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AEE0u;
    SET_GPR_U32(ctx, 31, 0x11AEE8u);
    ctx->pc = 0x11AEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AEE0u;
    // 0x11aee4: 0xac22f584  sw          $v0, -0xA7C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AEE0u, 0x11AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AEE8u;
label_11aee8:
    // 0x11aee8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11aee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11aeec: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x11aeecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11aef0: 0xac22f588  sw          $v0, -0xA78($at)
    ctx->pc = 0x11aef0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F588u, _value); } while (0);
    // 0x11aef4: 0x24023000  addiu       $v0, $zero, 0x3000
    ctx->pc = 0x11aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11aef8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11aef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11aefc: 0xa422f58c  sh          $v0, -0xA74($at)
    ctx->pc = 0x11aefcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F58Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29F58Cu, _value); } while (0);
    // 0x11af00: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11af00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11af04: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AF04u;
    SET_GPR_U32(ctx, 31, 0x11AF0Cu);
    ctx->pc = 0x11AF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF04u;
    // 0x11af08: 0xa424f58e  sh          $a0, -0xA72($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294964622), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AF04u, 0x11AF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF0Cu;
label_11af0c:
    // 0x11af0c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x11af0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11af10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11af10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af14: 0x24063000  addiu       $a2, $zero, 0x3000
    ctx->pc = 0x11af14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11af18: 0xc044c14  jal         func_113050
    ctx->pc = 0x11AF18u;
    SET_GPR_U32(ctx, 31, 0x11AF20u);
    ctx->pc = 0x11AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF18u;
    // 0x11af1c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113050u, 0x11AF18u, 0x11AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF20u;
label_11af20:
    // 0x11af20: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11af20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11af24: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x11af24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x11af28: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11AF28u;
    SET_GPR_U32(ctx, 31, 0x11AF30u);
    ctx->pc = 0x11AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF28u;
    // 0x11af2c: 0xac22f590  sw          $v0, -0xA70($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964624), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11AF28u, 0x11AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF30u;
label_11af30:
    // 0x11af30: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11af30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11af34: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11af34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11af38: 0xac22f594  sw          $v0, -0xA6C($at)
    ctx->pc = 0x11af38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F594u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F594u, _value); } while (0);
    // 0x11af3c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11af3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11af40: 0x24023000  addiu       $v0, $zero, 0x3000
    ctx->pc = 0x11af40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    // 0x11af44: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11af44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11af48: 0xa422f598  sh          $v0, -0xA68($at)
    ctx->pc = 0x11af48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F598u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29F598u, _value); } while (0);
    // 0x11af4c: 0x24840810  addiu       $a0, $a0, 0x810
    ctx->pc = 0x11af4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2064));
    // 0x11af50: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x11af50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11af54: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11af54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11af58: 0xa422f59a  sh          $v0, -0xA66($at)
    ctx->pc = 0x11af58u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F59Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29F59Au, _value); } while (0);
    // 0x11af5c: 0x24a50808  addiu       $a1, $a1, 0x808
    ctx->pc = 0x11af5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2056));
    // 0x11af60: 0xc044abe  jal         func_112AF8
    ctx->pc = 0x11AF60u;
    SET_GPR_U32(ctx, 31, 0x11AF68u);
    ctx->pc = 0x11AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF60u;
    // 0x11af64: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112AF8u, 0x11AF60u, 0x11AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF68u;
label_11af68:
    // 0x11af68: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x11af68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x11af6c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11af70: 0x2442a7f0  addiu       $v0, $v0, -0x5810
    ctx->pc = 0x11af70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944752));
    // 0x11af74: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x11af74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x11af78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11af78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x11af7c: 0x24630830  addiu       $v1, $v1, 0x830
    ctx->pc = 0x11af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2096));
    // 0x11af80: 0x27b10068  addiu       $s1, $sp, 0x68
    ctx->pc = 0x11af80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x11af84: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x11af84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11af88: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x11af88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x11af8c: 0x27b2006c  addiu       $s2, $sp, 0x6C
    ctx->pc = 0x11af8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x11af90: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x11af90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x11af94: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x11af94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x11af98: 0x27b30074  addiu       $s3, $sp, 0x74
    ctx->pc = 0x11af98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x11af9c: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x11af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x11afa0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x11afa0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x11afa4: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x11afa4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x11afa8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x11afa8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x11afac: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x11AFACu;
    SET_GPR_U32(ctx, 31, 0x11AFB4u);
    ctx->pc = 0x11AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AFACu;
    // 0x11afb0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x11AFACu, 0x11AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFB4u;
label_11afb4:
    // 0x11afb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11afb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afb8: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x11AFB8u;
    SET_GPR_U32(ctx, 31, 0x11AFC0u);
    ctx->pc = 0x11AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AFB8u;
    // 0x11afbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x11AFB8u, 0x11AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFC0u;
label_11afc0:
    // 0x11afc0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11afc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11afc4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11afc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11afc8: 0x24841840  addiu       $a0, $a0, 0x1840
    ctx->pc = 0x11afc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6208));
    // 0x11afcc: 0x24a51830  addiu       $a1, $a1, 0x1830
    ctx->pc = 0x11afccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6192));
    // 0x11afd0: 0xc044abe  jal         func_112AF8
    ctx->pc = 0x11AFD0u;
    SET_GPR_U32(ctx, 31, 0x11AFD8u);
    ctx->pc = 0x11AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AFD0u;
    // 0x11afd4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112AF8u, 0x11AFD0u, 0x11AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFD8u;
label_11afd8:
    // 0x11afd8: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x11afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x11afdc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11afdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11afe0: 0x2442a8f0  addiu       $v0, $v0, -0x5710
    ctx->pc = 0x11afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945008));
    // 0x11afe4: 0x24631860  addiu       $v1, $v1, 0x1860
    ctx->pc = 0x11afe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6240));
    // 0x11afe8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11afe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x11afec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11afecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11aff0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x11aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x11aff4: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x11aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11aff8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x11aff8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x11affc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x11affcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11b000: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x11b000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x11b004: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x11b004u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x11b008: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x11B008u;
    SET_GPR_U32(ctx, 31, 0x11B010u);
    ctx->pc = 0x11B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B008u;
    // 0x11b00c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x11B008u, 0x11B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B010u;
label_11b010:
    // 0x11b010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b014: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x11B014u;
    SET_GPR_U32(ctx, 31, 0x11B01Cu);
    ctx->pc = 0x11B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B014u;
    // 0x11b018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x11B014u, 0x11B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B01Cu;
label_11b01c:
    // 0x11b01c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11b01cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11b020: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11b020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11b024: 0x248407f0  addiu       $a0, $a0, 0x7F0
    ctx->pc = 0x11b024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2032));
    // 0x11b028: 0x24a507e0  addiu       $a1, $a1, 0x7E0
    ctx->pc = 0x11b028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2016));
    // 0x11b02c: 0xc044abe  jal         func_112AF8
    ctx->pc = 0x11B02Cu;
    SET_GPR_U32(ctx, 31, 0x11B034u);
    ctx->pc = 0x11B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B02Cu;
    // 0x11b030: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112AF8u, 0x11B02Cu, 0x11B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B034u;
label_11b034:
    // 0x11b034: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11b034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11b038: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11b038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11b03c: 0x2484f7c0  addiu       $a0, $a0, -0x840
    ctx->pc = 0x11b03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965184));
    // 0x11b040: 0x24a5f740  addiu       $a1, $a1, -0x8C0
    ctx->pc = 0x11b040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965056));
    // 0x11b044: 0xc044abe  jal         func_112AF8
    ctx->pc = 0x11B044u;
    SET_GPR_U32(ctx, 31, 0x11B04Cu);
    ctx->pc = 0x11B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B044u;
    // 0x11b048: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112AF8u, 0x11B044u, 0x11B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B04Cu;
label_11b04c:
    // 0x11b04c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x11b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x11b050: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11b050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11b054: 0x2442c9e0  addiu       $v0, $v0, -0x3620
    ctx->pc = 0x11b054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953440));
    // 0x11b058: 0x2463f7e0  addiu       $v1, $v1, -0x820
    ctx->pc = 0x11b058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965216));
    // 0x11b05c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11b05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x11b060: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11b060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11b064: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x11b064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x11b068: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x11b068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x11b06c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x11b06cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x11b070: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x11b070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x11b074: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x11b074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x11b078: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x11b078u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x11b07c: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x11B07Cu;
    SET_GPR_U32(ctx, 31, 0x11B084u);
    ctx->pc = 0x11B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B07Cu;
    // 0x11b080: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x11B07Cu, 0x11B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B084u;
label_11b084:
    // 0x11b084: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b088: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x11B088u;
    SET_GPR_U32(ctx, 31, 0x11B090u);
    ctx->pc = 0x11B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B088u;
    // 0x11b08c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x11B088u, 0x11B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B090u;
label_11b090:
    // 0x11b090: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11b090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b094: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11b094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b098:
    // 0x11b098: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11B098u;
    SET_GPR_U32(ctx, 31, 0x11B0A0u);
    ctx->pc = 0x11B09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B098u;
    // 0x11b09c: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11B098u, 0x11B0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0A0u;
label_11b0a0:
    // 0x11b0a0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11b0a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11b0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11b0a8: 0x2463f6f0  addiu       $v1, $v1, -0x910
    ctx->pc = 0x11b0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964976));
    // 0x11b0ac: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x11b0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x11b0b0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x11b0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x11b0b4: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x11b0b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b0b8: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x11b0b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x11b0bc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x11B0BCu;
    {
        const bool branch_taken_0x11b0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0BCu;
        // 0x11b0c0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0bc) {
            ctx->pc = 0x11B098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b098;
        }
    }
    ctx->pc = 0x11B0C4u;
    // 0x11b0c4: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11B0C4u;
    SET_GPR_U32(ctx, 31, 0x11B0CCu);
    ctx->pc = 0x11B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0C4u;
    // 0x11b0c8: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11B0C4u, 0x11B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B0CCu;
label_11b0cc:
    // 0x11b0cc: 0xaf828eb8  sw          $v0, -0x7148($gp)
    ctx->pc = 0x11b0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938296), GPR_U32(ctx, 2));
    // 0x11b0d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11b0d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0d4: 0xaf808eb4  sw          $zero, -0x714C($gp)
    ctx->pc = 0x11b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938292), GPR_U32(ctx, 0));
    // 0x11b0d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11b0d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0dc: 0xaf808eb0  sw          $zero, -0x7150($gp)
    ctx->pc = 0x11b0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938288), GPR_U32(ctx, 0));
    // 0x11b0e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11b0e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b0e4: 0xaf808eac  sw          $zero, -0x7154($gp)
    ctx->pc = 0x11b0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938284), GPR_U32(ctx, 0));
label_11b0e8:
    // 0x11b0e8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11b0ec: 0x2442a4f0  addiu       $v0, $v0, -0x5B10
    ctx->pc = 0x11b0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943984));
    // 0x11b0f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11b0f4: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x11b0f4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11b0f8: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11B0F8u;
    SET_GPR_U32(ctx, 31, 0x11B100u);
    ctx->pc = 0x11B0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B0F8u;
    // 0x11b0fc: 0x132100  sll         $a0, $s3, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11B0F8u, 0x11B100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B100u;
label_11b100:
    // 0x11b100: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11b100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b104: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x11b104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b108: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11b108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11b10c: 0x2442f5a0  addiu       $v0, $v0, -0xA60
    ctx->pc = 0x11b10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964640));
    // 0x11b110: 0xc044662  jal         func_111988
    ctx->pc = 0x11B110u;
    SET_GPR_U32(ctx, 31, 0x11B118u);
    ctx->pc = 0x11B114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B110u;
    // 0x11b114: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111988u, 0x11B110u, 0x11B118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B118u;
label_11b118:
    // 0x11b118: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x11b118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11b11c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x11b11cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x11b120: 0x2a42001c  slti        $v0, $s2, 0x1C
    ctx->pc = 0x11b120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x11b124: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x11B124u;
    {
        const bool branch_taken_0x11b124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B124u;
        // 0x11b128: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b124) {
            ctx->pc = 0x11B0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b0e8;
        }
    }
    ctx->pc = 0x11B12Cu;
    // 0x11b12c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b130: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b134: 0xac22f738  sw          $v0, -0x8C8($at)
    ctx->pc = 0x11b134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F738u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F738u, _value); } while (0);
    // 0x11b138: 0x24030280  addiu       $v1, $zero, 0x280
    ctx->pc = 0x11b138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x11b13c: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x11b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x11b140: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x11b140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11b144: 0xa7828ec4  sh          $v0, -0x713C($gp)
    ctx->pc = 0x11b144u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938308), (uint16_t)GPR_U32(ctx, 2));
    // 0x11b148: 0x240201c0  addiu       $v0, $zero, 0x1C0
    ctx->pc = 0x11b148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x11b14c: 0xa7838ec8  sh          $v1, -0x7138($gp)
    ctx->pc = 0x11b14cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938312), (uint16_t)GPR_U32(ctx, 3));
    // 0x11b150: 0xa7828ebc  sh          $v0, -0x7144($gp)
    ctx->pc = 0x11b150u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938300), (uint16_t)GPR_U32(ctx, 2));
    // 0x11b154: 0xa7838ec0  sh          $v1, -0x7140($gp)
    ctx->pc = 0x11b154u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938304), (uint16_t)GPR_U32(ctx, 3));
    // 0x11b158: 0xa3808edc  sb          $zero, -0x7124($gp)
    ctx->pc = 0x11b158u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938332), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b15c: 0xa3808ed8  sb          $zero, -0x7128($gp)
    ctx->pc = 0x11b15cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938328), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b160: 0xa3808ed4  sb          $zero, -0x712C($gp)
    ctx->pc = 0x11b160u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938324), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b164: 0xaf808ecc  sw          $zero, -0x7134($gp)
    ctx->pc = 0x11b164u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938316), GPR_U32(ctx, 0));
    // 0x11b168: 0xc048030  jal         func_1200C0
    ctx->pc = 0x11B168u;
    SET_GPR_U32(ctx, 31, 0x11B170u);
    ctx->pc = 0x11B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B168u;
    // 0x11b16c: 0xa3808ed0  sb          $zero, -0x7130($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938320), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x11B168u, 0x11B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B170u;
label_11b170:
    // 0x11b170: 0xaf828ea0  sw          $v0, -0x7160($gp)
    ctx->pc = 0x11b170u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938272), GPR_U32(ctx, 2));
    // 0x11b174: 0xc046ccc  jal         func_11B330
    ctx->pc = 0x11B174u;
    SET_GPR_U32(ctx, 31, 0x11B17Cu);
    ctx->pc = 0x11B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B174u;
    // 0x11b178: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B330u, 0x11B174u, 0x11B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B17Cu;
label_11b17c:
    // 0x11b17c: 0xc046b44  jal         func_11AD10
    ctx->pc = 0x11B17Cu;
    SET_GPR_U32(ctx, 31, 0x11B184u);
    ctx->pc = 0x11B180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B17Cu;
    // 0x11b180: 0xa7828ea4  sh          $v0, -0x715C($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938276), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD10u, 0x11B17Cu, 0x11B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B184u;
label_11b184:
    // 0x11b184: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x11B184u;
    SET_GPR_U32(ctx, 31, 0x11B18Cu);
    ctx->pc = 0x11B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B184u;
    // 0x11b188: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x11B184u, 0x11B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B18Cu;
label_11b18c:
    // 0x11b18c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b190: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x11b190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x11b194: 0xac20ee74  sw          $zero, -0x118C($at)
    ctx->pc = 0x11b194u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29EE74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29EE74u, _value); } while (0);
    // 0x11b198: 0x3445ffff  ori         $a1, $v0, 0xFFFF
    ctx->pc = 0x11b198u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b19c: 0x3c06420c  lui         $a2, 0x420C
    ctx->pc = 0x11b19cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16908 << 16));
    // 0x11b1a0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1a4: 0xac26ee70  sw          $a2, -0x1190($at)
    ctx->pc = 0x11b1a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x29EE70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29EE70u, _value); } while (0);
    // 0x11b1a8: 0x3c023f7d  lui         $v0, 0x3F7D
    ctx->pc = 0x11b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16253 << 16));
    // 0x11b1ac: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1b0: 0x344470a4  ori         $a0, $v0, 0x70A4
    ctx->pc = 0x11b1b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28836);
    // 0x11b1b4: 0xac26f050  sw          $a2, -0xFB0($at)
    ctx->pc = 0x11b1b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x29F050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F050u, _value); } while (0);
    // 0x11b1b8: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x11b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x11b1bc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1c0: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x11b1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x11b1c4: 0xac25ee78  sw          $a1, -0x1188($at)
    ctx->pc = 0x11b1c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29EE78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29EE78u, _value); } while (0);
    // 0x11b1c8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x11b1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x11b1cc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11b1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b1d4: 0xac20f054  sw          $zero, -0xFAC($at)
    ctx->pc = 0x11b1d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29F054u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F054u, _value); } while (0);
    // 0x11b1d8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1dc: 0xac24ee7c  sw          $a0, -0x1184($at)
    ctx->pc = 0x11b1dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29EE7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29EE7Cu, _value); } while (0);
    // 0x11b1e0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1e4: 0xac23ee80  sw          $v1, -0x1180($at)
    ctx->pc = 0x11b1e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29EE80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29EE80u, _value); } while (0);
    // 0x11b1e8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1ec: 0xac25f058  sw          $a1, -0xFA8($at)
    ctx->pc = 0x11b1ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29F058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F058u, _value); } while (0);
    // 0x11b1f0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1f4: 0xac22ee84  sw          $v0, -0x117C($at)
    ctx->pc = 0x11b1f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29EE84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29EE84u, _value); } while (0);
    // 0x11b1f8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b1fc: 0xac24f05c  sw          $a0, -0xFA4($at)
    ctx->pc = 0x11b1fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29F05Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F05Cu, _value); } while (0);
    // 0x11b200: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b204: 0xac23f060  sw          $v1, -0xFA0($at)
    ctx->pc = 0x11b204u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29F060u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F060u, _value); } while (0);
    // 0x11b208: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b20c: 0xac22f064  sw          $v0, -0xF9C($at)
    ctx->pc = 0x11b20cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F064u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F064u, _value); } while (0);
    // 0x11b210: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b214: 0xac26f230  sw          $a2, -0xDD0($at)
    ctx->pc = 0x11b214u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x29F230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F230u, _value); } while (0);
    // 0x11b218: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b21c: 0xac26f410  sw          $a2, -0xBF0($at)
    ctx->pc = 0x11b21cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x29F410u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F410u, _value); } while (0);
    // 0x11b220: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b224: 0xac20f234  sw          $zero, -0xDCC($at)
    ctx->pc = 0x11b224u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29F234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F234u, _value); } while (0);
    // 0x11b228: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b22c: 0xac25f238  sw          $a1, -0xDC8($at)
    ctx->pc = 0x11b22cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29F238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F238u, _value); } while (0);
    // 0x11b230: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b234: 0xac25f418  sw          $a1, -0xBE8($at)
    ctx->pc = 0x11b234u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29F418u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F418u, _value); } while (0);
    // 0x11b238: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b23c: 0xac24f23c  sw          $a0, -0xDC4($at)
    ctx->pc = 0x11b23cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29F23Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F23Cu, _value); } while (0);
    // 0x11b240: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b244: 0xac24f41c  sw          $a0, -0xBE4($at)
    ctx->pc = 0x11b244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29F41Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F41Cu, _value); } while (0);
    // 0x11b248: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b24c: 0xac23f240  sw          $v1, -0xDC0($at)
    ctx->pc = 0x11b24cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29F240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F240u, _value); } while (0);
    // 0x11b250: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b254: 0xac23f420  sw          $v1, -0xBE0($at)
    ctx->pc = 0x11b254u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29F420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F420u, _value); } while (0);
    // 0x11b258: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b25c: 0xac22f244  sw          $v0, -0xDBC($at)
    ctx->pc = 0x11b25cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F244u, _value); } while (0);
    // 0x11b260: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b264: 0xac22f424  sw          $v0, -0xBDC($at)
    ctx->pc = 0x11b264u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29F424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F424u, _value); } while (0);
    // 0x11b268: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11b268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11b26c: 0xac20f414  sw          $zero, -0xBEC($at)
    ctx->pc = 0x11b26cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29F414u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29F414u, _value); } while (0);
label_11b270:
    // 0x11b270: 0xc046658  jal         func_119960
    ctx->pc = 0x11B270u;
    SET_GPR_U32(ctx, 31, 0x11B278u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11B270u, 0x11B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B278u;
label_11b278:
    // 0x11b278: 0xc04665c  jal         func_119970
    ctx->pc = 0x11B278u;
    SET_GPR_U32(ctx, 31, 0x11B280u);
    ctx->pc = 0x11B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B278u;
    // 0x11b27c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11B278u, 0x11B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B280u;
label_11b280:
    // 0x11b280: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x11b280u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b284: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x11b284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b288: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11b288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x11b28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b290: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11b290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11b294: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11b294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b298: 0xc046790  jal         func_119E40
    ctx->pc = 0x11B298u;
    SET_GPR_U32(ctx, 31, 0x11B2A0u);
    ctx->pc = 0x11B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B298u;
    // 0x11b29c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x11B298u, 0x11B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B2A0u;
label_11b2a0:
    // 0x11b2a0: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x11b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x11b2a4: 0x3c03420c  lui         $v1, 0x420C
    ctx->pc = 0x11b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16908 << 16));
    // 0x11b2a8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x11b2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x11b2ac: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x11b2acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x11b2b0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x11b2b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11b2b4: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x11b2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x11b2b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11b2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11b2bc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x11b2bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x11b2c0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x11b2c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x11b2c4: 0x3c023f7d  lui         $v0, 0x3F7D
    ctx->pc = 0x11b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16253 << 16));
    // 0x11b2c8: 0x344370a4  ori         $v1, $v0, 0x70A4
    ctx->pc = 0x11b2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28836);
    // 0x11b2cc: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x11b2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x11b2d0: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x11b2d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x11b2d4: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x11b2d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x11b2d8: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x11B2D8u;
    SET_GPR_U32(ctx, 31, 0x11B2E0u);
    ctx->pc = 0x11B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B2D8u;
    // 0x11b2dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x11B2D8u, 0x11B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B2E0u;
label_11b2e0:
    // 0x11b2e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2e4: 0xc046950  jal         func_11A540
    ctx->pc = 0x11B2E4u;
    SET_GPR_U32(ctx, 31, 0x11B2ECu);
    ctx->pc = 0x11B2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B2E4u;
    // 0x11b2e8: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x11B2E4u, 0x11B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B2ECu;
label_11b2ec:
    // 0x11b2ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11b2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11b2f0: 0x2a03001c  slti        $v1, $s0, 0x1C
    ctx->pc = 0x11b2f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x11b2f4: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x11B2F4u;
    {
        const bool branch_taken_0x11b2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b2f4) {
            ctx->pc = 0x11B270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b270;
        }
    }
    ctx->pc = 0x11B2FCu;
    // 0x11b2fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x11b2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11b300: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11b300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11b304: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11b304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11b308: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11b308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11b30c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11b30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b310: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11b310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b314: 0x3e00008  jr          $ra
    ctx->pc = 0x11B314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B314u;
        // 0x11b318: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B31Cu;
    // 0x11b31c: 0x0  nop
    ctx->pc = 0x11b31cu;
    // NOP
    ctx->pc = 0x11b320u;
}
