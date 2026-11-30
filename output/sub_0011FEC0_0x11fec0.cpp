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

// Function: sub_0011FEC0
// Address: 0x11fec0 - 0x120050
void sub_0011FEC0_0x11fec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FEC0_0x11fec0");
#endif

    switch (ctx->pc) {
        case 0x11fedcu: goto label_11fedc;
        case 0x11feecu: goto label_11feec;
        case 0x11fef4u: goto label_11fef4;
        case 0x11fefcu: goto label_11fefc;
        case 0x11ff04u: goto label_11ff04;
        case 0x11ff0cu: goto label_11ff0c;
        case 0x11ff14u: goto label_11ff14;
        case 0x11ff1cu: goto label_11ff1c;
        case 0x11ff24u: goto label_11ff24;
        case 0x11ff2cu: goto label_11ff2c;
        case 0x11ff34u: goto label_11ff34;
        case 0x11ff3cu: goto label_11ff3c;
        case 0x11ff44u: goto label_11ff44;
        case 0x11ff4cu: goto label_11ff4c;
        case 0x11ff54u: goto label_11ff54;
        case 0x11ff5cu: goto label_11ff5c;
        case 0x11ff64u: goto label_11ff64;
        case 0x11ff6cu: goto label_11ff6c;
        case 0x11ff70u: goto label_11ff70;
        case 0x11ff78u: goto label_11ff78;
        case 0x11ff80u: goto label_11ff80;
        case 0x11ff88u: goto label_11ff88;
        case 0x11ff90u: goto label_11ff90;
        case 0x11ff98u: goto label_11ff98;
        case 0x11ffa0u: goto label_11ffa0;
        case 0x11ffa8u: goto label_11ffa8;
        case 0x11ffb8u: goto label_11ffb8;
        case 0x11ffc0u: goto label_11ffc0;
        case 0x11ffc8u: goto label_11ffc8;
        case 0x11ffd0u: goto label_11ffd0;
        case 0x11ffd8u: goto label_11ffd8;
        case 0x11ffe0u: goto label_11ffe0;
        case 0x11ffe8u: goto label_11ffe8;
        case 0x120018u: goto label_120018;
        case 0x120020u: goto label_120020;
        case 0x120028u: goto label_120028;
        case 0x120030u: goto label_120030;
        case 0x120038u: goto label_120038;
        case 0x120040u: goto label_120040;
        default: break;
    }

    ctx->pc = 0x11fec0u;

    // 0x11fec0: 0x3c023f5f  lui         $v0, 0x3F5F
    ctx->pc = 0x11fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16223 << 16));
    // 0x11fec4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fec8: 0x344266a5  ori         $v0, $v0, 0x66A5
    ctx->pc = 0x11fec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26277);
    // 0x11fecc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11feccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11fed0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11fed0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11fed4: 0xc080548  jal         func_201520
    ctx->pc = 0x11FED4u;
    SET_GPR_U32(ctx, 31, 0x11FEDCu);
    ctx->pc = 0x11FED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FED4u;
    // 0x11fed8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201520u, 0x11FED4u, 0x11FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEDCu;
label_11fedc:
    // 0x11fedc: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11fedcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11fee0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x11fee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11fee4: 0xc044b78  jal         func_112DE0
    ctx->pc = 0x11FEE4u;
    SET_GPR_U32(ctx, 31, 0x11FEECu);
    ctx->pc = 0x11FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FEE4u;
    // 0x11fee8: 0x24842860  addiu       $a0, $a0, 0x2860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE0u, 0x11FEE4u, 0x11FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEECu;
label_11feec:
    // 0x11feec: 0xc04b390  jal         func_12CE40
    ctx->pc = 0x11FEECu;
    SET_GPR_U32(ctx, 31, 0x11FEF4u);
    ctx->pc = 0x12CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CE40u, 0x11FEECu, 0x11FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEF4u;
label_11fef4:
    // 0x11fef4: 0xc051c54  jal         func_147150
    ctx->pc = 0x11FEF4u;
    SET_GPR_U32(ctx, 31, 0x11FEFCu);
    ctx->pc = 0x147150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147150u, 0x11FEF4u, 0x11FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FEFCu;
