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

// Function: sub_001DE130
// Address: 0x1de130 - 0x1de590
void sub_001DE130_0x1de130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE130_0x1de130");
#endif

    switch (ctx->pc) {
        case 0x1de14cu: goto label_1de14c;
        case 0x1de160u: goto label_1de160;
        case 0x1de174u: goto label_1de174;
        case 0x1de188u: goto label_1de188;
        case 0x1de198u: goto label_1de198;
        case 0x1de1a4u: goto label_1de1a4;
        case 0x1de1bcu: goto label_1de1bc;
        case 0x1de1ccu: goto label_1de1cc;
        case 0x1de1d4u: goto label_1de1d4;
        case 0x1de1fcu: goto label_1de1fc;
        case 0x1de20cu: goto label_1de20c;
        case 0x1de238u: goto label_1de238;
        case 0x1de254u: goto label_1de254;
        case 0x1de26cu: goto label_1de26c;
        case 0x1de28cu: goto label_1de28c;
        case 0x1de2acu: goto label_1de2ac;
        case 0x1de2bcu: goto label_1de2bc;
        case 0x1de2c8u: goto label_1de2c8;
        case 0x1de2e0u: goto label_1de2e0;
        case 0x1de2f0u: goto label_1de2f0;
        case 0x1de308u: goto label_1de308;
        case 0x1de318u: goto label_1de318;
        case 0x1de324u: goto label_1de324;
        case 0x1de33cu: goto label_1de33c;
        case 0x1de34cu: goto label_1de34c;
        case 0x1de358u: goto label_1de358;
        case 0x1de370u: goto label_1de370;
        case 0x1de380u: goto label_1de380;
        case 0x1de394u: goto label_1de394;
        case 0x1de3a4u: goto label_1de3a4;
        case 0x1de404u: goto label_1de404;
        case 0x1de428u: goto label_1de428;
        case 0x1de454u: goto label_1de454;
        case 0x1de45cu: goto label_1de45c;
        case 0x1de470u: goto label_1de470;
        case 0x1de484u: goto label_1de484;
        case 0x1de498u: goto label_1de498;
        case 0x1de4d0u: goto label_1de4d0;
        case 0x1de4e4u: goto label_1de4e4;
        case 0x1de4fcu: goto label_1de4fc;
        case 0x1de504u: goto label_1de504;
        case 0x1de518u: goto label_1de518;
        case 0x1de520u: goto label_1de520;
        case 0x1de544u: goto label_1de544;
        case 0x1de558u: goto label_1de558;
        case 0x1de578u: goto label_1de578;
        default: break;
    }

    ctx->pc = 0x1de130u;

    // 0x1de130: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1de130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1de134: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1de134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1de138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1de138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1de13c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de140: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1de140u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1de144: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DE144u;
    SET_GPR_U32(ctx, 31, 0x1DE14Cu);
    ctx->pc = 0x1DE148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE144u;
    // 0x1de148: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DE144u, 0x1DE14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE14Cu;
label_1de14c:
    // 0x1de14c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1de14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1de150: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1DE150u;
    {
        const bool branch_taken_0x1de150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de150) {
            ctx->pc = 0x1DE180u;
            goto label_1de180;
        }
    }
    ctx->pc = 0x1DE158u;
    // 0x1de158: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DE158u;
    SET_GPR_U32(ctx, 31, 0x1DE160u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DE158u, 0x1DE160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE160u;
label_1de160:
    // 0x1de160: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1de160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1de164: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DE164u;
    {
        const bool branch_taken_0x1de164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de164) {
            ctx->pc = 0x1DE180u;
            goto label_1de180;
        }
    }
    ctx->pc = 0x1DE16Cu;
    // 0x1de16c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DE16Cu;
    SET_GPR_U32(ctx, 31, 0x1DE174u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DE16Cu, 0x1DE174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE174u;
label_1de174:
    // 0x1de174: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1de174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1de178: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE178u;
    {
        const bool branch_taken_0x1de178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1de178) {
            ctx->pc = 0x1DE190u;
            goto label_1de190;
        }
    }
    ctx->pc = 0x1DE180u;
