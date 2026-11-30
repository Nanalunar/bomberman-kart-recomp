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

// Function: sub_00134D50
// Address: 0x134d50 - 0x135380
void sub_00134D50_0x134d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134D50_0x134d50");
#endif

    switch (ctx->pc) {
        case 0x134d98u: goto label_134d98;
        case 0x134dacu: goto label_134dac;
        case 0x134db4u: goto label_134db4;
        case 0x134dccu: goto label_134dcc;
        case 0x134dd4u: goto label_134dd4;
        case 0x134decu: goto label_134dec;
        case 0x134df4u: goto label_134df4;
        case 0x134e04u: goto label_134e04;
        case 0x134e0cu: goto label_134e0c;
        case 0x134e28u: goto label_134e28;
        case 0x134e30u: goto label_134e30;
        case 0x134e48u: goto label_134e48;
        case 0x134e78u: goto label_134e78;
        case 0x134e80u: goto label_134e80;
        case 0x134e88u: goto label_134e88;
        case 0x134e94u: goto label_134e94;
        case 0x134ea0u: goto label_134ea0;
        case 0x134f28u: goto label_134f28;
        case 0x134f78u: goto label_134f78;
        case 0x134fc8u: goto label_134fc8;
        case 0x134fd0u: goto label_134fd0;
        case 0x134fe4u: goto label_134fe4;
        case 0x134ff0u: goto label_134ff0;
        case 0x13503cu: goto label_13503c;
        case 0x135048u: goto label_135048;
        case 0x135054u: goto label_135054;
        case 0x1350e4u: goto label_1350e4;
        case 0x1350ecu: goto label_1350ec;
        case 0x135114u: goto label_135114;
        case 0x135154u: goto label_135154;
        case 0x13516cu: goto label_13516c;
        case 0x135190u: goto label_135190;
        case 0x1351a8u: goto label_1351a8;
        case 0x1351b0u: goto label_1351b0;
        case 0x1351c8u: goto label_1351c8;
        case 0x1351e0u: goto label_1351e0;
        case 0x135204u: goto label_135204;
        case 0x13521cu: goto label_13521c;
        case 0x135224u: goto label_135224;
        case 0x13523cu: goto label_13523c;
        case 0x135244u: goto label_135244;
        case 0x135278u: goto label_135278;
        case 0x135294u: goto label_135294;
        case 0x1352bcu: goto label_1352bc;
        case 0x1352f0u: goto label_1352f0;
        case 0x1352f8u: goto label_1352f8;
        case 0x135304u: goto label_135304;
        case 0x135324u: goto label_135324;
        case 0x135330u: goto label_135330;
        case 0x135340u: goto label_135340;
        case 0x135364u: goto label_135364;
        default: break;
    }

    ctx->pc = 0x134d50u;

    // 0x134d50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x134d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x134d54: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x134d54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134d58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x134d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x134d5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x134d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134d60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x134d64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134d68: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x134d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x134d6c: 0xafa8003c  sw          $t0, 0x3C($sp)
    ctx->pc = 0x134d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 8));
    // 0x134d70: 0x8c850ac0  lw          $a1, 0xAC0($a0)
    ctx->pc = 0x134d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2752)));
    // 0x134d74: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x134D74u;
    {
        const bool branch_taken_0x134d74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x134D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D74u;
        // 0x134d78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d74) {
            ctx->pc = 0x134DD4u;
            goto label_134dd4;
        }
    }
    ctx->pc = 0x134D7Cu;
    // 0x134d7c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x134d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x134d80: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x134D80u;
    {
        const bool branch_taken_0x134d80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x134D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D80u;
        // 0x134d84: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d80) {
            ctx->pc = 0x134DB4u;
            goto label_134db4;
        }
    }
    ctx->pc = 0x134D88u;
    // 0x134d88: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x134D88u;
    {
        const bool branch_taken_0x134d88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x134D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D88u;
        // 0x134d8c: 0x2407000e  addiu       $a3, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d88) {
            ctx->pc = 0x134D98u;
            goto label_134d98;
        }
    }
    ctx->pc = 0x134D90u;
    // 0x134d90: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x134D90u;
    {
        const bool branch_taken_0x134d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D90u;
        // 0x134d94: 0x26041768  addiu       $a0, $s0, 0x1768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d90) {
            ctx->pc = 0x134DF4u;
            goto label_134df4;
        }
    }
    ctx->pc = 0x134D98u;
label_134d98:
    // 0x134d98: 0xa2030b5b  sb          $v1, 0xB5B($s0)
    ctx->pc = 0x134d98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2907), (uint8_t)GPR_U32(ctx, 3));
    // 0x134d9c: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x134d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x134da0: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x134da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x134da4: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x134DA4u;
    SET_GPR_U32(ctx, 31, 0x134DACu);
    ctx->pc = 0x134DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134DA4u;
    // 0x134da8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x134DA4u, 0x134DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134DACu;
