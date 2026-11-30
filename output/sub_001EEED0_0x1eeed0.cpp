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

// Function: sub_001EEED0
// Address: 0x1eeed0 - 0x1ef0c0
void sub_001EEED0_0x1eeed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEED0_0x1eeed0");
#endif

    switch (ctx->pc) {
        case 0x1eeef4u: goto label_1eeef4;
        case 0x1eef04u: goto label_1eef04;
        case 0x1eef0cu: goto label_1eef0c;
        case 0x1eef1cu: goto label_1eef1c;
        case 0x1eef24u: goto label_1eef24;
        case 0x1eef38u: goto label_1eef38;
        case 0x1eef40u: goto label_1eef40;
        case 0x1eef4cu: goto label_1eef4c;
        case 0x1eef54u: goto label_1eef54;
        case 0x1eef68u: goto label_1eef68;
        case 0x1eefa0u: goto label_1eefa0;
        case 0x1eefb8u: goto label_1eefb8;
        case 0x1eefdcu: goto label_1eefdc;
        case 0x1eefe4u: goto label_1eefe4;
        case 0x1eeff8u: goto label_1eeff8;
        case 0x1ef000u: goto label_1ef000;
        case 0x1ef00cu: goto label_1ef00c;
        case 0x1ef020u: goto label_1ef020;
        case 0x1ef044u: goto label_1ef044;
        case 0x1ef064u: goto label_1ef064;
        case 0x1ef07cu: goto label_1ef07c;
        case 0x1ef08cu: goto label_1ef08c;
        case 0x1ef0a8u: goto label_1ef0a8;
        default: break;
    }

    ctx->pc = 0x1eeed0u;

    // 0x1eeed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eeed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eeed4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eeed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eeed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eeed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eeedc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eeedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eeee0: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1eeee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1eeee4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eeee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeee8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1eeee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eeeec: 0xc05208c  jal         func_148230
    ctx->pc = 0x1EEEECu;
    SET_GPR_U32(ctx, 31, 0x1EEEF4u);
    ctx->pc = 0x1EEEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEEECu;
    // 0x1eeef0: 0xaca202e8  sw          $v0, 0x2E8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1EEEECu, 0x1EEEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEEF4u;
label_1eeef4:
    // 0x1eeef4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEEF4u;
    {
        const bool branch_taken_0x1eeef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeef4) {
            ctx->pc = 0x1EEF04u;
            goto label_1eef04;
        }
    }
    ctx->pc = 0x1EEEFCu;
    // 0x1eeefc: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1EEEFCu;
    {
        const bool branch_taken_0x1eeefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEFCu;
        // 0x1eef00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeefc) {
            ctx->pc = 0x1EF0ACu;
            goto label_1ef0ac;
        }
    }
    ctx->pc = 0x1EEF04u;
label_1eef04:
    // 0x1eef04: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1EEF04u;
    SET_GPR_U32(ctx, 31, 0x1EEF0Cu);
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1EEF04u, 0x1EEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF0Cu;
label_1eef0c:
    // 0x1eef0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEF0Cu;
    {
        const bool branch_taken_0x1eef0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef0c) {
            ctx->pc = 0x1EEF1Cu;
            goto label_1eef1c;
        }
    }
    ctx->pc = 0x1EEF14u;
    // 0x1eef14: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1EEF14u;
    {
        const bool branch_taken_0x1eef14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF14u;
        // 0x1eef18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef14) {
            ctx->pc = 0x1EF0ACu;
            goto label_1ef0ac;
        }
    }
    ctx->pc = 0x1EEF1Cu;
label_1eef1c:
    // 0x1eef1c: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1EEF1Cu;
    SET_GPR_U32(ctx, 31, 0x1EEF24u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1EEF1Cu, 0x1EEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF24u;
label_1eef24:
    // 0x1eef24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eef24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eef28: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEF28u;
    {
        const bool branch_taken_0x1eef28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1EEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF28u;
        // 0x1eef2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef28) {
            ctx->pc = 0x1EEF38u;
            goto label_1eef38;
        }
    }
    ctx->pc = 0x1EEF30u;
    // 0x1eef30: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1EEF30u;
    {
        const bool branch_taken_0x1eef30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef30) {
            ctx->pc = 0x1EEFF8u;
            goto label_1eeff8;
        }
    }
    ctx->pc = 0x1EEF38u;
