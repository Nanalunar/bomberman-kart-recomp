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

// Function: sub_001326F0
// Address: 0x1326f0 - 0x132bd0
void sub_001326F0_0x1326f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001326F0_0x1326f0");
#endif

    switch (ctx->pc) {
        case 0x132718u: goto label_132718;
        case 0x132724u: goto label_132724;
        case 0x132738u: goto label_132738;
        case 0x132758u: goto label_132758;
        case 0x132764u: goto label_132764;
        case 0x132778u: goto label_132778;
        case 0x132780u: goto label_132780;
        case 0x132798u: goto label_132798;
        case 0x1327a4u: goto label_1327a4;
        case 0x1327b0u: goto label_1327b0;
        case 0x1327bcu: goto label_1327bc;
        case 0x1327e0u: goto label_1327e0;
        case 0x1327fcu: goto label_1327fc;
        case 0x132828u: goto label_132828;
        case 0x13283cu: goto label_13283c;
        case 0x132850u: goto label_132850;
        case 0x132864u: goto label_132864;
        case 0x13286cu: goto label_13286c;
        case 0x1328a0u: goto label_1328a0;
        case 0x1328acu: goto label_1328ac;
        case 0x1328b8u: goto label_1328b8;
        case 0x1328c8u: goto label_1328c8;
        case 0x1328d0u: goto label_1328d0;
        case 0x1328dcu: goto label_1328dc;
        case 0x1328e8u: goto label_1328e8;
        case 0x1328fcu: goto label_1328fc;
        case 0x132908u: goto label_132908;
        case 0x132914u: goto label_132914;
        case 0x132928u: goto label_132928;
        case 0x132954u: goto label_132954;
        case 0x13295cu: goto label_13295c;
        case 0x132974u: goto label_132974;
        case 0x132980u: goto label_132980;
        case 0x1329a8u: goto label_1329a8;
        case 0x1329b8u: goto label_1329b8;
        case 0x1329c0u: goto label_1329c0;
        case 0x1329c8u: goto label_1329c8;
        case 0x1329d4u: goto label_1329d4;
        case 0x132a14u: goto label_132a14;
        case 0x132a20u: goto label_132a20;
        case 0x132a34u: goto label_132a34;
        case 0x132a58u: goto label_132a58;
        case 0x132ae8u: goto label_132ae8;
        case 0x132b0cu: goto label_132b0c;
        case 0x132b30u: goto label_132b30;
        case 0x132b40u: goto label_132b40;
        case 0x132b7cu: goto label_132b7c;
        case 0x132b88u: goto label_132b88;
        case 0x132b98u: goto label_132b98;
        case 0x132ba8u: goto label_132ba8;
        default: break;
    }

    ctx->pc = 0x1326f0u;

    // 0x1326f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1326f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1326f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1326f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1326f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1326f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1326fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1326fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x132700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x132700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x132704: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132708: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x132708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13270c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x13270cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x132710: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x132710u;
    SET_GPR_U32(ctx, 31, 0x132718u);
    ctx->pc = 0x132714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132710u;
    // 0x132714: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x132710u, 0x132718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132718u;
label_132718:
    // 0x132718: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x132718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x13271c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13271Cu;
    SET_GPR_U32(ctx, 31, 0x132724u);
    ctx->pc = 0x132720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13271Cu;
    // 0x132720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13271Cu, 0x132724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132724u;
label_132724:
    // 0x132724: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x132724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x132728: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x132728u;
    {
        const bool branch_taken_0x132728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x132728) {
            ctx->pc = 0x132764u;
            goto label_132764;
        }
    }
    ctx->pc = 0x132730u;
    // 0x132730: 0xc04e49c  jal         func_139270
    ctx->pc = 0x132730u;
    SET_GPR_U32(ctx, 31, 0x132738u);
    ctx->pc = 0x132734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132730u;
    // 0x132734: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139270u, 0x132730u, 0x132738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132738u;
label_132738:
    // 0x132738: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x132738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13273c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x13273Cu;
    {
        const bool branch_taken_0x13273c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x132740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13273Cu;
        // 0x132740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13273c) {
            ctx->pc = 0x13275Cu;
            goto label_13275c;
        }
    }
    ctx->pc = 0x132744u;
    // 0x132744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132748: 0x10430117  beq         $v0, $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x132748u;
    {
        const bool branch_taken_0x132748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x132748) {
            ctx->pc = 0x132BA8u;
            goto label_132ba8;
        }
    }
    ctx->pc = 0x132750u;
    // 0x132750: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x132750u;
    {
        const bool branch_taken_0x132750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132750u;
        // 0x132754: 0x92030b57  lbu         $v1, 0xB57($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2903)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132750) {
            ctx->pc = 0x132768u;
            goto label_132768;
        }
    }
    ctx->pc = 0x132758u;