label_134dac:
    // 0x134dac: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x134DACu;
    {
        const bool branch_taken_0x134dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134DACu;
        // 0x134db0: 0x82030b58  lb          $v1, 0xB58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134dac) {
            ctx->pc = 0x135158u;
            goto label_135158;
        }
    }
    ctx->pc = 0x134DB4u;
label_134db4:
    // 0x134db4: 0xa2030b5b  sb          $v1, 0xB5B($s0)
    ctx->pc = 0x134db4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2907), (uint8_t)GPR_U32(ctx, 3));
    // 0x134db8: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x134db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x134dbc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x134dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x134dc0: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x134dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x134dc4: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x134DC4u;
    SET_GPR_U32(ctx, 31, 0x134DCCu);
    ctx->pc = 0x134DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134DC4u;
    // 0x134dc8: 0x2408001a  addiu       $t0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x134DC4u, 0x134DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134DCCu;
label_134dcc:
    // 0x134dcc: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x134DCCu;
    {
        const bool branch_taken_0x134dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134dcc) {
            ctx->pc = 0x135154u;
            goto label_135154;
        }
    }
    ctx->pc = 0x134DD4u;
label_134dd4:
    // 0x134dd4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x134dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x134dd8: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x134dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x134ddc: 0xa2020b5b  sb          $v0, 0xB5B($s0)
    ctx->pc = 0x134ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2907), (uint8_t)GPR_U32(ctx, 2));
    // 0x134de0: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x134de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x134de4: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x134DE4u;
    SET_GPR_U32(ctx, 31, 0x134DECu);
    ctx->pc = 0x134DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134DE4u;
    // 0x134de8: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x134DE4u, 0x134DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134DECu;
label_134dec:
    // 0x134dec: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x134DECu;
    {
        const bool branch_taken_0x134dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134dec) {
            ctx->pc = 0x135154u;
            goto label_135154;
        }
    }
    ctx->pc = 0x134DF4u;
label_134df4:
    // 0x134df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x134df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134df8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x134df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134dfc: 0xc0518c4  jal         func_146310
    ctx->pc = 0x134DFCu;
    SET_GPR_U32(ctx, 31, 0x134E04u);
    ctx->pc = 0x134E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134DFCu;
    // 0x134e00: 0xa2000b5b  sb          $zero, 0xB5B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2907), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x134DFCu, 0x134E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E04u;
label_134e04:
    // 0x134e04: 0xc04e958  jal         func_13A560
    ctx->pc = 0x134E04u;
    SET_GPR_U32(ctx, 31, 0x134E0Cu);
    ctx->pc = 0x134E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E04u;
    // 0x134e08: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A560u, 0x134E04u, 0x134E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E0Cu;
label_134e0c:
    // 0x134e0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x134E0Cu;
    {
        const bool branch_taken_0x134e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E0Cu;
        // 0x134e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e0c) {
            ctx->pc = 0x134E30u;
            goto label_134e30;
        }
    }
    ctx->pc = 0x134E14u;
    // 0x134e14: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x134e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x134e18: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x134e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x134e1c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x134e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x134e20: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x134E20u;
    SET_GPR_U32(ctx, 31, 0x134E28u);
    ctx->pc = 0x134E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E20u;
    // 0x134e24: 0x24080016  addiu       $t0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x134E20u, 0x134E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E28u;
label_134e28:
    // 0x134e28: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x134E28u;
    {
        const bool branch_taken_0x134e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134e28) {
            ctx->pc = 0x135154u;
            goto label_135154;
        }
    }
    ctx->pc = 0x134E30u;
label_134e30:
    // 0x134e30: 0x8e030a74  lw          $v1, 0xA74($s0)
    ctx->pc = 0x134e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2676)));
    // 0x134e34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x134e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x134e38: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x134E38u;
    {
        const bool branch_taken_0x134e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x134e38) {
            ctx->pc = 0x134E80u;
            goto label_134e80;
        }
    }
    ctx->pc = 0x134E40u;
    // 0x134e40: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x134E40u;
    SET_GPR_U32(ctx, 31, 0x134E48u);
    ctx->pc = 0x134E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E40u;
    // 0x134e44: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x134E40u, 0x134E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E48u;
label_134e48:
    // 0x134e48: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x134e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x134e4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x134e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x134e50: 0x0  nop
    ctx->pc = 0x134e50u;
    // NOP
    // 0x134e54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x134e54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134e58: 0x0  nop
    ctx->pc = 0x134e58u;
    // NOP
    // 0x134e5c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x134E5Cu;
    {
        const bool branch_taken_0x134e5c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x134E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E5Cu;
        // 0x134e60: 0x24070012  addiu       $a3, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e5c) {
            ctx->pc = 0x134E80u;
            goto label_134e80;
        }
    }
    ctx->pc = 0x134E64u;
    // 0x134e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134e68: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x134e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x134e6c: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x134e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x134e70: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x134E70u;
    SET_GPR_U32(ctx, 31, 0x134E78u);
    ctx->pc = 0x134E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E70u;
    // 0x134e74: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x134E70u, 0x134E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E78u;
