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

// Function: sub_00121F90
// Address: 0x121f90 - 0x122440
void sub_00121F90_0x121f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121F90_0x121f90");
#endif

    switch (ctx->pc) {
        case 0x121fa0u: goto label_121fa0;
        case 0x121fa8u: goto label_121fa8;
        case 0x121fbcu: goto label_121fbc;
        case 0x121fd0u: goto label_121fd0;
        case 0x121fd8u: goto label_121fd8;
        case 0x121fe0u: goto label_121fe0;
        case 0x12201cu: goto label_12201c;
        case 0x122024u: goto label_122024;
        case 0x122048u: goto label_122048;
        case 0x122058u: goto label_122058;
        case 0x12206cu: goto label_12206c;
        case 0x122074u: goto label_122074;
        case 0x12207cu: goto label_12207c;
        case 0x12209cu: goto label_12209c;
        case 0x1220acu: goto label_1220ac;
        case 0x1220c0u: goto label_1220c0;
        case 0x1220c8u: goto label_1220c8;
        case 0x1220d0u: goto label_1220d0;
        case 0x1220f0u: goto label_1220f0;
        case 0x122100u: goto label_122100;
        case 0x122114u: goto label_122114;
        case 0x12211cu: goto label_12211c;
        case 0x12212cu: goto label_12212c;
        case 0x122140u: goto label_122140;
        case 0x122148u: goto label_122148;
        case 0x122158u: goto label_122158;
        case 0x12216cu: goto label_12216c;
        case 0x122174u: goto label_122174;
        case 0x12217cu: goto label_12217c;
        case 0x12219cu: goto label_12219c;
        case 0x1221acu: goto label_1221ac;
        case 0x1221b4u: goto label_1221b4;
        case 0x1221bcu: goto label_1221bc;
        case 0x1221dcu: goto label_1221dc;
        case 0x1221ecu: goto label_1221ec;
        case 0x1221f4u: goto label_1221f4;
        case 0x1221fcu: goto label_1221fc;
        case 0x12221cu: goto label_12221c;
        case 0x12222cu: goto label_12222c;
        case 0x122234u: goto label_122234;
        case 0x12223cu: goto label_12223c;
        case 0x12225cu: goto label_12225c;
        case 0x12226cu: goto label_12226c;
        case 0x122274u: goto label_122274;
        case 0x12227cu: goto label_12227c;
        case 0x12229cu: goto label_12229c;
        case 0x1222acu: goto label_1222ac;
        case 0x1222b4u: goto label_1222b4;
        case 0x1222bcu: goto label_1222bc;
        case 0x1222dcu: goto label_1222dc;
        case 0x1222ecu: goto label_1222ec;
        case 0x1222f4u: goto label_1222f4;
        case 0x1222fcu: goto label_1222fc;
        case 0x12231cu: goto label_12231c;
        case 0x12232cu: goto label_12232c;
        case 0x122334u: goto label_122334;
        case 0x12233cu: goto label_12233c;
        case 0x12235cu: goto label_12235c;
        case 0x12236cu: goto label_12236c;
        case 0x122374u: goto label_122374;
        case 0x12238cu: goto label_12238c;
        case 0x122394u: goto label_122394;
        case 0x1223acu: goto label_1223ac;
        case 0x1223b4u: goto label_1223b4;
        case 0x1223ccu: goto label_1223cc;
        case 0x1223d4u: goto label_1223d4;
        case 0x1223ecu: goto label_1223ec;
        case 0x1223f4u: goto label_1223f4;
        case 0x1223fcu: goto label_1223fc;
        case 0x12241cu: goto label_12241c;
        default: break;
    }

    ctx->pc = 0x121f90u;

    // 0x121f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x121f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x121f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x121f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x121f98: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x121F98u;
    SET_GPR_U32(ctx, 31, 0x121FA0u);
    ctx->pc = 0x121F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121F98u;
    // 0x121f9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x121F98u, 0x121FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121FA0u;
