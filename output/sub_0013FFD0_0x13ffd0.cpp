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

// Function: sub_0013FFD0
// Address: 0x13ffd0 - 0x1401f0
void sub_0013FFD0_0x13ffd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FFD0_0x13ffd0");
#endif

    switch (ctx->pc) {
        case 0x13ffd0u: goto label_13ffd0;
        case 0x13ffd4u: goto label_13ffd4;
        case 0x13ffd8u: goto label_13ffd8;
        case 0x13ffdcu: goto label_13ffdc;
        case 0x13ffe0u: goto label_13ffe0;
        case 0x13ffe4u: goto label_13ffe4;
        case 0x13ffe8u: goto label_13ffe8;
        case 0x13ffecu: goto label_13ffec;
        case 0x13fff0u: goto label_13fff0;
        case 0x13fff4u: goto label_13fff4;
        case 0x13fff8u: goto label_13fff8;
        case 0x13fffcu: goto label_13fffc;
        case 0x140000u: goto label_140000;
        case 0x140004u: goto label_140004;
        case 0x140008u: goto label_140008;
        case 0x14000cu: goto label_14000c;
        case 0x140010u: goto label_140010;
        case 0x140014u: goto label_140014;
        case 0x140018u: goto label_140018;
        case 0x14001cu: goto label_14001c;
        case 0x140020u: goto label_140020;
        case 0x140024u: goto label_140024;
        case 0x140028u: goto label_140028;
        case 0x14002cu: goto label_14002c;
        case 0x140030u: goto label_140030;
        case 0x140034u: goto label_140034;
        case 0x140038u: goto label_140038;
        case 0x14003cu: goto label_14003c;
        case 0x140040u: goto label_140040;
        case 0x140044u: goto label_140044;
        case 0x140048u: goto label_140048;
        case 0x14004cu: goto label_14004c;
        case 0x140050u: goto label_140050;
        case 0x140054u: goto label_140054;
        case 0x140058u: goto label_140058;
        case 0x14005cu: goto label_14005c;
        case 0x140060u: goto label_140060;
        case 0x140064u: goto label_140064;
        case 0x140068u: goto label_140068;
        case 0x14006cu: goto label_14006c;
        case 0x140070u: goto label_140070;
        case 0x140074u: goto label_140074;
        case 0x140078u: goto label_140078;
        case 0x14007cu: goto label_14007c;
        case 0x140080u: goto label_140080;
        case 0x140084u: goto label_140084;
        case 0x140088u: goto label_140088;
        case 0x14008cu: goto label_14008c;
        case 0x140090u: goto label_140090;
        case 0x140094u: goto label_140094;
        case 0x140098u: goto label_140098;
        case 0x14009cu: goto label_14009c;
        case 0x1400a0u: goto label_1400a0;
        case 0x1400a4u: goto label_1400a4;
        case 0x1400a8u: goto label_1400a8;
        case 0x1400acu: goto label_1400ac;
        case 0x1400b0u: goto label_1400b0;
        case 0x1400b4u: goto label_1400b4;
        case 0x1400b8u: goto label_1400b8;
        case 0x1400bcu: goto label_1400bc;
        case 0x1400c0u: goto label_1400c0;
        case 0x1400c4u: goto label_1400c4;
        case 0x1400c8u: goto label_1400c8;
        case 0x1400ccu: goto label_1400cc;
        case 0x1400d0u: goto label_1400d0;
        case 0x1400d4u: goto label_1400d4;
        case 0x1400d8u: goto label_1400d8;
        case 0x1400dcu: goto label_1400dc;
        case 0x1400e0u: goto label_1400e0;
        case 0x1400e4u: goto label_1400e4;
        case 0x1400e8u: goto label_1400e8;
        case 0x1400ecu: goto label_1400ec;
        case 0x1400f0u: goto label_1400f0;
        case 0x1400f4u: goto label_1400f4;
        case 0x1400f8u: goto label_1400f8;
        case 0x1400fcu: goto label_1400fc;
        case 0x140100u: goto label_140100;
        case 0x140104u: goto label_140104;
        case 0x140108u: goto label_140108;
        case 0x14010cu: goto label_14010c;
        case 0x140110u: goto label_140110;
        case 0x140114u: goto label_140114;
        case 0x140118u: goto label_140118;
        case 0x14011cu: goto label_14011c;
        case 0x140120u: goto label_140120;
        case 0x140124u: goto label_140124;
        case 0x140128u: goto label_140128;
        case 0x14012cu: goto label_14012c;
        case 0x140130u: goto label_140130;
        case 0x140134u: goto label_140134;
        case 0x140138u: goto label_140138;
        case 0x14013cu: goto label_14013c;
        case 0x140140u: goto label_140140;
        case 0x140144u: goto label_140144;
        case 0x140148u: goto label_140148;
        case 0x14014cu: goto label_14014c;
        case 0x140150u: goto label_140150;
        case 0x140154u: goto label_140154;
        case 0x140158u: goto label_140158;
        case 0x14015cu: goto label_14015c;
        case 0x140160u: goto label_140160;
        case 0x140164u: goto label_140164;
        case 0x140168u: goto label_140168;
        case 0x14016cu: goto label_14016c;
        case 0x140170u: goto label_140170;
        case 0x140174u: goto label_140174;
        case 0x140178u: goto label_140178;
        case 0x14017cu: goto label_14017c;
        case 0x140180u: goto label_140180;
        case 0x140184u: goto label_140184;
        case 0x140188u: goto label_140188;
        case 0x14018cu: goto label_14018c;
        case 0x140190u: goto label_140190;
        case 0x140194u: goto label_140194;
        case 0x140198u: goto label_140198;
        case 0x14019cu: goto label_14019c;
        case 0x1401a0u: goto label_1401a0;
        case 0x1401a4u: goto label_1401a4;
        case 0x1401a8u: goto label_1401a8;
        case 0x1401acu: goto label_1401ac;
        case 0x1401b0u: goto label_1401b0;
        case 0x1401b4u: goto label_1401b4;
        case 0x1401b8u: goto label_1401b8;
        case 0x1401bcu: goto label_1401bc;
        case 0x1401c0u: goto label_1401c0;
        case 0x1401c4u: goto label_1401c4;
        case 0x1401c8u: goto label_1401c8;
        case 0x1401ccu: goto label_1401cc;
        case 0x1401d0u: goto label_1401d0;
        case 0x1401d4u: goto label_1401d4;
        case 0x1401d8u: goto label_1401d8;
        case 0x1401dcu: goto label_1401dc;
        case 0x1401e0u: goto label_1401e0;
        case 0x1401e4u: goto label_1401e4;
        case 0x1401e8u: goto label_1401e8;
        case 0x1401ecu: goto label_1401ec;
        default: break;
    }

    ctx->pc = 0x13ffd0u;