label_134e78:
    // 0x134e78: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x134E78u;
    {
        const bool branch_taken_0x134e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134e78) {
            ctx->pc = 0x135154u;
            goto label_135154;
        }
    }
    ctx->pc = 0x134E80u;
label_134e80:
    // 0x134e80: 0xc04e018  jal         func_138060
    ctx->pc = 0x134E80u;
    SET_GPR_U32(ctx, 31, 0x134E88u);
    ctx->pc = 0x134E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E80u;
    // 0x134e84: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138060u, 0x134E80u, 0x134E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E88u;
label_134e88:
    // 0x134e88: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x134e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x134e8c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x134E8Cu;
    SET_GPR_U32(ctx, 31, 0x134E94u);
    ctx->pc = 0x134E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E8Cu;
    // 0x134e90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x134E8Cu, 0x134E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E94u;
label_134e94:
    // 0x134e94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134e98: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x134E98u;
    SET_GPR_U32(ctx, 31, 0x134EA0u);
    ctx->pc = 0x134E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E98u;
    // 0x134e9c: 0x24450020  addiu       $a1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x134E98u, 0x134EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134EA0u;
label_134ea0:
    // 0x134ea0: 0x3c0343c8  lui         $v1, 0x43C8
    ctx->pc = 0x134ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17352 << 16));
    // 0x134ea4: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x134ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x134ea8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x134ea8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x134eac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x134eacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x134eb0: 0x0  nop
    ctx->pc = 0x134eb0u;
    // NOP
    // 0x134eb4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x134eb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x134eb8: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x134eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x134ebc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x134ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x134ec0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x134ec0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x134ec4: 0xc6010a78  lwc1        $f1, 0xA78($s0)
    ctx->pc = 0x134ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x134ec8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134ec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134ecc: 0x0  nop
    ctx->pc = 0x134eccu;
    // NOP
    // 0x134ed0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x134ed0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134ed4: 0x0  nop
    ctx->pc = 0x134ed4u;
    // NOP
    // 0x134ed8: 0x45010042  bc1t        . + 4 + (0x42 << 2)
    ctx->pc = 0x134ED8u;
    {
        const bool branch_taken_0x134ed8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x134EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134ED8u;
        // 0x134edc: 0x3c024500  lui         $v0, 0x4500 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ed8) {
            ctx->pc = 0x134FE4u;
            goto label_134fe4;
        }
    }
    ctx->pc = 0x134EE0u;
    // 0x134ee0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134ee0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134ee4: 0x0  nop
    ctx->pc = 0x134ee4u;
    // NOP
    // 0x134ee8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x134ee8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134eec: 0x0  nop
    ctx->pc = 0x134eecu;
    // NOP
    // 0x134ef0: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x134EF0u;
    {
        const bool branch_taken_0x134ef0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x134EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134EF0u;
        // 0x134ef4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ef0) {
            ctx->pc = 0x134F28u;
            goto label_134f28;
        }
    }
    ctx->pc = 0x134EF8u;
    // 0x134ef8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x134ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x134efc: 0x34432000  ori         $v1, $v0, 0x2000
    ctx->pc = 0x134efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x134f00: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x134f00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x134f04: 0x0  nop
    ctx->pc = 0x134f04u;
    // NOP
    // 0x134f08: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x134f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x134f0c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x134f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x134f10: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x134f10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x134f14: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x134F14u;
    {
        const bool branch_taken_0x134f14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x134F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F14u;
        // 0x134f18: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f14) {
            ctx->pc = 0x134F20u;
            goto label_134f20;
        }
    }
    ctx->pc = 0x134F1Cu;
    // 0x134f1c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x134f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_134f20:
    // 0x134f20: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x134F20u;
    {
        const bool branch_taken_0x134f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F20u;
        // 0x134f24: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f20) {
            ctx->pc = 0x134FE4u;
            goto label_134fe4;
        }
    }
    ctx->pc = 0x134F28u;