label_1de180:
    // 0x1de180: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1DE180u;
    SET_GPR_U32(ctx, 31, 0x1DE188u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1DE180u, 0x1DE188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE188u;
label_1de188:
    // 0x1de188: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE188u;
    {
        const bool branch_taken_0x1de188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE188u;
        // 0x1de18c: 0x26240290  addiu       $a0, $s1, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de188) {
            ctx->pc = 0x1DE198u;
            goto label_1de198;
        }
    }
    ctx->pc = 0x1DE190u;
label_1de190:
    // 0x1de190: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x1DE190u;
    {
        const bool branch_taken_0x1de190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE190u;
        // 0x1de194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de190) {
            ctx->pc = 0x1DE57Cu;
            goto label_1de57c;
        }
    }
    ctx->pc = 0x1DE198u;
label_1de198:
    // 0x1de198: 0x262602b0  addiu       $a2, $s1, 0x2B0
    ctx->pc = 0x1de198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 688));
    // 0x1de19c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DE19Cu;
    SET_GPR_U32(ctx, 31, 0x1DE1A4u);
    ctx->pc = 0x1DE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE19Cu;
    // 0x1de1a0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DE19Cu, 0x1DE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1A4u;
label_1de1a4:
    // 0x1de1a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1de1a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de1a8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1de1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1de1ac: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1de1acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1de1b0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1de1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1de1b4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DE1B4u;
    SET_GPR_U32(ctx, 31, 0x1DE1BCu);
    ctx->pc = 0x1DE1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1B4u;
    // 0x1de1b8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DE1B4u, 0x1DE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1BCu;
label_1de1bc:
    // 0x1de1bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1de1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1de1c0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1de1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1de1c4: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1DE1C4u;
    SET_GPR_U32(ctx, 31, 0x1DE1CCu);
    ctx->pc = 0x1DE1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1C4u;
    // 0x1de1c8: 0x262602b0  addiu       $a2, $s1, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1DE1C4u, 0x1DE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1CCu;
label_1de1cc:
    // 0x1de1cc: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DE1CCu;
    SET_GPR_U32(ctx, 31, 0x1DE1D4u);
    ctx->pc = 0x1DE1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1CCu;
    // 0x1de1d0: 0x262402b0  addiu       $a0, $s1, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DE1CCu, 0x1DE1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1D4u;
label_1de1d4:
    // 0x1de1d4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x1de1d4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x1de1d8: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1de1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1de1dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1de1dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de1e0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1de1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1de1e4: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1de1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1de1e8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1de1e8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1de1ec: 0x0  nop
    ctx->pc = 0x1de1ecu;
    // NOP
    // 0x1de1f0: 0x0  nop
    ctx->pc = 0x1de1f0u;
    // NOP
    // 0x1de1f4: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1DE1F4u;
    SET_GPR_U32(ctx, 31, 0x1DE1FCu);
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1DE1F4u, 0x1DE1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1FCu;
label_1de1fc:
    // 0x1de1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de200: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1de200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de204: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1DE204u;
    SET_GPR_U32(ctx, 31, 0x1DE20Cu);
    ctx->pc = 0x1DE208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE204u;
    // 0x1de208: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1DE204u, 0x1DE20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE20Cu;
