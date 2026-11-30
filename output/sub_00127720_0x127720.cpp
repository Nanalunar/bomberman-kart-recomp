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

// Function: sub_00127720
// Address: 0x127720 - 0x127920
void sub_00127720_0x127720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127720_0x127720");
#endif

    switch (ctx->pc) {
        case 0x12773cu: goto label_12773c;
        case 0x127748u: goto label_127748;
        case 0x127758u: goto label_127758;
        case 0x127764u: goto label_127764;
        case 0x1277c0u: goto label_1277c0;
        case 0x1277ccu: goto label_1277cc;
        case 0x1277e4u: goto label_1277e4;
        case 0x1277ecu: goto label_1277ec;
        case 0x127804u: goto label_127804;
        case 0x12781cu: goto label_12781c;
        case 0x127828u: goto label_127828;
        case 0x127840u: goto label_127840;
        case 0x127848u: goto label_127848;
        case 0x127864u: goto label_127864;
        case 0x127870u: goto label_127870;
        case 0x127888u: goto label_127888;
        case 0x1278b4u: goto label_1278b4;
        case 0x1278ccu: goto label_1278cc;
        case 0x1278e4u: goto label_1278e4;
        case 0x1278f0u: goto label_1278f0;
        case 0x127908u: goto label_127908;
        default: break;
    }

    ctx->pc = 0x127720u;

    // 0x127720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x127720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x127724: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x127724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x127728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x127728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12772c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x127730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x127730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127734: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x127734u;
    SET_GPR_U32(ctx, 31, 0x12773Cu);
    ctx->pc = 0x127738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127734u;
    // 0x127738: 0x8c8405d4  lw          $a0, 0x5D4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x127734u, 0x12773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12773Cu;
label_12773c:
    // 0x12773c: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x12773cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127740: 0xc04e904  jal         func_13A410
    ctx->pc = 0x127740u;
    SET_GPR_U32(ctx, 31, 0x127748u);
    ctx->pc = 0x127744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127740u;
    // 0x127744: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x127740u, 0x127748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127748u;
label_127748:
    // 0x127748: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x127748u;
    {
        const bool branch_taken_0x127748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x127748) {
            ctx->pc = 0x127908u;
            goto label_127908;
        }
    }
    ctx->pc = 0x127750u;
    // 0x127750: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127750u;
    SET_GPR_U32(ctx, 31, 0x127758u);
    ctx->pc = 0x127754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127750u;
    // 0x127754: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127750u, 0x127758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127758u;
label_127758:
    // 0x127758: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x127758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12775c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x12775Cu;
    SET_GPR_U32(ctx, 31, 0x127764u);
    ctx->pc = 0x127760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12775Cu;
    // 0x127760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x12775Cu, 0x127764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127764u;
label_127764:
    // 0x127764: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x127764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127768: 0x0  nop
    ctx->pc = 0x127768u;
    // NOP
    // 0x12776c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12776cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127770: 0x0  nop
    ctx->pc = 0x127770u;
    // NOP
    // 0x127774: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    ctx->pc = 0x127774u;
    {
        const bool branch_taken_0x127774 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127774) {
            ctx->pc = 0x127848u;
            goto label_127848;
        }
    }
    ctx->pc = 0x12777Cu;
    // 0x12777c: 0xc6000108  lwc1        $f0, 0x108($s0)
    ctx->pc = 0x12777cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127780: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x127780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127784: 0x0  nop
    ctx->pc = 0x127784u;
    // NOP
    // 0x127788: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x127788u;
    {
        const bool branch_taken_0x127788 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127788) {
            ctx->pc = 0x1277ECu;
            goto label_1277ec;
        }
    }
    ctx->pc = 0x127790u;
    // 0x127790: 0xc60005b4  lwc1        $f0, 0x5B4($s0)
    ctx->pc = 0x127790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127794: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x127794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x127798: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x127798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x12779c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12779cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1277a0: 0x0  nop
    ctx->pc = 0x1277a0u;
    // NOP
    // 0x1277a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1277a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1277a8: 0xe60005b4  swc1        $f0, 0x5B4($s0)
    ctx->pc = 0x1277a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
    // 0x1277ac: 0xc60005b8  lwc1        $f0, 0x5B8($s0)
    ctx->pc = 0x1277acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1277b0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1277b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1277b4: 0xe60005b8  swc1        $f0, 0x5B8($s0)
    ctx->pc = 0x1277b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1464), bits); }
    // 0x1277b8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1277B8u;
    SET_GPR_U32(ctx, 31, 0x1277C0u);
    ctx->pc = 0x1277BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1277B8u;
    // 0x1277bc: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1277B8u, 0x1277C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1277C0u;
