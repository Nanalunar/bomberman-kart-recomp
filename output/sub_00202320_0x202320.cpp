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

// Function: sub_00202320
// Address: 0x202320 - 0x202540
void sub_00202320_0x202320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202320_0x202320");
#endif

    switch (ctx->pc) {
        case 0x202348u: goto label_202348;
        case 0x202350u: goto label_202350;
        case 0x20235cu: goto label_20235c;
        case 0x202368u: goto label_202368;
        case 0x202374u: goto label_202374;
        case 0x202388u: goto label_202388;
        case 0x202398u: goto label_202398;
        case 0x2023a4u: goto label_2023a4;
        case 0x2023b0u: goto label_2023b0;
        case 0x202440u: goto label_202440;
        case 0x20244cu: goto label_20244c;
        case 0x202454u: goto label_202454;
        case 0x20245cu: goto label_20245c;
        case 0x202468u: goto label_202468;
        case 0x202480u: goto label_202480;
        case 0x202488u: goto label_202488;
        case 0x2024ccu: goto label_2024cc;
        case 0x202508u: goto label_202508;
        case 0x202514u: goto label_202514;
        default: break;
    }

    ctx->pc = 0x202320u;

    // 0x202320: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x202320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x202324: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x202324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x202328: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x202328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20232c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20232cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x202330: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x202330u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202334: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x202334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x202338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x202338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20233c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20233cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202340: 0xc046658  jal         func_119960
    ctx->pc = 0x202340u;
    SET_GPR_U32(ctx, 31, 0x202348u);
    ctx->pc = 0x202344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202340u;
    // 0x202344: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x202340u, 0x202348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202348u;
label_202348:
    // 0x202348: 0xc04665c  jal         func_119970
    ctx->pc = 0x202348u;
    SET_GPR_U32(ctx, 31, 0x202350u);
    ctx->pc = 0x20234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202348u;
    // 0x20234c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x202348u, 0x202350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202350u;
label_202350:
    // 0x202350: 0x8e8412f4  lw          $a0, 0x12F4($s4)
    ctx->pc = 0x202350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4852)));
    // 0x202354: 0xc0599a4  jal         func_166690
    ctx->pc = 0x202354u;
    SET_GPR_U32(ctx, 31, 0x20235Cu);
    ctx->pc = 0x202358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202354u;
    // 0x202358: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x202354u, 0x20235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20235Cu;
label_20235c:
    // 0x20235c: 0x8e8412f0  lw          $a0, 0x12F0($s4)
    ctx->pc = 0x20235cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4848)));
    // 0x202360: 0xc0599a4  jal         func_166690
    ctx->pc = 0x202360u;
    SET_GPR_U32(ctx, 31, 0x202368u);
    ctx->pc = 0x202364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202360u;
    // 0x202364: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x202360u, 0x202368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202368u;
label_202368:
    // 0x202368: 0x8e8412f8  lw          $a0, 0x12F8($s4)
    ctx->pc = 0x202368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4856)));
    // 0x20236c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x20236Cu;
    SET_GPR_U32(ctx, 31, 0x202374u);
    ctx->pc = 0x202370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20236Cu;
    // 0x202370: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x20236Cu, 0x202374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202374u;
label_202374:
    // 0x202374: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x202374u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x202378: 0x12200066  beqz        $s1, . + 4 + (0x66 << 2)
    ctx->pc = 0x202378u;
    {
        const bool branch_taken_0x202378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202378u;
        // 0x20237c: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202378) {
            ctx->pc = 0x202514u;
            goto label_202514;
        }
    }
    ctx->pc = 0x202380u;
    // 0x202380: 0xc050f84  jal         func_143E10
    ctx->pc = 0x202380u;
    SET_GPR_U32(ctx, 31, 0x202388u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x202380u, 0x202388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202388u;
label_202388:
    // 0x202388: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x202388u;
    {
        const bool branch_taken_0x202388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202388) {
            ctx->pc = 0x202514u;
            goto label_202514;
        }
    }
    ctx->pc = 0x202390u;
    // 0x202390: 0xc0599dc  jal         func_166770
    ctx->pc = 0x202390u;
    SET_GPR_U32(ctx, 31, 0x202398u);
    ctx->pc = 0x202394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202390u;
    // 0x202394: 0x8e8412f0  lw          $a0, 0x12F0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x202390u, 0x202398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202398u;
label_202398:
    // 0x202398: 0xae821034  sw          $v0, 0x1034($s4)
    ctx->pc = 0x202398u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4148), GPR_U32(ctx, 2));
    // 0x20239c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x20239Cu;
    SET_GPR_U32(ctx, 31, 0x2023A4u);
    ctx->pc = 0x2023A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20239Cu;
    // 0x2023a0: 0x8e8412f0  lw          $a0, 0x12F0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x20239Cu, 0x2023A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2023A4u;