label_1de20c:
    // 0x1de20c: 0xc62102b4  lwc1        $f1, 0x2B4($s1)
    ctx->pc = 0x1de20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1de210: 0x3c023daa  lui         $v0, 0x3DAA
    ctx->pc = 0x1de210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15786 << 16));
    // 0x1de214: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1de214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1de218: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1de218u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de21c: 0x0  nop
    ctx->pc = 0x1de21cu;
    // NOP
    // 0x1de220: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1de220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1de224: 0xe62002b4  swc1        $f0, 0x2B4($s1)
    ctx->pc = 0x1de224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 692), bits); }
    // 0x1de228: 0x8e2402e0  lw          $a0, 0x2E0($s1)
    ctx->pc = 0x1de228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1de22c: 0x8e25028c  lw          $a1, 0x28C($s1)
    ctx->pc = 0x1de22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 652)));
    // 0x1de230: 0xc04a444  jal         func_129110
    ctx->pc = 0x1DE230u;
    SET_GPR_U32(ctx, 31, 0x1DE238u);
    ctx->pc = 0x1DE234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE230u;
    // 0x1de234: 0x26260290  addiu       $a2, $s1, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1DE230u, 0x1DE238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE238u;
label_1de238:
    // 0x1de238: 0xae22028c  sw          $v0, 0x28C($s1)
    ctx->pc = 0x1de238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 652), GPR_U32(ctx, 2));
    // 0x1de23c: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1de23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1de240: 0x8e25028c  lw          $a1, 0x28C($s1)
    ctx->pc = 0x1de240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 652)));
    // 0x1de244: 0xc62c0288  lwc1        $f12, 0x288($s1)
    ctx->pc = 0x1de244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1de248: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1de248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de24c: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1DE24Cu;
    SET_GPR_U32(ctx, 31, 0x1DE254u);
    ctx->pc = 0x1DE250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE24Cu;
    // 0x1de250: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1DE24Cu, 0x1DE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE254u;
label_1de254:
    // 0x1de254: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1de254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1de258: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1de258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1de25c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1DE25Cu;
    {
        const bool branch_taken_0x1de25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de25c) {
            ctx->pc = 0x1DE394u;
            goto label_1de394;
        }
    }
    ctx->pc = 0x1DE264u;
    // 0x1de264: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DE264u;
    SET_GPR_U32(ctx, 31, 0x1DE26Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DE264u, 0x1DE26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE26Cu;
label_1de26c:
    // 0x1de26c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1de26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1de270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de274: 0x2447007f  addiu       $a3, $v0, 0x7F
    ctx->pc = 0x1de274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 127));
    // 0x1de278: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x1de278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1de27c: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1de27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1de280: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1de280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de284: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DE284u;
    SET_GPR_U32(ctx, 31, 0x1DE28Cu);
    ctx->pc = 0x1DE288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE284u;
    // 0x1de288: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DE284u, 0x1DE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE28Cu;
label_1de28c:
    // 0x1de28c: 0x8e22028c  lw          $v0, 0x28C($s1)
    ctx->pc = 0x1de28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 652)));
    // 0x1de290: 0x2841007e  slti        $at, $v0, 0x7E
    ctx->pc = 0x1de290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)126) ? 1 : 0);
    // 0x1de294: 0x14200016  bnez        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DE294u;
    {
        const bool branch_taken_0x1de294 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE294u;
        // 0x1de298: 0x28410057  slti        $at, $v0, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)87) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de294) {
            ctx->pc = 0x1DE2F0u;
            goto label_1de2f0;
        }
    }
    ctx->pc = 0x1DE29Cu;
    // 0x1de29c: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1de29cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1de2a0: 0x2446fffe  addiu       $a2, $v0, -0x2
    ctx->pc = 0x1de2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1de2a4: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DE2A4u;
    SET_GPR_U32(ctx, 31, 0x1DE2ACu);
    ctx->pc = 0x1DE2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE2A4u;
    // 0x1de2a8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DE2A4u, 0x1DE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2ACu;
label_1de2ac:
    // 0x1de2ac: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1de2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de2b0: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1de2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1de2b4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DE2B4u;
    SET_GPR_U32(ctx, 31, 0x1DE2BCu);
    ctx->pc = 0x1DE2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE2B4u;
    // 0x1de2b8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DE2B4u, 0x1DE2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2BCu;