label_121fa0:
    // 0x121fa0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x121FA0u;
    SET_GPR_U32(ctx, 31, 0x121FA8u);
    ctx->pc = 0x121FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121FA0u;
    // 0x121fa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121FA0u, 0x121FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121FA8u;
label_121fa8:
    // 0x121fa8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x121FA8u;
    {
        const bool branch_taken_0x121fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x121FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FA8u;
        // 0x121fac: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fa8) {
            ctx->pc = 0x121FD8u;
            goto label_121fd8;
        }
    }
    ctx->pc = 0x121FB0u;
    // 0x121fb0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x121fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x121fb4: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x121FB4u;
    SET_GPR_U32(ctx, 31, 0x121FBCu);
    ctx->pc = 0x121FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121FB4u;
    // 0x121fb8: 0xac20fa84  sw          $zero, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x121FB4u, 0x121FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121FBCu;
label_121fbc:
    // 0x121fbc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x121fc0: 0x2463ab40  addiu       $v1, $v1, -0x54C0
    ctx->pc = 0x121fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945600));
    // 0x121fc4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x121fc8: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x121FC8u;
    SET_GPR_U32(ctx, 31, 0x121FD0u);
    ctx->pc = 0x121FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121FC8u;
    // 0x121fcc: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x121FC8u, 0x121FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121FD0u;
label_121fd0:
    // 0x121fd0: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x121FD0u;
    {
        const bool branch_taken_0x121fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FD0u;
        // 0x121fd4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fd0) {
            ctx->pc = 0x122428u;
            goto label_122428;
        }
    }
    ctx->pc = 0x121FD8u;
label_121fd8:
    // 0x121fd8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x121FD8u;
    SET_GPR_U32(ctx, 31, 0x121FE0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121FD8u, 0x121FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121FE0u;
label_121fe0:
    // 0x121fe0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x121fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x121fe4: 0x10430103  beq         $v0, $v1, . + 4 + (0x103 << 2)
    ctx->pc = 0x121FE4u;
    {
        const bool branch_taken_0x121fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x121FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FE4u;
        // 0x121fe8: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fe4) {
            ctx->pc = 0x1223F4u;
            goto label_1223f4;
        }
    }
    ctx->pc = 0x121FECu;
    // 0x121fec: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x121FECu;
    {
        const bool branch_taken_0x121fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121fec) {
            ctx->pc = 0x12201Cu;
            goto label_12201c;
        }
    }
    ctx->pc = 0x121FF4u;
    // 0x121ff4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x121ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x121ff8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x121FF8u;
    {
        const bool branch_taken_0x121ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x121FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FF8u;
        // 0x121ffc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ff8) {
            ctx->pc = 0x12201Cu;
            goto label_12201c;
        }
    }
    ctx->pc = 0x122000u;
    // 0x122000: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x122000u;
    {
        const bool branch_taken_0x122000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x122000) {
            ctx->pc = 0x12201Cu;
            goto label_12201c;
        }
    }
    ctx->pc = 0x122008u;
    // 0x122008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x122008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12200c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12200Cu;
    {
        const bool branch_taken_0x12200c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12200c) {
            ctx->pc = 0x12201Cu;
            goto label_12201c;
        }
    }
    ctx->pc = 0x122014u;
    // 0x122014: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x122014u;
    {
        const bool branch_taken_0x122014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122014) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x12201Cu;
label_12201c:
    // 0x12201c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x12201Cu;
    SET_GPR_U32(ctx, 31, 0x122024u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x12201Cu, 0x122024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122024u;
label_122024:
    // 0x122024: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x122024u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x122028: 0x102000fe  beqz        $at, . + 4 + (0xFE << 2)
    ctx->pc = 0x122028u;
    {
        const bool branch_taken_0x122028 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122028u;
        // 0x12202c: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122028) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122030u;
    // 0x122030: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x122030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122034: 0x24842390  addiu       $a0, $a0, 0x2390
    ctx->pc = 0x122034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9104));
    // 0x122038: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x122038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12203c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12203cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122040: 0x600008  jr          $v1
    ctx->pc = 0x122040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x122048u: goto label_122048;
            case 0x122074u: goto label_122074;
            case 0x1220C8u: goto label_1220c8;
            case 0x12211Cu: goto label_12211c;
            case 0x122148u: goto label_122148;
            case 0x122174u: goto label_122174;
            case 0x1221B4u: goto label_1221b4;
            case 0x1221F4u: goto label_1221f4;
            case 0x122234u: goto label_122234;
            case 0x122274u: goto label_122274;
            case 0x1222B4u: goto label_1222b4;
            case 0x1222F4u: goto label_1222f4;
            case 0x122334u: goto label_122334;
            case 0x122374u: goto label_122374;
            case 0x122394u: goto label_122394;
            case 0x1223B4u: goto label_1223b4;
            case 0x1223D4u: goto label_1223d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122040u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x122048u;
