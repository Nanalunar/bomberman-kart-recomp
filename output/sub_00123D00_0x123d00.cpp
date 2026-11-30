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

// Function: sub_00123D00
// Address: 0x123d00 - 0x1240d0
void sub_00123D00_0x123d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123D00_0x123d00");
#endif

    switch (ctx->pc) {
        case 0x123d24u: goto label_123d24;
        case 0x123d34u: goto label_123d34;
        case 0x123d40u: goto label_123d40;
        case 0x123d6cu: goto label_123d6c;
        case 0x123d98u: goto label_123d98;
        case 0x123da8u: goto label_123da8;
        case 0x123db4u: goto label_123db4;
        case 0x123dd0u: goto label_123dd0;
        case 0x123ddcu: goto label_123ddc;
        case 0x123de4u: goto label_123de4;
        case 0x123e24u: goto label_123e24;
        case 0x123e8cu: goto label_123e8c;
        case 0x123e94u: goto label_123e94;
        case 0x123ea4u: goto label_123ea4;
        case 0x123eacu: goto label_123eac;
        case 0x123eb4u: goto label_123eb4;
        case 0x123ebcu: goto label_123ebc;
        case 0x123edcu: goto label_123edc;
        case 0x123ee4u: goto label_123ee4;
        case 0x123ef8u: goto label_123ef8;
        case 0x123f04u: goto label_123f04;
        case 0x123f14u: goto label_123f14;
        case 0x123f24u: goto label_123f24;
        case 0x123f2cu: goto label_123f2c;
        case 0x123f34u: goto label_123f34;
        case 0x123f3cu: goto label_123f3c;
        case 0x123f5cu: goto label_123f5c;
        case 0x123f64u: goto label_123f64;
        case 0x123f70u: goto label_123f70;
        case 0x123f78u: goto label_123f78;
        case 0x123f80u: goto label_123f80;
        case 0x123f90u: goto label_123f90;
        case 0x123f98u: goto label_123f98;
        case 0x123facu: goto label_123fac;
        case 0x123fb8u: goto label_123fb8;
        case 0x123fc0u: goto label_123fc0;
        case 0x123fc8u: goto label_123fc8;
        case 0x123fd0u: goto label_123fd0;
        case 0x123fe8u: goto label_123fe8;
        case 0x123fecu: goto label_123fec;
        case 0x123ff4u: goto label_123ff4;
        case 0x124004u: goto label_124004;
        case 0x124010u: goto label_124010;
        case 0x124018u: goto label_124018;
        case 0x124020u: goto label_124020;
        case 0x124028u: goto label_124028;
        case 0x124040u: goto label_124040;
        case 0x124048u: goto label_124048;
        case 0x124050u: goto label_124050;
        case 0x124054u: goto label_124054;
        case 0x12405cu: goto label_12405c;
        case 0x124070u: goto label_124070;
        case 0x124088u: goto label_124088;
        case 0x124090u: goto label_124090;
        case 0x1240a8u: goto label_1240a8;
        default: break;
    }

    ctx->pc = 0x123d00u;

    // 0x123d00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x123d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x123d04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x123d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x123d08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x123d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x123d0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x123d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x123d10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x123d10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123d14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x123d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x123d18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x123d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x123d1c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x123D1Cu;
    SET_GPR_U32(ctx, 31, 0x123D24u);
    ctx->pc = 0x123D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123D1Cu;
    // 0x123d20: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x123D1Cu, 0x123D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123D24u;
label_123d24:
    // 0x123d24: 0x144000e0  bnez        $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x123D24u;
    {
        const bool branch_taken_0x123d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123d24) {
            ctx->pc = 0x1240A8u;
            goto label_1240a8;
        }
    }
    ctx->pc = 0x123D2Cu;
    // 0x123d2c: 0xc0595e4  jal         func_165790
    ctx->pc = 0x123D2Cu;
    SET_GPR_U32(ctx, 31, 0x123D34u);
    ctx->pc = 0x165790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165790u, 0x123D2Cu, 0x123D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123D34u;