label_1de2bc:
    // 0x1de2bc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1de2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de2c0: 0xc046102  jal         func_118408
    ctx->pc = 0x1DE2C0u;
    SET_GPR_U32(ctx, 31, 0x1DE2C8u);
    ctx->pc = 0x1DE2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE2C0u;
    // 0x1de2c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1DE2C0u, 0x1DE2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2C8u;
label_1de2c8:
    // 0x1de2c8: 0x3c024033  lui         $v0, 0x4033
    ctx->pc = 0x1de2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16435 << 16));
    // 0x1de2cc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1de2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de2d0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1de2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1de2d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de2d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de2d8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DE2D8u;
    SET_GPR_U32(ctx, 31, 0x1DE2E0u);
    ctx->pc = 0x1DE2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE2D8u;
    // 0x1de2dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DE2D8u, 0x1DE2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2E0u;
label_1de2e0:
    // 0x1de2e0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1de2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de2e4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1de2e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de2e8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1DE2E8u;
    {
        const bool branch_taken_0x1de2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2E8u;
        // 0x1de2ec: 0x7e2202b0  sq          $v0, 0x2B0($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 688), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2e8) {
            ctx->pc = 0x1DE394u;
            goto label_1de394;
        }
    }
    ctx->pc = 0x1DE2F0u;
label_1de2f0:
    // 0x1de2f0: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DE2F0u;
    {
        const bool branch_taken_0x1de2f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2F0u;
        // 0x1de2f4: 0x26240290  addiu       $a0, $s1, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2f0) {
            ctx->pc = 0x1DE34Cu;
            goto label_1de34c;
        }
    }
    ctx->pc = 0x1DE2F8u;
    // 0x1de2f8: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1de2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1de2fc: 0x24460002  addiu       $a2, $v0, 0x2
    ctx->pc = 0x1de2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1de300: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DE300u;
    SET_GPR_U32(ctx, 31, 0x1DE308u);
    ctx->pc = 0x1DE304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE300u;
    // 0x1de304: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DE300u, 0x1DE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE308u;
label_1de308:
    // 0x1de308: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1de308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de30c: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1de30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1de310: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DE310u;
    SET_GPR_U32(ctx, 31, 0x1DE318u);
    ctx->pc = 0x1DE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE310u;
    // 0x1de314: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DE310u, 0x1DE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE318u;
label_1de318:
    // 0x1de318: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1de318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de31c: 0xc046102  jal         func_118408
    ctx->pc = 0x1DE31Cu;
    SET_GPR_U32(ctx, 31, 0x1DE324u);
    ctx->pc = 0x1DE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE31Cu;
    // 0x1de320: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1DE31Cu, 0x1DE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE324u;
label_1de324:
    // 0x1de324: 0x3c024033  lui         $v0, 0x4033
    ctx->pc = 0x1de324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16435 << 16));
    // 0x1de328: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1de328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de32c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1de32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1de330: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de334: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DE334u;
    SET_GPR_U32(ctx, 31, 0x1DE33Cu);
    ctx->pc = 0x1DE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE334u;
    // 0x1de338: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DE334u, 0x1DE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE33Cu;
label_1de33c:
    // 0x1de33c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1de33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de340: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1de340u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de344: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1DE344u;
    {
        const bool branch_taken_0x1de344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE344u;
        // 0x1de348: 0x7e2202b0  sq          $v0, 0x2B0($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 688), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de344) {
            ctx->pc = 0x1DE394u;
            goto label_1de394;
        }
    }
    ctx->pc = 0x1DE34Cu;
label_1de34c:
    // 0x1de34c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1de34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de350: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DE350u;
    SET_GPR_U32(ctx, 31, 0x1DE358u);
    ctx->pc = 0x1DE354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE350u;
    // 0x1de354: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DE350u, 0x1DE358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE358u;