label_11fefc:
    // 0x11fefc: 0xc047f8c  jal         func_11FE30
    ctx->pc = 0x11FEFCu;
    SET_GPR_U32(ctx, 31, 0x11FF04u);
    ctx->pc = 0x11FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FEFCu;
    // 0x11ff00: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FE30u, 0x11FEFCu, 0x11FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF04u;
label_11ff04:
    // 0x11ff04: 0xc04ba24  jal         func_12E890
    ctx->pc = 0x11FF04u;
    SET_GPR_U32(ctx, 31, 0x11FF0Cu);
    ctx->pc = 0x12E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E890u, 0x11FF04u, 0x11FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF0Cu;
label_11ff0c:
    // 0x11ff0c: 0xc04b334  jal         func_12CCD0
    ctx->pc = 0x11FF0Cu;
    SET_GPR_U32(ctx, 31, 0x11FF14u);
    ctx->pc = 0x12CCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CCD0u, 0x11FF0Cu, 0x11FF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF14u;
label_11ff14:
    // 0x11ff14: 0xc048018  jal         func_120060
    ctx->pc = 0x11FF14u;
    SET_GPR_U32(ctx, 31, 0x11FF1Cu);
    ctx->pc = 0x120060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120060u, 0x11FF14u, 0x11FF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF1Cu;
label_11ff1c:
    // 0x11ff1c: 0xc046b68  jal         func_11ADA0
    ctx->pc = 0x11FF1Cu;
    SET_GPR_U32(ctx, 31, 0x11FF24u);
    ctx->pc = 0x11ADA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11ADA0u, 0x11FF1Cu, 0x11FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF24u;
label_11ff24:
    // 0x11ff24: 0xc06987c  jal         func_1A61F0
    ctx->pc = 0x11FF24u;
    SET_GPR_U32(ctx, 31, 0x11FF2Cu);
    ctx->pc = 0x1A61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61F0u, 0x11FF24u, 0x11FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF2Cu;
label_11ff2c:
    // 0x11ff2c: 0xc04ebe8  jal         func_13AFA0
    ctx->pc = 0x11FF2Cu;
    SET_GPR_U32(ctx, 31, 0x11FF34u);
    ctx->pc = 0x13AFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AFA0u, 0x11FF2Cu, 0x11FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF34u;
label_11ff34:
    // 0x11ff34: 0xc050110  jal         func_140440
    ctx->pc = 0x11FF34u;
    SET_GPR_U32(ctx, 31, 0x11FF3Cu);
    ctx->pc = 0x140440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140440u, 0x11FF34u, 0x11FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF3Cu;
label_11ff3c:
    // 0x11ff3c: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x11FF3Cu;
    SET_GPR_U32(ctx, 31, 0x11FF44u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x11FF3Cu, 0x11FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF44u;
label_11ff44:
    // 0x11ff44: 0xc057130  jal         func_15C4C0
    ctx->pc = 0x11FF44u;
    SET_GPR_U32(ctx, 31, 0x11FF4Cu);
    ctx->pc = 0x15C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4C0u, 0x11FF44u, 0x11FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF4Cu;
label_11ff4c:
    // 0x11ff4c: 0xc053d3c  jal         func_14F4F0
    ctx->pc = 0x11FF4Cu;
    SET_GPR_U32(ctx, 31, 0x11FF54u);
    ctx->pc = 0x14F4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4F0u, 0x11FF4Cu, 0x11FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF54u;
label_11ff54:
    // 0x11ff54: 0xc050f48  jal         func_143D20
    ctx->pc = 0x11FF54u;
    SET_GPR_U32(ctx, 31, 0x11FF5Cu);
    ctx->pc = 0x143D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143D20u, 0x11FF54u, 0x11FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF5Cu;
label_11ff5c:
    // 0x11ff5c: 0xc04fe48  jal         func_13F920
    ctx->pc = 0x11FF5Cu;
    SET_GPR_U32(ctx, 31, 0x11FF64u);
    ctx->pc = 0x13F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F920u, 0x11FF5Cu, 0x11FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF64u;
label_11ff64:
    // 0x11ff64: 0xc04b298  jal         func_12CA60
    ctx->pc = 0x11FF64u;
    SET_GPR_U32(ctx, 31, 0x11FF6Cu);
    ctx->pc = 0x12CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CA60u, 0x11FF64u, 0x11FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF6Cu;
label_11ff6c:
    // 0x11ff6c: 0xaf808ee8  sw          $zero, -0x7118($gp)
    ctx->pc = 0x11ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938344), GPR_U32(ctx, 0));