label_134f28:
    // 0x134f28: 0x3c02c500  lui         $v0, 0xC500
    ctx->pc = 0x134f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50432 << 16));
    // 0x134f2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134f2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134f30: 0x0  nop
    ctx->pc = 0x134f30u;
    // NOP
    // 0x134f34: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x134f34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134f38: 0x0  nop
    ctx->pc = 0x134f38u;
    // NOP
    // 0x134f3c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x134F3Cu;
    {
        const bool branch_taken_0x134f3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x134F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F3Cu;
        // 0x134f40: 0x46001007  neg.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f3c) {
            ctx->pc = 0x134F78u;
            goto label_134f78;
        }
    }
    ctx->pc = 0x134F44u;
    // 0x134f44: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x134f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x134f48: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x134f48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x134f4c: 0x34432000  ori         $v1, $v0, 0x2000
    ctx->pc = 0x134f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x134f50: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x134f50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x134f54: 0x0  nop
    ctx->pc = 0x134f54u;
    // NOP
    // 0x134f58: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x134f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x134f5c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x134f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x134f60: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x134f60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x134f64: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x134F64u;
    {
        const bool branch_taken_0x134f64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x134F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F64u;
        // 0x134f68: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f64) {
            ctx->pc = 0x134F70u;
            goto label_134f70;
        }
    }
    ctx->pc = 0x134F6Cu;
    // 0x134f6c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x134f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_134f70:
    // 0x134f70: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x134F70u;
    {
        const bool branch_taken_0x134f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F70u;
        // 0x134f74: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f70) {
            ctx->pc = 0x134FE4u;
            goto label_134fe4;
        }
    }
    ctx->pc = 0x134F78u;
label_134f78:
    // 0x134f78: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x134f78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134f7c: 0x0  nop
    ctx->pc = 0x134f7cu;
    // NOP
    // 0x134f80: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x134f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134f84: 0x0  nop
    ctx->pc = 0x134f84u;
    // NOP
    // 0x134f88: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x134F88u;
    {
        const bool branch_taken_0x134f88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x134F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F88u;
        // 0x134f8c: 0x3c024248  lui         $v0, 0x4248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f88) {
            ctx->pc = 0x134F98u;
            goto label_134f98;
        }
    }
    ctx->pc = 0x134F90u;
    // 0x134f90: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x134f90u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x134f94: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x134f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
label_134f98:
    // 0x134f98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134f98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134f9c: 0x0  nop
    ctx->pc = 0x134f9cu;
    // NOP
    // 0x134fa0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x134fa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134fa4: 0x0  nop
    ctx->pc = 0x134fa4u;
    // NOP
    // 0x134fa8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x134FA8u;
    {
        const bool branch_taken_0x134fa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x134FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134FA8u;
        // 0x134fac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134fa8) {
            ctx->pc = 0x134FD0u;
            goto label_134fd0;
        }
    }
    ctx->pc = 0x134FB0u;
    // 0x134fb0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x134fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134fb8: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x134fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x134fbc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x134fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x134fc0: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x134FC0u;
    SET_GPR_U32(ctx, 31, 0x134FC8u);
    ctx->pc = 0x134FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134FC0u;
    // 0x134fc4: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x134FC0u, 0x134FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FC8u;
label_134fc8:
    // 0x134fc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x134FC8u;
    {
        const bool branch_taken_0x134fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134FC8u;
        // 0x134fcc: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134fc8) {
            ctx->pc = 0x134FE8u;
            goto label_134fe8;
        }
    }
    ctx->pc = 0x134FD0u;
label_134fd0:
    // 0x134fd0: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x134fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x134fd4: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x134fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x134fd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x134fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134fdc: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x134FDCu;
    SET_GPR_U32(ctx, 31, 0x134FE4u);
    ctx->pc = 0x134FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134FDCu;
    // 0x134fe0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x134FDCu, 0x134FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FE4u;
label_134fe4:
    // 0x134fe4: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x134fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
label_134fe8:
    // 0x134fe8: 0xc04e974  jal         func_13A5D0
    ctx->pc = 0x134FE8u;
    SET_GPR_U32(ctx, 31, 0x134FF0u);
    ctx->pc = 0x13A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5D0u, 0x134FE8u, 0x134FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FF0u;
label_134ff0:
    // 0x134ff0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x134ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134ff4: 0x0  nop
    ctx->pc = 0x134ff4u;
    // NOP
    // 0x134ff8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x134ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x134ffc: 0x3c023da1  lui         $v0, 0x3DA1
    ctx->pc = 0x134ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15777 << 16));
    // 0x135000: 0x34424285  ori         $v0, $v0, 0x4285
    ctx->pc = 0x135000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17029);
    // 0x135004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135008: 0x0  nop
    ctx->pc = 0x135008u;
    // NOP
    // 0x13500c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x13500cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x135010: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x135010u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x135014: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x135014u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x135018: 0x0  nop
    ctx->pc = 0x135018u;
    // NOP
    // 0x13501c: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x13501cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x135020: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x135020u;
    {
        const bool branch_taken_0x135020 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x135020) {
            ctx->pc = 0x135030u;
            goto label_135030;
        }
    }
    ctx->pc = 0x135028u;
    // 0x135028: 0x441003a  bgez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x135028u;
    {
        const bool branch_taken_0x135028 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x135028) {
            ctx->pc = 0x135114u;
            goto label_135114;
        }
    }
    ctx->pc = 0x135030u;