label_1de358:
    // 0x1de358: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1de358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1de35c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1de35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1de360: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1de360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1de364: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de368: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1DE368u;
    SET_GPR_U32(ctx, 31, 0x1DE370u);
    ctx->pc = 0x1DE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE368u;
    // 0x1de36c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1DE368u, 0x1DE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE370u;
label_1de370:
    // 0x1de370: 0x262402b0  addiu       $a0, $s1, 0x2B0
    ctx->pc = 0x1de370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 688));
    // 0x1de374: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1de374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1de378: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1DE378u;
    SET_GPR_U32(ctx, 31, 0x1DE380u);
    ctx->pc = 0x1DE37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE378u;
    // 0x1de37c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1DE378u, 0x1DE380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE380u;
label_1de380:
    // 0x1de380: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1de380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1de384: 0x262402b0  addiu       $a0, $s1, 0x2B0
    ctx->pc = 0x1de384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 688));
    // 0x1de388: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de388u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de38c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DE38Cu;
    SET_GPR_U32(ctx, 31, 0x1DE394u);
    ctx->pc = 0x1DE390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE38Cu;
    // 0x1de390: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DE38Cu, 0x1DE394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE394u;
label_1de394:
    // 0x1de394: 0x8e24028c  lw          $a0, 0x28C($s1)
    ctx->pc = 0x1de394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 652)));
    // 0x1de398: 0x26250290  addiu       $a1, $s1, 0x290
    ctx->pc = 0x1de398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1de39c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1DE39Cu;
    SET_GPR_U32(ctx, 31, 0x1DE3A4u);
    ctx->pc = 0x1DE3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE39Cu;
    // 0x1de3a0: 0x27a600e8  addiu       $a2, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1DE39Cu, 0x1DE3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE3A4u;
label_1de3a4:
    // 0x1de3a4: 0x27a20044  addiu       $v0, $sp, 0x44
    ctx->pc = 0x1de3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1de3a8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1de3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1de3ac: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1de3acu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x1de3b0: 0xc6200294  lwc1        $f0, 0x294($s1)
    ctx->pc = 0x1de3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de3b4: 0xc6210288  lwc1        $f1, 0x288($s1)
    ctx->pc = 0x1de3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1de3b8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1de3b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1de3bc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1de3bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1de3c0: 0x0  nop
    ctx->pc = 0x1de3c0u;
    // NOP
    // 0x1de3c4: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x1DE3C4u;
    {
        const bool branch_taken_0x1de3c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1de3c4) {
            ctx->pc = 0x1DE434u;
            goto label_1de434;
        }
    }
    ctx->pc = 0x1DE3CCu;
    // 0x1de3cc: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x1de3ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1de3d0: 0xe6200294  swc1        $f0, 0x294($s1)
    ctx->pc = 0x1de3d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 660), bits); }
    // 0x1de3d4: 0xc62102b4  lwc1        $f1, 0x2B4($s1)
    ctx->pc = 0x1de3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1de3d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1de3d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de3dc: 0x0  nop
    ctx->pc = 0x1de3dcu;
    // NOP
    // 0x1de3e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1de3e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1de3e4: 0x0  nop
    ctx->pc = 0x1de3e4u;
    // NOP
    // 0x1de3e8: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x1DE3E8u;
    {
        const bool branch_taken_0x1de3e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3E8u;
        // 0x1de3ec: 0x3c02bf00  lui         $v0, 0xBF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de3e8) {
            ctx->pc = 0x1DE434u;
            goto label_1de434;
        }
    }
    ctx->pc = 0x1DE3F0u;
    // 0x1de3f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1de3f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de3f4: 0x0  nop
    ctx->pc = 0x1de3f4u;
    // NOP
    // 0x1de3f8: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x1de3f8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1de3fc: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DE3FCu;
    SET_GPR_U32(ctx, 31, 0x1DE404u);
    ctx->pc = 0x1DE400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE3FCu;
    // 0x1de400: 0xe62c02b4  swc1        $f12, 0x2B4($s1) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 692), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DE3FCu, 0x1DE404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE404u;