label_13ffd0:
    // 0x13ffd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ffd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13ffd4:
    // 0x13ffd4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13ffd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
label_13ffd8:
    // 0x13ffd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ffd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_13ffdc:
    // 0x13ffdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ffdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_13ffe0:
    // 0x13ffe0: 0x8c235a94  lw          $v1, 0x5A94($at)
    ctx->pc = 0x13ffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 23188)));
label_13ffe4:
    // 0x13ffe4: 0x10000077  b           . + 4 + (0x77 << 2)
label_13ffe8:
    if (ctx->pc == 0x13FFE8u) {
        ctx->pc = 0x13FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFE4u;
        // 0x13ffe8: 0xaf8390f8  sw          $v1, -0x6F08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938872), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13FFECu;
        goto label_13ffec;
    }
    ctx->pc = 0x13FFE4u;
    {
        const bool branch_taken_0x13ffe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFE4u;
        // 0x13ffe8: 0xaf8390f8  sw          $v1, -0x6F08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938872), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ffe4) {
            ctx->pc = 0x1401C4u;
            goto label_1401c4;
        }
    }
    ctx->pc = 0x13FFECu;
label_13ffec:
    // 0x13ffec: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x13ffecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_13fff0:
    // 0x13fff0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x13fff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13fff4:
    // 0x13fff4: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13fff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_13fff8:
    // 0x13fff8: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x13fff8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_13fffc:
    // 0x13fffc: 0x9084003a  lbu         $a0, 0x3A($a0)
    ctx->pc = 0x13fffcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
label_140000:
    // 0x140000: 0x1083004d  beq         $a0, $v1, . + 4 + (0x4D << 2)
label_140004:
    if (ctx->pc == 0x140004u) {
        ctx->pc = 0x140004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140000u;
        // 0x140004: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140008u;
        goto label_140008;
    }
    ctx->pc = 0x140000u;
    {
        const bool branch_taken_0x140000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x140004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140000u;
        // 0x140004: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140000) {
            ctx->pc = 0x140138u;
            goto label_140138;
        }
    }
    ctx->pc = 0x140008u;
