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

// Function: sub_001A3D30
// Address: 0x1a3d30 - 0x1a3ed0
void sub_001A3D30_0x1a3d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3D30_0x1a3d30");
#endif

    switch (ctx->pc) {
        case 0x1a3d60u: goto label_1a3d60;
        case 0x1a3d70u: goto label_1a3d70;
        case 0x1a3d80u: goto label_1a3d80;
        case 0x1a3d88u: goto label_1a3d88;
        case 0x1a3da4u: goto label_1a3da4;
        case 0x1a3e00u: goto label_1a3e00;
        case 0x1a3e0cu: goto label_1a3e0c;
        case 0x1a3e20u: goto label_1a3e20;
        case 0x1a3e28u: goto label_1a3e28;
        case 0x1a3e34u: goto label_1a3e34;
        case 0x1a3e44u: goto label_1a3e44;
        case 0x1a3e4cu: goto label_1a3e4c;
        case 0x1a3e68u: goto label_1a3e68;
        case 0x1a3e7cu: goto label_1a3e7c;
        case 0x1a3e90u: goto label_1a3e90;
        case 0x1a3e9cu: goto label_1a3e9c;
        case 0x1a3eb0u: goto label_1a3eb0;
        default: break;
    }

    ctx->pc = 0x1a3d30u;

    // 0x1a3d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3d34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a3d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3d3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a3d40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a3d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d44: 0x8ca215b4  lw          $v0, 0x15B4($a1)
    ctx->pc = 0x1a3d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5556)));
    // 0x1a3d48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a3d48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3d4c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1a3d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a3d50: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A3D50u;
    {
        const bool branch_taken_0x1a3d50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D50u;
        // 0x1a3d54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d50) {
            ctx->pc = 0x1A3E20u;
            goto label_1a3e20;
        }
    }
    ctx->pc = 0x1A3D58u;
    // 0x1a3d58: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A3D58u;
    SET_GPR_U32(ctx, 31, 0x1A3D60u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A3D58u, 0x1A3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D60u;
label_1a3d60:
    // 0x1a3d60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a3d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d64: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1a3d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1a3d68: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A3D68u;
    SET_GPR_U32(ctx, 31, 0x1A3D70u);
    ctx->pc = 0x1A3D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D68u;
    // 0x1a3d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A3D68u, 0x1A3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D70u;
label_1a3d70:
    // 0x1a3d70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d74: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1a3d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1a3d78: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A3D78u;
    SET_GPR_U32(ctx, 31, 0x1A3D80u);
    ctx->pc = 0x1A3D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D78u;
    // 0x1a3d7c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A3D78u, 0x1A3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D80u;
label_1a3d80:
    // 0x1a3d80: 0xc046650  jal         func_119940
    ctx->pc = 0x1A3D80u;
    SET_GPR_U32(ctx, 31, 0x1A3D88u);
    ctx->pc = 0x1A3D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D80u;
    // 0x1a3d84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A3D80u, 0x1A3D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D88u;
label_1a3d88:
    // 0x1a3d88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a3d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a3d8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a3d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3d94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a3d94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a3d98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a3d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a3d9c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A3D9Cu;
    SET_GPR_U32(ctx, 31, 0x1A3DA4u);
    ctx->pc = 0x1A3DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D9Cu;
    // 0x1a3da0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A3D9Cu, 0x1A3DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DA4u;
label_1a3da4:
    // 0x1a3da4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a3da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a3da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3dac: 0xa020d978  sb          $zero, -0x2688($at)
    ctx->pc = 0x1a3dacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x25D978u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D978u, _value); } while (0);
    // 0x1a3db0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a3db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a3db4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a3db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a3db8: 0x3409fffa  ori         $t1, $zero, 0xFFFA
    ctx->pc = 0x1a3db8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a3dbc: 0xa020d979  sb          $zero, -0x2687($at)
    ctx->pc = 0x1a3dbcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x25D979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D979u, _value); } while (0);
    // 0x1a3dc0: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x1a3dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x1a3dc4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a3dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a3dc8: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x1a3dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x1a3dcc: 0xa020d97a  sb          $zero, -0x2686($at)
    ctx->pc = 0x1a3dccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x25D97Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Au, _value); } while (0);
    // 0x1a3dd0: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x1a3dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1a3dd4: 0x920215b2  lbu         $v0, 0x15B2($s0)
    ctx->pc = 0x1a3dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5554)));
    // 0x1a3dd8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a3dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a3ddc: 0x240801c0  addiu       $t0, $zero, 0x1C0
    ctx->pc = 0x1a3ddcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x1a3de0: 0xa022d97b  sb          $v0, -0x2685($at)
    ctx->pc = 0x1a3de0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D97Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Bu, _value); } while (0);
    // 0x1a3de4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a3de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a3de8: 0xac23d97c  sw          $v1, -0x2684($at)
    ctx->pc = 0x1a3de8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D97Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D97Cu, _value); } while (0);
    // 0x1a3dec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a3decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a3df0: 0xac29d984  sw          $t1, -0x267C($at)
    ctx->pc = 0x1a3df0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D984u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D984u, _value); } while (0);
    // 0x1a3df4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a3df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a3df8: 0xc05be1c  jal         func_16F870
    ctx->pc = 0x1A3DF8u;
    SET_GPR_U32(ctx, 31, 0x1A3E00u);
    ctx->pc = 0x1A3DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3DF8u;
    // 0x1a3dfc: 0xac29d98c  sw          $t1, -0x2674($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294957452), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F870u, 0x1A3DF8u, 0x1A3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E00u;
