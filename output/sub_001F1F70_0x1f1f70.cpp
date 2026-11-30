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

// Function: sub_001F1F70
// Address: 0x1f1f70 - 0x1f22d0
void sub_001F1F70_0x1f1f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1F70_0x1f1f70");
#endif

    switch (ctx->pc) {
        case 0x1f1facu: goto label_1f1fac;
        case 0x1f1fd4u: goto label_1f1fd4;
        case 0x1f1ff4u: goto label_1f1ff4;
        case 0x1f201cu: goto label_1f201c;
        case 0x1f2038u: goto label_1f2038;
        case 0x1f2048u: goto label_1f2048;
        case 0x1f2064u: goto label_1f2064;
        case 0x1f2094u: goto label_1f2094;
        case 0x1f209cu: goto label_1f209c;
        case 0x1f20a8u: goto label_1f20a8;
        case 0x1f20b0u: goto label_1f20b0;
        case 0x1f20b8u: goto label_1f20b8;
        case 0x1f20c4u: goto label_1f20c4;
        case 0x1f20ccu: goto label_1f20cc;
        case 0x1f20d4u: goto label_1f20d4;
        case 0x1f20e0u: goto label_1f20e0;
        case 0x1f20e8u: goto label_1f20e8;
        case 0x1f20f0u: goto label_1f20f0;
        case 0x1f20fcu: goto label_1f20fc;
        case 0x1f2104u: goto label_1f2104;
        case 0x1f213cu: goto label_1f213c;
        case 0x1f2144u: goto label_1f2144;
        case 0x1f2150u: goto label_1f2150;
        case 0x1f2158u: goto label_1f2158;
        case 0x1f2160u: goto label_1f2160;
        case 0x1f216cu: goto label_1f216c;
        case 0x1f2174u: goto label_1f2174;
        case 0x1f217cu: goto label_1f217c;
        case 0x1f2188u: goto label_1f2188;
        case 0x1f2190u: goto label_1f2190;
        case 0x1f2198u: goto label_1f2198;
        case 0x1f21a4u: goto label_1f21a4;
        case 0x1f21acu: goto label_1f21ac;
        case 0x1f21b4u: goto label_1f21b4;
        case 0x1f21c0u: goto label_1f21c0;
        case 0x1f21ccu: goto label_1f21cc;
        case 0x1f21d8u: goto label_1f21d8;
        case 0x1f21f8u: goto label_1f21f8;
        case 0x1f2234u: goto label_1f2234;
        case 0x1f2248u: goto label_1f2248;
        case 0x1f2284u: goto label_1f2284;
        case 0x1f2298u: goto label_1f2298;
        case 0x1f22b8u: goto label_1f22b8;
        default: break;
    }

    ctx->pc = 0x1f1f70u;

    // 0x1f1f70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f1f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f1f74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f1f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1f78: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f1f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f1f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f1f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f1f84: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f1f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f1f88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f1f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f1f8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f1f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f1f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f1f94: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1f1f94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f98: 0x8ca21004  lw          $v0, 0x1004($a1)
    ctx->pc = 0x1f1f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4100)));
    // 0x1f1f9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f1fa0: 0xaca21004  sw          $v0, 0x1004($a1)
    ctx->pc = 0x1f1fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4100), GPR_U32(ctx, 2));
    // 0x1f1fa4: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1F1FA4u;
    SET_GPR_U32(ctx, 31, 0x1F1FACu);
    ctx->pc = 0x1F1FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1FA4u;
    // 0x1f1fa8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1F1FA4u, 0x1F1FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1FACu;
label_1f1fac:
    // 0x1f1fac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1FACu;
    {
        const bool branch_taken_0x1f1fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1FACu;
        // 0x1f1fb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1fac) {
            ctx->pc = 0x1F1FC0u;
            goto label_1f1fc0;
        }
    }
    ctx->pc = 0x1F1FB4u;
    // 0x1f1fb4: 0x8e42100c  lw          $v0, 0x100C($s2)
    ctx->pc = 0x1f1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4108)));
    // 0x1f1fb8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f1fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f1fbc: 0xae42100c  sw          $v0, 0x100C($s2)
    ctx->pc = 0x1f1fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4108), GPR_U32(ctx, 2));
