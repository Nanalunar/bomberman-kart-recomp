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

// Function: sub_00188200
// Address: 0x188200 - 0x1883f0
void sub_00188200_0x188200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188200_0x188200");
#endif

    switch (ctx->pc) {
        case 0x188218u: goto label_188218;
        case 0x188240u: goto label_188240;
        case 0x188254u: goto label_188254;
        case 0x18825cu: goto label_18825c;
        case 0x188264u: goto label_188264;
        case 0x18827cu: goto label_18827c;
        case 0x1882acu: goto label_1882ac;
        case 0x1882bcu: goto label_1882bc;
        case 0x1882ccu: goto label_1882cc;
        case 0x1882dcu: goto label_1882dc;
        case 0x1882ecu: goto label_1882ec;
        case 0x1882f8u: goto label_1882f8;
        case 0x188304u: goto label_188304;
        case 0x188310u: goto label_188310;
        case 0x188340u: goto label_188340;
        case 0x188348u: goto label_188348;
        case 0x188354u: goto label_188354;
        case 0x188374u: goto label_188374;
        case 0x188384u: goto label_188384;
        case 0x18838cu: goto label_18838c;
        case 0x1883b0u: goto label_1883b0;
        case 0x1883c4u: goto label_1883c4;
        case 0x1883d0u: goto label_1883d0;
        case 0x1883d8u: goto label_1883d8;
        default: break;
    }

    ctx->pc = 0x188200u;

    // 0x188200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x188200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x188204: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x188204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x188208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18820c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18820cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188210: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x188210u;
    SET_GPR_U32(ctx, 31, 0x188218u);
    ctx->pc = 0x188214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188210u;
    // 0x188214: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x188210u, 0x188218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188218u;
label_188218:
    // 0x188218: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x188218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x18821c: 0x1460006e  bnez        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x18821Cu;
    {
        const bool branch_taken_0x18821c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x188220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18821Cu;
        // 0x188220: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18821c) {
            ctx->pc = 0x1883D8u;
            goto label_1883d8;
        }
    }
    ctx->pc = 0x188224u;
    // 0x188224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x188224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188228: 0x248483f0  addiu       $a0, $a0, -0x7C10
    ctx->pc = 0x188228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935536));
    // 0x18822c: 0x24061fa0  addiu       $a2, $zero, 0x1FA0
    ctx->pc = 0x18822cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8096));
    // 0x188230: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x188230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x188234: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x188234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188238: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x188238u;
    SET_GPR_U32(ctx, 31, 0x188240u);
    ctx->pc = 0x18823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188238u;
    // 0x18823c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x188238u, 0x188240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188240u;
label_188240:
    // 0x188240: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x188240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188244: 0x12000064  beqz        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x188244u;
    {
        const bool branch_taken_0x188244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x188244) {
            ctx->pc = 0x1883D8u;
            goto label_1883d8;
        }
    }
    ctx->pc = 0x18824Cu;
    // 0x18824c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18824Cu;
    SET_GPR_U32(ctx, 31, 0x188254u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18824Cu, 0x188254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188254u;
label_188254:
    // 0x188254: 0xc051a98  jal         func_146A60
    ctx->pc = 0x188254u;
    SET_GPR_U32(ctx, 31, 0x18825Cu);
    ctx->pc = 0x188258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188254u;
    // 0x188258: 0xae021f7c  sw          $v0, 0x1F7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8060), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x188254u, 0x18825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18825Cu;
label_18825c:
    // 0x18825c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x18825Cu;
    SET_GPR_U32(ctx, 31, 0x188264u);
    ctx->pc = 0x188260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18825Cu;
    // 0x188260: 0xae021f80  sw          $v0, 0x1F80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8064), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x18825Cu, 0x188264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188264u;
label_188264:
    // 0x188264: 0xae021f84  sw          $v0, 0x1F84($s0)
    ctx->pc = 0x188264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8068), GPR_U32(ctx, 2));
    // 0x188268: 0xa6111f88  sh          $s1, 0x1F88($s0)
    ctx->pc = 0x188268u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8072), (uint16_t)GPR_U32(ctx, 17));
    // 0x18826c: 0xa6001f8a  sh          $zero, 0x1F8A($s0)
    ctx->pc = 0x18826cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8074), (uint16_t)GPR_U32(ctx, 0));
    // 0x188270: 0xa2001f8c  sb          $zero, 0x1F8C($s0)
    ctx->pc = 0x188270u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8076), (uint8_t)GPR_U32(ctx, 0));
    // 0x188274: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x188274u;
    SET_GPR_U32(ctx, 31, 0x18827Cu);
    ctx->pc = 0x188278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188274u;
    // 0x188278: 0x86041f88  lh          $a0, 0x1F88($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x188274u, 0x18827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18827Cu;
