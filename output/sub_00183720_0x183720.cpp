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

// Function: sub_00183720
// Address: 0x183720 - 0x183850
void sub_00183720_0x183720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183720_0x183720");
#endif

    switch (ctx->pc) {
        case 0x183748u: goto label_183748;
        case 0x18375cu: goto label_18375c;
        case 0x18376cu: goto label_18376c;
        case 0x183778u: goto label_183778;
        case 0x183794u: goto label_183794;
        case 0x1837b0u: goto label_1837b0;
        case 0x1837bcu: goto label_1837bc;
        case 0x1837c4u: goto label_1837c4;
        case 0x1837d0u: goto label_1837d0;
        case 0x1837e8u: goto label_1837e8;
        case 0x1837f0u: goto label_1837f0;
        case 0x1837f8u: goto label_1837f8;
        case 0x183804u: goto label_183804;
        case 0x18381cu: goto label_18381c;
        case 0x183828u: goto label_183828;
        default: break;
    }

    ctx->pc = 0x183720u;

    // 0x183720: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x183720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x183724: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x183724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x183728: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x183728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18372c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x183730: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183734: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183738: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x183738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18373c: 0x8ca4033c  lw          $a0, 0x33C($a1)
    ctx->pc = 0x18373cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 828)));
    // 0x183740: 0xc060b68  jal         func_182DA0
    ctx->pc = 0x183740u;
    SET_GPR_U32(ctx, 31, 0x183748u);
    ctx->pc = 0x183744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183740u;
    // 0x183744: 0x8ca50340  lw          $a1, 0x340($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182DA0u, 0x183740u, 0x183748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183748u;
label_183748:
    // 0x183748: 0x8e32031c  lw          $s2, 0x31C($s1)
    ctx->pc = 0x183748u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x18374c: 0x6400007  bltz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x18374Cu;
    {
        const bool branch_taken_0x18374c = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x183750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18374Cu;
        // 0x183750: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18374c) {
            ctx->pc = 0x18376Cu;
            goto label_18376c;
        }
    }
    ctx->pc = 0x183754u;
    // 0x183754: 0xc04df10  jal         func_137C40
    ctx->pc = 0x183754u;
    SET_GPR_U32(ctx, 31, 0x18375Cu);
    ctx->pc = 0x183758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183754u;
    // 0x183758: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x183754u, 0x18375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18375Cu;
label_18375c:
    // 0x18375c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18375cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183760: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x183760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183764: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x183764u;
    SET_GPR_U32(ctx, 31, 0x18376Cu);
    ctx->pc = 0x183768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183764u;
    // 0x183768: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x183764u, 0x18376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18376Cu;
label_18376c:
    // 0x18376c: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x18376cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x183770: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x183770u;
    SET_GPR_U32(ctx, 31, 0x183778u);
    ctx->pc = 0x183774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183770u;
    // 0x183774: 0x262502e0  addiu       $a1, $s1, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x183770u, 0x183778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183778u;
label_183778:
    // 0x183778: 0xae220330  sw          $v0, 0x330($s1)
    ctx->pc = 0x183778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 2));
    // 0x18377c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x18377cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x183780: 0x8e250330  lw          $a1, 0x330($s1)
    ctx->pc = 0x183780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x183784: 0xc62c02f0  lwc1        $f12, 0x2F0($s1)
    ctx->pc = 0x183784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x183788: 0x26260300  addiu       $a2, $s1, 0x300
    ctx->pc = 0x183788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 768));
    // 0x18378c: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x18378Cu;
    SET_GPR_U32(ctx, 31, 0x183794u);
    ctx->pc = 0x183790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18378Cu;
    // 0x183790: 0x262702e0  addiu       $a3, $s1, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x18378Cu, 0x183794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183794u;