label_1f1fc0:
    // 0x1f1fc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fc4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f1fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f1fc8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f1fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f1fcc: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1F1FCCu;
    SET_GPR_U32(ctx, 31, 0x1F1FD4u);
    ctx->pc = 0x1F1FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1FCCu;
    // 0x1f1fd0: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1F1FCCu, 0x1F1FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1FD4u;
label_1f1fd4:
    // 0x1f1fd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1FD4u;
    {
        const bool branch_taken_0x1f1fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fd4) {
            ctx->pc = 0x1F1FE8u;
            goto label_1f1fe8;
        }
    }
    ctx->pc = 0x1F1FDCu;
    // 0x1f1fdc: 0x8e42100c  lw          $v0, 0x100C($s2)
    ctx->pc = 0x1f1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4108)));
    // 0x1f1fe0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f1fe4: 0xae42100c  sw          $v0, 0x100C($s2)
    ctx->pc = 0x1f1fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4108), GPR_U32(ctx, 2));
label_1f1fe8:
    // 0x1f1fe8: 0x8e50100c  lw          $s0, 0x100C($s2)
    ctx->pc = 0x1f1fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4108)));
    // 0x1f1fec: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F1FECu;
    SET_GPR_U32(ctx, 31, 0x1F1FF4u);
    ctx->pc = 0x1F1FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1FECu;
    // 0x1f1ff0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F1FECu, 0x1F1FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1FF4u;
label_1f1ff4:
    // 0x1f1ff4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f1ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f1ff8: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1f1ff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f1ffc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1FFCu;
    {
        const bool branch_taken_0x1f1ffc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ffc) {
            ctx->pc = 0x1F2008u;
            goto label_1f2008;
        }
    }
    ctx->pc = 0x1F2004u;
    // 0x1f2004: 0xae40100c  sw          $zero, 0x100C($s2)
    ctx->pc = 0x1f2004u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4108), GPR_U32(ctx, 0));
label_1f2008:
    // 0x1f2008: 0x8e42100c  lw          $v0, 0x100C($s2)
    ctx->pc = 0x1f2008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4108)));
    // 0x1f200c: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F200Cu;
    {
        const bool branch_taken_0x1f200c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1F2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F200Cu;
        // 0x1f2010: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f200c) {
            ctx->pc = 0x1F2028u;
            goto label_1f2028;
        }
    }
    ctx->pc = 0x1F2014u;
    // 0x1f2014: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F2014u;
    SET_GPR_U32(ctx, 31, 0x1F201Cu);
    ctx->pc = 0x1F2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2014u;
    // 0x1f2018: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F2014u, 0x1F201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F201Cu;
label_1f201c:
    // 0x1f201c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f201cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f2020: 0xae42100c  sw          $v0, 0x100C($s2)
    ctx->pc = 0x1f2020u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4108), GPR_U32(ctx, 2));
    // 0x1f2024: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f2024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2028:
    // 0x1f2028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f202c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1f202cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f2030: 0xc054060  jal         func_150180
    ctx->pc = 0x1F2030u;
    SET_GPR_U32(ctx, 31, 0x1F2038u);
    ctx->pc = 0x1F2034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2030u;
    // 0x1f2034: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F2030u, 0x1F2038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2038u;