label_18827c:
    // 0x18827c: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x18827cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x188280: 0x26030070  addiu       $v1, $s0, 0x70
    ctx->pc = 0x188280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x188284: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x188284u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x188288: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x188288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18828c: 0x78450020  lq          $a1, 0x20($v0)
    ctx->pc = 0x18828cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x188290: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x188290u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x188294: 0x7e070000  sq          $a3, 0x0($s0)
    ctx->pc = 0x188294u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 7));
    // 0x188298: 0x7e060010  sq          $a2, 0x10($s0)
    ctx->pc = 0x188298u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 6));
    // 0x18829c: 0x7e050020  sq          $a1, 0x20($s0)
    ctx->pc = 0x18829cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 5));
    // 0x1882a0: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x1882a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x1882a4: 0xc04e0ec  jal         func_1383B0
    ctx->pc = 0x1882A4u;
    SET_GPR_U32(ctx, 31, 0x1882ACu);
    ctx->pc = 0x1882A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882A4u;
    // 0x1882a8: 0xae030080  sw          $v1, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1383B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1383B0u, 0x1882A4u, 0x1882ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882ACu;
label_1882ac:
    // 0x1882ac: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1882acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1882b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1882b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882b4: 0xc04e0f8  jal         func_1383E0
    ctx->pc = 0x1882B4u;
    SET_GPR_U32(ctx, 31, 0x1882BCu);
    ctx->pc = 0x1882B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882B4u;
    // 0x1882b8: 0x7e020090  sq          $v0, 0x90($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1383E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1383E0u, 0x1882B4u, 0x1882BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882BCu;
label_1882bc:
    // 0x1882bc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1882bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1882c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1882c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882c4: 0xc04e104  jal         func_138410
    ctx->pc = 0x1882C4u;
    SET_GPR_U32(ctx, 31, 0x1882CCu);
    ctx->pc = 0x1882C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882C4u;
    // 0x1882c8: 0x7e0200a0  sq          $v0, 0xA0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138410u, 0x1882C4u, 0x1882CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882CCu;
label_1882cc:
    // 0x1882cc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1882ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1882d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1882d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882d4: 0xc04e110  jal         func_138440
    ctx->pc = 0x1882D4u;
    SET_GPR_U32(ctx, 31, 0x1882DCu);
    ctx->pc = 0x1882D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882D4u;
    // 0x1882d8: 0x7e0200b0  sq          $v0, 0xB0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138440u, 0x1882D4u, 0x1882DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882DCu;
label_1882dc:
    // 0x1882dc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1882dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1882e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1882e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1882e4: 0xc04e11c  jal         func_138470
    ctx->pc = 0x1882E4u;
    SET_GPR_U32(ctx, 31, 0x1882ECu);
    ctx->pc = 0x1882E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882E4u;
    // 0x1882e8: 0x7e0200c0  sq          $v0, 0xC0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138470u, 0x1882E4u, 0x1882ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882ECu;
label_1882ec:
    // 0x1882ec: 0xae020110  sw          $v0, 0x110($s0)
    ctx->pc = 0x1882ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 2));
    // 0x1882f0: 0xc04e124  jal         func_138490
    ctx->pc = 0x1882F0u;
    SET_GPR_U32(ctx, 31, 0x1882F8u);
    ctx->pc = 0x1882F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882F0u;
    // 0x1882f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138490u, 0x1882F0u, 0x1882F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1882F8u;