label_1de404:
    // 0x1de404: 0x3c04bfa9  lui         $a0, 0xBFA9
    ctx->pc = 0x1de404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49065 << 16));
    // 0x1de408: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1de408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1de40c: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1de40cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1de410: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1de410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1de414: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1de414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1de418: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1de418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1de41c: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1de41cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1de420: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1DE420u;
    SET_GPR_U32(ctx, 31, 0x1DE428u);
    ctx->pc = 0x1DE424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE420u;
    // 0x1de424: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1DE420u, 0x1DE428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE428u;
label_1de428:
    // 0x1de428: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE428u;
    {
        const bool branch_taken_0x1de428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE428u;
        // 0x1de42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de428) {
            ctx->pc = 0x1DE438u;
            goto label_1de438;
        }
    }
    ctx->pc = 0x1DE430u;
    // 0x1de430: 0xae2002b4  sw          $zero, 0x2B4($s1)
    ctx->pc = 0x1de430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 692), GPR_U32(ctx, 0));
label_1de434:
    // 0x1de434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1de434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1de438:
    // 0x1de438: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x1de438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1de43c: 0x26260290  addiu       $a2, $s1, 0x290
    ctx->pc = 0x1de43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1de440: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1de440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1de444: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1de444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de448: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1de448u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1de44c: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1DE44Cu;
    SET_GPR_U32(ctx, 31, 0x1DE454u);
    ctx->pc = 0x1DE450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE44Cu;
    // 0x1de450: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1DE44Cu, 0x1DE454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE454u;
label_1de454:
    // 0x1de454: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DE454u;
    SET_GPR_U32(ctx, 31, 0x1DE45Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DE454u, 0x1DE45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE45Cu;
label_1de45c:
    // 0x1de45c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1de45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1de460: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1DE460u;
    {
        const bool branch_taken_0x1de460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de460) {
            ctx->pc = 0x1DE490u;
            goto label_1de490;
        }
    }
    ctx->pc = 0x1DE468u;
    // 0x1de468: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DE468u;
    SET_GPR_U32(ctx, 31, 0x1DE470u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DE468u, 0x1DE470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE470u;
label_1de470:
    // 0x1de470: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1de470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1de474: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DE474u;
    {
        const bool branch_taken_0x1de474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de474) {
            ctx->pc = 0x1DE490u;
            goto label_1de490;
        }
    }
    ctx->pc = 0x1DE47Cu;
    // 0x1de47c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DE47Cu;
    SET_GPR_U32(ctx, 31, 0x1DE484u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DE47Cu, 0x1DE484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE484u;
label_1de484:
    // 0x1de484: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1de484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1de488: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1DE488u;
    {
        const bool branch_taken_0x1de488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1de488) {
            ctx->pc = 0x1DE568u;
            goto label_1de568;
        }
    }
    ctx->pc = 0x1DE490u;
label_1de490:
    // 0x1de490: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1DE490u;
    SET_GPR_U32(ctx, 31, 0x1DE498u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1DE490u, 0x1DE498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE498u;
label_1de498:
    // 0x1de498: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DE498u;
    {
        const bool branch_taken_0x1de498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de498) {
            ctx->pc = 0x1DE568u;
            goto label_1de568;
        }
    }
    ctx->pc = 0x1DE4A0u;
    // 0x1de4a0: 0xc6210288  lwc1        $f1, 0x288($s1)
    ctx->pc = 0x1de4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1de4a4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1de4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1de4a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1de4a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de4ac: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1de4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1de4b0: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x1de4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1de4b4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1de4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1de4b8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1de4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1de4bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1de4bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1de4c0: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1de4c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1de4c4: 0x7a220290  lq          $v0, 0x290($s1)
    ctx->pc = 0x1de4c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 656)));
    // 0x1de4c8: 0xc04da20  jal         func_136880
    ctx->pc = 0x1DE4C8u;
    SET_GPR_U32(ctx, 31, 0x1DE4D0u);
    ctx->pc = 0x1DE4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE4C8u;
    // 0x1de4cc: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1DE4C8u, 0x1DE4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE4D0u;