label_132758:
    // 0x132758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x132758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13275c:
    // 0x13275c: 0xc04c930  jal         func_1324C0
    ctx->pc = 0x13275Cu;
    SET_GPR_U32(ctx, 31, 0x132764u);
    ctx->pc = 0x1324C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1324C0u, 0x13275Cu, 0x132764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132764u;
label_132764:
    // 0x132764: 0x92030b57  lbu         $v1, 0xB57($s0)
    ctx->pc = 0x132764u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2903)));
label_132768:
    // 0x132768: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x132768u;
    {
        const bool branch_taken_0x132768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x132768) {
            ctx->pc = 0x132780u;
            goto label_132780;
        }
    }
    ctx->pc = 0x132770u;
    // 0x132770: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x132770u;
    SET_GPR_U32(ctx, 31, 0x132778u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x132770u, 0x132778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132778u;
label_132778:
    // 0x132778: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x132778u;
    {
        const bool branch_taken_0x132778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132778u;
        // 0x13277c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132778) {
            ctx->pc = 0x132BACu;
            goto label_132bac;
        }
    }
    ctx->pc = 0x132780u;
label_132780:
    // 0x132780: 0x8e030a7c  lw          $v1, 0xA7C($s0)
    ctx->pc = 0x132780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2684)));
    // 0x132784: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x132784u;
    {
        const bool branch_taken_0x132784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x132784) {
            ctx->pc = 0x1327BCu;
            goto label_1327bc;
        }
    }
    ctx->pc = 0x13278Cu;
    // 0x13278c: 0xa2030b56  sb          $v1, 0xB56($s0)
    ctx->pc = 0x13278cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2902), (uint8_t)GPR_U32(ctx, 3));
    // 0x132790: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x132790u;
    SET_GPR_U32(ctx, 31, 0x132798u);
    ctx->pc = 0x132794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132790u;
    // 0x132794: 0x8e0417f8  lw          $a0, 0x17F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x132790u, 0x132798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132798u;
label_132798:
    // 0x132798: 0xae0217f8  sw          $v0, 0x17F8($s0)
    ctx->pc = 0x132798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6136), GPR_U32(ctx, 2));
    // 0x13279c: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x13279Cu;
    SET_GPR_U32(ctx, 31, 0x1327A4u);
    ctx->pc = 0x1327A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13279Cu;
    // 0x1327a0: 0x8e0417fc  lw          $a0, 0x17FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x13279Cu, 0x1327A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327A4u;
label_1327a4:
    // 0x1327a4: 0xae0217fc  sw          $v0, 0x17FC($s0)
    ctx->pc = 0x1327a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
    // 0x1327a8: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1327A8u;
    SET_GPR_U32(ctx, 31, 0x1327B0u);
    ctx->pc = 0x1327ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1327A8u;
    // 0x1327ac: 0x8e041800  lw          $a0, 0x1800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1327A8u, 0x1327B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327B0u;
label_1327b0:
    // 0x1327b0: 0xae021800  sw          $v0, 0x1800($s0)
    ctx->pc = 0x1327b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6144), GPR_U32(ctx, 2));
    // 0x1327b4: 0xc04c13c  jal         func_1304F0
    ctx->pc = 0x1327B4u;
    SET_GPR_U32(ctx, 31, 0x1327BCu);
    ctx->pc = 0x1327B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1327B4u;
    // 0x1327b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1304F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1304F0u, 0x1327B4u, 0x1327BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327BCu;
label_1327bc:
    // 0x1327bc: 0x82040b59  lb          $a0, 0xB59($s0)
    ctx->pc = 0x1327bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2905)));
    // 0x1327c0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1327c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1327c4: 0x108300f8  beq         $a0, $v1, . + 4 + (0xF8 << 2)
    ctx->pc = 0x1327C4u;
    {
        const bool branch_taken_0x1327c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1327c4) {
            ctx->pc = 0x132BA8u;
            goto label_132ba8;
        }
    }
    ctx->pc = 0x1327CCu;
    // 0x1327cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1327ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1327d0: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1327D0u;
    {
        const bool branch_taken_0x1327d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1327d0) {
            ctx->pc = 0x132808u;
            goto label_132808;
        }
    }
    ctx->pc = 0x1327D8u;
    // 0x1327d8: 0xc04e470  jal         func_1391C0
    ctx->pc = 0x1327D8u;
    SET_GPR_U32(ctx, 31, 0x1327E0u);
    ctx->pc = 0x1391C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1391C0u, 0x1327D8u, 0x1327E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327E0u;
