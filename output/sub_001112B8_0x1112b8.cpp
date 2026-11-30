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

// Function: sub_001112B8
// Address: 0x1112b8 - 0x1114e0
void sub_001112B8_0x1112b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001112B8_0x1112b8");
#endif

    switch (ctx->pc) {
        case 0x1112d0u: goto label_1112d0;
        case 0x111358u: goto label_111358;
        case 0x111398u: goto label_111398;
        case 0x1113bcu: goto label_1113bc;
        case 0x1113d0u: goto label_1113d0;
        case 0x1113f8u: goto label_1113f8;
        case 0x111440u: goto label_111440;
        case 0x11144cu: goto label_11144c;
        case 0x111458u: goto label_111458;
        case 0x111464u: goto label_111464;
        case 0x111470u: goto label_111470;
        case 0x111494u: goto label_111494;
        case 0x1114a8u: goto label_1114a8;
        default: break;
    }

    ctx->pc = 0x1112b8u;

    // 0x1112b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1112b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1112bc: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x1112bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x1112c0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1112c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1112c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1112c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1112c8: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x1112C8u;
    SET_GPR_U32(ctx, 31, 0x1112D0u);
    ctx->pc = 0x1112CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1112C8u;
    // 0x1112cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x1112C8u, 0x1112D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112D0u;
label_1112d0:
    // 0x1112d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1112d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1112d4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1112d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1112d8: 0x38830002  xori        $v1, $a0, 0x2
    ctx->pc = 0x1112d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x1112dc: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1112DCu;
    {
        const bool branch_taken_0x1112dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1112E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112DCu;
        // 0x1112e0: 0x2c850002  sltiu       $a1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112dc) {
            ctx->pc = 0x11134Cu;
            goto label_11134c;
        }
    }
    ctx->pc = 0x1112E4u;
    // 0x1112e4: 0x14a0001a  bnez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1112E4u;
    {
        const bool branch_taken_0x1112e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1112E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112E4u;
        // 0x1112e8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112e4) {
            ctx->pc = 0x111350u;
            goto label_111350;
        }
    }
    ctx->pc = 0x1112ECu;
    // 0x1112ec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1112ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1112f0: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1112F0u;
    {
        const bool branch_taken_0x1112f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1112F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112F0u;
        // 0x1112f4: 0x38830004  xori        $v1, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112f0) {
            ctx->pc = 0x111350u;
            goto label_111350;
        }
    }
    ctx->pc = 0x1112F8u;
    // 0x1112f8: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1112F8u;
    {
        const bool branch_taken_0x1112f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1112FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112F8u;
        // 0x1112fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112f8) {
            ctx->pc = 0x111350u;
            goto label_111350;
        }
    }
    ctx->pc = 0x111300u;
    // 0x111300: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x111300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111304: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111308: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x111308u;
    {
        const bool branch_taken_0x111308 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111308u;
        // 0x11130c: 0x28830020  slti        $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111308) {
            ctx->pc = 0x111350u;
            goto label_111350;
        }
    }
    ctx->pc = 0x111310u;
    // 0x111310: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x111310u;
    {
        const bool branch_taken_0x111310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x111314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111310u;
        // 0x111314: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111310) {
            ctx->pc = 0x111350u;
            goto label_111350;
        }
    }
    ctx->pc = 0x111318u;
    // 0x111318: 0x2882003d  slti        $v0, $a0, 0x3D
    ctx->pc = 0x111318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x11131c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11131Cu;
    {
        const bool branch_taken_0x11131c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11131Cu;
        // 0x111320: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11131c) {
            ctx->pc = 0x111338u;
            goto label_111338;
        }
    }
    ctx->pc = 0x111324u;
    // 0x111324: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x111324u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111328: 0x2483ffc4  addiu       $v1, $a0, -0x3C
    ctx->pc = 0x111328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x11132c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11132Cu;
    {
        const bool branch_taken_0x11132c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11132Cu;
        // 0x111330: 0x621014  dsllv       $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11132c) {
            ctx->pc = 0x111344u;
            goto label_111344;
        }
    }
    ctx->pc = 0x111334u;
    // 0x111334: 0x0  nop
    ctx->pc = 0x111334u;
    // NOP