label_140008:
    // 0x140008: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
label_14000c:
    if (ctx->pc == 0x14000Cu) {
        ctx->pc = 0x140010u;
        goto label_140010;
    }
    ctx->pc = 0x140008u;
    {
        const bool branch_taken_0x140008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140008) {
            ctx->pc = 0x140110u;
            goto label_140110;
        }
    }
    ctx->pc = 0x140010u;
label_140010:
    // 0x140010: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x140010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140014:
    // 0x140014: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
label_140018:
    if (ctx->pc == 0x140018u) {
        ctx->pc = 0x14001Cu;
        goto label_14001c;
    }
    ctx->pc = 0x140014u;
    {
        const bool branch_taken_0x140014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x140014) {
            ctx->pc = 0x1400C0u;
            goto label_1400c0;
        }
    }
    ctx->pc = 0x14001Cu;
label_14001c:
    // 0x14001c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_140020:
    if (ctx->pc == 0x140020u) {
        ctx->pc = 0x140024u;
        goto label_140024;
    }
    ctx->pc = 0x14001Cu;
    {
        const bool branch_taken_0x14001c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14001c) {
            ctx->pc = 0x14002Cu;
            goto label_14002c;
        }
    }
    ctx->pc = 0x140024u;
label_140024:
    // 0x140024: 0x10000066  b           . + 4 + (0x66 << 2)
label_140028:
    if (ctx->pc == 0x140028u) {
        ctx->pc = 0x14002Cu;
        goto label_14002c;
    }
    ctx->pc = 0x140024u;
    {
        const bool branch_taken_0x140024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140024) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x14002Cu;
label_14002c:
    // 0x14002c: 0x0  nop
    ctx->pc = 0x14002cu;
    // NOP
label_140030:
    // 0x140030: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_140034:
    // 0x140034: 0xa040003d  sb          $zero, 0x3D($v0)
    ctx->pc = 0x140034u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 61), (uint8_t)GPR_U32(ctx, 0));
label_140038:
    // 0x140038: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_14003c:
    // 0x14003c: 0xa040003c  sb          $zero, 0x3C($v0)
    ctx->pc = 0x14003cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 0));
label_140040:
    // 0x140040: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_140044:
    // 0x140044: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x140044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_140048:
    // 0x140048: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x140048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_14004c:
    // 0x14004c: 0x40f809  jalr        $v0
label_140050:
    if (ctx->pc == 0x140050u) {
        ctx->pc = 0x140054u;
        goto label_140054;
    }
    ctx->pc = 0x14004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x140054u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14004Cu, 0x140054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x140054u;
label_140054:
    // 0x140054: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x140054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_140058:
    // 0x140058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x140058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14005c:
    // 0x14005c: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x14005cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
label_140060:
    // 0x140060: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_140064:
    if (ctx->pc == 0x140064u) {
        ctx->pc = 0x140068u;
        goto label_140068;
    }
    ctx->pc = 0x140060u;
    {
        const bool branch_taken_0x140060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x140060) {
            ctx->pc = 0x140074u;
            goto label_140074;
        }
    }
    ctx->pc = 0x140068u;
label_140068:
    // 0x140068: 0x9082003a  lbu         $v0, 0x3A($a0)
    ctx->pc = 0x140068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
label_14006c:
    // 0x14006c: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
label_140070:
    if (ctx->pc == 0x140070u) {
        ctx->pc = 0x140074u;
        goto label_140074;
    }
    ctx->pc = 0x14006Cu;
    {
        const bool branch_taken_0x14006c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14006c) {
            ctx->pc = 0x140038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140038;
        }
    }
    ctx->pc = 0x140074u;
label_140074:
    // 0x140074: 0x0  nop
    ctx->pc = 0x140074u;
    // NOP
label_140078:
    // 0x140078: 0x9082003a  lbu         $v0, 0x3A($a0)
    ctx->pc = 0x140078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
label_14007c:
    // 0x14007c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_140080:
    if (ctx->pc == 0x140080u) {
        ctx->pc = 0x140084u;
        goto label_140084;
    }
    ctx->pc = 0x14007Cu;
    {
        const bool branch_taken_0x14007c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14007c) {
            ctx->pc = 0x14008Cu;
            goto label_14008c;
        }
    }
    ctx->pc = 0x140084u;
label_140084:
    // 0x140084: 0xc04fd00  jal         func_13F400