label_1eef38:
    // 0x1eef38: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1EEF38u;
    SET_GPR_U32(ctx, 31, 0x1EEF40u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1EEF38u, 0x1EEF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF40u;
label_1eef40:
    // 0x1eef40: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1eef40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eef44: 0x10200058  beqz        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x1EEF44u;
    {
        const bool branch_taken_0x1eef44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef44) {
            ctx->pc = 0x1EF0A8u;
            goto label_1ef0a8;
        }
    }
    ctx->pc = 0x1EEF4Cu;
label_1eef4c:
    // 0x1eef4c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1EEF4Cu;
    SET_GPR_U32(ctx, 31, 0x1EEF54u);
    ctx->pc = 0x1EEF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEF4Cu;
    // 0x1eef50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1EEF4Cu, 0x1EEF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF54u;
label_1eef54:
    // 0x1eef54: 0x28420026  slti        $v0, $v0, 0x26
    ctx->pc = 0x1eef54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x1eef58: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EEF58u;
    {
        const bool branch_taken_0x1eef58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF58u;
        // 0x1eef5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef58) {
            ctx->pc = 0x1EEFBCu;
            goto label_1eefbc;
        }
    }
    ctx->pc = 0x1EEF60u;
    // 0x1eef60: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1EEF60u;
    SET_GPR_U32(ctx, 31, 0x1EEF68u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1EEF60u, 0x1EEF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF68u;
label_1eef68:
    // 0x1eef68: 0x28410029  slti        $at, $v0, 0x29
    ctx->pc = 0x1eef68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x1eef6c: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EEF6Cu;
    {
        const bool branch_taken_0x1eef6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef6c) {
            ctx->pc = 0x1EEFBCu;
            goto label_1eefbc;
        }
    }
    ctx->pc = 0x1EEF74u;
    // 0x1eef74: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1eef74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1eef78: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1eef78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1eef7c: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1EEF7Cu;
    {
        const bool branch_taken_0x1eef7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF7Cu;
        // 0x1eef80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef7c) {
            ctx->pc = 0x1EEFBCu;
            goto label_1eefbc;
        }
    }
    ctx->pc = 0x1EEF84u;
    // 0x1eef84: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1eef84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1eef88: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1eef88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eef8c: 0x240700c0  addiu       $a3, $zero, 0xC0
    ctx->pc = 0x1eef8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1eef90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eef90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef94: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1eef94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1eef98: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1EEF98u;
    SET_GPR_U32(ctx, 31, 0x1EEFA0u);
    ctx->pc = 0x1EEF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEF98u;
    // 0x1eef9c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1EEF98u, 0x1EEFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFA0u;
label_1eefa0:
    // 0x1eefa0: 0x8e04011c  lw          $a0, 0x11C($s0)
    ctx->pc = 0x1eefa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1eefa4: 0x3c07001f  lui         $a3, 0x1F
    ctx->pc = 0x1eefa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31 << 16));
    // 0x1eefa8: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x1eefa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eefac: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1eefacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eefb0: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1EEFB0u;
    SET_GPR_U32(ctx, 31, 0x1EEFB8u);
    ctx->pc = 0x1EEFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFB0u;
    // 0x1eefb4: 0x24e7f0c0  addiu       $a3, $a3, -0xF40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1EEFB0u, 0x1EEFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFB8u;
label_1eefb8:
    // 0x1eefb8: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1eefb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
label_1eefbc:
    // 0x1eefbc: 0x0  nop
    ctx->pc = 0x1eefbcu;
    // NOP
    // 0x1eefc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1eefc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eefc4: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1eefc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1eefc8: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1eefc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1eefcc: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1eefccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1eefd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eefd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eefd4: 0xc06eab8  jal         func_1BAAE0
    ctx->pc = 0x1EEFD4u;
    SET_GPR_U32(ctx, 31, 0x1EEFDCu);
    ctx->pc = 0x1EEFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFD4u;
    // 0x1eefd8: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAAE0u, 0x1EEFD4u, 0x1EEFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFDCu;
label_1eefdc:
    // 0x1eefdc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1EEFDCu;
    SET_GPR_U32(ctx, 31, 0x1EEFE4u);
    ctx->pc = 0x1EEFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFDCu;
    // 0x1eefe0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1EEFDCu, 0x1EEFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFE4u;
label_1eefe4:
    // 0x1eefe4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1eefe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eefe8: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1EEFE8u;
    {
        const bool branch_taken_0x1eefe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eefe8) {
            ctx->pc = 0x1EEF4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eef4c;
        }
    }
    ctx->pc = 0x1EEFF0u;
    // 0x1eeff0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1EEFF0u;
    {
        const bool branch_taken_0x1eeff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFF0u;
        // 0x1eeff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeff0) {
            ctx->pc = 0x1EF0ACu;
            goto label_1ef0ac;
        }
    }
    ctx->pc = 0x1EEFF8u;