label_111338:
    // 0x111338: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x111338u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11133c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11133cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x111340: 0x621016  dsrlv       $v0, $v0, $v1
    ctx->pc = 0x111340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
label_111344:
    // 0x111344: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x111344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x111348: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x111348u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11134c:
    // 0x11134c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11134cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_111350:
    // 0x111350: 0x3e00008  jr          $ra
    ctx->pc = 0x111350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111350u;
        // 0x111354: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111358u;
label_111358:
    // 0x111358: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x111358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11135c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11135cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x111360: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111364: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x111364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111368: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x111368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11136c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11136cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111370: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x111370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x111374: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x111374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111378: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x111378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x11137c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x11137cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x111380: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x111380u;
    {
        const bool branch_taken_0x111380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111380u;
        // 0x111384: 0xffb30030  sd          $s3, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111380) {
            ctx->pc = 0x1113D0u;
            goto label_1113d0;
        }
    }
    ctx->pc = 0x111388u;
    // 0x111388: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x111388u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
    // 0x11138c: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x11138cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x111390: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x111390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x111394: 0x0  nop
    ctx->pc = 0x111394u;
    // NOP
label_111398:
    // 0x111398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x111398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11139c: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x11139cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1113a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1113a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1113a4: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x1113a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1113a8: 0x26641d20  addiu       $a0, $s3, 0x1D20
    ctx->pc = 0x1113a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 7456));
    // 0x1113ac: 0x8e0a000c  lw          $t2, 0xC($s0)
    ctx->pc = 0x1113acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1113b0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1113b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1113b4: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1113B4u;
    SET_GPR_U32(ctx, 31, 0x1113BCu);
    ctx->pc = 0x1113B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113B4u;
    // 0x1113b8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1113B4u, 0x1113BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113BCu;
label_1113bc:
    // 0x1113bc: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x1113bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1113c0: 0x5460fff5  bnel        $v1, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1113C0u;
    {
        const bool branch_taken_0x1113c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1113c0) {
            ctx->pc = 0x1113C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1113C0u;
            // 0x1113c4: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111398;
        }
    }
    ctx->pc = 0x1113C8u;
    // 0x1113c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1113C8u;
    {
        const bool branch_taken_0x1113c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1113CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113C8u;
        // 0x1113cc: 0x26846700  addiu       $a0, $s4, 0x6700 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 26368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1113c8) {
            ctx->pc = 0x1113D8u;
            goto label_1113d8;
        }
    }
    ctx->pc = 0x1113D0u;
label_1113d0:
    // 0x1113d0: 0x3c140027  lui         $s4, 0x27
    ctx->pc = 0x1113d0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)39 << 16));
    // 0x1113d4: 0x26846700  addiu       $a0, $s4, 0x6700
    ctx->pc = 0x1113d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 26368));
label_1113d8:
    // 0x1113d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1113d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1113dc: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1113dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1113e0: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1113e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1113e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1113e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1113e8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1113e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1113ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1113ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1113f0: 0x807f5e4  j           func_1FD790
    ctx->pc = 0x1113F0u;
    ctx->pc = 0x1113F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113F0u;
    // 0x1113f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    sub_001FD790_0x1fd790(rdram, ctx, runtime); return;
    ctx->pc = 0x1113F8u;