label_123d34:
    // 0x123d34: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x123d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x123d38: 0xc0510c8  jal         func_144320
    ctx->pc = 0x123D38u;
    SET_GPR_U32(ctx, 31, 0x123D40u);
    ctx->pc = 0x123D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123D38u;
    // 0x123d3c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x123D38u, 0x123D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123D40u;
label_123d40:
    // 0x123d40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123d44: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x123d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x123d48: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123d48u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123d4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x123d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x123d50: 0xac22fa70  sw          $v0, -0x590($at)
    ctx->pc = 0x123d50u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
    // 0x123d54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x123d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123d58: 0x3402fa88  ori         $v0, $zero, 0xFA88
    ctx->pc = 0x123d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64136);
    // 0x123d5c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x123d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x123d60: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x123d60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x123d64: 0xc051a98  jal         func_146A60
    ctx->pc = 0x123D64u;
    SET_GPR_U32(ctx, 31, 0x123D6Cu);
    ctx->pc = 0x123D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123D64u;
    // 0x123d68: 0xae800150  sw          $zero, 0x150($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 336), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x123D64u, 0x123D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123D6Cu;
label_123d6c:
    // 0x123d6c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x123d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x123d70: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x123D70u;
    {
        const bool branch_taken_0x123d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123d70) {
            ctx->pc = 0x123DC4u;
            goto label_123dc4;
        }
    }
    ctx->pc = 0x123D78u;
    // 0x123d78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x123d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123d7c: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x123D7Cu;
    {
        const bool branch_taken_0x123d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123d7c) {
            ctx->pc = 0x123DC4u;
            goto label_123dc4;
        }
    }
    ctx->pc = 0x123D84u;
    // 0x123d84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x123d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123d88: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x123D88u;
    {
        const bool branch_taken_0x123d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123d88) {
            ctx->pc = 0x123DC4u;
            goto label_123dc4;
        }
    }
    ctx->pc = 0x123D90u;
    // 0x123d90: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x123D90u;
    SET_GPR_U32(ctx, 31, 0x123D98u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x123D90u, 0x123D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123D98u;
label_123d98:
    // 0x123d98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x123d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123d9c: 0x2a21000c  slti        $at, $s1, 0xC
    ctx->pc = 0x123d9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x123da0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x123DA0u;
    {
        const bool branch_taken_0x123da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x123da0) {
            ctx->pc = 0x123DC4u;
            goto label_123dc4;
        }
    }
    ctx->pc = 0x123DA8u;
label_123da8:
    // 0x123da8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x123da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123dac: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x123DACu;
    SET_GPR_U32(ctx, 31, 0x123DB4u);
    ctx->pc = 0x123DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123DACu;
    // 0x123db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x123DACu, 0x123DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123DB4u;
label_123db4:
    // 0x123db4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x123db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x123db8: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x123db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x123dbc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x123DBCu;
    {
        const bool branch_taken_0x123dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123dbc) {
            ctx->pc = 0x123DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123da8;
        }
    }
    ctx->pc = 0x123DC4u;
label_123dc4:
    // 0x123dc4: 0x0  nop
    ctx->pc = 0x123dc4u;
    // NOP
    // 0x123dc8: 0xc06d318  jal         func_1B4C60
    ctx->pc = 0x123DC8u;
    SET_GPR_U32(ctx, 31, 0x123DD0u);
    ctx->pc = 0x1B4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4C60u, 0x123DC8u, 0x123DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123DD0u;
label_123dd0:
    // 0x123dd0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x123dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123dd4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x123dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123dd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x123dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_123ddc:
    // 0x123ddc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x123DDCu;
    SET_GPR_U32(ctx, 31, 0x123DE4u);
    ctx->pc = 0x123DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123DDCu;
    // 0x123de0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x123DDCu, 0x123DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123DE4u;