label_1882f8:
    // 0x1882f8: 0xae020114  sw          $v0, 0x114($s0)
    ctx->pc = 0x1882f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 2));
    // 0x1882fc: 0xc04e12c  jal         func_1384B0
    ctx->pc = 0x1882FCu;
    SET_GPR_U32(ctx, 31, 0x188304u);
    ctx->pc = 0x188300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1882FCu;
    // 0x188300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1384B0u, 0x1882FCu, 0x188304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188304u;
label_188304:
    // 0x188304: 0xae020118  sw          $v0, 0x118($s0)
    ctx->pc = 0x188304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 2));
    // 0x188308: 0xc04e134  jal         func_1384D0
    ctx->pc = 0x188308u;
    SET_GPR_U32(ctx, 31, 0x188310u);
    ctx->pc = 0x18830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188308u;
    // 0x18830c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1384D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1384D0u, 0x188308u, 0x188310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188310u;
label_188310:
    // 0x188310: 0xae02011c  sw          $v0, 0x11C($s0)
    ctx->pc = 0x188310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 2));
    // 0x188314: 0x26040138  addiu       $a0, $s0, 0x138
    ctx->pc = 0x188314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    // 0x188318: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x188318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18831c: 0x26050150  addiu       $a1, $s0, 0x150
    ctx->pc = 0x18831cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x188320: 0xa6020130  sh          $v0, 0x130($s0)
    ctx->pc = 0x188320u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 304), (uint16_t)GPR_U32(ctx, 2));
    // 0x188324: 0xa6020132  sh          $v0, 0x132($s0)
    ctx->pc = 0x188324u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 306), (uint16_t)GPR_U32(ctx, 2));
    // 0x188328: 0xa6020134  sh          $v0, 0x134($s0)
    ctx->pc = 0x188328u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 308), (uint16_t)GPR_U32(ctx, 2));
    // 0x18832c: 0xa6020136  sh          $v0, 0x136($s0)
    ctx->pc = 0x18832cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 310), (uint16_t)GPR_U32(ctx, 2));
    // 0x188330: 0x8e071f7c  lw          $a3, 0x1F7C($s0)
    ctx->pc = 0x188330u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8060)));
    // 0x188334: 0x8e081f80  lw          $t0, 0x1F80($s0)
    ctx->pc = 0x188334u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8064)));
    // 0x188338: 0xc06205c  jal         func_188170
    ctx->pc = 0x188338u;
    SET_GPR_U32(ctx, 31, 0x188340u);
    ctx->pc = 0x18833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188338u;
    // 0x18833c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188170u, 0x188338u, 0x188340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188340u;
label_188340:
    // 0x188340: 0xc062428  jal         func_1890A0
    ctx->pc = 0x188340u;
    SET_GPR_U32(ctx, 31, 0x188348u);
    ctx->pc = 0x1890A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1890A0u, 0x188340u, 0x188348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188348u;
label_188348:
    // 0x188348: 0x8e051f80  lw          $a1, 0x1F80($s0)
    ctx->pc = 0x188348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8064)));
    // 0x18834c: 0xc06241c  jal         func_189070
    ctx->pc = 0x18834Cu;
    SET_GPR_U32(ctx, 31, 0x188354u);
    ctx->pc = 0x188350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18834Cu;
    // 0x188350: 0x8e041f84  lw          $a0, 0x1F84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189070u, 0x18834Cu, 0x188354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188354u;