label_11ff70:
    // 0x11ff70: 0xc047f8c  jal         func_11FE30
    ctx->pc = 0x11FF70u;
    SET_GPR_U32(ctx, 31, 0x11FF78u);
    ctx->pc = 0x11FF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FF70u;
    // 0x11ff74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FE30u, 0x11FF70u, 0x11FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF78u;
label_11ff78:
    // 0x11ff78: 0xc044bc6  jal         func_112F18
    ctx->pc = 0x11FF78u;
    SET_GPR_U32(ctx, 31, 0x11FF80u);
    ctx->pc = 0x112F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F18u, 0x11FF78u, 0x11FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF80u;
label_11ff80:
    // 0x11ff80: 0xc04b8c8  jal         func_12E320
    ctx->pc = 0x11FF80u;
    SET_GPR_U32(ctx, 31, 0x11FF88u);
    ctx->pc = 0x11FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FF80u;
    // 0x11ff84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12E320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E320u, 0x11FF80u, 0x11FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF88u;
label_11ff88:
    // 0x11ff88: 0xc053d58  jal         func_14F560
    ctx->pc = 0x11FF88u;
    SET_GPR_U32(ctx, 31, 0x11FF90u);
    ctx->pc = 0x14F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F560u, 0x11FF88u, 0x11FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF90u;
label_11ff90:
    // 0x11ff90: 0xc059a74  jal         func_1669D0
    ctx->pc = 0x11FF90u;
    SET_GPR_U32(ctx, 31, 0x11FF98u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x11FF90u, 0x11FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF98u;
label_11ff98:
    // 0x11ff98: 0xc04ecbc  jal         func_13B2F0
    ctx->pc = 0x11FF98u;
    SET_GPR_U32(ctx, 31, 0x11FFA0u);
    ctx->pc = 0x13B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B2F0u, 0x11FF98u, 0x11FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFA0u;
label_11ffa0:
    // 0x11ffa0: 0xc050098  jal         func_140260
    ctx->pc = 0x11FFA0u;
    SET_GPR_U32(ctx, 31, 0x11FFA8u);
    ctx->pc = 0x140260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140260u, 0x11FFA0u, 0x11FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFA8u;
label_11ffa8:
    // 0x11ffa8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FFA8u;
    {
        const bool branch_taken_0x11ffa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ffa8) {
            ctx->pc = 0x11FFC0u;
            goto label_11ffc0;
        }
    }
    ctx->pc = 0x11FFB0u;
    // 0x11ffb0: 0xc048038  jal         func_1200E0
    ctx->pc = 0x11FFB0u;
    SET_GPR_U32(ctx, 31, 0x11FFB8u);
    ctx->pc = 0x1200E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200E0u, 0x11FFB0u, 0x11FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFB8u;
label_11ffb8:
    // 0x11ffb8: 0xc046d24  jal         func_11B490
    ctx->pc = 0x11FFB8u;
    SET_GPR_U32(ctx, 31, 0x11FFC0u);
    ctx->pc = 0x11B490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B490u, 0x11FFB8u, 0x11FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFC0u;
label_11ffc0:
    // 0x11ffc0: 0xc046b44  jal         func_11AD10
    ctx->pc = 0x11FFC0u;
    SET_GPR_U32(ctx, 31, 0x11FFC8u);
    ctx->pc = 0x11AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD10u, 0x11FFC0u, 0x11FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFC8u;
label_11ffc8:
    // 0x11ffc8: 0xc04fff4  jal         func_13FFD0
    ctx->pc = 0x11FFC8u;
    SET_GPR_U32(ctx, 31, 0x11FFD0u);
    ctx->pc = 0x13FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFD0u, 0x11FFC8u, 0x11FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFD0u;