label_1327e0:
    // 0x1327e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1327E0u;
    {
        const bool branch_taken_0x1327e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1327e0) {
            ctx->pc = 0x132804u;
            goto label_132804;
        }
    }
    ctx->pc = 0x1327E8u;
    // 0x1327e8: 0x92020b65  lbu         $v0, 0xB65($s0)
    ctx->pc = 0x1327e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2917)));
    // 0x1327ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1327ECu;
    {
        const bool branch_taken_0x1327ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1327ec) {
            ctx->pc = 0x132804u;
            goto label_132804;
        }
    }
    ctx->pc = 0x1327F4u;
    // 0x1327f4: 0xc0598c0  jal         func_166300
    ctx->pc = 0x1327F4u;
    SET_GPR_U32(ctx, 31, 0x1327FCu);
    ctx->pc = 0x1327F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1327F4u;
    // 0x1327f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166300u, 0x1327F4u, 0x1327FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1327FCu;
label_1327fc:
    // 0x1327fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1327fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132800: 0xa2020b65  sb          $v0, 0xB65($s0)
    ctx->pc = 0x132800u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2917), (uint8_t)GPR_U32(ctx, 2));
label_132804:
    // 0x132804: 0xa2000b59  sb          $zero, 0xB59($s0)
    ctx->pc = 0x132804u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2905), (uint8_t)GPR_U32(ctx, 0));
label_132808:
    // 0x132808: 0x8e020ab0  lw          $v0, 0xAB0($s0)
    ctx->pc = 0x132808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2736)));
    // 0x13280c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x13280cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x132810: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x132810u;
    {
        const bool branch_taken_0x132810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x132814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132810u;
        // 0x132814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132810) {
            ctx->pc = 0x132848u;
            goto label_132848;
        }
    }
    ctx->pc = 0x132818u;
    // 0x132818: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x132818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13281c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13281cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132820: 0xc049944  jal         func_126510
    ctx->pc = 0x132820u;
    SET_GPR_U32(ctx, 31, 0x132828u);
    ctx->pc = 0x132824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132820u;
    // 0x132824: 0xae020b2c  sw          $v0, 0xB2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2860), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x132820u, 0x132828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132828u;
label_132828:
    // 0x132828: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13282c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13282cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x132830: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x132830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x132834: 0xc063608  jal         func_18D820
    ctx->pc = 0x132834u;
    SET_GPR_U32(ctx, 31, 0x13283Cu);
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x132834u, 0x13283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13283Cu;
label_13283c:
    // 0x13283c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x13283cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x132840: 0xa2020b59  sb          $v0, 0xB59($s0)
    ctx->pc = 0x132840u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2905), (uint8_t)GPR_U32(ctx, 2));
    // 0x132844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x132844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_132848:
    // 0x132848: 0xc04c84c  jal         func_132130
    ctx->pc = 0x132848u;
    SET_GPR_U32(ctx, 31, 0x132850u);
    ctx->pc = 0x132130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132130u, 0x132848u, 0x132850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132850u;
label_132850:
    // 0x132850: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132854: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132854u;
    {
        const bool branch_taken_0x132854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x132854) {
            ctx->pc = 0x132864u;
            goto label_132864;
        }
    }
    ctx->pc = 0x13285Cu;
    // 0x13285c: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x13285Cu;
    {
        const bool branch_taken_0x13285c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13285Cu;
        // 0x132860: 0xa2030b61  sb          $v1, 0xB61($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2913), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13285c) {
            ctx->pc = 0x132BA8u;
            goto label_132ba8;
        }
    }
    ctx->pc = 0x132864u;