label_123de4:
    // 0x123de4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x123DE4u;
    {
        const bool branch_taken_0x123de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123de4) {
            ctx->pc = 0x123E18u;
            goto label_123e18;
        }
    }
    ctx->pc = 0x123DECu;
    // 0x123dec: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x123decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x123df0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x123DF0u;
    {
        const bool branch_taken_0x123df0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x123DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DF0u;
        // 0x123df4: 0xac700030  sw          $s0, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123df0) {
            ctx->pc = 0x123E04u;
            goto label_123e04;
        }
    }
    ctx->pc = 0x123DF8u;
    // 0x123df8: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x123df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x123dfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x123DFCu;
    {
        const bool branch_taken_0x123dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DFCu;
        // 0x123e00: 0xae820150  sw          $v0, 0x150($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dfc) {
            ctx->pc = 0x123E10u;
            goto label_123e10;
        }
    }
    ctx->pc = 0x123E04u;
label_123e04:
    // 0x123e04: 0x0  nop
    ctx->pc = 0x123e04u;
    // NOP
    // 0x123e08: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x123e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x123e0c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x123e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_123e10:
    // 0x123e10: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x123e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x123e14: 0x24700030  addiu       $s0, $v1, 0x30
    ctx->pc = 0x123e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_123e18:
    // 0x123e18: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x123e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x123e1c: 0xc05208c  jal         func_148230
    ctx->pc = 0x123E1Cu;
    SET_GPR_U32(ctx, 31, 0x123E24u);
    ctx->pc = 0x123E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123E1Cu;
    // 0x123e20: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x123E1Cu, 0x123E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123E24u;
label_123e24:
    // 0x123e24: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x123e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x123e28: 0x21023  negu        $v0, $v0
    ctx->pc = 0x123e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x123e2c: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x123e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    // 0x123e30: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x123e30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x123e34: 0xac60003c  sw          $zero, 0x3C($v1)
    ctx->pc = 0x123e34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
    // 0x123e38: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x123e38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
    // 0x123e3c: 0xa4600040  sh          $zero, 0x40($v1)
    ctx->pc = 0x123e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x123e40: 0xa4730042  sh          $s3, 0x42($v1)
    ctx->pc = 0x123e40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 19));
    // 0x123e44: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x123e44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x123e48: 0x2a62000c  slti        $v0, $s3, 0xC
    ctx->pc = 0x123e48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x123e4c: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x123E4Cu;
    {
        const bool branch_taken_0x123e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x123E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E4Cu;
        // 0x123e50: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e4c) {
            ctx->pc = 0x123DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123ddc;
        }
    }
    ctx->pc = 0x123E54u;
    // 0x123e54: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x123e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123e5c: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123e60: 0xac22fa6c  sw          $v0, -0x594($at)
    ctx->pc = 0x123e60u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965868), GPR_U32(ctx, 2));
    // 0x123e64: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123e68: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123e68u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123e6c: 0xac20fa78  sw          $zero, -0x588($at)
    ctx->pc = 0x123e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965880), GPR_U32(ctx, 0));
    // 0x123e70: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123e74: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123e74u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123e78: 0xac20fa7c  sw          $zero, -0x584($at)
    ctx->pc = 0x123e78u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965884), GPR_U32(ctx, 0));
    // 0x123e7c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123e80: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123e80u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123e84: 0xc051a8c  jal         func_146A30
    ctx->pc = 0x123E84u;
    SET_GPR_U32(ctx, 31, 0x123E8Cu);
    ctx->pc = 0x123E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123E84u;
    // 0x123e88: 0xac20fa80  sw          $zero, -0x580($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965888), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A30u, 0x123E84u, 0x123E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123E8Cu;
label_123e8c:
    // 0x123e8c: 0xc048074  jal         func_1201D0
    ctx->pc = 0x123E8Cu;
    SET_GPR_U32(ctx, 31, 0x123E94u);
    ctx->pc = 0x123E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123E8Cu;
    // 0x123e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201D0u, 0x123E8Cu, 0x123E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123E94u;