label_122048:
    // 0x122048: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12204c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12204cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122050: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x122050u;
    SET_GPR_U32(ctx, 31, 0x122058u);
    ctx->pc = 0x122054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122050u;
    // 0x122054: 0xac20fa84  sw          $zero, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x122050u, 0x122058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122058u;
label_122058:
    // 0x122058: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x122058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x12205c: 0x2463ab40  addiu       $v1, $v1, -0x54C0
    ctx->pc = 0x12205cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945600));
    // 0x122060: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x122060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x122064: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122064u;
    SET_GPR_U32(ctx, 31, 0x12206Cu);
    ctx->pc = 0x122068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122064u;
    // 0x122068: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122064u, 0x12206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12206Cu;
label_12206c:
    // 0x12206c: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x12206Cu;
    {
        const bool branch_taken_0x12206c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12206c) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122074u;
label_122074:
    // 0x122074: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122074u;
    SET_GPR_U32(ctx, 31, 0x12207Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122074u, 0x12207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12207Cu;
label_12207c:
    // 0x12207c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x12207cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122080: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122080u;
    {
        const bool branch_taken_0x122080 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122080u;
        // 0x122084: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122080) {
            ctx->pc = 0x12209Cu;
            goto label_12209c;
        }
    }
    ctx->pc = 0x122088u;
    // 0x122088: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12208c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122090: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122090u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122094: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122094u;
    {
        const bool branch_taken_0x122094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122094u;
        // 0x122098: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122094) {
            ctx->pc = 0x1220A4u;
            goto label_1220a4;
        }
    }
    ctx->pc = 0x12209Cu;
label_12209c:
    // 0x12209c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12209cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1220a0: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x1220a0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_1220a4:
    // 0x1220a4: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1220A4u;
    SET_GPR_U32(ctx, 31, 0x1220ACu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1220A4u, 0x1220ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1220ACu;
label_1220ac:
    // 0x1220ac: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1220acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1220b0: 0x2463ab40  addiu       $v1, $v1, -0x54C0
    ctx->pc = 0x1220b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945600));
    // 0x1220b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1220b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1220b8: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1220B8u;
    SET_GPR_U32(ctx, 31, 0x1220C0u);
    ctx->pc = 0x1220BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1220B8u;
    // 0x1220bc: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1220B8u, 0x1220C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1220C0u;
label_1220c0:
    // 0x1220c0: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x1220C0u;
    {
        const bool branch_taken_0x1220c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1220c0) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1220C8u;
label_1220c8:
    // 0x1220c8: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1220C8u;
    SET_GPR_U32(ctx, 31, 0x1220D0u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1220C8u, 0x1220D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1220D0u;
label_1220d0:
    // 0x1220d0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1220d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1220d4: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1220D4u;
    {
        const bool branch_taken_0x1220d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1220D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220D4u;
        // 0x1220d8: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1220d4) {
            ctx->pc = 0x1220F0u;
            goto label_1220f0;
        }
    }
    ctx->pc = 0x1220DCu;
    // 0x1220dc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1220dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1220e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1220e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1220e4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1220e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1220e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1220E8u;
    {
        const bool branch_taken_0x1220e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1220ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220E8u;
        // 0x1220ec: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1220e8) {
            ctx->pc = 0x1220F8u;
            goto label_1220f8;
        }
    }
    ctx->pc = 0x1220F0u;