label_135030:
    // 0x135030: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x135030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x135034: 0xc04e000  jal         func_138000
    ctx->pc = 0x135034u;
    SET_GPR_U32(ctx, 31, 0x13503Cu);
    ctx->pc = 0x135038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135034u;
    // 0x135038: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x135034u, 0x13503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13503Cu;
label_13503c:
    // 0x13503c: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x13503cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x135040: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x135040u;
    SET_GPR_U32(ctx, 31, 0x135048u);
    ctx->pc = 0x135044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135040u;
    // 0x135044: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x135040u, 0x135048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135048u;
label_135048:
    // 0x135048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x135048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13504c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x13504Cu;
    SET_GPR_U32(ctx, 31, 0x135054u);
    ctx->pc = 0x135050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13504Cu;
    // 0x135050: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x13504Cu, 0x135054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135054u;
label_135054:
    // 0x135054: 0x3c02c8c8  lui         $v0, 0xC8C8
    ctx->pc = 0x135054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51400 << 16));
    // 0x135058: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x135058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13505c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x13505cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x135060: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x135060u;
    {
        const bool branch_taken_0x135060 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x135064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135060u;
        // 0x135064: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x135060) {
            ctx->pc = 0x135090u;
            goto label_135090;
        }
    }
    ctx->pc = 0x135068u;
    // 0x135068: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x135068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13506c: 0x0  nop
    ctx->pc = 0x13506cu;
    // NOP
    // 0x135070: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x135070u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x135074: 0x0  nop
    ctx->pc = 0x135074u;
    // NOP
    // 0x135078: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x135078u;
    {
        const bool branch_taken_0x135078 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x13507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135078u;
        // 0x13507c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135078) {
            ctx->pc = 0x135090u;
            goto label_135090;
        }
    }
    ctx->pc = 0x135080u;
    // 0x135080: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x135080u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x135084: 0x0  nop
    ctx->pc = 0x135084u;
    // NOP
    // 0x135088: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x135088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13508c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x13508cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_135090:
    // 0x135090: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x135090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x135094: 0x461000b  bgez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x135094u;
    {
        const bool branch_taken_0x135094 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x135094) {
            ctx->pc = 0x1350C4u;
            goto label_1350c4;
        }
    }
    ctx->pc = 0x13509Cu;
    // 0x13509c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13509cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1350a0: 0x0  nop
    ctx->pc = 0x1350a0u;
    // NOP
    // 0x1350a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1350a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1350a8: 0x0  nop
    ctx->pc = 0x1350a8u;
    // NOP
    // 0x1350ac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1350ACu;
    {
        const bool branch_taken_0x1350ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1350B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1350ACu;
        // 0x1350b0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
        { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1350ac) {
            ctx->pc = 0x1350C4u;
            goto label_1350c4;
        }
    }
    ctx->pc = 0x1350B4u;
    // 0x1350b4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1350b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1350b8: 0x0  nop
    ctx->pc = 0x1350b8u;
    // NOP
    // 0x1350bc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1350bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1350c0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1350c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1350c4:
    // 0x1350c4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1350c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1350c8: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1350C8u;
    {
        const bool branch_taken_0x1350c8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1350CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1350C8u;
        // 0x1350cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1350c8) {
            ctx->pc = 0x1350ECu;
            goto label_1350ec;
        }
    }
    ctx->pc = 0x1350D0u;
    // 0x1350d0: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x1350d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1350d4: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1350d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1350d8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1350d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1350dc: 0xc04d328  jal         func_134CA0
    ctx->pc = 0x1350DCu;
    SET_GPR_U32(ctx, 31, 0x1350E4u);
    ctx->pc = 0x1350E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1350DCu;
    // 0x1350e0: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134CA0u, 0x1350DCu, 0x1350E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1350E4u;
label_1350e4:
    // 0x1350e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1350E4u;
    {
        const bool branch_taken_0x1350e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1350E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1350E4u;
        // 0x1350e8: 0x8e030ab8  lw          $v1, 0xAB8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1350e4) {
            ctx->pc = 0x135118u;
            goto label_135118;
        }
    }
    ctx->pc = 0x1350ECu;
label_1350ec:
    // 0x1350ec: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1350ECu;
    {
        const bool branch_taken_0x1350ec = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1350ec) {
            ctx->pc = 0x135114u;
            goto label_135114;
        }
    }
    ctx->pc = 0x1350F4u;
    // 0x1350f4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1350f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1350f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1350f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1350fc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1350fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x135100: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x135100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x135104: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x135104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x135108: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x135108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13510c: 0xc04d328  jal         func_134CA0
    ctx->pc = 0x13510Cu;
    SET_GPR_U32(ctx, 31, 0x135114u);
    ctx->pc = 0x135110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13510Cu;
    // 0x135110: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134CA0u, 0x13510Cu, 0x135114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135114u;