label_1f2038:
    // 0x1f2038: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1F2038u;
    {
        const bool branch_taken_0x1f2038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2038u;
        // 0x1f203c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2038) {
            ctx->pc = 0x1F21C4u;
            goto label_1f21c4;
        }
    }
    ctx->pc = 0x1F2040u;
    // 0x1f2040: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1F2040u;
    SET_GPR_U32(ctx, 31, 0x1F2048u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1F2040u, 0x1F2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2048u;
label_1f2048:
    // 0x1f2048: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f2048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f204c: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1F204Cu;
    {
        const bool branch_taken_0x1f204c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F204Cu;
        // 0x1f2050: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f204c) {
            ctx->pc = 0x1F2104u;
            goto label_1f2104;
        }
    }
    ctx->pc = 0x1F2054u;
    // 0x1f2054: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2054u;
    {
        const bool branch_taken_0x1f2054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f2054) {
            ctx->pc = 0x1F2064u;
            goto label_1f2064;
        }
    }
    ctx->pc = 0x1F205Cu;
    // 0x1f205c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1F205Cu;
    {
        const bool branch_taken_0x1f205c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f205c) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F2064u;
label_1f2064:
    // 0x1f2064: 0x8e43100c  lw          $v1, 0x100C($s2)
    ctx->pc = 0x1f2064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4108)));
    // 0x1f2068: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f2068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f206c: 0x1064001e  beq         $v1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F206Cu;
    {
        const bool branch_taken_0x1f206c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1F2070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F206Cu;
        // 0x1f2070: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f206c) {
            ctx->pc = 0x1F20E8u;
            goto label_1f20e8;
        }
    }
    ctx->pc = 0x1F2074u;
    // 0x1f2074: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F2074u;
    {
        const bool branch_taken_0x1f2074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f2074) {
            ctx->pc = 0x1F20CCu;
            goto label_1f20cc;
        }
    }
    ctx->pc = 0x1F207Cu;
    // 0x1f207c: 0x1065000c  beq         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1F207Cu;
    {
        const bool branch_taken_0x1f207c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f207c) {
            ctx->pc = 0x1F20B0u;
            goto label_1f20b0;
        }
    }
    ctx->pc = 0x1F2084u;
    // 0x1f2084: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2084u;
    {
        const bool branch_taken_0x1f2084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2084) {
            ctx->pc = 0x1F2094u;
            goto label_1f2094;
        }
    }
    ctx->pc = 0x1F208Cu;
    // 0x1f208c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1F208Cu;
    {
        const bool branch_taken_0x1f208c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f208c) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F2094u;
label_1f2094:
    // 0x1f2094: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F2094u;
    SET_GPR_U32(ctx, 31, 0x1F209Cu);
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F2094u, 0x1F209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F209Cu;
label_1f209c:
    // 0x1f209c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f209cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f20a0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F20A0u;
    SET_GPR_U32(ctx, 31, 0x1F20A8u);
    ctx->pc = 0x1F20A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20A0u;
    // 0x1f20a4: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F20A0u, 0x1F20A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20A8u;
label_1f20a8:
    // 0x1f20a8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1F20A8u;
    {
        const bool branch_taken_0x1f20a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f20a8) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F20B0u;
label_1f20b0:
    // 0x1f20b0: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F20B0u;
    SET_GPR_U32(ctx, 31, 0x1F20B8u);
    ctx->pc = 0x1F20B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20B0u;
    // 0x1f20b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F20B0u, 0x1F20B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20B8u;
label_1f20b8:
    // 0x1f20b8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f20b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f20bc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F20BCu;
    SET_GPR_U32(ctx, 31, 0x1F20C4u);
    ctx->pc = 0x1F20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20BCu;
    // 0x1f20c0: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F20BCu, 0x1F20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20C4u;
label_1f20c4:
    // 0x1f20c4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1F20C4u;
    {
        const bool branch_taken_0x1f20c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f20c4) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F20CCu;
label_1f20cc:
    // 0x1f20cc: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F20CCu;
    SET_GPR_U32(ctx, 31, 0x1F20D4u);
    ctx->pc = 0x1F20D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20CCu;
    // 0x1f20d0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F20CCu, 0x1F20D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20D4u;