label_123e94:
    // 0x123e94: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123e98: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123e98u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123e9c: 0xc04e548  jal         func_139520
    ctx->pc = 0x123E9Cu;
    SET_GPR_U32(ctx, 31, 0x123EA4u);
    ctx->pc = 0x123EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123E9Cu;
    // 0x123ea0: 0xa020fa9c  sb          $zero, -0x564($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965916), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139520u, 0x123E9Cu, 0x123EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123EA4u;
label_123ea4:
    // 0x123ea4: 0xc04d814  jal         func_136050
    ctx->pc = 0x123EA4u;
    SET_GPR_U32(ctx, 31, 0x123EACu);
    ctx->pc = 0x136050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136050u, 0x123EA4u, 0x123EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123EACu;
label_123eac:
    // 0x123eac: 0xc04d874  jal         func_1361D0
    ctx->pc = 0x123EACu;
    SET_GPR_U32(ctx, 31, 0x123EB4u);
    ctx->pc = 0x1361D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361D0u, 0x123EACu, 0x123EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123EB4u;
label_123eb4:
    // 0x123eb4: 0xc04848c  jal         func_121230
    ctx->pc = 0x123EB4u;
    SET_GPR_U32(ctx, 31, 0x123EBCu);
    ctx->pc = 0x123EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123EB4u;
    // 0x123eb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121230u, 0x123EB4u, 0x123EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123EBCu;
label_123ebc:
    // 0x123ebc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123ec0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x123ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123ec4: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123ec8: 0x8c23fa84  lw          $v1, -0x57C($at)
    ctx->pc = 0x123ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965892)));
    // 0x123ecc: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x123ECCu;
    {
        const bool branch_taken_0x123ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x123ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123ECCu;
        // 0x123ed0: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ecc) {
            ctx->pc = 0x123F40u;
            goto label_123f40;
        }
    }
    ctx->pc = 0x123ED4u;
    // 0x123ed4: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x123ED4u;
    SET_GPR_U32(ctx, 31, 0x123EDCu);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x123ED4u, 0x123EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123EDCu;
label_123edc:
    // 0x123edc: 0xc04ea80  jal         func_13AA00
    ctx->pc = 0x123EDCu;
    SET_GPR_U32(ctx, 31, 0x123EE4u);
    ctx->pc = 0x13AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA00u, 0x123EDCu, 0x123EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123EE4u;
label_123ee4:
    // 0x123ee4: 0x3402fa9d  ori         $v0, $zero, 0xFA9D
    ctx->pc = 0x123ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64157);
    // 0x123ee8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x123ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x123eec: 0x80500000  lb          $s0, 0x0($v0)
    ctx->pc = 0x123eecu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x123ef0: 0xc04cd50  jal         func_133540
    ctx->pc = 0x123EF0u;
    SET_GPR_U32(ctx, 31, 0x123EF8u);
    ctx->pc = 0x123EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123EF0u;
    // 0x123ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133540u, 0x123EF0u, 0x123EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123EF8u;
label_123ef8:
    // 0x123ef8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x123ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123efc: 0xc049230  jal         func_1248C0
    ctx->pc = 0x123EFCu;
    SET_GPR_U32(ctx, 31, 0x123F04u);
    ctx->pc = 0x123F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123EFCu;
    // 0x123f00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x123EFCu, 0x123F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F04u;
label_123f04:
    // 0x123f04: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123f08: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123f08u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123f0c: 0xc062080  jal         func_188200
    ctx->pc = 0x123F0Cu;
    SET_GPR_U32(ctx, 31, 0x123F14u);
    ctx->pc = 0x123F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123F0Cu;
    // 0x123f10: 0x8024fa9d  lb          $a0, -0x563($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188200u, 0x123F0Cu, 0x123F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F14u;