label_135114:
    // 0x135114: 0x8e030ab8  lw          $v1, 0xAB8($s0)
    ctx->pc = 0x135114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2744)));
label_135118:
    // 0x135118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x135118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13511c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x13511Cu;
    {
        const bool branch_taken_0x13511c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13511c) {
            ctx->pc = 0x135154u;
            goto label_135154;
        }
    }
    ctx->pc = 0x135124u;
    // 0x135124: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x135124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x135128: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x135128u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13512c: 0x0  nop
    ctx->pc = 0x13512cu;
    // NOP
    // 0x135130: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x135130u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x135134: 0x0  nop
    ctx->pc = 0x135134u;
    // NOP
    // 0x135138: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x135138u;
    {
        const bool branch_taken_0x135138 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x13513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135138u;
        // 0x13513c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135138) {
            ctx->pc = 0x135154u;
            goto label_135154;
        }
    }
    ctx->pc = 0x135140u;
    // 0x135140: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x135140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x135144: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x135144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x135148: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x135148u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x13514c: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x13514Cu;
    SET_GPR_U32(ctx, 31, 0x135154u);
    ctx->pc = 0x135150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13514Cu;
    // 0x135150: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x13514Cu, 0x135154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135154u;
label_135154:
    // 0x135154: 0x82030b58  lb          $v1, 0xB58($s0)
    ctx->pc = 0x135154u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2904)));
label_135158:
    // 0x135158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x135158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13515c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13515Cu;
    {
        const bool branch_taken_0x13515c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13515c) {
            ctx->pc = 0x1351C8u;
            goto label_1351c8;
        }
    }
    ctx->pc = 0x135164u;
    // 0x135164: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x135164u;
    SET_GPR_U32(ctx, 31, 0x13516Cu);
    ctx->pc = 0x135168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135164u;
    // 0x135168: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x135164u, 0x13516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13516Cu;
label_13516c:
    // 0x13516c: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x13516cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x135170: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x135170u;
    {
        const bool branch_taken_0x135170 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x135174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135170u;
        // 0x135174: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135170) {
            ctx->pc = 0x1351C8u;
            goto label_1351c8;
        }
    }
    ctx->pc = 0x135178u;
    // 0x135178: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x135178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13517c: 0x24632600  addiu       $v1, $v1, 0x2600
    ctx->pc = 0x13517cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9728));
    // 0x135180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x135180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x135184: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x135184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x135188: 0x400008  jr          $v0
    ctx->pc = 0x135188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x135190u: goto label_135190;
            case 0x1351B0u: goto label_1351b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135188u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x135190u;
label_135190:
    // 0x135190: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x135190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x135194: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135198: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x135198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13519c: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x13519cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1351a0: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x1351A0u;
    SET_GPR_U32(ctx, 31, 0x1351A8u);
    ctx->pc = 0x1351A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1351A0u;
    // 0x1351a4: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x1351A0u, 0x1351A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1351A8u;
label_1351a8:
    // 0x1351a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1351A8u;
    {
        const bool branch_taken_0x1351a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1351ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1351A8u;
        // 0x1351ac: 0x82030b58  lb          $v1, 0xB58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1351a8) {
            ctx->pc = 0x1351CCu;
            goto label_1351cc;
        }
    }
    ctx->pc = 0x1351B0u;
label_1351b0:
    // 0x1351b0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1351b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1351b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1351b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1351b8: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x1351b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1351bc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1351bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1351c0: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x1351C0u;
    SET_GPR_U32(ctx, 31, 0x1351C8u);
    ctx->pc = 0x1351C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1351C0u;
    // 0x1351c4: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x1351C0u, 0x1351C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1351C8u;
label_1351c8:
    // 0x1351c8: 0x82030b58  lb          $v1, 0xB58($s0)
    ctx->pc = 0x1351c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2904)));
label_1351cc:
    // 0x1351cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1351ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1351d0: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1351D0u;
    {
        const bool branch_taken_0x1351d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1351d0) {
            ctx->pc = 0x13523Cu;
            goto label_13523c;
        }
    }
    ctx->pc = 0x1351D8u;
    // 0x1351d8: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1351D8u;
    SET_GPR_U32(ctx, 31, 0x1351E0u);
    ctx->pc = 0x1351DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1351D8u;
    // 0x1351dc: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1351D8u, 0x1351E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1351E0u;