label_132864:
    // 0x132864: 0xc051a98  jal         func_146A60
    ctx->pc = 0x132864u;
    SET_GPR_U32(ctx, 31, 0x13286Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x132864u, 0x13286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13286Cu;
label_13286c:
    // 0x13286c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x13286cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x132870: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x132870u;
    {
        const bool branch_taken_0x132870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x132874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132870u;
        // 0x132874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132870) {
            ctx->pc = 0x1328A4u;
            goto label_1328a4;
        }
    }
    ctx->pc = 0x132878u;
    // 0x132878: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x132878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13287c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13287Cu;
    {
        const bool branch_taken_0x13287c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13287c) {
            ctx->pc = 0x1328A0u;
            goto label_1328a0;
        }
    }
    ctx->pc = 0x132884u;
    // 0x132884: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132888: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x132888u;
    {
        const bool branch_taken_0x132888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x132888) {
            ctx->pc = 0x1328A0u;
            goto label_1328a0;
        }
    }
    ctx->pc = 0x132890u;
    // 0x132890: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132890u;
    {
        const bool branch_taken_0x132890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132890) {
            ctx->pc = 0x1328A0u;
            goto label_1328a0;
        }
    }
    ctx->pc = 0x132898u;
    // 0x132898: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x132898u;
    {
        const bool branch_taken_0x132898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132898u;
        // 0x13289c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132898) {
            ctx->pc = 0x1328D4u;
            goto label_1328d4;
        }
    }
    ctx->pc = 0x1328A0u;
label_1328a0:
    // 0x1328a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1328a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1328a4:
    // 0x1328a4: 0xc04c25c  jal         func_130970
    ctx->pc = 0x1328A4u;
    SET_GPR_U32(ctx, 31, 0x1328ACu);
    ctx->pc = 0x130970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130970u, 0x1328A4u, 0x1328ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328ACu;
label_1328ac:
    // 0x1328ac: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x1328acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1328b0: 0xc04921c  jal         func_124870
    ctx->pc = 0x1328B0u;
    SET_GPR_U32(ctx, 31, 0x1328B8u);
    ctx->pc = 0x1328B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1328B0u;
    // 0x1328b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x1328B0u, 0x1328B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328B8u;
label_1328b8:
    // 0x1328b8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1328B8u;
    {
        const bool branch_taken_0x1328b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1328b8) {
            ctx->pc = 0x132914u;
            goto label_132914;
        }
    }
    ctx->pc = 0x1328C0u;
    // 0x1328c0: 0xc04928c  jal         func_124A30
    ctx->pc = 0x1328C0u;
    SET_GPR_U32(ctx, 31, 0x1328C8u);
    ctx->pc = 0x124A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124A30u, 0x1328C0u, 0x1328C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328C8u;
label_1328c8:
    // 0x1328c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1328C8u;
    {
        const bool branch_taken_0x1328c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1328CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1328C8u;
        // 0x1328cc: 0x82020b64  lb          $v0, 0xB64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1328c8) {
            ctx->pc = 0x132918u;
            goto label_132918;
        }
    }
    ctx->pc = 0x1328D0u;
label_1328d0:
    // 0x1328d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1328d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1328d4:
    // 0x1328d4: 0xc04c25c  jal         func_130970
    ctx->pc = 0x1328D4u;
    SET_GPR_U32(ctx, 31, 0x1328DCu);
    ctx->pc = 0x130970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130970u, 0x1328D4u, 0x1328DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328DCu;
label_1328dc:
    // 0x1328dc: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x1328dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1328e0: 0xc04921c  jal         func_124870
    ctx->pc = 0x1328E0u;
    SET_GPR_U32(ctx, 31, 0x1328E8u);
    ctx->pc = 0x1328E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1328E0u;
    // 0x1328e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x1328E0u, 0x1328E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328E8u;
label_1328e8:
    // 0x1328e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1328E8u;
    {
        const bool branch_taken_0x1328e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1328e8) {
            ctx->pc = 0x132914u;
            goto label_132914;
        }
    }
    ctx->pc = 0x1328F0u;
    // 0x1328f0: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1328f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1328f4: 0xc04e994  jal         func_13A650
    ctx->pc = 0x1328F4u;
    SET_GPR_U32(ctx, 31, 0x1328FCu);
    ctx->pc = 0x1328F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1328F4u;
    // 0x1328f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A650u, 0x1328F4u, 0x1328FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328FCu;
label_1328fc:
    // 0x1328fc: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1328fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x132900: 0xc04e910  jal         func_13A440
    ctx->pc = 0x132900u;
    SET_GPR_U32(ctx, 31, 0x132908u);
    ctx->pc = 0x132904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132900u;
    // 0x132904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A440u, 0x132900u, 0x132908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132908u;
label_132908:
    // 0x132908: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x132908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13290c: 0xc04e948  jal         func_13A520
    ctx->pc = 0x13290Cu;
    SET_GPR_U32(ctx, 31, 0x132914u);
    ctx->pc = 0x132910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13290Cu;
    // 0x132910: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x13290Cu, 0x132914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132914u;
