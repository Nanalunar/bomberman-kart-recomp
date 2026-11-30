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

// Function: sub_00133F80
// Address: 0x133f80 - 0x134360
void sub_00133F80_0x133f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133F80_0x133f80");
#endif

    switch (ctx->pc) {
        case 0x133f9cu: goto label_133f9c;
        case 0x133fa4u: goto label_133fa4;
        case 0x133fd0u: goto label_133fd0;
        case 0x133fd8u: goto label_133fd8;
        case 0x13402cu: goto label_13402c;
        case 0x134040u: goto label_134040;
        case 0x13404cu: goto label_13404c;
        case 0x134054u: goto label_134054;
        case 0x134074u: goto label_134074;
        case 0x134088u: goto label_134088;
        case 0x134094u: goto label_134094;
        case 0x13409cu: goto label_13409c;
        case 0x1340bcu: goto label_1340bc;
        case 0x1340d0u: goto label_1340d0;
        case 0x1340dcu: goto label_1340dc;
        case 0x1340e4u: goto label_1340e4;
        case 0x134104u: goto label_134104;
        case 0x134118u: goto label_134118;
        case 0x134124u: goto label_134124;
        case 0x13412cu: goto label_13412c;
        case 0x13414cu: goto label_13414c;
        case 0x134160u: goto label_134160;
        case 0x134180u: goto label_134180;
        case 0x134194u: goto label_134194;
        case 0x1341b4u: goto label_1341b4;
        case 0x1341c8u: goto label_1341c8;
        case 0x1341e8u: goto label_1341e8;
        case 0x134220u: goto label_134220;
        case 0x134228u: goto label_134228;
        case 0x134264u: goto label_134264;
        case 0x13426cu: goto label_13426c;
        case 0x1342a4u: goto label_1342a4;
        case 0x1342acu: goto label_1342ac;
        case 0x1342c0u: goto label_1342c0;
        case 0x1342e0u: goto label_1342e0;
        case 0x1342f4u: goto label_1342f4;
        case 0x134314u: goto label_134314;
        case 0x134328u: goto label_134328;
        default: break;
    }

    ctx->pc = 0x133f80u;

    // 0x133f80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133f84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x133f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x133f88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x133f8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133f90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x133f90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f94: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x133F94u;
    SET_GPR_U32(ctx, 31, 0x133F9Cu);
    ctx->pc = 0x133F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F94u;
    // 0x133f98: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x133F94u, 0x133F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F9Cu;
label_133f9c:
    // 0x133f9c: 0xc049248  jal         func_124920
    ctx->pc = 0x133F9Cu;
    SET_GPR_U32(ctx, 31, 0x133FA4u);
    ctx->pc = 0x133FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F9Cu;
    // 0x133fa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x133F9Cu, 0x133FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FA4u;
label_133fa4:
    // 0x133fa4: 0x144000e7  bnez        $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x133FA4u;
    {
        const bool branch_taken_0x133fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133fa4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x133FACu;
    // 0x133fac: 0x8e240ac0  lw          $a0, 0xAC0($s1)
    ctx->pc = 0x133facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2752)));
    // 0x133fb0: 0x28810005  slti        $at, $a0, 0x5
    ctx->pc = 0x133fb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x133fb4: 0x102000e3  beqz        $at, . + 4 + (0xE3 << 2)
    ctx->pc = 0x133FB4u;
    {
        const bool branch_taken_0x133fb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x133fb4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x133FBCu;
    // 0x133fbc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x133fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133fc0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x133FC0u;
    {
        const bool branch_taken_0x133fc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x133fc0) {
            ctx->pc = 0x133FD0u;
            goto label_133fd0;
        }
    }
    ctx->pc = 0x133FC8u;
    // 0x133fc8: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x133FC8u;
    {
        const bool branch_taken_0x133fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133FC8u;
        // 0x133fcc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133fc8) {
            ctx->pc = 0x134348u;
            goto label_134348;
        }
    }
    ctx->pc = 0x133FD0u;
label_133fd0:
    // 0x133fd0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x133FD0u;
    SET_GPR_U32(ctx, 31, 0x133FD8u);
    ctx->pc = 0x133FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FD0u;
    // 0x133fd4: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x133FD0u, 0x133FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FD8u;