label_1220f0:
    // 0x1220f0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1220f0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1220f4: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x1220f4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_1220f8:
    // 0x1220f8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1220F8u;
    SET_GPR_U32(ctx, 31, 0x122100u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1220F8u, 0x122100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122100u;
label_122100:
    // 0x122100: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x122100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x122104: 0x2463ab40  addiu       $v1, $v1, -0x54C0
    ctx->pc = 0x122104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945600));
    // 0x122108: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x122108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12210c: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x12210Cu;
    SET_GPR_U32(ctx, 31, 0x122114u);
    ctx->pc = 0x122110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12210Cu;
    // 0x122110: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x12210Cu, 0x122114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122114u;
label_122114:
    // 0x122114: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x122114u;
    {
        const bool branch_taken_0x122114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122114) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x12211Cu;
label_12211c:
    // 0x12211c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12211cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122120: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122120u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122124: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x122124u;
    SET_GPR_U32(ctx, 31, 0x12212Cu);
    ctx->pc = 0x122128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122124u;
    // 0x122128: 0xac20fa84  sw          $zero, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x122124u, 0x12212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12212Cu;
label_12212c:
    // 0x12212c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x12212cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x122130: 0x2463ab40  addiu       $v1, $v1, -0x54C0
    ctx->pc = 0x122130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945600));
    // 0x122134: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x122134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x122138: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122138u;
    SET_GPR_U32(ctx, 31, 0x122140u);
    ctx->pc = 0x12213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122138u;
    // 0x12213c: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122138u, 0x122140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122140u;
label_122140:
    // 0x122140: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x122140u;
    {
        const bool branch_taken_0x122140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122140) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122148u;
label_122148:
    // 0x122148: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12214c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12214cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122150: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x122150u;
    SET_GPR_U32(ctx, 31, 0x122158u);
    ctx->pc = 0x122154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122150u;
    // 0x122154: 0xac20fa84  sw          $zero, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x122150u, 0x122158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122158u;
label_122158:
    // 0x122158: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x122158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x12215c: 0x2463ab40  addiu       $v1, $v1, -0x54C0
    ctx->pc = 0x12215cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945600));
    // 0x122160: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x122160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x122164: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122164u;
    SET_GPR_U32(ctx, 31, 0x12216Cu);
    ctx->pc = 0x122168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122164u;
    // 0x122168: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122164u, 0x12216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12216Cu;
label_12216c:
    // 0x12216c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x12216Cu;
    {
        const bool branch_taken_0x12216c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12216c) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122174u;
label_122174:
    // 0x122174: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122174u;
    SET_GPR_U32(ctx, 31, 0x12217Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122174u, 0x12217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12217Cu;
label_12217c:
    // 0x12217c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x12217cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122180: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122180u;
    {
        const bool branch_taken_0x122180 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122180u;
        // 0x122184: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122180) {
            ctx->pc = 0x12219Cu;
            goto label_12219c;
        }
    }
    ctx->pc = 0x122188u;
    // 0x122188: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12218c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122190: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122190u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122194: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122194u;
    {
        const bool branch_taken_0x122194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122194u;
        // 0x122198: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122194) {
            ctx->pc = 0x1221A4u;
            goto label_1221a4;
        }
    }
    ctx->pc = 0x12219Cu;
label_12219c:
    // 0x12219c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12219cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1221a0: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x1221a0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_1221a4:
    // 0x1221a4: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1221A4u;
    SET_GPR_U32(ctx, 31, 0x1221ACu);
    ctx->pc = 0x1221A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1221A4u;
    // 0x1221a8: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1221A4u, 0x1221ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221ACu;
label_1221ac:
    // 0x1221ac: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x1221ACu;
    {
        const bool branch_taken_0x1221ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1221ac) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1221B4u;