label_132914:
    // 0x132914: 0x82020b64  lb          $v0, 0xB64($s0)
    ctx->pc = 0x132914u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2916)));
label_132918:
    // 0x132918: 0x4400044  bltz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x132918u;
    {
        const bool branch_taken_0x132918 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x132918) {
            ctx->pc = 0x132A2Cu;
            goto label_132a2c;
        }
    }
    ctx->pc = 0x132920u;
    // 0x132920: 0xc051a98  jal         func_146A60
    ctx->pc = 0x132920u;
    SET_GPR_U32(ctx, 31, 0x132928u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x132920u, 0x132928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132928u;
label_132928:
    // 0x132928: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x132928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13292c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13292Cu;
    {
        const bool branch_taken_0x13292c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13292c) {
            ctx->pc = 0x132954u;
            goto label_132954;
        }
    }
    ctx->pc = 0x132934u;
    // 0x132934: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x132934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132938: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x132938u;
    {
        const bool branch_taken_0x132938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x132938) {
            ctx->pc = 0x132954u;
            goto label_132954;
        }
    }
    ctx->pc = 0x132940u;
    // 0x132940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132944: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132944u;
    {
        const bool branch_taken_0x132944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x132944) {
            ctx->pc = 0x132954u;
            goto label_132954;
        }
    }
    ctx->pc = 0x13294Cu;
    // 0x13294c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x13294Cu;
    {
        const bool branch_taken_0x13294c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13294Cu;
        // 0x132950: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13294c) {
            ctx->pc = 0x132978u;
            goto label_132978;
        }
    }
    ctx->pc = 0x132954u;
label_132954:
    // 0x132954: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x132954u;
    SET_GPR_U32(ctx, 31, 0x13295Cu);
    ctx->pc = 0x132958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132954u;
    // 0x132958: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x132954u, 0x13295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13295Cu;
label_13295c:
    // 0x13295c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x13295cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x132960: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x132960u;
    {
        const bool branch_taken_0x132960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132960) {
            ctx->pc = 0x132974u;
            goto label_132974;
        }
    }
    ctx->pc = 0x132968u;
    // 0x132968: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x132968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13296c: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x13296Cu;
    SET_GPR_U32(ctx, 31, 0x132974u);
    ctx->pc = 0x132970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13296Cu;
    // 0x132970: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x13296Cu, 0x132974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132974u;
label_132974:
    // 0x132974: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x132974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
label_132978:
    // 0x132978: 0xc04e920  jal         func_13A480
    ctx->pc = 0x132978u;
    SET_GPR_U32(ctx, 31, 0x132980u);
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x132978u, 0x132980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132980u;
label_132980:
    // 0x132980: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x132980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x132984: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x132984u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x132988: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x132988u;
    {
        const bool branch_taken_0x132988 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x132988) {
            ctx->pc = 0x132A20u;
            goto label_132a20;
        }
    }
    ctx->pc = 0x132990u;
    // 0x132990: 0x82020b64  lb          $v0, 0xB64($s0)
    ctx->pc = 0x132990u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2916)));
    // 0x132994: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x132994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x132998: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x132998u;
    {
        const bool branch_taken_0x132998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132998) {
            ctx->pc = 0x132A20u;
            goto label_132a20;
        }
    }
    ctx->pc = 0x1329A0u;
    // 0x1329a0: 0xc049944  jal         func_126510
    ctx->pc = 0x1329A0u;
    SET_GPR_U32(ctx, 31, 0x1329A8u);
    ctx->pc = 0x1329A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329A0u;
    // 0x1329a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1329A0u, 0x1329A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329A8u;
label_1329a8:
    // 0x1329a8: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x1329a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1329ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1329acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1329b0: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1329B0u;
    SET_GPR_U32(ctx, 31, 0x1329B8u);
    ctx->pc = 0x1329B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329B0u;
    // 0x1329b4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1329B0u, 0x1329B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329B8u;
label_1329b8:
    // 0x1329b8: 0xc0605dc  jal         func_181770
    ctx->pc = 0x1329B8u;
    SET_GPR_U32(ctx, 31, 0x1329C0u);
    ctx->pc = 0x1329BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329B8u;
    // 0x1329bc: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181770u, 0x1329B8u, 0x1329C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329C0u;