label_1eeff8:
    // 0x1eeff8: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1EEFF8u;
    SET_GPR_U32(ctx, 31, 0x1EF000u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1EEFF8u, 0x1EF000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF000u;
label_1ef000:
    // 0x1ef000: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ef000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef004: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1EF004u;
    SET_GPR_U32(ctx, 31, 0x1EF00Cu);
    ctx->pc = 0x1EF008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF004u;
    // 0x1ef008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1EF004u, 0x1EF00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF00Cu;
label_1ef00c:
    // 0x1ef00c: 0x28420026  slti        $v0, $v0, 0x26
    ctx->pc = 0x1ef00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x1ef010: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EF010u;
    {
        const bool branch_taken_0x1ef010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF010u;
        // 0x1ef014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef010) {
            ctx->pc = 0x1EF084u;
            goto label_1ef084;
        }
    }
    ctx->pc = 0x1EF018u;
    // 0x1ef018: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1EF018u;
    SET_GPR_U32(ctx, 31, 0x1EF020u);
    ctx->pc = 0x1EF01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF018u;
    // 0x1ef01c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1EF018u, 0x1EF020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF020u;
label_1ef020:
    // 0x1ef020: 0x28410029  slti        $at, $v0, 0x29
    ctx->pc = 0x1ef020u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x1ef024: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EF024u;
    {
        const bool branch_taken_0x1ef024 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef024) {
            ctx->pc = 0x1EF080u;
            goto label_1ef080;
        }
    }
    ctx->pc = 0x1EF02Cu;
    // 0x1ef02c: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1ef02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1ef030: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1ef030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ef034: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EF034u;
    {
        const bool branch_taken_0x1ef034 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF034u;
        // 0x1ef038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef034) {
            ctx->pc = 0x1EF080u;
            goto label_1ef080;
        }
    }
    ctx->pc = 0x1EF03Cu;
    // 0x1ef03c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EF03Cu;
    SET_GPR_U32(ctx, 31, 0x1EF044u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EF03Cu, 0x1EF044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF044u;
label_1ef044:
    // 0x1ef044: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ef044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ef048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef04c: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1ef04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1ef050: 0x240700c0  addiu       $a3, $zero, 0xC0
    ctx->pc = 0x1ef050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1ef054: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ef054u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef058: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1ef058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ef05c: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1EF05Cu;
    SET_GPR_U32(ctx, 31, 0x1EF064u);
    ctx->pc = 0x1EF060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF05Cu;
    // 0x1ef060: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1EF05Cu, 0x1EF064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF064u;
label_1ef064:
    // 0x1ef064: 0x8e04011c  lw          $a0, 0x11C($s0)
    ctx->pc = 0x1ef064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1ef068: 0x3c07001f  lui         $a3, 0x1F
    ctx->pc = 0x1ef068u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31 << 16));
    // 0x1ef06c: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x1ef06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ef070: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1ef070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1ef074: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1EF074u;
    SET_GPR_U32(ctx, 31, 0x1EF07Cu);
    ctx->pc = 0x1EF078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF074u;
    // 0x1ef078: 0x24e7f0c0  addiu       $a3, $a3, -0xF40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1EF074u, 0x1EF07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF07Cu;
label_1ef07c:
    // 0x1ef07c: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1ef07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
label_1ef080:
    // 0x1ef080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ef080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ef084:
    // 0x1ef084: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1EF084u;
    SET_GPR_U32(ctx, 31, 0x1EF08Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1EF084u, 0x1EF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF08Cu;
label_1ef08c:
    // 0x1ef08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ef08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef090: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ef090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef094: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1ef094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1ef098: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1ef098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ef09c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ef09cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0a0: 0xc06eab8  jal         func_1BAAE0
    ctx->pc = 0x1EF0A0u;
    SET_GPR_U32(ctx, 31, 0x1EF0A8u);
    ctx->pc = 0x1EF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF0A0u;
    // 0x1ef0a4: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAAE0u, 0x1EF0A0u, 0x1EF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF0A8u;
label_1ef0a8:
    // 0x1ef0a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef0a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef0ac:
    // 0x1ef0ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ef0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef0b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef0b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef0b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0B8u;
        // 0x1ef0bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF0C0u;
}