label_1113f8:
    // 0x1113f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1113f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1113fc: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1113fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x111400: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x111400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x111404: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x111404u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111408: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x111408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x11140c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x11140cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111410: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x111410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x111414: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x111414u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111418: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x111418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x11141c: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x11141cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x111420: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x111420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x111424: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x111424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x111428: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x111428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11142c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x111430: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x111430u;
    {
        const bool branch_taken_0x111430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111430u;
        // 0x111434: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111430) {
            ctx->pc = 0x1114A8u;
            goto label_1114a8;
        }
    }
    ctx->pc = 0x111438u;
    // 0x111438: 0x3c170027  lui         $s7, 0x27
    ctx->pc = 0x111438u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)39 << 16));
    // 0x11143c: 0x3c1e0027  lui         $fp, 0x27
    ctx->pc = 0x11143cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)39 << 16));
label_111440:
    // 0x111440: 0xc68c0000  lwc1        $f12, 0x0($s4)
    ctx->pc = 0x111440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x111444: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x111444u;
    SET_GPR_U32(ctx, 31, 0x11144Cu);
    ctx->pc = 0x111448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111444u;
    // 0x111448: 0x26f31d48  addiu       $s3, $s7, 0x1D48 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 7496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x111444u, 0x11144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11144Cu;
label_11144c:
    // 0x11144c: 0xc68c0004  lwc1        $f12, 0x4($s4)
    ctx->pc = 0x11144cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x111450: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x111450u;
    SET_GPR_U32(ctx, 31, 0x111458u);
    ctx->pc = 0x111454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111450u;
    // 0x111454: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x111450u, 0x111458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111458u;
label_111458:
    // 0x111458: 0xc68c0008  lwc1        $f12, 0x8($s4)
    ctx->pc = 0x111458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x11145c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x11145Cu;
    SET_GPR_U32(ctx, 31, 0x111464u);
    ctx->pc = 0x111460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11145Cu;
    // 0x111460: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x11145Cu, 0x111464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111464u;
label_111464:
    // 0x111464: 0xc68c000c  lwc1        $f12, 0xC($s4)
    ctx->pc = 0x111464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x111468: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x111468u;
    SET_GPR_U32(ctx, 31, 0x111470u);
    ctx->pc = 0x11146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111468u;
    // 0x11146c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x111468u, 0x111470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111470u;
label_111470:
    // 0x111470: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x111470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111474: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x111474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111478: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x111478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11147c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x11147cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111480: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x111480u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111484: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x111484u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111488: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x111488u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11148c: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x11148Cu;
    SET_GPR_U32(ctx, 31, 0x111494u);
    ctx->pc = 0x111490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11148Cu;
    // 0x111490: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x11148Cu, 0x111494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111494u;
label_111494:
    // 0x111494: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x111494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x111498: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x111498u;
    {
        const bool branch_taken_0x111498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111498u;
        // 0x11149c: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111498) {
            ctx->pc = 0x111440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111440;
        }
    }
    ctx->pc = 0x1114A0u;
    // 0x1114a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1114A0u;
    {
        const bool branch_taken_0x1114a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1114A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114A0u;
        // 0x1114a4: 0x27c46700  addiu       $a0, $fp, 0x6700 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 26368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1114a0) {
            ctx->pc = 0x1114B0u;
            goto label_1114b0;
        }
    }
    ctx->pc = 0x1114A8u;
label_1114a8:
    // 0x1114a8: 0x3c1e0027  lui         $fp, 0x27
    ctx->pc = 0x1114a8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)39 << 16));
    // 0x1114ac: 0x27c46700  addiu       $a0, $fp, 0x6700
    ctx->pc = 0x1114acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 26368));
label_1114b0:
    // 0x1114b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1114b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1114b4: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1114b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1114b8: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x1114b8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1114bc: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1114bcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1114c0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1114c0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1114c4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1114c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1114c8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1114c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1114cc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1114ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1114d0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1114d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1114d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1114d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1114d8: 0x807f5e4  j           func_1FD790
    ctx->pc = 0x1114D8u;
    ctx->pc = 0x1114DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1114D8u;
    // 0x1114dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    sub_001FD790_0x1fd790(rdram, ctx, runtime); return;
    ctx->pc = 0x1114E0u;
}