label_140088:
    if (ctx->pc == 0x140088u) {
        ctx->pc = 0x14008Cu;
        goto label_14008c;
    }
    ctx->pc = 0x140084u;
    SET_GPR_U32(ctx, 31, 0x14008Cu);
    ctx->pc = 0x13F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F400u, 0x140084u, 0x14008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14008Cu;
label_14008c:
    // 0x14008c: 0x0  nop
    ctx->pc = 0x14008cu;
    // NOP
label_140090:
    // 0x140090: 0xc04ffdc  jal         func_13FF70
label_140094:
    if (ctx->pc == 0x140094u) {
        ctx->pc = 0x140098u;
        goto label_140098;
    }
    ctx->pc = 0x140090u;
    SET_GPR_U32(ctx, 31, 0x140098u);
    ctx->pc = 0x13FF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF70u, 0x140090u, 0x140098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140098u;
label_140098:
    // 0x140098: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x140098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_14009c:
    // 0x14009c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1400a0:
    // 0x1400a0: 0x90a4003d  lbu         $a0, 0x3D($a1)
    ctx->pc = 0x1400a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 61)));
label_1400a4:
    // 0x1400a4: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
label_1400a8:
    if (ctx->pc == 0x1400A8u) {
        ctx->pc = 0x1400ACu;
        goto label_1400ac;
    }
    ctx->pc = 0x1400A4u;
    {
        const bool branch_taken_0x1400a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1400a4) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x1400ACu;
label_1400ac:
    // 0x1400ac: 0x90a3003a  lbu         $v1, 0x3A($a1)
    ctx->pc = 0x1400acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 58)));
label_1400b0:
    // 0x1400b0: 0x1060ffde  beqz        $v1, . + 4 + (-0x22 << 2)
label_1400b4:
    if (ctx->pc == 0x1400B4u) {
        ctx->pc = 0x1400B8u;
        goto label_1400b8;
    }
    ctx->pc = 0x1400B0u;
    {
        const bool branch_taken_0x1400b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1400b0) {
            ctx->pc = 0x14002Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14002c;
        }
    }
    ctx->pc = 0x1400B8u;
label_1400b8:
    // 0x1400b8: 0x10000041  b           . + 4 + (0x41 << 2)
label_1400bc:
    if (ctx->pc == 0x1400BCu) {
        ctx->pc = 0x1400C0u;
        goto label_1400c0;
    }
    ctx->pc = 0x1400B8u;
    {
        const bool branch_taken_0x1400b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1400b8) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x1400C0u;
label_1400c0:
    // 0x1400c0: 0xc04fd00  jal         func_13F400
label_1400c4:
    if (ctx->pc == 0x1400C4u) {
        ctx->pc = 0x1400C8u;
        goto label_1400c8;
    }
    ctx->pc = 0x1400C0u;
    SET_GPR_U32(ctx, 31, 0x1400C8u);
    ctx->pc = 0x13F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F400u, 0x1400C0u, 0x1400C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400C8u;
label_1400c8:
    // 0x1400c8: 0xc04fe0c  jal         func_13F830
label_1400cc:
    if (ctx->pc == 0x1400CCu) {
        ctx->pc = 0x1400D0u;
        goto label_1400d0;
    }
    ctx->pc = 0x1400C8u;
    SET_GPR_U32(ctx, 31, 0x1400D0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1400C8u, 0x1400D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400D0u;
label_1400d0:
    // 0x1400d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1400d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1400d4:
    // 0x1400d4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_1400d8:
    if (ctx->pc == 0x1400D8u) {
        ctx->pc = 0x1400DCu;
        goto label_1400dc;
    }
    ctx->pc = 0x1400D4u;
    {
        const bool branch_taken_0x1400d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1400d4) {
            ctx->pc = 0x1400ECu;
            goto label_1400ec;
        }
    }
    ctx->pc = 0x1400DCu;
label_1400dc:
    // 0x1400dc: 0xc04ffdc  jal         func_13FF70
label_1400e0:
    if (ctx->pc == 0x1400E0u) {
        ctx->pc = 0x1400E4u;
        goto label_1400e4;
    }
    ctx->pc = 0x1400DCu;
    SET_GPR_U32(ctx, 31, 0x1400E4u);
    ctx->pc = 0x13FF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FF70u, 0x1400DCu, 0x1400E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400E4u;
label_1400e4:
    // 0x1400e4: 0x10000036  b           . + 4 + (0x36 << 2)