label_1277c0:
    // 0x1277c0: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x1277c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x1277c4: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1277C4u;
    SET_GPR_U32(ctx, 31, 0x1277CCu);
    ctx->pc = 0x1277C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1277C4u;
    // 0x1277c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1277C4u, 0x1277CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1277CCu;
label_1277cc:
    // 0x1277cc: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x1277ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x1277d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1277d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1277d4: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x1277d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x1277d8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1277d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1277dc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1277DCu;
    SET_GPR_U32(ctx, 31, 0x1277E4u);
    ctx->pc = 0x1277E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1277DCu;
    // 0x1277e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1277DCu, 0x1277E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1277E4u;
label_1277e4:
    // 0x1277e4: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1277E4u;
    {
        const bool branch_taken_0x1277e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1277E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1277E4u;
        // 0x1277e8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1277e4) {
            ctx->pc = 0x12790Cu;
            goto label_12790c;
        }
    }
    ctx->pc = 0x1277ECu;
label_1277ec:
    // 0x1277ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1277ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1277f0: 0x0  nop
    ctx->pc = 0x1277f0u;
    // NOP
    // 0x1277f4: 0x45000044  bc1f        . + 4 + (0x44 << 2)
    ctx->pc = 0x1277F4u;
    {
        const bool branch_taken_0x1277f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1277f4) {
            ctx->pc = 0x127908u;
            goto label_127908;
        }
    }
    ctx->pc = 0x1277FCu;
    // 0x1277fc: 0xc04e904  jal         func_13A410
    ctx->pc = 0x1277FCu;
    SET_GPR_U32(ctx, 31, 0x127804u);
    ctx->pc = 0x127800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1277FCu;
    // 0x127800: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x1277FCu, 0x127804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127804u;
label_127804:
    // 0x127804: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x127804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x127808: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x127808u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12780c: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x12780Cu;
    {
        const bool branch_taken_0x12780c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12780c) {
            ctx->pc = 0x127908u;
            goto label_127908;
        }
    }
    ctx->pc = 0x127814u;
    // 0x127814: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127814u;
    SET_GPR_U32(ctx, 31, 0x12781Cu);
    ctx->pc = 0x127818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127814u;
    // 0x127818: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127814u, 0x12781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12781Cu;
label_12781c:
    // 0x12781c: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x12781cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127820: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127820u;
    SET_GPR_U32(ctx, 31, 0x127828u);
    ctx->pc = 0x127824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127820u;
    // 0x127824: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127820u, 0x127828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127828u;
label_127828:
    // 0x127828: 0x3c033f73  lui         $v1, 0x3F73
    ctx->pc = 0x127828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16243 << 16));
    // 0x12782c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12782cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127830: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x127830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x127834: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x127834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x127838: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x127838u;
    SET_GPR_U32(ctx, 31, 0x127840u);
    ctx->pc = 0x12783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127838u;
    // 0x12783c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x127838u, 0x127840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127840u;
label_127840:
    // 0x127840: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x127840u;
    {
        const bool branch_taken_0x127840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x127840) {
            ctx->pc = 0x127908u;
            goto label_127908;
        }
    }
    ctx->pc = 0x127848u;
label_127848:
    // 0x127848: 0xc6000108  lwc1        $f0, 0x108($s0)
    ctx->pc = 0x127848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12784c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12784cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127850: 0x0  nop
    ctx->pc = 0x127850u;
    // NOP
    // 0x127854: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x127854u;
    {
        const bool branch_taken_0x127854 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127854) {
            ctx->pc = 0x1278B4u;
            goto label_1278b4;
        }
    }
    ctx->pc = 0x12785Cu;
    // 0x12785c: 0xc04e00c  jal         func_138030
    ctx->pc = 0x12785Cu;
    SET_GPR_U32(ctx, 31, 0x127864u);
    ctx->pc = 0x127860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12785Cu;
    // 0x127860: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x12785Cu, 0x127864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127864u;