label_123f14:
    // 0x123f14: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123f18: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123f18u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123f1c: 0xc064700  jal         func_191C00
    ctx->pc = 0x123F1Cu;
    SET_GPR_U32(ctx, 31, 0x123F24u);
    ctx->pc = 0x123F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123F1Cu;
    // 0x123f20: 0x8024fa9d  lb          $a0, -0x563($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C00u, 0x123F1Cu, 0x123F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F24u;
label_123f24:
    // 0x123f24: 0xc06ced0  jal         func_1B3B40
    ctx->pc = 0x123F24u;
    SET_GPR_U32(ctx, 31, 0x123F2Cu);
    ctx->pc = 0x1B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3B40u, 0x123F24u, 0x123F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F2Cu;
label_123f2c:
    // 0x123f2c: 0xc05b510  jal         func_16D440
    ctx->pc = 0x123F2Cu;
    SET_GPR_U32(ctx, 31, 0x123F34u);
    ctx->pc = 0x16D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D440u, 0x123F2Cu, 0x123F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F34u;
label_123f34:
    // 0x123f34: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x123F34u;
    {
        const bool branch_taken_0x123f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123f34) {
            ctx->pc = 0x124048u;
            goto label_124048;
        }
    }
    ctx->pc = 0x123F3Cu;
label_123f3c:
    // 0x123f3c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_123f40:
    // 0x123f40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x123f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x123f44: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x123f44u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x123f48: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x123f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x123f4c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x123F4Cu;
    {
        const bool branch_taken_0x123f4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x123F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F4Cu;
        // 0x123f50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f4c) {
            ctx->pc = 0x123F68u;
            goto label_123f68;
        }
    }
    ctx->pc = 0x123F54u;
    // 0x123f54: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x123F54u;
    SET_GPR_U32(ctx, 31, 0x123F5Cu);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x123F54u, 0x123F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F5Cu;
label_123f5c:
    // 0x123f5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x123F5Cu;
    {
        const bool branch_taken_0x123f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123f5c) {
            ctx->pc = 0x123F70u;
            goto label_123f70;
        }
    }
    ctx->pc = 0x123F64u;
label_123f64:
    // 0x123f64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x123f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_123f68:
    // 0x123f68: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x123F68u;
    SET_GPR_U32(ctx, 31, 0x123F70u);
    ctx->pc = 0x123F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123F68u;
    // 0x123f6c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x123F68u, 0x123F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F70u;
label_123f70:
    // 0x123f70: 0xc04ea80  jal         func_13AA00
    ctx->pc = 0x123F70u;
    SET_GPR_U32(ctx, 31, 0x123F78u);
    ctx->pc = 0x13AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA00u, 0x123F70u, 0x123F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F78u;
label_123f78:
    // 0x123f78: 0xc051a98  jal         func_146A60
    ctx->pc = 0x123F78u;
    SET_GPR_U32(ctx, 31, 0x123F80u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x123F78u, 0x123F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F80u;
label_123f80:
    // 0x123f80: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x123f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x123f84: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x123F84u;
    {
        const bool branch_taken_0x123f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x123F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F84u;
        // 0x123f88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f84) {
            ctx->pc = 0x123FECu;
            goto label_123fec;
        }
    }
    ctx->pc = 0x123F8Cu;
    // 0x123f8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x123f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_123f90:
    // 0x123f90: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x123F90u;
    SET_GPR_U32(ctx, 31, 0x123F98u);
    ctx->pc = 0x123F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123F90u;
    // 0x123f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x123F90u, 0x123F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F98u;
label_123f98:
    // 0x123f98: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x123f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x123f9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x123F9Cu;
    {
        const bool branch_taken_0x123f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123f9c) {
            ctx->pc = 0x123FD0u;
            goto label_123fd0;
        }
    }
    ctx->pc = 0x123FA4u;
    // 0x123fa4: 0xc04cd50  jal         func_133540
    ctx->pc = 0x123FA4u;
    SET_GPR_U32(ctx, 31, 0x123FACu);
    ctx->pc = 0x123FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FA4u;
    // 0x123fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133540u, 0x123FA4u, 0x123FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123FACu;