label_1a3e00:
    // 0x1a3e00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a3e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e04: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A3E04u;
    SET_GPR_U32(ctx, 31, 0x1A3E0Cu);
    ctx->pc = 0x1A3E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E04u;
    // 0x1a3e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A3E04u, 0x1A3E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E0Cu;
label_1a3e0c:
    // 0x1a3e0c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1a3e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a3e10: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1a3e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a3e14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a3e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e18: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A3E18u;
    SET_GPR_U32(ctx, 31, 0x1A3E20u);
    ctx->pc = 0x1A3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E18u;
    // 0x1a3e1c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A3E18u, 0x1A3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E20u;
label_1a3e20:
    // 0x1a3e20: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A3E20u;
    SET_GPR_U32(ctx, 31, 0x1A3E28u);
    ctx->pc = 0x1A3E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E20u;
    // 0x1a3e24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A3E20u, 0x1A3E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E28u;
label_1a3e28:
    // 0x1a3e28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e2c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A3E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A3E34u);
    ctx->pc = 0x1A3E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E2Cu;
    // 0x1a3e30: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A3E2Cu, 0x1A3E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E34u;
label_1a3e34:
    // 0x1a3e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e38: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1a3e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1a3e3c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A3E3Cu;
    SET_GPR_U32(ctx, 31, 0x1A3E44u);
    ctx->pc = 0x1A3E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E3Cu;
    // 0x1a3e40: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A3E3Cu, 0x1A3E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E44u;
label_1a3e44:
    // 0x1a3e44: 0xc046650  jal         func_119940
    ctx->pc = 0x1A3E44u;
    SET_GPR_U32(ctx, 31, 0x1A3E4Cu);
    ctx->pc = 0x1A3E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E44u;
    // 0x1a3e48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A3E44u, 0x1A3E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E4Cu;
label_1a3e4c:
    // 0x1a3e4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a3e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a3e50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a3e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3e58: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a3e58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a3e5c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a3e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a3e60: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A3E60u;
    SET_GPR_U32(ctx, 31, 0x1A3E68u);
    ctx->pc = 0x1A3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E60u;
    // 0x1a3e64: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A3E60u, 0x1A3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E68u;
label_1a3e68:
    // 0x1a3e68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e6c: 0x26051438  addiu       $a1, $s0, 0x1438
    ctx->pc = 0x1a3e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5176));
    // 0x1a3e70: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x1a3e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a3e74: 0xc0692e4  jal         func_1A4B90
    ctx->pc = 0x1A3E74u;
    SET_GPR_U32(ctx, 31, 0x1A3E7Cu);
    ctx->pc = 0x1A3E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E74u;
    // 0x1a3e78: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4B90u, 0x1A3E74u, 0x1A3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E7Cu;
label_1a3e7c:
    // 0x1a3e7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a3e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e80: 0x26051008  addiu       $a1, $s0, 0x1008
    ctx->pc = 0x1a3e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4104));
    // 0x1a3e84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1a3e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e88: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A3E88u;
    SET_GPR_U32(ctx, 31, 0x1A3E90u);
    ctx->pc = 0x1A3E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E88u;
    // 0x1a3e8c: 0x24060051  addiu       $a2, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A3E88u, 0x1A3E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E90u;
label_1a3e90:
    // 0x1a3e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a3e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e94: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A3E94u;
    SET_GPR_U32(ctx, 31, 0x1A3E9Cu);
    ctx->pc = 0x1A3E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E94u;
    // 0x1a3e98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A3E94u, 0x1A3E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E9Cu;
label_1a3e9c:
    // 0x1a3e9c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1a3e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a3ea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a3ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ea4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a3ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ea8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A3EA8u;
    SET_GPR_U32(ctx, 31, 0x1A3EB0u);
    ctx->pc = 0x1A3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3EA8u;
    // 0x1a3eac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A3EA8u, 0x1A3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EB0u;
label_1a3eb0:
    // 0x1a3eb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a3eb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3eb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a3eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3eb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3ebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3EC0u;
        // 0x1a3ec4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3EC8u;
    // 0x1a3ec8: 0x0  nop
    ctx->pc = 0x1a3ec8u;
    // NOP
    // 0x1a3ecc: 0x0  nop
    ctx->pc = 0x1a3eccu;
    // NOP
    ctx->pc = 0x1a3ed0u;
}