label_1351e0:
    // 0x1351e0: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x1351e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1351e4: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1351E4u;
    {
        const bool branch_taken_0x1351e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1351E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1351E4u;
        // 0x1351e8: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1351e4) {
            ctx->pc = 0x13523Cu;
            goto label_13523c;
        }
    }
    ctx->pc = 0x1351ECu;
    // 0x1351ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1351ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1351f0: 0x246325e0  addiu       $v1, $v1, 0x25E0
    ctx->pc = 0x1351f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9696));
    // 0x1351f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1351f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1351f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1351f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1351fc: 0x400008  jr          $v0
    ctx->pc = 0x1351FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x135204u: goto label_135204;
            case 0x135224u: goto label_135224;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1351FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x135204u;
label_135204:
    // 0x135204: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x135204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x135208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13520c: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x13520cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x135210: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x135210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x135214: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x135214u;
    SET_GPR_U32(ctx, 31, 0x13521Cu);
    ctx->pc = 0x135218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135214u;
    // 0x135218: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x135214u, 0x13521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13521Cu;
label_13521c:
    // 0x13521c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13521Cu;
    {
        const bool branch_taken_0x13521c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13521c) {
            ctx->pc = 0x13523Cu;
            goto label_13523c;
        }
    }
    ctx->pc = 0x135224u;
label_135224:
    // 0x135224: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x135224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x135228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13522c: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x13522cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x135230: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x135230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x135234: 0xc04d2c0  jal         func_134B00
    ctx->pc = 0x135234u;
    SET_GPR_U32(ctx, 31, 0x13523Cu);
    ctx->pc = 0x135238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135234u;
    // 0x135238: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134B00u, 0x135234u, 0x13523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13523Cu;
label_13523c:
    // 0x13523c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13523Cu;
    SET_GPR_U32(ctx, 31, 0x135244u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13523Cu, 0x135244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135244u;
label_135244:
    // 0x135244: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x135244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x135248: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x135248u;
    {
        const bool branch_taken_0x135248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x135248) {
            ctx->pc = 0x13527Cu;
            goto label_13527c;
        }
    }
    ctx->pc = 0x135250u;
    // 0x135250: 0x8e021964  lw          $v0, 0x1964($s0)
    ctx->pc = 0x135250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6500)));
    // 0x135254: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x135254u;
    {
        const bool branch_taken_0x135254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x135254) {
            ctx->pc = 0x13527Cu;
            goto label_13527c;
        }
    }
    ctx->pc = 0x13525Cu;
    // 0x13525c: 0x8e091960  lw          $t1, 0x1960($s0)
    ctx->pc = 0x13525cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6496)));
    // 0x135260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135264: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x135264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x135268: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x135268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x13526c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x13526cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x135270: 0xc04d2f0  jal         func_134BC0
    ctx->pc = 0x135270u;
    SET_GPR_U32(ctx, 31, 0x135278u);
    ctx->pc = 0x135274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135270u;
    // 0x135274: 0x24080021  addiu       $t0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134BC0u, 0x135270u, 0x135278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135278u;
label_135278:
    // 0x135278: 0xae001964  sw          $zero, 0x1964($s0)
    ctx->pc = 0x135278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6500), GPR_U32(ctx, 0));
label_13527c:
    // 0x13527c: 0x82020b59  lb          $v0, 0xB59($s0)
    ctx->pc = 0x13527cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2905)));
    // 0x135280: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x135280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135284: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x135284u;
    {
        const bool branch_taken_0x135284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x135288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135284u;
        // 0x135288: 0x26041768  addiu       $a0, $s0, 0x1768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135284) {
            ctx->pc = 0x1352A4u;
            goto label_1352a4;
        }
    }
    ctx->pc = 0x13528Cu;
    // 0x13528c: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x13528Cu;
    SET_GPR_U32(ctx, 31, 0x135294u);
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x13528Cu, 0x135294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135294u;
label_135294:
    // 0x135294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x135294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135298: 0xae0217d4  sw          $v0, 0x17D4($s0)
    ctx->pc = 0x135298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6100), GPR_U32(ctx, 2));
    // 0x13529c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x13529cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1352a0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1352a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_1352a4:
    // 0x1352a4: 0x8e0317d4  lw          $v1, 0x17D4($s0)
    ctx->pc = 0x1352a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6100)));
    // 0x1352a8: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1352a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1352ac: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1352ACu;
    {
        const bool branch_taken_0x1352ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1352ac) {
            ctx->pc = 0x135324u;
            goto label_135324;
        }
    }
    ctx->pc = 0x1352B4u;
    // 0x1352b4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1352B4u;
    SET_GPR_U32(ctx, 31, 0x1352BCu);
    ctx->pc = 0x1352B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352B4u;
    // 0x1352b8: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1352B4u, 0x1352BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1352BCu;