label_123fac:
    // 0x123fac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x123facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123fb0: 0xc049230  jal         func_1248C0
    ctx->pc = 0x123FB0u;
    SET_GPR_U32(ctx, 31, 0x123FB8u);
    ctx->pc = 0x123FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FB0u;
    // 0x123fb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x123FB0u, 0x123FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123FB8u;
label_123fb8:
    // 0x123fb8: 0xc058fa0  jal         func_163E80
    ctx->pc = 0x123FB8u;
    SET_GPR_U32(ctx, 31, 0x123FC0u);
    ctx->pc = 0x123FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FB8u;
    // 0x123fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E80u, 0x123FB8u, 0x123FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123FC0u;
label_123fc0:
    // 0x123fc0: 0xc062080  jal         func_188200
    ctx->pc = 0x123FC0u;
    SET_GPR_U32(ctx, 31, 0x123FC8u);
    ctx->pc = 0x123FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FC0u;
    // 0x123fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188200u, 0x123FC0u, 0x123FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123FC8u;
label_123fc8:
    // 0x123fc8: 0xc064700  jal         func_191C00
    ctx->pc = 0x123FC8u;
    SET_GPR_U32(ctx, 31, 0x123FD0u);
    ctx->pc = 0x123FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FC8u;
    // 0x123fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C00u, 0x123FC8u, 0x123FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123FD0u;
label_123fd0:
    // 0x123fd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x123fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x123fd4: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x123fd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x123fd8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x123FD8u;
    {
        const bool branch_taken_0x123fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123fd8) {
            ctx->pc = 0x123F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123f90;
        }
    }
    ctx->pc = 0x123FE0u;
    // 0x123fe0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x123FE0u;
    {
        const bool branch_taken_0x123fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123fe0) {
            ctx->pc = 0x124038u;
            goto label_124038;
        }
    }
    ctx->pc = 0x123FE8u;
label_123fe8:
    // 0x123fe8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x123fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_123fec:
    // 0x123fec: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x123FECu;
    SET_GPR_U32(ctx, 31, 0x123FF4u);
    ctx->pc = 0x123FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FECu;
    // 0x123ff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x123FECu, 0x123FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123FF4u;
label_123ff4:
    // 0x123ff4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x123FF4u;
    {
        const bool branch_taken_0x123ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ff4) {
            ctx->pc = 0x124028u;
            goto label_124028;
        }
    }
    ctx->pc = 0x123FFCu;
    // 0x123ffc: 0xc04cd50  jal         func_133540
    ctx->pc = 0x123FFCu;
    SET_GPR_U32(ctx, 31, 0x124004u);
    ctx->pc = 0x124000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FFCu;
    // 0x124000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133540u, 0x123FFCu, 0x124004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124004u;
label_124004:
    // 0x124004: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x124004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124008: 0xc049230  jal         func_1248C0
    ctx->pc = 0x124008u;
    SET_GPR_U32(ctx, 31, 0x124010u);
    ctx->pc = 0x12400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124008u;
    // 0x12400c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x124008u, 0x124010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124010u;
label_124010:
    // 0x124010: 0xc058fa0  jal         func_163E80
    ctx->pc = 0x124010u;
    SET_GPR_U32(ctx, 31, 0x124018u);
    ctx->pc = 0x124014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124010u;
    // 0x124014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E80u, 0x124010u, 0x124018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124018u;
label_124018:
    // 0x124018: 0xc062080  jal         func_188200
    ctx->pc = 0x124018u;
    SET_GPR_U32(ctx, 31, 0x124020u);
    ctx->pc = 0x12401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124018u;
    // 0x12401c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188200u, 0x124018u, 0x124020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124020u;