label_1400e8:
    if (ctx->pc == 0x1400E8u) {
        ctx->pc = 0x1400ECu;
        goto label_1400ec;
    }
    ctx->pc = 0x1400E4u;
    {
        const bool branch_taken_0x1400e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1400e4) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x1400ECu;
label_1400ec:
    // 0x1400ec: 0x0  nop
    ctx->pc = 0x1400ecu;
    // NOP
label_1400f0:
    // 0x1400f0: 0xc046fc8  jal         func_11BF20
label_1400f4:
    if (ctx->pc == 0x1400F4u) {
        ctx->pc = 0x1400F8u;
        goto label_1400f8;
    }
    ctx->pc = 0x1400F0u;
    SET_GPR_U32(ctx, 31, 0x1400F8u);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x1400F0u, 0x1400F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400F8u;
label_1400f8:
    // 0x1400f8: 0x24440003  addiu       $a0, $v0, 0x3
    ctx->pc = 0x1400f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_1400fc:
    // 0x1400fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1400fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_140100:
    // 0x140100: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_140104:
    // 0x140104: 0xac440034  sw          $a0, 0x34($v0)
    ctx->pc = 0x140104u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 4));
label_140108:
    // 0x140108: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_14010c:
    // 0x14010c: 0xa043003a  sb          $v1, 0x3A($v0)
    ctx->pc = 0x14010cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 58), (uint8_t)GPR_U32(ctx, 3));
label_140110:
    // 0x140110: 0xc046fc8  jal         func_11BF20
label_140114:
    if (ctx->pc == 0x140114u) {
        ctx->pc = 0x140118u;
        goto label_140118;
    }
    ctx->pc = 0x140110u;
    SET_GPR_U32(ctx, 31, 0x140118u);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x140110u, 0x140118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140118u;
label_140118:
    // 0x140118: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x140118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_14011c:
    // 0x14011c: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x14011cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_140120:
    // 0x140120: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x140120u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_140124:
    // 0x140124: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x140124u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_140128:
    // 0x140128: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
label_14012c:
    if (ctx->pc == 0x14012Cu) {
        ctx->pc = 0x140130u;
        goto label_140130;
    }
    ctx->pc = 0x140128u;
    {
        const bool branch_taken_0x140128 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x140128) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x140130u;
label_140130:
    // 0x140130: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x140130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_140134:
    // 0x140134: 0xa082003a  sb          $v0, 0x3A($a0)
    ctx->pc = 0x140134u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 2));
label_140138:
    // 0x140138: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_14013c:
    // 0x14013c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x14013cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_140140:
    // 0x140140: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_140144:
    if (ctx->pc == 0x140144u) {
        ctx->pc = 0x140148u;
        goto label_140148;
    }
    ctx->pc = 0x140140u;
    {
        const bool branch_taken_0x140140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140140) {
            ctx->pc = 0x140160u;
            goto label_140160;
        }
    }
    ctx->pc = 0x140148u;
label_140148:
    // 0x140148: 0x60f809  jalr        $v1
label_14014c:
    if (ctx->pc == 0x14014Cu) {
        ctx->pc = 0x14014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140148u;
        // 0x14014c: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140150u;
        goto label_140150;
    }
    ctx->pc = 0x140148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x140150u);
        ctx->pc = 0x14014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140148u;
        // 0x14014c: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140148u, 0x140150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x140150u;
label_140150:
    // 0x140150: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_140154:
    if (ctx->pc == 0x140154u) {
        ctx->pc = 0x140158u;
        goto label_140158;
    }
    ctx->pc = 0x140150u;
    {
        const bool branch_taken_0x140150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140150) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x140158u;
label_140158:
    // 0x140158: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_14015c:
    // 0x14015c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x14015cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_140160:
    // 0x140160: 0xc04ecb8  jal         func_13B2E0
label_140164:
    if (ctx->pc == 0x140164u) {
        ctx->pc = 0x140168u;
        goto label_140168;
    }
    ctx->pc = 0x140160u;
    SET_GPR_U32(ctx, 31, 0x140168u);
    ctx->pc = 0x13B2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B2E0u, 0x140160u, 0x140168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140168u;
label_140168:
    // 0x140168: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_14016c:
    if (ctx->pc == 0x14016Cu) {
        ctx->pc = 0x140170u;
        goto label_140170;
    }
    ctx->pc = 0x140168u;
    {
        const bool branch_taken_0x140168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140168) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x140170u;