label_1f20d4:
    // 0x1f20d4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f20d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f20d8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F20D8u;
    SET_GPR_U32(ctx, 31, 0x1F20E0u);
    ctx->pc = 0x1F20DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20D8u;
    // 0x1f20dc: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F20D8u, 0x1F20E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20E0u;
label_1f20e0:
    // 0x1f20e0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1F20E0u;
    {
        const bool branch_taken_0x1f20e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f20e0) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F20E8u;
label_1f20e8:
    // 0x1f20e8: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F20E8u;
    SET_GPR_U32(ctx, 31, 0x1F20F0u);
    ctx->pc = 0x1F20ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20E8u;
    // 0x1f20ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F20E8u, 0x1F20F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20F0u;
label_1f20f0:
    // 0x1f20f0: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f20f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f20f4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F20F4u;
    SET_GPR_U32(ctx, 31, 0x1F20FCu);
    ctx->pc = 0x1F20F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F20F4u;
    // 0x1f20f8: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F20F4u, 0x1F20FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F20FCu;
label_1f20fc:
    // 0x1f20fc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1F20FCu;
    {
        const bool branch_taken_0x1f20fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f20fc) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F2104u;
label_1f2104:
    // 0x1f2104: 0x8e45100c  lw          $a1, 0x100C($s2)
    ctx->pc = 0x1f2104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4108)));
    // 0x1f2108: 0x10a30028  beq         $a1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F2108u;
    {
        const bool branch_taken_0x1f2108 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2108u;
        // 0x1f210c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2108) {
            ctx->pc = 0x1F21ACu;
            goto label_1f21ac;
        }
    }
    ctx->pc = 0x1F2110u;
    // 0x1f2110: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1f2110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f2114: 0x10a4001e  beq         $a1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F2114u;
    {
        const bool branch_taken_0x1f2114 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x1F2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2114u;
        // 0x1f2118: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2114) {
            ctx->pc = 0x1F2190u;
            goto label_1f2190;
        }
    }
    ctx->pc = 0x1F211Cu;
    // 0x1f211c: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F211Cu;
    {
        const bool branch_taken_0x1f211c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F211Cu;
        // 0x1f2120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f211c) {
            ctx->pc = 0x1F2174u;
            goto label_1f2174;
        }
    }
    ctx->pc = 0x1F2124u;
    // 0x1f2124: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2124u;
    {
        const bool branch_taken_0x1f2124 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f2124) {
            ctx->pc = 0x1F2158u;
            goto label_1f2158;
        }
    }
    ctx->pc = 0x1F212Cu;
    // 0x1f212c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F212Cu;
    {
        const bool branch_taken_0x1f212c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f212c) {
            ctx->pc = 0x1F213Cu;
            goto label_1f213c;
        }
    }
    ctx->pc = 0x1F2134u;
    // 0x1f2134: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1F2134u;
    {
        const bool branch_taken_0x1f2134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2134) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F213Cu;
label_1f213c:
    // 0x1f213c: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F213Cu;
    SET_GPR_U32(ctx, 31, 0x1F2144u);
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F213Cu, 0x1F2144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2144u;
label_1f2144:
    // 0x1f2144: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f2144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f2148: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F2148u;
    SET_GPR_U32(ctx, 31, 0x1F2150u);
    ctx->pc = 0x1F214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2148u;
    // 0x1f214c: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F2148u, 0x1F2150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2150u;
label_1f2150:
    // 0x1f2150: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1F2150u;
    {
        const bool branch_taken_0x1f2150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2150) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F2158u;
label_1f2158:
    // 0x1f2158: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F2158u;
    SET_GPR_U32(ctx, 31, 0x1F2160u);
    ctx->pc = 0x1F215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2158u;
    // 0x1f215c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F2158u, 0x1F2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2160u;
label_1f2160:
    // 0x1f2160: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f2160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f2164: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F2164u;
    SET_GPR_U32(ctx, 31, 0x1F216Cu);
    ctx->pc = 0x1F2168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2164u;
    // 0x1f2168: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F2164u, 0x1F216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F216Cu;