label_1329c0:
    // 0x1329c0: 0xc04e000  jal         func_138000
    ctx->pc = 0x1329C0u;
    SET_GPR_U32(ctx, 31, 0x1329C8u);
    ctx->pc = 0x1329C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329C0u;
    // 0x1329c4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1329C0u, 0x1329C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329C8u;
label_1329c8:
    // 0x1329c8: 0x8e040a6c  lw          $a0, 0xA6C($s0)
    ctx->pc = 0x1329c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1329cc: 0xc04e000  jal         func_138000
    ctx->pc = 0x1329CCu;
    SET_GPR_U32(ctx, 31, 0x1329D4u);
    ctx->pc = 0x1329D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329CCu;
    // 0x1329d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1329CCu, 0x1329D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329D4u;
label_1329d4:
    // 0x1329d4: 0x82070b64  lb          $a3, 0xB64($s0)
    ctx->pc = 0x1329d4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2916)));
    // 0x1329d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1329d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1329dc: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1329dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1329e0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1329e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1329e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1329e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1329e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1329e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1329ec: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1329ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1329f0: 0x671023  subu        $v0, $v1, $a3
    ctx->pc = 0x1329f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1329f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1329f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1329f8: 0x0  nop
    ctx->pc = 0x1329f8u;
    // NOP
    // 0x1329fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1329fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x132a00: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x132a00u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x132a04: 0x0  nop
    ctx->pc = 0x132a04u;
    // NOP
    // 0x132a08: 0x0  nop
    ctx->pc = 0x132a08u;
    // NOP
    // 0x132a0c: 0xc04608c  jal         func_118230
    ctx->pc = 0x132A0Cu;
    SET_GPR_U32(ctx, 31, 0x132A14u);
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x132A0Cu, 0x132A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132A14u;
label_132a14:
    // 0x132a14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x132a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x132a18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x132A18u;
    {
        const bool branch_taken_0x132a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A18u;
        // 0x132a1c: 0xa2020b64  sb          $v0, 0xB64($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2916), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132a18) {
            ctx->pc = 0x132A2Cu;
            goto label_132a2c;
        }
    }
    ctx->pc = 0x132A20u;
label_132a20:
    // 0x132a20: 0x82020b64  lb          $v0, 0xB64($s0)
    ctx->pc = 0x132a20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2916)));
    // 0x132a24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x132a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x132a28: 0xa2020b64  sb          $v0, 0xB64($s0)
    ctx->pc = 0x132a28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2916), (uint8_t)GPR_U32(ctx, 2));
label_132a2c:
    // 0x132a2c: 0xc04e904  jal         func_13A410
    ctx->pc = 0x132A2Cu;
    SET_GPR_U32(ctx, 31, 0x132A34u);
    ctx->pc = 0x132A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132A2Cu;
    // 0x132a30: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x132A2Cu, 0x132A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132A34u;
label_132a34:
    // 0x132a34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x132a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x132a38: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x132A38u;
    {
        const bool branch_taken_0x132a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132a38) {
            ctx->pc = 0x132A94u;
            goto label_132a94;
        }
    }
    ctx->pc = 0x132A40u;
    // 0x132a40: 0x92030b5f  lbu         $v1, 0xB5F($s0)
    ctx->pc = 0x132a40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2911)));
    // 0x132a44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x132a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132a48: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x132A48u;
    {
        const bool branch_taken_0x132a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x132a48) {
            ctx->pc = 0x132A94u;
            goto label_132a94;
        }
    }
    ctx->pc = 0x132A50u;
    // 0x132a50: 0xc04e920  jal         func_13A480
    ctx->pc = 0x132A50u;
    SET_GPR_U32(ctx, 31, 0x132A58u);
    ctx->pc = 0x132A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132A50u;
    // 0x132a54: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x132A50u, 0x132A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132A58u;
label_132a58:
    // 0x132a58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x132a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x132a5c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x132a5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x132a60: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x132A60u;
    {
        const bool branch_taken_0x132a60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132a60) {
            ctx->pc = 0x132A94u;
            goto label_132a94;
        }
    }
    ctx->pc = 0x132A68u;
    // 0x132a68: 0xc60106f0  lwc1        $f1, 0x6F0($s0)
    ctx->pc = 0x132a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x132a6c: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x132a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x132a70: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x132a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x132a74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x132a74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x132a78: 0x0  nop
    ctx->pc = 0x132a78u;
    // NOP
    // 0x132a7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x132a7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x132a80: 0x0  nop
    ctx->pc = 0x132a80u;
    // NOP
    // 0x132a84: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x132A84u;
    {
        const bool branch_taken_0x132a84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x132a84) {
            ctx->pc = 0x132A94u;
            goto label_132a94;
        }
    }
    ctx->pc = 0x132A8Cu;
    // 0x132a8c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x132a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x132a90: 0xa2020b60  sb          $v0, 0xB60($s0)
    ctx->pc = 0x132a90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 2));