label_2023a4:
    // 0x2023a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2023a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2023a8: 0xc044710  jal         func_111C40
    ctx->pc = 0x2023A8u;
    SET_GPR_U32(ctx, 31, 0x2023B0u);
    ctx->pc = 0x2023ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2023A8u;
    // 0x2023ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x2023A8u, 0x2023B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2023B0u;
label_2023b0:
    // 0x2023b0: 0xa680101c  sh          $zero, 0x101C($s4)
    ctx->pc = 0x2023b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4124), (uint16_t)GPR_U32(ctx, 0));
    // 0x2023b4: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x2023b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x2023b8: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x2023b8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2023bc: 0x32823  negu        $a1, $v1
    ctx->pc = 0x2023bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2023c0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2023c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2023c4: 0x101823  negu        $v1, $s0
    ctx->pc = 0x2023c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x2023c8: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x2023c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2023cc: 0x42023  negu        $a0, $a0
    ctx->pc = 0x2023ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x2023d0: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x2023d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x2023d4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x2023d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2023d8: 0xa6861026  sh          $a2, 0x1026($s4)
    ctx->pc = 0x2023d8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4134), (uint16_t)GPR_U32(ctx, 6));
    // 0x2023dc: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x2023dcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2023e0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x2023e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2023e4: 0xa6861028  sh          $a2, 0x1028($s4)
    ctx->pc = 0x2023e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4136), (uint16_t)GPR_U32(ctx, 6));
    // 0x2023e8: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x2023e8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2023ec: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x2023ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2023f0: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x2023f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2023f4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x2023f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2023f8: 0xa686102a  sh          $a2, 0x102A($s4)
    ctx->pc = 0x2023f8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4138), (uint16_t)GPR_U32(ctx, 6));
    // 0x2023fc: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x2023fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x202400: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x202400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x202404: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x202404u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x202408: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x202408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20240c: 0xa682102c  sh          $v0, 0x102C($s4)
    ctx->pc = 0x20240cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4140), (uint16_t)GPR_U32(ctx, 2));
    // 0x202410: 0xa685101e  sh          $a1, 0x101E($s4)
    ctx->pc = 0x202410u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4126), (uint16_t)GPR_U32(ctx, 5));
    // 0x202414: 0xa6841020  sh          $a0, 0x1020($s4)
    ctx->pc = 0x202414u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4128), (uint16_t)GPR_U32(ctx, 4));
    // 0x202418: 0xa680102e  sh          $zero, 0x102E($s4)
    ctx->pc = 0x202418u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4142), (uint16_t)GPR_U32(ctx, 0));
    // 0x20241c: 0xa2801030  sb          $zero, 0x1030($s4)
    ctx->pc = 0x20241cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4144), (uint8_t)GPR_U32(ctx, 0));
    // 0x202420: 0xa2801031  sb          $zero, 0x1031($s4)
    ctx->pc = 0x202420u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4145), (uint8_t)GPR_U32(ctx, 0));
    // 0x202424: 0xa6831032  sh          $v1, 0x1032($s4)
    ctx->pc = 0x202424u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4146), (uint16_t)GPR_U32(ctx, 3));
    // 0x202428: 0xae8812a4  sw          $t0, 0x12A4($s4)
    ctx->pc = 0x202428u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4772), GPR_U32(ctx, 8));
    // 0x20242c: 0xae8812a8  sw          $t0, 0x12A8($s4)
    ctx->pc = 0x20242cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4776), GPR_U32(ctx, 8));
    // 0x202430: 0xae8812ac  sw          $t0, 0x12AC($s4)
    ctx->pc = 0x202430u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4780), GPR_U32(ctx, 8));
    // 0x202434: 0xae8812b0  sw          $t0, 0x12B0($s4)
    ctx->pc = 0x202434u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4784), GPR_U32(ctx, 8));
    // 0x202438: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x202438u;
    SET_GPR_U32(ctx, 31, 0x202440u);
    ctx->pc = 0x20243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202438u;
    // 0x20243c: 0x8e8412f8  lw          $a0, 0x12F8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x202438u, 0x202440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202440u;
label_202440:
    // 0x202440: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x202440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202444: 0xc050a90  jal         func_142A40
    ctx->pc = 0x202444u;
    SET_GPR_U32(ctx, 31, 0x20244Cu);
    ctx->pc = 0x202448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202444u;
    // 0x202448: 0x2684103c  addiu       $a0, $s4, 0x103C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x202444u, 0x20244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20244Cu;
label_20244c:
    // 0x20244c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x20244Cu;
    SET_GPR_U32(ctx, 31, 0x202454u);
    ctx->pc = 0x202450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20244Cu;
    // 0x202450: 0x8e8412f4  lw          $a0, 0x12F4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x20244Cu, 0x202454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202454u;
label_202454:
    // 0x202454: 0xc044706  jal         func_111C18
    ctx->pc = 0x202454u;
    SET_GPR_U32(ctx, 31, 0x20245Cu);
    ctx->pc = 0x202458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202454u;
    // 0x202458: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x202454u, 0x20245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20245Cu;