label_1f216c:
    // 0x1f216c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1F216Cu;
    {
        const bool branch_taken_0x1f216c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f216c) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F2174u;
label_1f2174:
    // 0x1f2174: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F2174u;
    SET_GPR_U32(ctx, 31, 0x1F217Cu);
    ctx->pc = 0x1F2178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2174u;
    // 0x1f2178: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F2174u, 0x1F217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F217Cu;
label_1f217c:
    // 0x1f217c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f217cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f2180: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F2180u;
    SET_GPR_U32(ctx, 31, 0x1F2188u);
    ctx->pc = 0x1F2184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2180u;
    // 0x1f2184: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F2180u, 0x1F2188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2188u;
label_1f2188:
    // 0x1f2188: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1F2188u;
    {
        const bool branch_taken_0x1f2188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2188) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F2190u;
label_1f2190:
    // 0x1f2190: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F2190u;
    SET_GPR_U32(ctx, 31, 0x1F2198u);
    ctx->pc = 0x1F2194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2190u;
    // 0x1f2194: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F2190u, 0x1F2198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2198u;
label_1f2198:
    // 0x1f2198: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f2198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f219c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F219Cu;
    SET_GPR_U32(ctx, 31, 0x1F21A4u);
    ctx->pc = 0x1F21A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F219Cu;
    // 0x1f21a0: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F219Cu, 0x1F21A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21A4u;
label_1f21a4:
    // 0x1f21a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F21A4u;
    {
        const bool branch_taken_0x1f21a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f21a4) {
            ctx->pc = 0x1F21C0u;
            goto label_1f21c0;
        }
    }
    ctx->pc = 0x1F21ACu;
label_1f21ac:
    // 0x1f21ac: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F21ACu;
    SET_GPR_U32(ctx, 31, 0x1F21B4u);
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F21ACu, 0x1F21B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21B4u;
label_1f21b4:
    // 0x1f21b4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f21b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f21b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F21B8u;
    SET_GPR_U32(ctx, 31, 0x1F21C0u);
    ctx->pc = 0x1F21BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F21B8u;
    // 0x1f21bc: 0x24841f60  addiu       $a0, $a0, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F21B8u, 0x1F21C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21C0u;
label_1f21c0:
    // 0x1f21c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f21c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f21c4:
    // 0x1f21c4: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F21C4u;
    SET_GPR_U32(ctx, 31, 0x1F21CCu);
    ctx->pc = 0x1F21C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F21C4u;
    // 0x1f21c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F21C4u, 0x1F21CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21CCu;
label_1f21cc:
    // 0x1f21cc: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f21ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f21d0: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F21D0u;
    {
        const bool branch_taken_0x1f21d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F21D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21D0u;
        // 0x1f21d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f21d0) {
            ctx->pc = 0x1F22A4u;
            goto label_1f22a4;
        }
    }
    ctx->pc = 0x1F21D8u;
label_1f21d8:
    // 0x1f21d8: 0xdf828558  ld          $v0, -0x7AA8($gp)
    ctx->pc = 0x1f21d8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935896)));
    // 0x1f21dc: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x1f21dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1f21e0: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1f21e0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1f21e4: 0x8e42100c  lw          $v0, 0x100C($s2)
    ctx->pc = 0x1f21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4108)));
    // 0x1f21e8: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F21E8u;
    {
        const bool branch_taken_0x1f21e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F21ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21E8u;
        // 0x1f21ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f21e8) {
            ctx->pc = 0x1F223Cu;
            goto label_1f223c;
        }
    }
    ctx->pc = 0x1F21F0u;
    // 0x1f21f0: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F21F0u;
    SET_GPR_U32(ctx, 31, 0x1F21F8u);
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F21F0u, 0x1F21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21F8u;
label_1f21f8:
    // 0x1f21f8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1f21f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f21fc: 0x2404ff60  addiu       $a0, $zero, -0xA0
    ctx->pc = 0x1f21fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x1f2200: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x1f2200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x1f2204: 0x2232823  subu        $a1, $s1, $v1
    ctx->pc = 0x1f2204u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1f2208: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x1f2208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x1f220c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f220cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2210: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f2210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f2214: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f2214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2218: 0x27a20058  addiu       $v0, $sp, 0x58
    ctx->pc = 0x1f2218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1f221c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1f221cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2220: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f2220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f2224: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1f2224u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1f2228: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1f2228u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f222c: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1F222Cu;
    SET_GPR_U32(ctx, 31, 0x1F2234u);
    ctx->pc = 0x1F2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F222Cu;
    // 0x1f2230: 0x240b000f  addiu       $t3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1F222Cu, 0x1F2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2234u;