label_1de4d0:
    // 0x1de4d0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DE4D0u;
    {
        const bool branch_taken_0x1de4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de4d0) {
            ctx->pc = 0x1DE568u;
            goto label_1de568;
        }
    }
    ctx->pc = 0x1DE4D8u;
    // 0x1de4d8: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x1de4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1de4dc: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1DE4DCu;
    SET_GPR_U32(ctx, 31, 0x1DE4E4u);
    ctx->pc = 0x1DE4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE4DCu;
    // 0x1de4e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1DE4DCu, 0x1DE4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE4E4u;
label_1de4e4:
    // 0x1de4e4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DE4E4u;
    {
        const bool branch_taken_0x1de4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de4e4) {
            ctx->pc = 0x1DE568u;
            goto label_1de568;
        }
    }
    ctx->pc = 0x1DE4ECu;
    // 0x1de4ec: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x1de4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1de4f0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1de4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1de4f4: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1DE4F4u;
    SET_GPR_U32(ctx, 31, 0x1DE4FCu);
    ctx->pc = 0x1DE4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE4F4u;
    // 0x1de4f8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1DE4F4u, 0x1DE4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE4FCu;
label_1de4fc:
    // 0x1de4fc: 0xc04e000  jal         func_138000
    ctx->pc = 0x1DE4FCu;
    SET_GPR_U32(ctx, 31, 0x1DE504u);
    ctx->pc = 0x1DE500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE4FCu;
    // 0x1de500: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1DE4FCu, 0x1DE504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE504u;
label_1de504:
    // 0x1de504: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1de504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1de508: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1de508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de50c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1de50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de510: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DE510u;
    SET_GPR_U32(ctx, 31, 0x1DE518u);
    ctx->pc = 0x1DE514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE510u;
    // 0x1de514: 0x26260290  addiu       $a2, $s1, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DE510u, 0x1DE518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE518u;
label_1de518:
    // 0x1de518: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DE518u;
    SET_GPR_U32(ctx, 31, 0x1DE520u);
    ctx->pc = 0x1DE51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE518u;
    // 0x1de51c: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DE518u, 0x1DE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE520u;
label_1de520:
    // 0x1de520: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1de520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1de524: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1de524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1de528: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1de528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1de52c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1de52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de530: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1de530u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1de534: 0x0  nop
    ctx->pc = 0x1de534u;
    // NOP
    // 0x1de538: 0x0  nop
    ctx->pc = 0x1de538u;
    // NOP
    // 0x1de53c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DE53Cu;
    SET_GPR_U32(ctx, 31, 0x1DE544u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DE53Cu, 0x1DE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE544u;
label_1de544:
    // 0x1de544: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1de544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1de548: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1de548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1de54c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de54cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de550: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DE550u;
    SET_GPR_U32(ctx, 31, 0x1DE558u);
    ctx->pc = 0x1DE554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE550u;
    // 0x1de554: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DE550u, 0x1DE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE558u;
label_1de558:
    // 0x1de558: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x1de558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x1de55c: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x1de55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1de560: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1de560u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de564: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1de564u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
label_1de568:
    // 0x1de568: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1de568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1de56c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1de56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de570: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DE570u;
    SET_GPR_U32(ctx, 31, 0x1DE578u);
    ctx->pc = 0x1DE574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE570u;
    // 0x1de574: 0x2484de40  addiu       $a0, $a0, -0x21C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DE570u, 0x1DE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE578u;
label_1de578:
    // 0x1de578: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de57c:
    // 0x1de57c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1de57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de580: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1de580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de584: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de588: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE588u;
        // 0x1de58c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE590u;
}