label_11ffd0:
    // 0x11ffd0: 0xc0510d0  jal         func_144340
    ctx->pc = 0x11FFD0u;
    SET_GPR_U32(ctx, 31, 0x11FFD8u);
    ctx->pc = 0x144340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144340u, 0x11FFD0u, 0x11FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFD8u;
label_11ffd8:
    // 0x11ffd8: 0xc05963c  jal         func_1658F0
    ctx->pc = 0x11FFD8u;
    SET_GPR_U32(ctx, 31, 0x11FFE0u);
    ctx->pc = 0x1658F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1658F0u, 0x11FFD8u, 0x11FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFE0u;
label_11ffe0:
    // 0x11ffe0: 0xc05007c  jal         func_1401F0
    ctx->pc = 0x11FFE0u;
    SET_GPR_U32(ctx, 31, 0x11FFE8u);
    ctx->pc = 0x1401F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1401F0u, 0x11FFE0u, 0x11FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FFE8u;
label_11ffe8:
    // 0x11ffe8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x11ffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ffec: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x11FFECu;
    {
        const bool branch_taken_0x11ffec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x11ffec) {
            ctx->pc = 0x120028u;
            goto label_120028;
        }
    }
    ctx->pc = 0x11FFF4u;
    // 0x11fff4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11FFF4u;
    {
        const bool branch_taken_0x11fff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FFF4u;
        // 0x11fff8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fff4) {
            ctx->pc = 0x120028u;
            goto label_120028;
        }
    }
    ctx->pc = 0x11FFFCu;
    // 0x11fffc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11FFFCu;
    {
        const bool branch_taken_0x11fffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x11fffc) {
            ctx->pc = 0x12000Cu;
            goto label_12000c;
        }
    }
    ctx->pc = 0x120004u;
    // 0x120004: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x120004u;
    {
        const bool branch_taken_0x120004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120004) {
            ctx->pc = 0x120038u;
            goto label_120038;
        }
    }
    ctx->pc = 0x12000Cu;
label_12000c:
    // 0x12000c: 0x0  nop
    ctx->pc = 0x12000cu;
    // NOP
    // 0x120010: 0xc046d00  jal         func_11B400
    ctx->pc = 0x120010u;
    SET_GPR_U32(ctx, 31, 0x120018u);
    ctx->pc = 0x11B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B400u, 0x120010u, 0x120018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120018u;
label_120018:
    // 0x120018: 0xc048040  jal         func_120100
    ctx->pc = 0x120018u;
    SET_GPR_U32(ctx, 31, 0x120020u);
    ctx->pc = 0x120100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120100u, 0x120018u, 0x120020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120020u;
label_120020:
    // 0x120020: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x120020u;
    {
        const bool branch_taken_0x120020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120020) {
            ctx->pc = 0x120038u;
            goto label_120038;
        }
    }
    ctx->pc = 0x120028u;
label_120028:
    // 0x120028: 0xc048048  jal         func_120120
    ctx->pc = 0x120028u;
    SET_GPR_U32(ctx, 31, 0x120030u);
    ctx->pc = 0x120120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120120u, 0x120028u, 0x120030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120030u;
label_120030:
    // 0x120030: 0xc046d10  jal         func_11B440
    ctx->pc = 0x120030u;
    SET_GPR_U32(ctx, 31, 0x120038u);
    ctx->pc = 0x11B440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B440u, 0x120030u, 0x120038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120038u;
label_120038:
    // 0x120038: 0xc046d6c  jal         func_11B5B0
    ctx->pc = 0x120038u;
    SET_GPR_U32(ctx, 31, 0x120040u);
    ctx->pc = 0x12003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120038u;
    // 0x12003c: 0x26040002  addiu       $a0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B5B0u, 0x120038u, 0x120040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120040u;
label_120040:
    // 0x120040: 0x8f828ee8  lw          $v0, -0x7118($gp)
    ctx->pc = 0x120040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938344)));
    // 0x120044: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x120044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x120048: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x120048u;
    {
        const bool branch_taken_0x120048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120048u;
        // 0x12004c: 0xaf828ee8  sw          $v0, -0x7118($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938344), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120048) {
            ctx->pc = 0x11FF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ff70;
        }
    }
    ctx->pc = 0x120050u;
}