label_1221b4:
    // 0x1221b4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1221B4u;
    SET_GPR_U32(ctx, 31, 0x1221BCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1221B4u, 0x1221BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221BCu;
label_1221bc:
    // 0x1221bc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1221bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1221c0: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1221C0u;
    {
        const bool branch_taken_0x1221c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1221C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221C0u;
        // 0x1221c4: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221c0) {
            ctx->pc = 0x1221DCu;
            goto label_1221dc;
        }
    }
    ctx->pc = 0x1221C8u;
    // 0x1221c8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1221c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1221cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1221ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1221d0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1221d0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1221d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1221D4u;
    {
        const bool branch_taken_0x1221d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1221D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221D4u;
        // 0x1221d8: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221d4) {
            ctx->pc = 0x1221E4u;
            goto label_1221e4;
        }
    }
    ctx->pc = 0x1221DCu;
label_1221dc:
    // 0x1221dc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1221dcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1221e0: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x1221e0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_1221e4:
    // 0x1221e4: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1221E4u;
    SET_GPR_U32(ctx, 31, 0x1221ECu);
    ctx->pc = 0x1221E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1221E4u;
    // 0x1221e8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1221E4u, 0x1221ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221ECu;
label_1221ec:
    // 0x1221ec: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x1221ECu;
    {
        const bool branch_taken_0x1221ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1221ec) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1221F4u;
label_1221f4:
    // 0x1221f4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1221F4u;
    SET_GPR_U32(ctx, 31, 0x1221FCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1221F4u, 0x1221FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221FCu;
label_1221fc:
    // 0x1221fc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1221fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122200: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122200u;
    {
        const bool branch_taken_0x122200 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122200u;
        // 0x122204: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122200) {
            ctx->pc = 0x12221Cu;
            goto label_12221c;
        }
    }
    ctx->pc = 0x122208u;
    // 0x122208: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12220c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12220cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122210: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122210u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122214: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122214u;
    {
        const bool branch_taken_0x122214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122214u;
        // 0x122218: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122214) {
            ctx->pc = 0x122224u;
            goto label_122224;
        }
    }
    ctx->pc = 0x12221Cu;
label_12221c:
    // 0x12221c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12221cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122220: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x122220u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_122224:
    // 0x122224: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122224u;
    SET_GPR_U32(ctx, 31, 0x12222Cu);
    ctx->pc = 0x122228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122224u;
    // 0x122228: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122224u, 0x12222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12222Cu;
label_12222c:
    // 0x12222c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x12222Cu;
    {
        const bool branch_taken_0x12222c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12222c) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122234u;
label_122234:
    // 0x122234: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122234u;
    SET_GPR_U32(ctx, 31, 0x12223Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122234u, 0x12223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12223Cu;
label_12223c:
    // 0x12223c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x12223cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122240: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122240u;
    {
        const bool branch_taken_0x122240 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122240u;
        // 0x122244: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122240) {
            ctx->pc = 0x12225Cu;
            goto label_12225c;
        }
    }
    ctx->pc = 0x122248u;
    // 0x122248: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12224c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12224cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122250: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122250u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122254: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122254u;
    {
        const bool branch_taken_0x122254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122254u;
        // 0x122258: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122254) {
            ctx->pc = 0x122264u;
            goto label_122264;
        }
    }
    ctx->pc = 0x12225Cu;
label_12225c:
    // 0x12225c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12225cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122260: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x122260u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_122264:
    // 0x122264: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122264u;
    SET_GPR_U32(ctx, 31, 0x12226Cu);
    ctx->pc = 0x122268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122264u;
    // 0x122268: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122264u, 0x12226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12226Cu;
label_12226c:
    // 0x12226c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x12226Cu;
    {
        const bool branch_taken_0x12226c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12226c) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122274u;
label_122274:
    // 0x122274: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122274u;
    SET_GPR_U32(ctx, 31, 0x12227Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122274u, 0x12227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12227Cu;
label_12227c:
    // 0x12227c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x12227cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122280: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122280u;
    {
        const bool branch_taken_0x122280 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122280u;
        // 0x122284: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122280) {
            ctx->pc = 0x12229Cu;
            goto label_12229c;
        }
    }
    ctx->pc = 0x122288u;
    // 0x122288: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12228c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12228cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122290: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122290u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122294: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122294u;
    {
        const bool branch_taken_0x122294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122294u;
        // 0x122298: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122294) {
            ctx->pc = 0x1222A4u;
            goto label_1222a4;
        }
    }
    ctx->pc = 0x12229Cu;