label_1352bc:
    // 0x1352bc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1352bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1352c0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1352C0u;
    {
        const bool branch_taken_0x1352c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1352c0) {
            ctx->pc = 0x1352F8u;
            goto label_1352f8;
        }
    }
    ctx->pc = 0x1352C8u;
    // 0x1352c8: 0x8e0217dc  lw          $v0, 0x17DC($s0)
    ctx->pc = 0x1352c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6108)));
    // 0x1352cc: 0x26041768  addiu       $a0, $s0, 0x1768
    ctx->pc = 0x1352ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    // 0x1352d0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1352d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1352d4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1352d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1352d8: 0x97a5003c  lhu         $a1, 0x3C($sp)
    ctx->pc = 0x1352d8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1352dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1352dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1352e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1352e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1352e4: 0x8c4817e0  lw          $t0, 0x17E0($v0)
    ctx->pc = 0x1352e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6112)));
    // 0x1352e8: 0xc051a00  jal         func_146800
    ctx->pc = 0x1352E8u;
    SET_GPR_U32(ctx, 31, 0x1352F0u);
    ctx->pc = 0x1352ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352E8u;
    // 0x1352ec: 0x33303  sra         $a2, $v1, 12 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146800u, 0x1352E8u, 0x1352F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1352F0u;
label_1352f0:
    // 0x1352f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1352F0u;
    {
        const bool branch_taken_0x1352f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352F0u;
        // 0x1352f4: 0x8e0217dc  lw          $v0, 0x17DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1352f0) {
            ctx->pc = 0x135308u;
            goto label_135308;
        }
    }
    ctx->pc = 0x1352F8u;
label_1352f8:
    // 0x1352f8: 0x97a5003c  lhu         $a1, 0x3C($sp)
    ctx->pc = 0x1352f8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1352fc: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1352FCu;
    SET_GPR_U32(ctx, 31, 0x135304u);
    ctx->pc = 0x135300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352FCu;
    // 0x135300: 0x26041768  addiu       $a0, $s0, 0x1768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1352FCu, 0x135304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135304u;
label_135304:
    // 0x135304: 0x8e0217dc  lw          $v0, 0x17DC($s0)
    ctx->pc = 0x135304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6108)));
label_135308:
    // 0x135308: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x135308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13530c: 0xae0217dc  sw          $v0, 0x17DC($s0)
    ctx->pc = 0x13530cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6108), GPR_U32(ctx, 2));
    // 0x135310: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x135310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x135314: 0xae0217d4  sw          $v0, 0x17D4($s0)
    ctx->pc = 0x135314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6100), GPR_U32(ctx, 2));
    // 0x135318: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x135318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13531c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13531Cu;
    {
        const bool branch_taken_0x13531c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13531Cu;
        // 0x135320: 0xae0217d8  sw          $v0, 0x17D8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13531c) {
            ctx->pc = 0x135338u;
            goto label_135338;
        }
    }
    ctx->pc = 0x135324u;
label_135324:
    // 0x135324: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x135324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x135328: 0xc0518c0  jal         func_146300
    ctx->pc = 0x135328u;
    SET_GPR_U32(ctx, 31, 0x135330u);
    ctx->pc = 0x13532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135328u;
    // 0x13532c: 0x26041768  addiu       $a0, $s0, 0x1768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146300u, 0x135328u, 0x135330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135330u;
label_135330:
    // 0x135330: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x135330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x135334: 0xae0217d8  sw          $v0, 0x17D8($s0)
    ctx->pc = 0x135334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6104), GPR_U32(ctx, 2));
label_135338:
    // 0x135338: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x135338u;
    SET_GPR_U32(ctx, 31, 0x135340u);
    ctx->pc = 0x13533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135338u;
    // 0x13533c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x135338u, 0x135340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135340u;
label_135340:
    // 0x135340: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x135340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x135344: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x135344u;
    {
        const bool branch_taken_0x135344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x135344) {
            ctx->pc = 0x135364u;
            goto label_135364;
        }
    }
    ctx->pc = 0x13534Cu;
    // 0x13534c: 0x8e0217dc  lw          $v0, 0x17DC($s0)
    ctx->pc = 0x13534cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6108)));
    // 0x135350: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x135350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x135354: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x135354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x135358: 0x8c4517e0  lw          $a1, 0x17E0($v0)
    ctx->pc = 0x135358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6112)));
    // 0x13535c: 0xc051a1c  jal         func_146870
    ctx->pc = 0x13535Cu;
    SET_GPR_U32(ctx, 31, 0x135364u);
    ctx->pc = 0x135360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13535Cu;
    // 0x135360: 0x26041768  addiu       $a0, $s0, 0x1768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146870u, 0x13535Cu, 0x135364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135364u;
label_135364:
    // 0x135364: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x135364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x135368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x135368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13536c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13536cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135370: 0x3e00008  jr          $ra
    ctx->pc = 0x135370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135370u;
        // 0x135374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135378u;
    // 0x135378: 0x0  nop
    ctx->pc = 0x135378u;
    // NOP
    // 0x13537c: 0x0  nop
    ctx->pc = 0x13537cu;
    // NOP
    ctx->pc = 0x135380u;
}