label_140170:
    // 0x140170: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_140174:
    // 0x140174: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x140174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_140178:
    // 0x140178: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x140178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_14017c:
    // 0x14017c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x14017cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_140180:
    // 0x140180: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_140184:
    // 0x140184: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x140184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_140188:
    // 0x140188: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x140188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_14018c:
    // 0x14018c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x14018cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_140190:
    // 0x140190: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x140190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_140194:
    // 0x140194: 0xc048034  jal         func_1200D0
label_140198:
    if (ctx->pc == 0x140198u) {
        ctx->pc = 0x140198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140194u;
        // 0x140198: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14019Cu;
        goto label_14019c;
    }
    ctx->pc = 0x140194u;
    SET_GPR_U32(ctx, 31, 0x14019Cu);
    ctx->pc = 0x140198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140194u;
    // 0x140198: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x140194u, 0x14019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14019Cu;
label_14019c:
    // 0x14019c: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x14019cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_1401a0:
    // 0x1401a0: 0xc048034  jal         func_1200D0
label_1401a4:
    if (ctx->pc == 0x1401A4u) {
        ctx->pc = 0x1401A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401A0u;
        // 0x1401a4: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1401A8u;
        goto label_1401a8;
    }
    ctx->pc = 0x1401A0u;
    SET_GPR_U32(ctx, 31, 0x1401A8u);
    ctx->pc = 0x1401A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1401A0u;
    // 0x1401a4: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1401A0u, 0x1401A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1401A8u;
label_1401a8:
    // 0x1401a8: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x1401a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_1401ac:
    // 0x1401ac: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x1401acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_1401b0:
    // 0x1401b0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_1401b4:
    if (ctx->pc == 0x1401B4u) {
        ctx->pc = 0x1401B8u;
        goto label_1401b8;
    }
    ctx->pc = 0x1401B0u;
    {
        const bool branch_taken_0x1401b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1401b0) {
            ctx->pc = 0x1401C0u;
            goto label_1401c0;
        }
    }
    ctx->pc = 0x1401B8u;
label_1401b8:
    // 0x1401b8: 0xa0f809  jalr        $a1
label_1401bc:
    if (ctx->pc == 0x1401BCu) {
        ctx->pc = 0x1401BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401B8u;
        // 0x1401bc: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1401C0u;
        goto label_1401c0;
    }
    ctx->pc = 0x1401B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x1401C0u);
        ctx->pc = 0x1401BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401B8u;
        // 0x1401bc: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1401B8u, 0x1401C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1401C0u;
label_1401c0:
    // 0x1401c0: 0xaf9090f8  sw          $s0, -0x6F08($gp)
    ctx->pc = 0x1401c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938872), GPR_U32(ctx, 16));
label_1401c4:
    // 0x1401c4: 0x0  nop
    ctx->pc = 0x1401c4u;
    // NOP
label_1401c8:
    // 0x1401c8: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x1401c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
label_1401cc:
    // 0x1401cc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1401ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1401d0:
    // 0x1401d0: 0x24635a90  addiu       $v1, $v1, 0x5A90
    ctx->pc = 0x1401d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23184));
label_1401d4:
    // 0x1401d4: 0x1483ff85  bne         $a0, $v1, . + 4 + (-0x7B << 2)
label_1401d8:
    if (ctx->pc == 0x1401D8u) {
        ctx->pc = 0x1401DCu;
        goto label_1401dc;
    }
    ctx->pc = 0x1401D4u;
    {
        const bool branch_taken_0x1401d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1401d4) {
            ctx->pc = 0x13FFECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ffec;
        }
    }
    ctx->pc = 0x1401DCu;
label_1401dc:
    // 0x1401dc: 0xaf8090f8  sw          $zero, -0x6F08($gp)
    ctx->pc = 0x1401dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938872), GPR_U32(ctx, 0));
label_1401e0:
    // 0x1401e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1401e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1401e4:
    // 0x1401e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1401e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1401e8:
    // 0x1401e8: 0x3e00008  jr          $ra
label_1401ec:
    if (ctx->pc == 0x1401ECu) {
        ctx->pc = 0x1401ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401E8u;
        // 0x1401ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1401F0u;
        goto label_fallthrough_0x1401e8;
    }
    ctx->pc = 0x1401E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1401ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1401E8u;
        // 0x1401ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1401E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1401e8:
    ctx->pc = 0x1401F0u;
}