label_188354:
    // 0x188354: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x188354u;
    {
        const bool branch_taken_0x188354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188354u;
        // 0x188358: 0x112c3c  dsll32      $a1, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188354) {
            ctx->pc = 0x188378u;
            goto label_188378;
        }
    }
    ctx->pc = 0x18835Cu;
    // 0x18835c: 0x8e071f7c  lw          $a3, 0x1F7C($s0)
    ctx->pc = 0x18835cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8060)));
    // 0x188360: 0x26041050  addiu       $a0, $s0, 0x1050
    ctx->pc = 0x188360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4176));
    // 0x188364: 0x8e081f80  lw          $t0, 0x1F80($s0)
    ctx->pc = 0x188364u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8064)));
    // 0x188368: 0x26051060  addiu       $a1, $s0, 0x1060
    ctx->pc = 0x188368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4192));
    // 0x18836c: 0xc067b14  jal         func_19EC50
    ctx->pc = 0x18836Cu;
    SET_GPR_U32(ctx, 31, 0x188374u);
    ctx->pc = 0x188370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18836Cu;
    // 0x188370: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC50u, 0x18836Cu, 0x188374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188374u;
label_188374:
    // 0x188374: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x188374u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
label_188378:
    // 0x188378: 0x26041f60  addiu       $a0, $s0, 0x1F60
    ctx->pc = 0x188378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8032));
    // 0x18837c: 0xc064418  jal         func_191060
    ctx->pc = 0x18837Cu;
    SET_GPR_U32(ctx, 31, 0x188384u);
    ctx->pc = 0x188380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18837Cu;
    // 0x188380: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191060u, 0x18837Cu, 0x188384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188384u;
label_188384:
    // 0x188384: 0xc048068  jal         func_1201A0
    ctx->pc = 0x188384u;
    SET_GPR_U32(ctx, 31, 0x18838Cu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x188384u, 0x18838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18838Cu;
label_18838c:
    // 0x18838c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18838cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x188390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x188390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188394: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x188394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x188398: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x188398u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18839c: 0x0  nop
    ctx->pc = 0x18839cu;
    // NOP
    // 0x1883a0: 0x0  nop
    ctx->pc = 0x1883a0u;
    // NOP
    // 0x1883a4: 0x1010  mfhi        $v0
    ctx->pc = 0x1883a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1883a8: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1883A8u;
    SET_GPR_U32(ctx, 31, 0x1883B0u);
    ctx->pc = 0x1883ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1883A8u;
    // 0x1883ac: 0xae021f90  sw          $v0, 0x1F90($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8080), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1883A8u, 0x1883B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883B0u;
label_1883b0:
    // 0x1883b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1883b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1883b4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1883B4u;
    {
        const bool branch_taken_0x1883b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1883B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1883B4u;
        // 0x1883b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1883b4) {
            ctx->pc = 0x1883C8u;
            goto label_1883c8;
        }
    }
    ctx->pc = 0x1883BCu;
    // 0x1883bc: 0xc0605cc  jal         func_181730
    ctx->pc = 0x1883BCu;
    SET_GPR_U32(ctx, 31, 0x1883C4u);
    ctx->pc = 0x1883C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1883BCu;
    // 0x1883c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181730u, 0x1883BCu, 0x1883C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883C4u;
label_1883c4:
    // 0x1883c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1883c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1883c8:
    // 0x1883c8: 0xc060810  jal         func_182040
    ctx->pc = 0x1883C8u;
    SET_GPR_U32(ctx, 31, 0x1883D0u);
    ctx->pc = 0x182040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182040u, 0x1883C8u, 0x1883D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883D0u;
label_1883d0:
    // 0x1883d0: 0xc0607f8  jal         func_181FE0
    ctx->pc = 0x1883D0u;
    SET_GPR_U32(ctx, 31, 0x1883D8u);
    ctx->pc = 0x1883D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1883D0u;
    // 0x1883d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x1883D0u, 0x1883D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1883D8u;
label_1883d8:
    // 0x1883d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1883d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1883dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1883dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1883e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1883e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1883e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1883E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1883E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1883E4u;
        // 0x1883e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1883E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1883ECu;
    // 0x1883ec: 0x0  nop
    ctx->pc = 0x1883ecu;
    // NOP
    ctx->pc = 0x1883f0u;
}