label_132a94:
    // 0x132a94: 0x92030b5f  lbu         $v1, 0xB5F($s0)
    ctx->pc = 0x132a94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2911)));
    // 0x132a98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x132a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132a9c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x132A9Cu;
    {
        const bool branch_taken_0x132a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x132a9c) {
            ctx->pc = 0x132AE8u;
            goto label_132ae8;
        }
    }
    ctx->pc = 0x132AA4u;
    // 0x132aa4: 0xc60106f0  lwc1        $f1, 0x6F0($s0)
    ctx->pc = 0x132aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x132aa8: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x132aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x132aac: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x132aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x132ab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x132ab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x132ab4: 0x0  nop
    ctx->pc = 0x132ab4u;
    // NOP
    // 0x132ab8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x132ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x132abc: 0x0  nop
    ctx->pc = 0x132abcu;
    // NOP
    // 0x132ac0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x132AC0u;
    {
        const bool branch_taken_0x132ac0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x132ac0) {
            ctx->pc = 0x132AE8u;
            goto label_132ae8;
        }
    }
    ctx->pc = 0x132AC8u;
    // 0x132ac8: 0x92020b61  lbu         $v0, 0xB61($s0)
    ctx->pc = 0x132ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2913)));
    // 0x132acc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x132ACCu;
    {
        const bool branch_taken_0x132acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132acc) {
            ctx->pc = 0x132AE8u;
            goto label_132ae8;
        }
    }
    ctx->pc = 0x132AD4u;
    // 0x132ad4: 0x8e020ac0  lw          $v0, 0xAC0($s0)
    ctx->pc = 0x132ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x132ad8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132AD8u;
    {
        const bool branch_taken_0x132ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132ad8) {
            ctx->pc = 0x132AE8u;
            goto label_132ae8;
        }
    }
    ctx->pc = 0x132AE0u;
    // 0x132ae0: 0xc060808  jal         func_182020
    ctx->pc = 0x132AE0u;
    SET_GPR_U32(ctx, 31, 0x132AE8u);
    ctx->pc = 0x132AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132AE0u;
    // 0x132ae4: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182020u, 0x132AE0u, 0x132AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132AE8u;
label_132ae8:
    // 0x132ae8: 0x92020b61  lbu         $v0, 0xB61($s0)
    ctx->pc = 0x132ae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2913)));
    // 0x132aec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x132AECu;
    {
        const bool branch_taken_0x132aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132aec) {
            ctx->pc = 0x132AF8u;
            goto label_132af8;
        }
    }
    ctx->pc = 0x132AF4u;
    // 0x132af4: 0xa2000b60  sb          $zero, 0xB60($s0)
    ctx->pc = 0x132af4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 0));
label_132af8:
    // 0x132af8: 0x82020b60  lb          $v0, 0xB60($s0)
    ctx->pc = 0x132af8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2912)));
    // 0x132afc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x132AFCu;
    {
        const bool branch_taken_0x132afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132afc) {
            ctx->pc = 0x132B38u;
            goto label_132b38;
        }
    }
    ctx->pc = 0x132B04u;
    // 0x132b04: 0xc04e920  jal         func_13A480
    ctx->pc = 0x132B04u;
    SET_GPR_U32(ctx, 31, 0x132B0Cu);
    ctx->pc = 0x132B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B04u;
    // 0x132b08: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x132B04u, 0x132B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B0Cu;
label_132b0c:
    // 0x132b0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x132b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x132b10: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x132b10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x132b14: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x132B14u;
    {
        const bool branch_taken_0x132b14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x132b14) {
            ctx->pc = 0x132B38u;
            goto label_132b38;
        }
    }
    ctx->pc = 0x132B1Cu;
    // 0x132b1c: 0x8e020ac0  lw          $v0, 0xAC0($s0)
    ctx->pc = 0x132b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x132b20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x132B20u;
    {
        const bool branch_taken_0x132b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132b20) {
            ctx->pc = 0x132B34u;
            goto label_132b34;
        }
    }
    ctx->pc = 0x132B28u;
    // 0x132b28: 0xc04c96c  jal         func_1325B0
    ctx->pc = 0x132B28u;
    SET_GPR_U32(ctx, 31, 0x132B30u);
    ctx->pc = 0x132B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B28u;
    // 0x132b2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1325B0u, 0x132B28u, 0x132B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B30u;