label_133fd8:
    // 0x133fd8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x133fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x133fdc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x133fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x133fe0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x133fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x133fe4: 0x108300d7  beq         $a0, $v1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x133FE4u;
    {
        const bool branch_taken_0x133fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x133fe4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x133FECu;
    // 0x133fec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x133fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133ff0: 0x108300d4  beq         $a0, $v1, . + 4 + (0xD4 << 2)
    ctx->pc = 0x133FF0u;
    {
        const bool branch_taken_0x133ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x133ff0) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x133FF8u;
    // 0x133ff8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x133ffc: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x133ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x134000: 0x8ca30ac4  lw          $v1, 0xAC4($a1)
    ctx->pc = 0x134000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2756)));
    // 0x134004: 0x2c610011  sltiu       $at, $v1, 0x11
    ctx->pc = 0x134004u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x134008: 0x102000ce  beqz        $at, . + 4 + (0xCE << 2)
    ctx->pc = 0x134008u;
    {
        const bool branch_taken_0x134008 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134008u;
        // 0x13400c: 0x24b00ac4  addiu       $s0, $a1, 0xAC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 2756));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134008) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134010u;
    // 0x134010: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x134010u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x134014: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x134014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x134018: 0x24842590  addiu       $a0, $a0, 0x2590
    ctx->pc = 0x134018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9616));
    // 0x13401c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13401cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x134020: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x134020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x134024: 0x600008  jr          $v1
    ctx->pc = 0x134024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13402Cu: goto label_13402c;
            case 0x134074u: goto label_134074;
            case 0x1340BCu: goto label_1340bc;
            case 0x134104u: goto label_134104;
            case 0x13414Cu: goto label_13414c;
            case 0x134180u: goto label_134180;
            case 0x1341B4u: goto label_1341b4;
            case 0x1341E8u: goto label_1341e8;
            case 0x134228u: goto label_134228;
            case 0x13426Cu: goto label_13426c;
            case 0x1342ACu: goto label_1342ac;
            case 0x1342E0u: goto label_1342e0;
            case 0x134314u: goto label_134314;
            case 0x134344u: goto label_134344;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134024u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13402Cu;