label_12229c:
    // 0x12229c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12229cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1222a0: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x1222a0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_1222a4:
    // 0x1222a4: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1222A4u;
    SET_GPR_U32(ctx, 31, 0x1222ACu);
    ctx->pc = 0x1222A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222A4u;
    // 0x1222a8: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1222A4u, 0x1222ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222ACu;
label_1222ac:
    // 0x1222ac: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1222ACu;
    {
        const bool branch_taken_0x1222ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1222ac) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1222B4u;
label_1222b4:
    // 0x1222b4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1222B4u;
    SET_GPR_U32(ctx, 31, 0x1222BCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1222B4u, 0x1222BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222BCu;
label_1222bc:
    // 0x1222bc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1222bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1222c0: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1222C0u;
    {
        const bool branch_taken_0x1222c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1222C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222C0u;
        // 0x1222c4: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1222c0) {
            ctx->pc = 0x1222DCu;
            goto label_1222dc;
        }
    }
    ctx->pc = 0x1222C8u;
    // 0x1222c8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1222c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1222cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1222ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1222d0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1222d0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1222d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1222D4u;
    {
        const bool branch_taken_0x1222d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1222D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222D4u;
        // 0x1222d8: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1222d4) {
            ctx->pc = 0x1222E4u;
            goto label_1222e4;
        }
    }
    ctx->pc = 0x1222DCu;
label_1222dc:
    // 0x1222dc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1222dcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1222e0: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x1222e0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_1222e4:
    // 0x1222e4: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1222E4u;
    SET_GPR_U32(ctx, 31, 0x1222ECu);
    ctx->pc = 0x1222E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222E4u;
    // 0x1222e8: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1222E4u, 0x1222ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222ECu;
label_1222ec:
    // 0x1222ec: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1222ECu;
    {
        const bool branch_taken_0x1222ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1222ec) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1222F4u;
label_1222f4:
    // 0x1222f4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1222F4u;
    SET_GPR_U32(ctx, 31, 0x1222FCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1222F4u, 0x1222FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222FCu;
label_1222fc:
    // 0x1222fc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1222fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122300: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122300u;
    {
        const bool branch_taken_0x122300 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122300u;
        // 0x122304: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122300) {
            ctx->pc = 0x12231Cu;
            goto label_12231c;
        }
    }
    ctx->pc = 0x122308u;
    // 0x122308: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12230c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122310: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122310u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122314: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122314u;
    {
        const bool branch_taken_0x122314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122314u;
        // 0x122318: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122314) {
            ctx->pc = 0x122324u;
            goto label_122324;
        }
    }
    ctx->pc = 0x12231Cu;
label_12231c:
    // 0x12231c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12231cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122320: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x122320u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_122324:
    // 0x122324: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122324u;
    SET_GPR_U32(ctx, 31, 0x12232Cu);
    ctx->pc = 0x122328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122324u;
    // 0x122328: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122324u, 0x12232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12232Cu;
label_12232c:
    // 0x12232c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x12232Cu;
    {
        const bool branch_taken_0x12232c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12232c) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122334u;
label_122334:
    // 0x122334: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122334u;
    SET_GPR_U32(ctx, 31, 0x12233Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122334u, 0x12233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12233Cu;
label_12233c:
    // 0x12233c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x12233cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122340: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122340u;
    {
        const bool branch_taken_0x122340 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122340u;
        // 0x122344: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122340) {
            ctx->pc = 0x12235Cu;
            goto label_12235c;
        }
    }
    ctx->pc = 0x122348u;
    // 0x122348: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12234c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12234cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122350: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122350u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122354: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122354u;
    {
        const bool branch_taken_0x122354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122354u;
        // 0x122358: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122354) {
            ctx->pc = 0x122364u;
            goto label_122364;
        }
    }
    ctx->pc = 0x12235Cu;