label_20245c:
    // 0x20245c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20245cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202460: 0xc0500c4  jal         func_140310
    ctx->pc = 0x202460u;
    SET_GPR_U32(ctx, 31, 0x202468u);
    ctx->pc = 0x202464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202460u;
    // 0x202464: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x202460u, 0x202468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202468u;
label_202468:
    // 0x202468: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x202468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x20246c: 0xae821038  sw          $v0, 0x1038($s4)
    ctx->pc = 0x20246cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4152), GPR_U32(ctx, 2));
    // 0x202470: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x202470u;
    {
        const bool branch_taken_0x202470 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x202474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202470u;
        // 0x202474: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202470) {
            ctx->pc = 0x2024ACu;
            goto label_2024ac;
        }
    }
    ctx->pc = 0x202478u;
    // 0x202478: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x202478u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20247c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20247cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_202480:
    // 0x202480: 0xc0599dc  jal         func_166770
    ctx->pc = 0x202480u;
    SET_GPR_U32(ctx, 31, 0x202488u);
    ctx->pc = 0x202484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202480u;
    // 0x202484: 0x8e8412f4  lw          $a0, 0x12F4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x202480u, 0x202488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202488u;
label_202488:
    // 0x202488: 0x8e831038  lw          $v1, 0x1038($s4)
    ctx->pc = 0x202488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4152)));
    // 0x20248c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x20248cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x202490: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x202490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x202494: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x202494u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x202498: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x202498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x20249c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x20249cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2024a0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2024a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2024a4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2024A4u;
    {
        const bool branch_taken_0x2024a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2024A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2024A4u;
        // 0x2024a8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2024a4) {
            ctx->pc = 0x202480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202480;
        }
    }
    ctx->pc = 0x2024ACu;
label_2024ac:
    // 0x2024ac: 0x0  nop
    ctx->pc = 0x2024acu;
    // NOP
    // 0x2024b0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2024b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2024b4: 0x26842384  addiu       $a0, $s4, 0x2384
    ctx->pc = 0x2024b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 9092));
    // 0x2024b8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2024b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2024bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2024bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2024c0: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x2024c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2024c4: 0xc052e24  jal         func_14B890
    ctx->pc = 0x2024C4u;
    SET_GPR_U32(ctx, 31, 0x2024CCu);
    ctx->pc = 0x2024C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2024C4u;
    // 0x2024c8: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x2024C4u, 0x2024CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2024CCu;
label_2024cc:
    // 0x2024cc: 0x3c034520  lui         $v1, 0x4520
    ctx->pc = 0x2024ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17696 << 16));
    // 0x2024d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2024d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2024d4: 0xae831060  sw          $v1, 0x1060($s4)
    ctx->pc = 0x2024d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4192), GPR_U32(ctx, 3));
    // 0x2024d8: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x2024d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x2024dc: 0xae831008  sw          $v1, 0x1008($s4)
    ctx->pc = 0x2024dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4104), GPR_U32(ctx, 3));
    // 0x2024e0: 0x8e831018  lw          $v1, 0x1018($s4)
    ctx->pc = 0x2024e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4120)));
    // 0x2024e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2024E4u;
    {
        const bool branch_taken_0x2024e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2024E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2024E4u;
        // 0x2024e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2024e4) {
            ctx->pc = 0x2024F4u;
            goto label_2024f4;
        }
    }
    ctx->pc = 0x2024ECu;
    // 0x2024ec: 0x8f828ee4  lw          $v0, -0x711C($gp)
    ctx->pc = 0x2024ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x2024f0: 0x0  nop
    ctx->pc = 0x2024f0u;
    // NOP
label_2024f4:
    // 0x2024f4: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2024f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2024f8: 0xae821004  sw          $v0, 0x1004($s4)
    ctx->pc = 0x2024f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4100), GPR_U32(ctx, 2));
    // 0x2024fc: 0x24842070  addiu       $a0, $a0, 0x2070
    ctx->pc = 0x2024fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8304));
    // 0x202500: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202500u;
    SET_GPR_U32(ctx, 31, 0x202508u);
    ctx->pc = 0x202504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202500u;
    // 0x202504: 0xae8012fc  sw          $zero, 0x12FC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4860), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202500u, 0x202508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202508u;
label_202508:
    // 0x202508: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x202508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20250c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x20250Cu;
    SET_GPR_U32(ctx, 31, 0x202514u);
    ctx->pc = 0x202510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20250Cu;
    // 0x202510: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x20250Cu, 0x202514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202514u;
label_202514:
    // 0x202514: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x202514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202518: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x202518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20251c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20251cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202520: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x202520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x202524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202528: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20252c: 0x3e00008  jr          $ra
    ctx->pc = 0x20252Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20252Cu;
        // 0x202530: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20252Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202534u;
    // 0x202534: 0x0  nop
    ctx->pc = 0x202534u;
    // NOP
    // 0x202538: 0x0  nop
    ctx->pc = 0x202538u;
    // NOP
    // 0x20253c: 0x0  nop
    ctx->pc = 0x20253cu;
    // NOP
    ctx->pc = 0x202540u;
}