label_127864:
    // 0x127864: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x127864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x127868: 0xc04e00c  jal         func_138030
    ctx->pc = 0x127868u;
    SET_GPR_U32(ctx, 31, 0x127870u);
    ctx->pc = 0x12786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127868u;
    // 0x12786c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x127868u, 0x127870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127870u;
label_127870:
    // 0x127870: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x127870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x127874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x127874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127878: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x127878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x12787c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x12787cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x127880: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x127880u;
    SET_GPR_U32(ctx, 31, 0x127888u);
    ctx->pc = 0x127884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127880u;
    // 0x127884: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x127880u, 0x127888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127888u;
label_127888:
    // 0x127888: 0xc60005b4  lwc1        $f0, 0x5B4($s0)
    ctx->pc = 0x127888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12788c: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x12788cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x127890: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x127890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x127894: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x127894u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127898: 0x0  nop
    ctx->pc = 0x127898u;
    // NOP
    // 0x12789c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x12789cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1278a0: 0xe60005b4  swc1        $f0, 0x5B4($s0)
    ctx->pc = 0x1278a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1460), bits); }
    // 0x1278a4: 0xc60005b8  lwc1        $f0, 0x5B8($s0)
    ctx->pc = 0x1278a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1278a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1278a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1278ac: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1278ACu;
    {
        const bool branch_taken_0x1278ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1278B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1278ACu;
        // 0x1278b0: 0xe60005b8  swc1        $f0, 0x5B8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1464), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1278ac) {
            ctx->pc = 0x127908u;
            goto label_127908;
        }
    }
    ctx->pc = 0x1278B4u;
label_1278b4:
    // 0x1278b4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1278b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1278b8: 0x0  nop
    ctx->pc = 0x1278b8u;
    // NOP
    // 0x1278bc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x1278BCu;
    {
        const bool branch_taken_0x1278bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1278bc) {
            ctx->pc = 0x127908u;
            goto label_127908;
        }
    }
    ctx->pc = 0x1278C4u;
    // 0x1278c4: 0xc04e904  jal         func_13A410
    ctx->pc = 0x1278C4u;
    SET_GPR_U32(ctx, 31, 0x1278CCu);
    ctx->pc = 0x1278C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1278C4u;
    // 0x1278c8: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x1278C4u, 0x1278CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1278CCu;
label_1278cc:
    // 0x1278cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1278ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1278d0: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1278d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1278d4: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1278D4u;
    {
        const bool branch_taken_0x1278d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1278d4) {
            ctx->pc = 0x127908u;
            goto label_127908;
        }
    }
    ctx->pc = 0x1278DCu;
    // 0x1278dc: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1278DCu;
    SET_GPR_U32(ctx, 31, 0x1278E4u);
    ctx->pc = 0x1278E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1278DCu;
    // 0x1278e0: 0x8e0405d4  lw          $a0, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1278DCu, 0x1278E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1278E4u;
label_1278e4:
    // 0x1278e4: 0x8e0405d4  lw          $a0, 0x5D4($s0)
    ctx->pc = 0x1278e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x1278e8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1278E8u;
    SET_GPR_U32(ctx, 31, 0x1278F0u);
    ctx->pc = 0x1278ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1278E8u;
    // 0x1278ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1278E8u, 0x1278F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1278F0u;
label_1278f0:
    // 0x1278f0: 0x3c033f73  lui         $v1, 0x3F73
    ctx->pc = 0x1278f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16243 << 16));
    // 0x1278f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1278f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1278f8: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1278f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1278fc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1278fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x127900: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x127900u;
    SET_GPR_U32(ctx, 31, 0x127908u);
    ctx->pc = 0x127904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127900u;
    // 0x127904: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x127900u, 0x127908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127908u;
label_127908:
    // 0x127908: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x127908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_12790c:
    // 0x12790c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12790cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127910: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x127910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x127914: 0x3e00008  jr          $ra
    ctx->pc = 0x127914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127914u;
        // 0x127918: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12791Cu;
    // 0x12791c: 0x0  nop
    ctx->pc = 0x12791cu;
    // NOP
    ctx->pc = 0x127920u;
}