label_12235c:
    // 0x12235c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12235cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122360: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x122360u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_122364:
    // 0x122364: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122364u;
    SET_GPR_U32(ctx, 31, 0x12236Cu);
    ctx->pc = 0x122368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122364u;
    // 0x122368: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122364u, 0x12236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12236Cu;
label_12236c:
    // 0x12236c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x12236Cu;
    {
        const bool branch_taken_0x12236c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12236c) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122374u;
label_122374:
    // 0x122374: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12237c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12237cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122380: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x122380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x122384: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x122384u;
    SET_GPR_U32(ctx, 31, 0x12238Cu);
    ctx->pc = 0x122388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122384u;
    // 0x122388: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x122384u, 0x12238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12238Cu;
label_12238c:
    // 0x12238c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x12238Cu;
    {
        const bool branch_taken_0x12238c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12238c) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x122394u;
label_122394:
    // 0x122394: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12239c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12239cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1223a0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1223a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1223a4: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1223A4u;
    SET_GPR_U32(ctx, 31, 0x1223ACu);
    ctx->pc = 0x1223A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1223A4u;
    // 0x1223a8: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1223A4u, 0x1223ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1223ACu;
label_1223ac:
    // 0x1223ac: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1223ACu;
    {
        const bool branch_taken_0x1223ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1223ac) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1223B4u;
label_1223b4:
    // 0x1223b4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1223b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1223b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1223b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1223bc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1223bcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1223c0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1223c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1223c4: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1223C4u;
    SET_GPR_U32(ctx, 31, 0x1223CCu);
    ctx->pc = 0x1223C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1223C4u;
    // 0x1223c8: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1223C4u, 0x1223CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1223CCu;
label_1223cc:
    // 0x1223cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1223CCu;
    {
        const bool branch_taken_0x1223cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1223cc) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1223D4u;
label_1223d4:
    // 0x1223d4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1223d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1223d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1223d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1223dc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1223dcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1223e0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1223e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1223e4: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x1223E4u;
    SET_GPR_U32(ctx, 31, 0x1223ECu);
    ctx->pc = 0x1223E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1223E4u;
    // 0x1223e8: 0xac22fa84  sw          $v0, -0x57C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x1223E4u, 0x1223ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1223ECu;
label_1223ec:
    // 0x1223ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1223ECu;
    {
        const bool branch_taken_0x1223ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1223ec) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x1223F4u;
label_1223f4:
    // 0x1223f4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1223F4u;
    SET_GPR_U32(ctx, 31, 0x1223FCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1223F4u, 0x1223FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1223FCu;
label_1223fc:
    // 0x1223fc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1223fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x122400: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x122400u;
    {
        const bool branch_taken_0x122400 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x122404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122400u;
        // 0x122404: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122400) {
            ctx->pc = 0x12241Cu;
            goto label_12241c;
        }
    }
    ctx->pc = 0x122408u;
    // 0x122408: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12240c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12240cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122410: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122410u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122414: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122414u;
    {
        const bool branch_taken_0x122414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122414u;
        // 0x122418: 0xac23fa84  sw          $v1, -0x57C($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122414) {
            ctx->pc = 0x122424u;
            goto label_122424;
        }
    }
    ctx->pc = 0x12241Cu;
label_12241c:
    // 0x12241c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12241cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122420: 0xac20fa84  sw          $zero, -0x57C($at)
    ctx->pc = 0x122420u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965892), GPR_U32(ctx, 0));
label_122424:
    // 0x122424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x122424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_122428:
    // 0x122428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12242c: 0x3e00008  jr          $ra
    ctx->pc = 0x12242Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12242Cu;
        // 0x122430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12242Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122434u;
    // 0x122434: 0x0  nop
    ctx->pc = 0x122434u;
    // NOP
    // 0x122438: 0x0  nop
    ctx->pc = 0x122438u;
    // NOP
    // 0x12243c: 0x0  nop
    ctx->pc = 0x12243cu;
    // NOP
    ctx->pc = 0x122440u;
}