label_183794:
    // 0x183794: 0xae220338  sw          $v0, 0x338($s1)
    ctx->pc = 0x183794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 2));
    // 0x183798: 0x8e220338  lw          $v0, 0x338($s1)
    ctx->pc = 0x183798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x18379c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18379Cu;
    {
        const bool branch_taken_0x18379c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18379c) {
            ctx->pc = 0x1837B0u;
            goto label_1837b0;
        }
    }
    ctx->pc = 0x1837A4u;
    // 0x1837a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1837a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1837a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1837A8u;
    {
        const bool branch_taken_0x1837a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1837ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1837A8u;
        // 0x1837ac: 0xa6220364  sh          $v0, 0x364($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 868), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1837a8) {
            ctx->pc = 0x1837B4u;
            goto label_1837b4;
        }
    }
    ctx->pc = 0x1837B0u;
label_1837b0:
    // 0x1837b0: 0xa6200364  sh          $zero, 0x364($s1)
    ctx->pc = 0x1837b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 868), (uint16_t)GPR_U32(ctx, 0));
label_1837b4:
    // 0x1837b4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1837B4u;
    SET_GPR_U32(ctx, 31, 0x1837BCu);
    ctx->pc = 0x1837B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837B4u;
    // 0x1837b8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1837B4u, 0x1837BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837BCu;
label_1837bc:
    // 0x1837bc: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1837BCu;
    SET_GPR_U32(ctx, 31, 0x1837C4u);
    ctx->pc = 0x1837C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837BCu;
    // 0x1837c0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1837BCu, 0x1837C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837C4u;
label_1837c4:
    // 0x1837c4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1837c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1837c8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1837C8u;
    SET_GPR_U32(ctx, 31, 0x1837D0u);
    ctx->pc = 0x1837CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837C8u;
    // 0x1837cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1837C8u, 0x1837D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837D0u;
label_1837d0:
    // 0x1837d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1837d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1837d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1837d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1837d8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1837d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1837dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1837dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1837e0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1837E0u;
    SET_GPR_U32(ctx, 31, 0x1837E8u);
    ctx->pc = 0x1837E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837E0u;
    // 0x1837e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1837E0u, 0x1837E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837E8u;
label_1837e8:
    // 0x1837e8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1837E8u;
    SET_GPR_U32(ctx, 31, 0x1837F0u);
    ctx->pc = 0x1837ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837E8u;
    // 0x1837ec: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1837E8u, 0x1837F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837F0u;
label_1837f0:
    // 0x1837f0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1837F0u;
    SET_GPR_U32(ctx, 31, 0x1837F8u);
    ctx->pc = 0x1837F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837F0u;
    // 0x1837f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1837F0u, 0x1837F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1837F8u;
label_1837f8:
    // 0x1837f8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1837f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1837fc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1837FCu;
    SET_GPR_U32(ctx, 31, 0x183804u);
    ctx->pc = 0x183800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1837FCu;
    // 0x183800: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1837FCu, 0x183804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183804u;
label_183804:
    // 0x183804: 0x26240100  addiu       $a0, $s1, 0x100
    ctx->pc = 0x183804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x183808: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x183808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18380c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18380cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183810: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x183810u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183814: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x183814u;
    SET_GPR_U32(ctx, 31, 0x18381Cu);
    ctx->pc = 0x183818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183814u;
    // 0x183818: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x183814u, 0x18381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18381Cu;
label_18381c:
    // 0x18381c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x18381cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x183820: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x183820u;
    SET_GPR_U32(ctx, 31, 0x183828u);
    ctx->pc = 0x183824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183820u;
    // 0x183824: 0x24843400  addiu       $a0, $a0, 0x3400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x183820u, 0x183828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183828u;
label_183828:
    // 0x183828: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x183828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18382c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18382cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183830: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18383c: 0x3e00008  jr          $ra
    ctx->pc = 0x18383Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18383Cu;
        // 0x183840: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18383Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183844u;
    // 0x183844: 0x0  nop
    ctx->pc = 0x183844u;
    // NOP
    // 0x183848: 0x0  nop
    ctx->pc = 0x183848u;
    // NOP
    // 0x18384c: 0x0  nop
    ctx->pc = 0x18384cu;
    // NOP
    ctx->pc = 0x183850u;
}