label_124020:
    // 0x124020: 0xc064700  jal         func_191C00
    ctx->pc = 0x124020u;
    SET_GPR_U32(ctx, 31, 0x124028u);
    ctx->pc = 0x124024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124020u;
    // 0x124024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C00u, 0x124020u, 0x124028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124028u;
label_124028:
    // 0x124028: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x124028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12402c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x12402cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x124030: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x124030u;
    {
        const bool branch_taken_0x124030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124030) {
            ctx->pc = 0x123FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123fec;
        }
    }
    ctx->pc = 0x124038u;
label_124038:
    // 0x124038: 0xc06ced0  jal         func_1B3B40
    ctx->pc = 0x124038u;
    SET_GPR_U32(ctx, 31, 0x124040u);
    ctx->pc = 0x1B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3B40u, 0x124038u, 0x124040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124040u;
label_124040:
    // 0x124040: 0xc05b510  jal         func_16D440
    ctx->pc = 0x124040u;
    SET_GPR_U32(ctx, 31, 0x124048u);
    ctx->pc = 0x16D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D440u, 0x124040u, 0x124048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124048u;
label_124048:
    // 0x124048: 0xc05d05c  jal         func_174170
    ctx->pc = 0x124048u;
    SET_GPR_U32(ctx, 31, 0x124050u);
    ctx->pc = 0x174170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174170u, 0x124048u, 0x124050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124050u;
label_124050:
    // 0x124050: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x124050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124054:
    // 0x124054: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x124054u;
    SET_GPR_U32(ctx, 31, 0x12405Cu);
    ctx->pc = 0x124058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124054u;
    // 0x124058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x124054u, 0x12405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12405Cu;
label_12405c:
    // 0x12405c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x12405cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x124060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x124060u;
    {
        const bool branch_taken_0x124060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124060) {
            ctx->pc = 0x124070u;
            goto label_124070;
        }
    }
    ctx->pc = 0x124068u;
    // 0x124068: 0xc04e9fc  jal         func_13A7F0
    ctx->pc = 0x124068u;
    SET_GPR_U32(ctx, 31, 0x124070u);
    ctx->pc = 0x12406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124068u;
    // 0x12406c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A7F0u, 0x124068u, 0x124070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124070u;
label_124070:
    // 0x124070: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x124070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x124074: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x124074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x124078: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x124078u;
    {
        const bool branch_taken_0x124078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124078) {
            ctx->pc = 0x124054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124054;
        }
    }
    ctx->pc = 0x124080u;
    // 0x124080: 0xc077fc8  jal         func_1DFF20
    ctx->pc = 0x124080u;
    SET_GPR_U32(ctx, 31, 0x124088u);
    ctx->pc = 0x1DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF20u, 0x124080u, 0x124088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124088u;
label_124088:
    // 0x124088: 0xc046cf8  jal         func_11B3E0
    ctx->pc = 0x124088u;
    SET_GPR_U32(ctx, 31, 0x124090u);
    ctx->pc = 0x11B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3E0u, 0x124088u, 0x124090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124090u;
label_124090:
    // 0x124090: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124094: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x124094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x124098: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x124098u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x12409c: 0x248440d0  addiu       $a0, $a0, 0x40D0
    ctx->pc = 0x12409cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16592));
    // 0x1240a0: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1240A0u;
    SET_GPR_U32(ctx, 31, 0x1240A8u);
    ctx->pc = 0x1240A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1240A0u;
    // 0x1240a4: 0xac22fa8c  sw          $v0, -0x574($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1240A0u, 0x1240A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1240A8u;
label_1240a8:
    // 0x1240a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1240a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1240ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1240acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1240b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1240b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1240b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1240b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1240b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1240b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1240bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1240bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1240c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1240C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1240C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240C0u;
        // 0x1240c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1240C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1240C8u;
    // 0x1240c8: 0x0  nop
    ctx->pc = 0x1240c8u;
    // NOP
    // 0x1240cc: 0x0  nop
    ctx->pc = 0x1240ccu;
    // NOP
    ctx->pc = 0x1240d0u;
}