label_13402c:
    // 0x13402c: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x13402cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x134030: 0x106000c4  beqz        $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x134030u;
    {
        const bool branch_taken_0x134030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x134034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134030u;
        // 0x134034: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134030) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134038u;
    // 0x134038: 0xc051b20  jal         func_146C80
    ctx->pc = 0x134038u;
    SET_GPR_U32(ctx, 31, 0x134040u);
    ctx->pc = 0x13403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134038u;
    // 0x13403c: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x134038u, 0x134040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134040u;
label_134040:
    // 0x134040: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x134040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134044: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x134044u;
    SET_GPR_U32(ctx, 31, 0x13404Cu);
    ctx->pc = 0x134048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134044u;
    // 0x134048: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x134044u, 0x13404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13404Cu;
label_13404c:
    // 0x13404c: 0xc05f548  jal         func_17D520
    ctx->pc = 0x13404Cu;
    SET_GPR_U32(ctx, 31, 0x134054u);
    ctx->pc = 0x134050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13404Cu;
    // 0x134050: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D520u, 0x13404Cu, 0x134054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134054u;
label_134054:
    // 0x134054: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134058: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x134058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13405c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x13405cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x134060: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134064: 0x146000b7  bnez        $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x134064u;
    {
        const bool branch_taken_0x134064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134064) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x13406Cu;
    // 0x13406c: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x13406Cu;
    {
        const bool branch_taken_0x13406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13406Cu;
        // 0x134070: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13406c) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134074u;
label_134074:
    // 0x134074: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x134074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x134078: 0x106000b2  beqz        $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x134078u;
    {
        const bool branch_taken_0x134078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134078u;
        // 0x13407c: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134078) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134080u;
    // 0x134080: 0xc051b20  jal         func_146C80
    ctx->pc = 0x134080u;
    SET_GPR_U32(ctx, 31, 0x134088u);
    ctx->pc = 0x134084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134080u;
    // 0x134084: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x134080u, 0x134088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134088u;
label_134088:
    // 0x134088: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x134088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13408c: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x13408Cu;
    SET_GPR_U32(ctx, 31, 0x134094u);
    ctx->pc = 0x134090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13408Cu;
    // 0x134090: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x13408Cu, 0x134094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134094u;
label_134094:
    // 0x134094: 0xc05ee4c  jal         func_17B930
    ctx->pc = 0x134094u;
    SET_GPR_U32(ctx, 31, 0x13409Cu);
    ctx->pc = 0x134098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134094u;
    // 0x134098: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B930u, 0x134094u, 0x13409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13409Cu;
label_13409c:
    // 0x13409c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x13409cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1340a0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1340a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1340a4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1340a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1340a8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1340a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1340ac: 0x146000a5  bnez        $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x1340ACu;
    {
        const bool branch_taken_0x1340ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1340ac) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1340B4u;
    // 0x1340b4: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x1340B4u;
    {
        const bool branch_taken_0x1340b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1340B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340B4u;
        // 0x1340b8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340b4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1340BCu;
label_1340bc:
    // 0x1340bc: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x1340bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x1340c0: 0x106000a0  beqz        $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1340C0u;
    {
        const bool branch_taken_0x1340c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1340C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340C0u;
        // 0x1340c4: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340c0) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1340C8u;
    // 0x1340c8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1340C8u;
    SET_GPR_U32(ctx, 31, 0x1340D0u);
    ctx->pc = 0x1340CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340C8u;
    // 0x1340cc: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1340C8u, 0x1340D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340D0u;
label_1340d0:
    // 0x1340d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1340d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340d4: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x1340D4u;
    SET_GPR_U32(ctx, 31, 0x1340DCu);
    ctx->pc = 0x1340D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340D4u;
    // 0x1340d8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x1340D4u, 0x1340DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340DCu;
label_1340dc:
    // 0x1340dc: 0xc05ea58  jal         func_17A960
    ctx->pc = 0x1340DCu;
    SET_GPR_U32(ctx, 31, 0x1340E4u);
    ctx->pc = 0x1340E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340DCu;
    // 0x1340e0: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A960u, 0x1340DCu, 0x1340E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340E4u;
label_1340e4:
    // 0x1340e4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1340e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1340e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1340e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1340ec: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1340ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1340f0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1340f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1340f4: 0x14600093  bnez        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x1340F4u;
    {
        const bool branch_taken_0x1340f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1340f4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1340FCu;
    // 0x1340fc: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x1340FCu;
    {
        const bool branch_taken_0x1340fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340FCu;
        // 0x134100: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340fc) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134104u;
label_134104:
    // 0x134104: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x134104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x134108: 0x1060008e  beqz        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x134108u;
    {
        const bool branch_taken_0x134108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134108u;
        // 0x13410c: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134108) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134110u;
    // 0x134110: 0xc051b20  jal         func_146C80
    ctx->pc = 0x134110u;
    SET_GPR_U32(ctx, 31, 0x134118u);
    ctx->pc = 0x134114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134110u;
    // 0x134114: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x134110u, 0x134118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134118u;
label_134118:
    // 0x134118: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x134118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13411c: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x13411Cu;
    SET_GPR_U32(ctx, 31, 0x134124u);
    ctx->pc = 0x134120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13411Cu;
    // 0x134120: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x13411Cu, 0x134124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134124u;
label_134124:
    // 0x134124: 0xc05f1a0  jal         func_17C680
    ctx->pc = 0x134124u;
    SET_GPR_U32(ctx, 31, 0x13412Cu);
    ctx->pc = 0x134128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134124u;
    // 0x134128: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C680u, 0x134124u, 0x13412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13412Cu;
label_13412c:
    // 0x13412c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x13412cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134130: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x134130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x134134: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x134134u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x134138: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13413c: 0x14600081  bnez        $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x13413Cu;
    {
        const bool branch_taken_0x13413c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13413c) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134144u;
    // 0x134144: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x134144u;
    {
        const bool branch_taken_0x134144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134144u;
        // 0x134148: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134144) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x13414Cu;
label_13414c:
    // 0x13414c: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x13414cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x134150: 0x1060007c  beqz        $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x134150u;
    {
        const bool branch_taken_0x134150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x134154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134150u;
        // 0x134154: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134150) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134158u;
    // 0x134158: 0xc05fc18  jal         func_17F060
    ctx->pc = 0x134158u;
    SET_GPR_U32(ctx, 31, 0x134160u);
    ctx->pc = 0x13415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134158u;
    // 0x13415c: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F060u, 0x134158u, 0x134160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134160u;
label_134160:
    // 0x134160: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134164: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x134164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x134168: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x134168u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x13416c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x13416cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134170: 0x14600074  bnez        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x134170u;
    {
        const bool branch_taken_0x134170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134170) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134178u;
    // 0x134178: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x134178u;
    {
        const bool branch_taken_0x134178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134178u;
        // 0x13417c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134178) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134180u;
label_134180:
    // 0x134180: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x134180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x134184: 0x1060006f  beqz        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x134184u;
    {
        const bool branch_taken_0x134184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x134188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134184u;
        // 0x134188: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134184) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x13418Cu;
    // 0x13418c: 0xc061254  jal         func_184950
    ctx->pc = 0x13418Cu;
    SET_GPR_U32(ctx, 31, 0x134194u);
    ctx->pc = 0x134190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13418Cu;
    // 0x134190: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184950u, 0x13418Cu, 0x134194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134194u;
label_134194:
    // 0x134194: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134198: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x134198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13419c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x13419cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1341a0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1341a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1341a4: 0x14600067  bnez        $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1341A4u;
    {
        const bool branch_taken_0x1341a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1341a4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1341ACu;
    // 0x1341ac: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1341ACu;
    {
        const bool branch_taken_0x1341ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1341B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341ACu;
        // 0x1341b0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341ac) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1341B4u;
label_1341b4:
    // 0x1341b4: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x1341b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x1341b8: 0x10600062  beqz        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x1341B8u;
    {
        const bool branch_taken_0x1341b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1341BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341B8u;
        // 0x1341bc: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341b8) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1341C0u;
    // 0x1341c0: 0xc060ebc  jal         func_183AF0
    ctx->pc = 0x1341C0u;
    SET_GPR_U32(ctx, 31, 0x1341C8u);
    ctx->pc = 0x1341C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341C0u;
    // 0x1341c4: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183AF0u, 0x1341C0u, 0x1341C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341C8u;
label_1341c8:
    // 0x1341c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1341c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1341cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1341ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1341d0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1341d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1341d4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1341d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1341d8: 0x1460005a  bnez        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1341D8u;
    {
        const bool branch_taken_0x1341d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1341d8) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1341E0u;
    // 0x1341e0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1341E0u;
    {
        const bool branch_taken_0x1341e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1341E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341E0u;
        // 0x1341e4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341e0) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1341E8u;
label_1341e8:
    // 0x1341e8: 0x92230b52  lbu         $v1, 0xB52($s1)
    ctx->pc = 0x1341e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2898)));
    // 0x1341ec: 0x14600055  bnez        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1341ECu;
    {
        const bool branch_taken_0x1341ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1341ec) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1341F4u;
    // 0x1341f4: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x1341f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x1341f8: 0x10600052  beqz        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x1341F8u;
    {
        const bool branch_taken_0x1341f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1341FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341F8u;
        // 0x1341fc: 0x24a40acc  addiu       $a0, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341f8) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134200u;
    // 0x134200: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x134200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x134204: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x134204u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x134208: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x134208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13420c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13420Cu;
    {
        const bool branch_taken_0x13420c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13420c) {
            ctx->pc = 0x134218u;
            goto label_134218;
        }
    }
    ctx->pc = 0x134214u;
    // 0x134214: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x134214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_134218:
    // 0x134218: 0xc05ffd4  jal         func_17FF50
    ctx->pc = 0x134218u;
    SET_GPR_U32(ctx, 31, 0x134220u);
    ctx->pc = 0x13421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134218u;
    // 0x13421c: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FF50u, 0x134218u, 0x134220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134220u;
label_134220:
    // 0x134220: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x134220u;
    {
        const bool branch_taken_0x134220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134220) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134228u;
label_134228:
    // 0x134228: 0x92230b53  lbu         $v1, 0xB53($s1)
    ctx->pc = 0x134228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2899)));
    // 0x13422c: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x13422Cu;
    {
        const bool branch_taken_0x13422c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13422c) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134234u;
    // 0x134234: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x134234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x134238: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x134238u;
    {
        const bool branch_taken_0x134238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134238u;
        // 0x13423c: 0x24a40acc  addiu       $a0, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134238) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134240u;
    // 0x134240: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x134240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x134244: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x134244u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x134248: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x134248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13424c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13424Cu;
    {
        const bool branch_taken_0x13424c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13424c) {
            ctx->pc = 0x134258u;
            goto label_134258;
        }
    }
    ctx->pc = 0x134254u;
    // 0x134254: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x134254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_134258:
    // 0x134258: 0x8e240a6c  lw          $a0, 0xA6C($s1)
    ctx->pc = 0x134258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    // 0x13425c: 0xc05e658  jal         func_179960
    ctx->pc = 0x13425Cu;
    SET_GPR_U32(ctx, 31, 0x134264u);
    ctx->pc = 0x134260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13425Cu;
    // 0x134260: 0x24050168  addiu       $a1, $zero, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179960u, 0x13425Cu, 0x134264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134264u;
label_134264:
    // 0x134264: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x134264u;
    {
        const bool branch_taken_0x134264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134264) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x13426Cu;
label_13426c:
    // 0x13426c: 0x92230b54  lbu         $v1, 0xB54($s1)
    ctx->pc = 0x13426cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2900)));
    // 0x134270: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x134270u;
    {
        const bool branch_taken_0x134270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134270) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134278u;
    // 0x134278: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x134278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x13427c: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x13427Cu;
    {
        const bool branch_taken_0x13427c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x134280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13427Cu;
        // 0x134280: 0x24a40acc  addiu       $a0, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13427c) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134284u;
    // 0x134284: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x134284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x134288: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x134288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13428c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13428cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x134290: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x134290u;
    {
        const bool branch_taken_0x134290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x134290) {
            ctx->pc = 0x13429Cu;
            goto label_13429c;
        }
    }
    ctx->pc = 0x134298u;
    // 0x134298: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x134298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_13429c:
    // 0x13429c: 0xc060a70  jal         func_1829C0
    ctx->pc = 0x13429Cu;
    SET_GPR_U32(ctx, 31, 0x1342A4u);
    ctx->pc = 0x1342A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13429Cu;
    // 0x1342a0: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1829C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1829C0u, 0x13429Cu, 0x1342A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1342A4u;
label_1342a4:
    // 0x1342a4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1342A4u;
    {
        const bool branch_taken_0x1342a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1342a4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1342ACu;
label_1342ac:
    // 0x1342ac: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x1342acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x1342b0: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1342B0u;
    {
        const bool branch_taken_0x1342b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342B0u;
        // 0x1342b4: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342b0) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1342B8u;
    // 0x1342b8: 0xc0630bc  jal         func_18C2F0
    ctx->pc = 0x1342B8u;
    SET_GPR_U32(ctx, 31, 0x1342C0u);
    ctx->pc = 0x1342BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1342B8u;
    // 0x1342bc: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C2F0u, 0x1342B8u, 0x1342C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1342C0u;
label_1342c0:
    // 0x1342c0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1342c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1342c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1342c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1342c8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1342c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1342cc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1342ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1342d0: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1342D0u;
    {
        const bool branch_taken_0x1342d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1342d0) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1342D8u;
    // 0x1342d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1342D8u;
    {
        const bool branch_taken_0x1342d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342D8u;
        // 0x1342dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342d8) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1342E0u;
label_1342e0:
    // 0x1342e0: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x1342e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x1342e4: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1342E4u;
    {
        const bool branch_taken_0x1342e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342E4u;
        // 0x1342e8: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342e4) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x1342ECu;
    // 0x1342ec: 0xc05e444  jal         func_179110
    ctx->pc = 0x1342ECu;
    SET_GPR_U32(ctx, 31, 0x1342F4u);
    ctx->pc = 0x1342F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1342ECu;
    // 0x1342f0: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1342ECu, 0x1342F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1342F4u;
label_1342f4:
    // 0x1342f4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1342f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1342f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1342f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1342fc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1342fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x134300: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134304: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x134304u;
    {
        const bool branch_taken_0x134304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134304) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x13430Cu;
    // 0x13430c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13430Cu;
    {
        const bool branch_taken_0x13430c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13430Cu;
        // 0x134310: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13430c) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134314u;
label_134314:
    // 0x134314: 0x8ca30acc  lw          $v1, 0xACC($a1)
    ctx->pc = 0x134314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2764)));
    // 0x134318: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x134318u;
    {
        const bool branch_taken_0x134318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134318u;
        // 0x13431c: 0x24b20acc  addiu       $s2, $a1, 0xACC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 2764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134318) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134320u;
    // 0x134320: 0xc06798c  jal         func_19E630
    ctx->pc = 0x134320u;
    SET_GPR_U32(ctx, 31, 0x134328u);
    ctx->pc = 0x134324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134320u;
    // 0x134324: 0x86240a6c  lh          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E630u, 0x134320u, 0x134328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134328u;
label_134328:
    // 0x134328: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13432c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13432cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x134330: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x134330u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x134334: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x134334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x134338: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x134338u;
    {
        const bool branch_taken_0x134338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134338) {
            ctx->pc = 0x134344u;
            goto label_134344;
        }
    }
    ctx->pc = 0x134340u;
    // 0x134340: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x134340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_134344:
    // 0x134344: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x134344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_134348:
    // 0x134348: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x134348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13434c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13434cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134350: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134354: 0x3e00008  jr          $ra
    ctx->pc = 0x134354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134354u;
        // 0x134358: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13435Cu;
    // 0x13435c: 0x0  nop
    ctx->pc = 0x13435cu;
    // NOP
    ctx->pc = 0x134360u;
}