label_132b30:
    // 0x132b30: 0xae000708  sw          $zero, 0x708($s0)
    ctx->pc = 0x132b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1800), GPR_U32(ctx, 0));
label_132b34:
    // 0x132b34: 0xa2000b60  sb          $zero, 0xB60($s0)
    ctx->pc = 0x132b34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 0));
label_132b38:
    // 0x132b38: 0xc04e904  jal         func_13A410
    ctx->pc = 0x132B38u;
    SET_GPR_U32(ctx, 31, 0x132B40u);
    ctx->pc = 0x132B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B38u;
    // 0x132b3c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x132B38u, 0x132B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B40u;
label_132b40:
    // 0x132b40: 0xa2020b5f  sb          $v0, 0xB5F($s0)
    ctx->pc = 0x132b40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2911), (uint8_t)GPR_U32(ctx, 2));
    // 0x132b44: 0x92020b5f  lbu         $v0, 0xB5F($s0)
    ctx->pc = 0x132b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2911)));
    // 0x132b48: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x132B48u;
    {
        const bool branch_taken_0x132b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132b48) {
            ctx->pc = 0x132B54u;
            goto label_132b54;
        }
    }
    ctx->pc = 0x132B50u;
    // 0x132b50: 0xa2000b61  sb          $zero, 0xB61($s0)
    ctx->pc = 0x132b50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2913), (uint8_t)GPR_U32(ctx, 0));
label_132b54:
    // 0x132b54: 0x82020b60  lb          $v0, 0xB60($s0)
    ctx->pc = 0x132b54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2912)));
    // 0x132b58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x132b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x132b5c: 0xa2020b60  sb          $v0, 0xB60($s0)
    ctx->pc = 0x132b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 2));
    // 0x132b60: 0x82020b60  lb          $v0, 0xB60($s0)
    ctx->pc = 0x132b60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2912)));
    // 0x132b64: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132B64u;
    {
        const bool branch_taken_0x132b64 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x132B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B64u;
        // 0x132b68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132b64) {
            ctx->pc = 0x132B74u;
            goto label_132b74;
        }
    }
    ctx->pc = 0x132B6Cu;
    // 0x132b6c: 0xa2000b60  sb          $zero, 0xB60($s0)
    ctx->pc = 0x132b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 0));
    // 0x132b70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x132b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132b74:
    // 0x132b74: 0xc04c63c  jal         func_1318F0
    ctx->pc = 0x132B74u;
    SET_GPR_U32(ctx, 31, 0x132B7Cu);
    ctx->pc = 0x132B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B74u;
    // 0x132b78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1318F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1318F0u, 0x132B74u, 0x132B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B7Cu;
label_132b7c:
    // 0x132b7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x132b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132b80: 0xc04c384  jal         func_130E10
    ctx->pc = 0x132B80u;
    SET_GPR_U32(ctx, 31, 0x132B88u);
    ctx->pc = 0x132B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B80u;
    // 0x132b84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E10u, 0x132B80u, 0x132B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B88u;
label_132b88:
    // 0x132b88: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132b8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132b90: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132B90u;
    SET_GPR_U32(ctx, 31, 0x132B98u);
    ctx->pc = 0x132B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B90u;
    // 0x132b94: 0x2484f900  addiu       $a0, $a0, -0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132B90u, 0x132B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B98u;
label_132b98:
    // 0x132b98: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x132b9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132ba0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132BA0u;
    SET_GPR_U32(ctx, 31, 0x132BA8u);
    ctx->pc = 0x132BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132BA0u;
    // 0x132ba4: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132BA0u, 0x132BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132BA8u;
label_132ba8:
    // 0x132ba8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x132ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_132bac:
    // 0x132bac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x132bacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x132bb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x132bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132bb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132bb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x132BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132BBCu;
        // 0x132bc0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132BC4u;
    // 0x132bc4: 0x0  nop
    ctx->pc = 0x132bc4u;
    // NOP
    // 0x132bc8: 0x0  nop
    ctx->pc = 0x132bc8u;
    // NOP
    // 0x132bcc: 0x0  nop
    ctx->pc = 0x132bccu;
    // NOP
    ctx->pc = 0x132bd0u;
}