label_1f2234:
    // 0x1f2234: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1F2234u;
    {
        const bool branch_taken_0x1f2234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2234) {
            ctx->pc = 0x1F2284u;
            goto label_1f2284;
        }
    }
    ctx->pc = 0x1F223Cu;
label_1f223c:
    // 0x1f223c: 0x0  nop
    ctx->pc = 0x1f223cu;
    // NOP
    // 0x1f2240: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F2240u;
    SET_GPR_U32(ctx, 31, 0x1F2248u);
    ctx->pc = 0x1F2244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2240u;
    // 0x1f2244: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F2240u, 0x1F2248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2248u;
label_1f2248:
    // 0x1f2248: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1f2248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f224c: 0x2404ff60  addiu       $a0, $zero, -0xA0
    ctx->pc = 0x1f224cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x1f2250: 0x3c028020  lui         $v0, 0x8020
    ctx->pc = 0x1f2250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32800 << 16));
    // 0x1f2254: 0x2232823  subu        $a1, $s1, $v1
    ctx->pc = 0x1f2254u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1f2258: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1f2258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1f225c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f225cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2260: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f2260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f2264: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f2264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2268: 0x27a20058  addiu       $v0, $sp, 0x58
    ctx->pc = 0x1f2268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1f226c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1f226cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2270: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f2270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f2274: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1f2274u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1f2278: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1f2278u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f227c: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1F227Cu;
    SET_GPR_U32(ctx, 31, 0x1F2284u);
    ctx->pc = 0x1F2280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F227Cu;
    // 0x1f2280: 0x240b000f  addiu       $t3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1F227Cu, 0x1F2284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2284u;
label_1f2284:
    // 0x1f2284: 0x0  nop
    ctx->pc = 0x1f2284u;
    // NOP
    // 0x1f2288: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f2288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f228c: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x1f228cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1f2290: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F2290u;
    SET_GPR_U32(ctx, 31, 0x1F2298u);
    ctx->pc = 0x1F2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2290u;
    // 0x1f2294: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F2290u, 0x1F2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2298u;
label_1f2298:
    // 0x1f2298: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1f2298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f229c: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1F229Cu;
    {
        const bool branch_taken_0x1f229c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f229c) {
            ctx->pc = 0x1F21D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f21d8;
        }
    }
    ctx->pc = 0x1F22A4u;
label_1f22a4:
    // 0x1f22a4: 0x0  nop
    ctx->pc = 0x1f22a4u;
    // NOP
    // 0x1f22a8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f22a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f22ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f22acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f22b0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F22B0u;
    SET_GPR_U32(ctx, 31, 0x1F22B8u);
    ctx->pc = 0x1F22B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F22B0u;
    // 0x1f22b4: 0x24841b70  addiu       $a0, $a0, 0x1B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F22B0u, 0x1F22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F22B8u;
label_1f22b8:
    // 0x1f22b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f22b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f22bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f22bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f22c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f22c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f22c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f22c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f22c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F22C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F22CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F22C8u;
        // 0x1f22cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F22C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F22D0u;
}
