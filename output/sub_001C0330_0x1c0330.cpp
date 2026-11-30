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

// Function: sub_001C0330
// Address: 0x1c0330 - 0x1c0850
void sub_001C0330_0x1c0330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0330_0x1c0330");
#endif

    switch (ctx->pc) {
        case 0x1c0398u: goto label_1c0398;
        case 0x1c03acu: goto label_1c03ac;
        case 0x1c03d8u: goto label_1c03d8;
        case 0x1c03ecu: goto label_1c03ec;
        case 0x1c040cu: goto label_1c040c;
        case 0x1c0420u: goto label_1c0420;
        case 0x1c0448u: goto label_1c0448;
        case 0x1c0458u: goto label_1c0458;
        case 0x1c0460u: goto label_1c0460;
        case 0x1c0468u: goto label_1c0468;
        case 0x1c04a0u: goto label_1c04a0;
        case 0x1c04b0u: goto label_1c04b0;
        case 0x1c04b8u: goto label_1c04b8;
        case 0x1c04c0u: goto label_1c04c0;
        case 0x1c04e4u: goto label_1c04e4;
        case 0x1c04ecu: goto label_1c04ec;
        case 0x1c04fcu: goto label_1c04fc;
        case 0x1c051cu: goto label_1c051c;
        case 0x1c0524u: goto label_1c0524;
        case 0x1c0544u: goto label_1c0544;
        case 0x1c055cu: goto label_1c055c;
        case 0x1c05a8u: goto label_1c05a8;
        case 0x1c05b0u: goto label_1c05b0;
        case 0x1c05d0u: goto label_1c05d0;
        case 0x1c05e0u: goto label_1c05e0;
        case 0x1c05e8u: goto label_1c05e8;
        case 0x1c05f0u: goto label_1c05f0;
        case 0x1c0624u: goto label_1c0624;
        case 0x1c0634u: goto label_1c0634;
        case 0x1c063cu: goto label_1c063c;
        case 0x1c0644u: goto label_1c0644;
        case 0x1c0678u: goto label_1c0678;
        case 0x1c0688u: goto label_1c0688;
        case 0x1c0690u: goto label_1c0690;
        case 0x1c0698u: goto label_1c0698;
        case 0x1c06ccu: goto label_1c06cc;
        case 0x1c06dcu: goto label_1c06dc;
        case 0x1c06e4u: goto label_1c06e4;
        case 0x1c06ecu: goto label_1c06ec;
        case 0x1c0720u: goto label_1c0720;
        case 0x1c0730u: goto label_1c0730;
        case 0x1c0738u: goto label_1c0738;
        case 0x1c0740u: goto label_1c0740;
        case 0x1c0780u: goto label_1c0780;
        case 0x1c0790u: goto label_1c0790;
        case 0x1c0798u: goto label_1c0798;
        case 0x1c07a0u: goto label_1c07a0;
        case 0x1c07d0u: goto label_1c07d0;
        case 0x1c07e0u: goto label_1c07e0;
        case 0x1c0820u: goto label_1c0820;
        default: break;
    }

    ctx->pc = 0x1c0330u;

    // 0x1c0330: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1c0330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1c0334: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1c0334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1c0338: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c0338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c033c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x1c033cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c0340: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c0340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c0344: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1c0344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1c0348: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c0348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c034c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c034cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0350: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c0350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c0354: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c0354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c0358: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c0358u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c035c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c035cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0360: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c0360u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c0364: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x1c0364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1c0368: 0x8cb002f0  lw          $s0, 0x2F0($a1)
    ctx->pc = 0x1c0368u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c036c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c036cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c0370: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c0370u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c0374: 0xaca30288  sw          $v1, 0x288($a1)
    ctx->pc = 0x1c0374u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 648), GPR_U32(ctx, 3));
    // 0x1c0378: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1c0378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1c037c: 0x78a20290  lq          $v0, 0x290($a1)
    ctx->pc = 0x1c037cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 656)));
    // 0x1c0380: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1c0380u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1c0384: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1c0384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c0388: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x1c0388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c038c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c038cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c0390: 0xc04da20  jal         func_136880
    ctx->pc = 0x1C0390u;
    SET_GPR_U32(ctx, 31, 0x1C0398u);
    ctx->pc = 0x1C0394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0390u;
    // 0x1c0394: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1C0390u, 0x1C0398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0398u;
label_1c0398:
    // 0x1c0398: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C0398u;
    {
        const bool branch_taken_0x1c0398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0398u;
        // 0x1c039c: 0x26440290  addiu       $a0, $s2, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0398) {
            ctx->pc = 0x1C03E4u;
            goto label_1c03e4;
        }
    }
    ctx->pc = 0x1C03A0u;
    // 0x1c03a0: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x1c03a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c03a4: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1C03A4u;
    SET_GPR_U32(ctx, 31, 0x1C03ACu);
    ctx->pc = 0x1C03A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03A4u;
    // 0x1c03a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1C03A4u, 0x1C03ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03ACu;
label_1c03ac:
    // 0x1c03ac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C03ACu;
    {
        const bool branch_taken_0x1c03ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c03ac) {
            ctx->pc = 0x1C03E0u;
            goto label_1c03e0;
        }
    }
    ctx->pc = 0x1C03B4u;
    // 0x1c03b4: 0x864202e6  lh          $v0, 0x2E6($s2)
    ctx->pc = 0x1c03b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 742)));
    // 0x1c03b8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C03B8u;
    {
        const bool branch_taken_0x1c03b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03B8u;
        // 0x1c03bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03b8) {
            ctx->pc = 0x1C03C4u;
            goto label_1c03c4;
        }
    }
    ctx->pc = 0x1C03C0u;
    // 0x1c03c0: 0xae4002e8  sw          $zero, 0x2E8($s2)
    ctx->pc = 0x1c03c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 744), GPR_U32(ctx, 0));
label_1c03c4:
    // 0x1c03c4: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x1c03c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1c03c8: 0xa64202e6  sh          $v0, 0x2E6($s2)
    ctx->pc = 0x1c03c8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c03cc: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x1c03ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c03d0: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1C03D0u;
    SET_GPR_U32(ctx, 31, 0x1C03D8u);
    ctx->pc = 0x1C03D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03D0u;
    // 0x1c03d4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1C03D0u, 0x1C03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03D8u;
label_1c03d8:
    // 0x1c03d8: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1c03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c03dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1c03dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1c03e0:
    // 0x1c03e0: 0x26440290  addiu       $a0, $s2, 0x290
    ctx->pc = 0x1c03e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
label_1c03e4:
    // 0x1c03e4: 0xc075334  jal         func_1D4CD0
    ctx->pc = 0x1C03E4u;
    SET_GPR_U32(ctx, 31, 0x1C03ECu);
    ctx->pc = 0x1C03E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03E4u;
    // 0x1c03e8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CD0u, 0x1C03E4u, 0x1C03ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03ECu;
label_1c03ec:
    // 0x1c03ec: 0x8e4202e8  lw          $v0, 0x2E8($s2)
    ctx->pc = 0x1c03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 744)));
    // 0x1c03f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c03f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c03f4: 0xae4202e8  sw          $v0, 0x2E8($s2)
    ctx->pc = 0x1c03f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 744), GPR_U32(ctx, 2));
    // 0x1c03f8: 0x864302e6  lh          $v1, 0x2E6($s2)
    ctx->pc = 0x1c03f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 742)));
    // 0x1c03fc: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C03FCu;
    {
        const bool branch_taken_0x1c03fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03FCu;
        // 0x1c0400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03fc) {
            ctx->pc = 0x1C04ECu;
            goto label_1c04ec;
        }
    }
    ctx->pc = 0x1C0404u;
    // 0x1c0404: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C0404u;
    SET_GPR_U32(ctx, 31, 0x1C040Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C0404u, 0x1C040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C040Cu;
label_1c040c:
    // 0x1c040c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1c040cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1c0410: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0410u;
    {
        const bool branch_taken_0x1c0410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0410) {
            ctx->pc = 0x1C0428u;
            goto label_1c0428;
        }
    }
    ctx->pc = 0x1C0418u;
    // 0x1c0418: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C0418u;
    SET_GPR_U32(ctx, 31, 0x1C0420u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C0418u, 0x1C0420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0420u;
label_1c0420:
    // 0x1c0420: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c0420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c0424: 0xae420280  sw          $v0, 0x280($s2)
    ctx->pc = 0x1c0424u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 640), GPR_U32(ctx, 2));
label_1c0428:
    // 0x1c0428: 0xc6400280  lwc1        $f0, 0x280($s2)
    ctx->pc = 0x1c0428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c042c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c042cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c0430: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c0430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c0434: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c0434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0438: 0x0  nop
    ctx->pc = 0x1c0438u;
    // NOP
    // 0x1c043c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c043cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c0440: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C0440u;
    SET_GPR_U32(ctx, 31, 0x1C0448u);
    ctx->pc = 0x1C0444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0440u;
    // 0x1c0444: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C0440u, 0x1C0448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0448u;
label_1c0448:
    // 0x1c0448: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c0448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c044c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c044cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0450: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C0450u;
    SET_GPR_U32(ctx, 31, 0x1C0458u);
    ctx->pc = 0x1C0454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0450u;
    // 0x1c0454: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C0450u, 0x1C0458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0458u;
label_1c0458:
    // 0x1c0458: 0xc044498  jal         func_111260
    ctx->pc = 0x1C0458u;
    SET_GPR_U32(ctx, 31, 0x1C0460u);
    ctx->pc = 0x1C045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0458u;
    // 0x1c045c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C0458u, 0x1C0460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0460u;
label_1c0460:
    // 0x1c0460: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C0460u;
    SET_GPR_U32(ctx, 31, 0x1C0468u);
    ctx->pc = 0x1C0464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0460u;
    // 0x1c0464: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C0460u, 0x1C0468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0468u;
label_1c0468:
    // 0x1c0468: 0xc6440288  lwc1        $f4, 0x288($s2)
    ctx->pc = 0x1c0468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1c046c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1c046cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1c0470: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1c0470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c0474: 0xc6420280  lwc1        $f2, 0x280($s2)
    ctx->pc = 0x1c0474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0478: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c0478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c047c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c047cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c0480: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c0480u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0484: 0x0  nop
    ctx->pc = 0x1c0484u;
    // NOP
    // 0x1c0488: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1c0488u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1c048c: 0x46001d42  mul.s       $f21, $f3, $f0
    ctx->pc = 0x1c048cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c0490: 0x46801020  cvt.s.w     $f0, $f2
    ctx->pc = 0x1c0490u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c0494: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1c0494u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1c0498: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C0498u;
    SET_GPR_U32(ctx, 31, 0x1C04A0u);
    ctx->pc = 0x1C049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0498u;
    // 0x1c049c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C0498u, 0x1C04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04A0u;
label_1c04a0:
    // 0x1c04a0: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c04a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c04a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c04a8: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C04A8u;
    SET_GPR_U32(ctx, 31, 0x1C04B0u);
    ctx->pc = 0x1C04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04A8u;
    // 0x1c04ac: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C04A8u, 0x1C04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04B0u;
label_1c04b0:
    // 0x1c04b0: 0xc044498  jal         func_111260
    ctx->pc = 0x1C04B0u;
    SET_GPR_U32(ctx, 31, 0x1C04B8u);
    ctx->pc = 0x1C04B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04B0u;
    // 0x1c04b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C04B0u, 0x1C04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04B8u;
label_1c04b8:
    // 0x1c04b8: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1C04B8u;
    SET_GPR_U32(ctx, 31, 0x1C04C0u);
    ctx->pc = 0x1C04BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04B8u;
    // 0x1c04bc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1C04B8u, 0x1C04C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04C0u;
label_1c04c0:
    // 0x1c04c0: 0xc6420288  lwc1        $f2, 0x288($s2)
    ctx->pc = 0x1c04c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c04c4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1c04c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1c04c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c04c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c04cc: 0x264402b0  addiu       $a0, $s2, 0x2B0
    ctx->pc = 0x1c04ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1c04d0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1c04d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1c04d4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1c04d4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1c04d8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1c04d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c04dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C04DCu;
    SET_GPR_U32(ctx, 31, 0x1C04E4u);
    ctx->pc = 0x1C04E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04DCu;
    // 0x1c04e0: 0x46000b82  mul.s       $f14, $f1, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C04DCu, 0x1C04E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04E4u;
label_1c04e4:
    // 0x1c04e4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1C04E4u;
    {
        const bool branch_taken_0x1c04e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04E4u;
        // 0x1c04e8: 0x864602e6  lh          $a2, 0x2E6($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 742)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c04e4) {
            ctx->pc = 0x1C056Cu;
            goto label_1c056c;
        }
    }
    ctx->pc = 0x1C04ECu;
label_1c04ec:
    // 0x1c04ec: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C04ECu;
    {
        const bool branch_taken_0x1c04ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c04ec) {
            ctx->pc = 0x1C0568u;
            goto label_1c0568;
        }
    }
    ctx->pc = 0x1C04F4u;
    // 0x1c04f4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C04F4u;
    SET_GPR_U32(ctx, 31, 0x1C04FCu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C04F4u, 0x1C04FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04FCu;
label_1c04fc:
    // 0x1c04fc: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1c04fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1c0500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c0500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0504: 0x24470018  addiu       $a3, $v0, 0x18
    ctx->pc = 0x1c0504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1c0508: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1c0508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1c050c: 0x26460290  addiu       $a2, $s2, 0x290
    ctx->pc = 0x1c050cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    // 0x1c0510: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0514: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C0514u;
    SET_GPR_U32(ctx, 31, 0x1C051Cu);
    ctx->pc = 0x1C0518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0514u;
    // 0x1c0518: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C0514u, 0x1C051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C051Cu;
label_1c051c:
    // 0x1c051c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1C051Cu;
    SET_GPR_U32(ctx, 31, 0x1C0524u);
    ctx->pc = 0x1C0520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C051Cu;
    // 0x1c0520: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1C051Cu, 0x1C0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0524u;
label_1c0524:
    // 0x1c0524: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c0524u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c0528: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c0528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c052c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c052cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c0530: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c0530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0534: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c0534u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c0538: 0x7a420290  lq          $v0, 0x290($s2)
    ctx->pc = 0x1c0538u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 656)));
    // 0x1c053c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C053Cu;
    SET_GPR_U32(ctx, 31, 0x1C0544u);
    ctx->pc = 0x1C0540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C053Cu;
    // 0x1c0540: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C053Cu, 0x1C0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0544u;
label_1c0544:
    // 0x1c0544: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1c0544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1c0548: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c0548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c054c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c054cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c0550: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c0550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c0554: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C0554u;
    SET_GPR_U32(ctx, 31, 0x1C055Cu);
    ctx->pc = 0x1C0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0554u;
    // 0x1c0558: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C0554u, 0x1C055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C055Cu;
label_1c055c:
    // 0x1c055c: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x1c055cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c0560: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c0560u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c0564: 0x7e4202c0  sq          $v0, 0x2C0($s2)
    ctx->pc = 0x1c0564u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 704), GPR_VEC(ctx, 2));
label_1c0568:
    // 0x1c0568: 0x864602e6  lh          $a2, 0x2E6($s2)
    ctx->pc = 0x1c0568u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 742)));
label_1c056c:
    // 0x1c056c: 0x240204ec  addiu       $v0, $zero, 0x4EC
    ctx->pc = 0x1c056cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1260));
    // 0x1c0570: 0x8e4702e8  lw          $a3, 0x2E8($s2)
    ctx->pc = 0x1c0570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 744)));
    // 0x1c0574: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x1c0574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1c0578: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x1c0578u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c057c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1c057cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1c0580: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1c0580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1c0584: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1c0584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1c0588: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c0588u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c058c: 0x47082a  slt         $at, $v0, $a3
    ctx->pc = 0x1c058cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1c0590: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0590u;
    {
        const bool branch_taken_0x1c0590 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0590) {
            ctx->pc = 0x1C05B0u;
            goto label_1c05b0;
        }
    }
    ctx->pc = 0x1C0598u;
    // 0x1c0598: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c0598u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c059c: 0xae4002e8  sw          $zero, 0x2E8($s2)
    ctx->pc = 0x1c059cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 744), GPR_U32(ctx, 0));
    // 0x1c05a0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1C05A0u;
    SET_GPR_U32(ctx, 31, 0x1C05A8u);
    ctx->pc = 0x1C05A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C05A0u;
    // 0x1c05a4: 0x248401e0  addiu       $a0, $a0, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1C05A0u, 0x1C05A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C05A8u;
label_1c05a8:
    // 0x1c05a8: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x1C05A8u;
    {
        const bool branch_taken_0x1c05a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05A8u;
        // 0x1c05ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c05a8) {
            ctx->pc = 0x1C0824u;
            goto label_1c0824;
        }
    }
    ctx->pc = 0x1C05B0u;
label_1c05b0:
    // 0x1c05b0: 0xc640027c  lwc1        $f0, 0x27C($s2)
    ctx->pc = 0x1c05b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c05b4: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c05b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c05b8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c05b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c05bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c05bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c05c0: 0x0  nop
    ctx->pc = 0x1c05c0u;
    // NOP
    // 0x1c05c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c05c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c05c8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C05C8u;
    SET_GPR_U32(ctx, 31, 0x1C05D0u);
    ctx->pc = 0x1C05CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C05C8u;
    // 0x1c05cc: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C05C8u, 0x1C05D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C05D0u;
label_1c05d0:
    // 0x1c05d0: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c05d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c05d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c05d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c05d8: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C05D8u;
    SET_GPR_U32(ctx, 31, 0x1C05E0u);
    ctx->pc = 0x1C05DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C05D8u;
    // 0x1c05dc: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C05D8u, 0x1C05E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C05E0u;
label_1c05e0:
    // 0x1c05e0: 0xc044498  jal         func_111260
    ctx->pc = 0x1C05E0u;
    SET_GPR_U32(ctx, 31, 0x1C05E8u);
    ctx->pc = 0x1C05E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C05E0u;
    // 0x1c05e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C05E0u, 0x1C05E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C05E8u;
label_1c05e8:
    // 0x1c05e8: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C05E8u;
    SET_GPR_U32(ctx, 31, 0x1C05F0u);
    ctx->pc = 0x1C05ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C05E8u;
    // 0x1c05ec: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C05E8u, 0x1C05F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C05F0u;
label_1c05f0:
    // 0x1c05f0: 0xc6430288  lwc1        $f3, 0x288($s2)
    ctx->pc = 0x1c05f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c05f4: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c05f8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c05f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c05fc: 0xc6420260  lwc1        $f2, 0x260($s2)
    ctx->pc = 0x1c05fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0600: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c0600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0604: 0x0  nop
    ctx->pc = 0x1c0604u;
    // NOP
    // 0x1c0608: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1c0608u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c060c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1c060cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1c0610: 0xe6400260  swc1        $f0, 0x260($s2)
    ctx->pc = 0x1c0610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 608), bits); }
    // 0x1c0614: 0xc640027c  lwc1        $f0, 0x27C($s2)
    ctx->pc = 0x1c0614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0618: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c0618u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c061c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C061Cu;
    SET_GPR_U32(ctx, 31, 0x1C0624u);
    ctx->pc = 0x1C0620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C061Cu;
    // 0x1c0620: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C061Cu, 0x1C0624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0624u;
label_1c0624:
    // 0x1c0624: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c0624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c0628: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c062c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C062Cu;
    SET_GPR_U32(ctx, 31, 0x1C0634u);
    ctx->pc = 0x1C0630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C062Cu;
    // 0x1c0630: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C062Cu, 0x1C0634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0634u;
label_1c0634:
    // 0x1c0634: 0xc044498  jal         func_111260
    ctx->pc = 0x1C0634u;
    SET_GPR_U32(ctx, 31, 0x1C063Cu);
    ctx->pc = 0x1C0638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0634u;
    // 0x1c0638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C0634u, 0x1C063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C063Cu;
label_1c063c:
    // 0x1c063c: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C063Cu;
    SET_GPR_U32(ctx, 31, 0x1C0644u);
    ctx->pc = 0x1C0640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C063Cu;
    // 0x1c0640: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C063Cu, 0x1C0644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0644u;
label_1c0644:
    // 0x1c0644: 0xc6430288  lwc1        $f3, 0x288($s2)
    ctx->pc = 0x1c0644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c0648: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c0648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c064c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c064cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c0650: 0xc6420250  lwc1        $f2, 0x250($s2)
    ctx->pc = 0x1c0650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0654: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c0654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0658: 0x0  nop
    ctx->pc = 0x1c0658u;
    // NOP
    // 0x1c065c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1c065cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c0660: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1c0660u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1c0664: 0xe6400250  swc1        $f0, 0x250($s2)
    ctx->pc = 0x1c0664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 592), bits); }
    // 0x1c0668: 0xc640027c  lwc1        $f0, 0x27C($s2)
    ctx->pc = 0x1c0668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c066c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c066cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c0670: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C0670u;
    SET_GPR_U32(ctx, 31, 0x1C0678u);
    ctx->pc = 0x1C0674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0670u;
    // 0x1c0674: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C0670u, 0x1C0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0678u;
label_1c0678:
    // 0x1c0678: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c0678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c067c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c067cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0680: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C0680u;
    SET_GPR_U32(ctx, 31, 0x1C0688u);
    ctx->pc = 0x1C0684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0680u;
    // 0x1c0684: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C0680u, 0x1C0688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0688u;
label_1c0688:
    // 0x1c0688: 0xc044498  jal         func_111260
    ctx->pc = 0x1C0688u;
    SET_GPR_U32(ctx, 31, 0x1C0690u);
    ctx->pc = 0x1C068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0688u;
    // 0x1c068c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C0688u, 0x1C0690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0690u;
label_1c0690:
    // 0x1c0690: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C0690u;
    SET_GPR_U32(ctx, 31, 0x1C0698u);
    ctx->pc = 0x1C0694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0690u;
    // 0x1c0694: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C0690u, 0x1C0698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0698u;
label_1c0698:
    // 0x1c0698: 0xc6430288  lwc1        $f3, 0x288($s2)
    ctx->pc = 0x1c0698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c069c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c069cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c06a0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c06a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c06a4: 0xc6420240  lwc1        $f2, 0x240($s2)
    ctx->pc = 0x1c06a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c06a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c06a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c06ac: 0x0  nop
    ctx->pc = 0x1c06acu;
    // NOP
    // 0x1c06b0: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1c06b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c06b4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1c06b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1c06b8: 0xe6400240  swc1        $f0, 0x240($s2)
    ctx->pc = 0x1c06b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 576), bits); }
    // 0x1c06bc: 0xc640027c  lwc1        $f0, 0x27C($s2)
    ctx->pc = 0x1c06bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c06c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c06c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c06c4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C06C4u;
    SET_GPR_U32(ctx, 31, 0x1C06CCu);
    ctx->pc = 0x1C06C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06C4u;
    // 0x1c06c8: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C06C4u, 0x1C06CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06CCu;
label_1c06cc:
    // 0x1c06cc: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c06ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c06d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c06d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06d4: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C06D4u;
    SET_GPR_U32(ctx, 31, 0x1C06DCu);
    ctx->pc = 0x1C06D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06D4u;
    // 0x1c06d8: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C06D4u, 0x1C06DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06DCu;
label_1c06dc:
    // 0x1c06dc: 0xc044498  jal         func_111260
    ctx->pc = 0x1C06DCu;
    SET_GPR_U32(ctx, 31, 0x1C06E4u);
    ctx->pc = 0x1C06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06DCu;
    // 0x1c06e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C06DCu, 0x1C06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06E4u;
label_1c06e4:
    // 0x1c06e4: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C06E4u;
    SET_GPR_U32(ctx, 31, 0x1C06ECu);
    ctx->pc = 0x1C06E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06E4u;
    // 0x1c06e8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C06E4u, 0x1C06ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06ECu;
label_1c06ec:
    // 0x1c06ec: 0xc6430288  lwc1        $f3, 0x288($s2)
    ctx->pc = 0x1c06ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c06f0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c06f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c06f4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c06f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c06f8: 0xc6420230  lwc1        $f2, 0x230($s2)
    ctx->pc = 0x1c06f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c06fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c06fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0700: 0x0  nop
    ctx->pc = 0x1c0700u;
    // NOP
    // 0x1c0704: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1c0704u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c0708: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1c0708u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1c070c: 0xe6400230  swc1        $f0, 0x230($s2)
    ctx->pc = 0x1c070cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 560), bits); }
    // 0x1c0710: 0xc640027c  lwc1        $f0, 0x27C($s2)
    ctx->pc = 0x1c0710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0714: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c0714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c0718: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C0718u;
    SET_GPR_U32(ctx, 31, 0x1C0720u);
    ctx->pc = 0x1C071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0718u;
    // 0x1c071c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C0718u, 0x1C0720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0720u;
label_1c0720:
    // 0x1c0720: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c0720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c0724: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0728: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C0728u;
    SET_GPR_U32(ctx, 31, 0x1C0730u);
    ctx->pc = 0x1C072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0728u;
    // 0x1c072c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C0728u, 0x1C0730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0730u;
label_1c0730:
    // 0x1c0730: 0xc044498  jal         func_111260
    ctx->pc = 0x1C0730u;
    SET_GPR_U32(ctx, 31, 0x1C0738u);
    ctx->pc = 0x1C0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0730u;
    // 0x1c0734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C0730u, 0x1C0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0738u;
label_1c0738:
    // 0x1c0738: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C0738u;
    SET_GPR_U32(ctx, 31, 0x1C0740u);
    ctx->pc = 0x1C073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0738u;
    // 0x1c073c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C0738u, 0x1C0740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0740u;
label_1c0740:
    // 0x1c0740: 0xc6430288  lwc1        $f3, 0x288($s2)
    ctx->pc = 0x1c0740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c0744: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c0744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c0748: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1c0748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1c074c: 0xc6420264  lwc1        $f2, 0x264($s2)
    ctx->pc = 0x1c074cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0750: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c0750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c0754: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c0754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c0758: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c0758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c075c: 0x0  nop
    ctx->pc = 0x1c075cu;
    // NOP
    // 0x1c0760: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1c0760u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c0764: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1c0764u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1c0768: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1c0768u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1c076c: 0xe6400264  swc1        $f0, 0x264($s2)
    ctx->pc = 0x1c076cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 612), bits); }
    // 0x1c0770: 0xc640027c  lwc1        $f0, 0x27C($s2)
    ctx->pc = 0x1c0770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0774: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c0774u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c0778: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C0778u;
    SET_GPR_U32(ctx, 31, 0x1C0780u);
    ctx->pc = 0x1C077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0778u;
    // 0x1c077c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C0778u, 0x1C0780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0780u;
label_1c0780:
    // 0x1c0780: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1c0780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1c0784: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0788: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C0788u;
    SET_GPR_U32(ctx, 31, 0x1C0790u);
    ctx->pc = 0x1C078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0788u;
    // 0x1c078c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C0788u, 0x1C0790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0790u;
label_1c0790:
    // 0x1c0790: 0xc044498  jal         func_111260
    ctx->pc = 0x1C0790u;
    SET_GPR_U32(ctx, 31, 0x1C0798u);
    ctx->pc = 0x1C0794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0790u;
    // 0x1c0794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C0790u, 0x1C0798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0798u;
label_1c0798:
    // 0x1c0798: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C0798u;
    SET_GPR_U32(ctx, 31, 0x1C07A0u);
    ctx->pc = 0x1C079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0798u;
    // 0x1c079c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C0798u, 0x1C07A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C07A0u;
label_1c07a0:
    // 0x1c07a0: 0xc6430288  lwc1        $f3, 0x288($s2)
    ctx->pc = 0x1c07a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c07a4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c07a8: 0x264402b0  addiu       $a0, $s2, 0x2B0
    ctx->pc = 0x1c07a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1c07ac: 0x264602c0  addiu       $a2, $s2, 0x2C0
    ctx->pc = 0x1c07acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 704));
    // 0x1c07b0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c07b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c07b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c07b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c07b8: 0xc6410254  lwc1        $f1, 0x254($s2)
    ctx->pc = 0x1c07b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c07bc: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1c07bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c07c0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1c07c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c07c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c07c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c07c8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C07C8u;
    SET_GPR_U32(ctx, 31, 0x1C07D0u);
    ctx->pc = 0x1C07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C07C8u;
    // 0x1c07cc: 0xe6400254  swc1        $f0, 0x254($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 596), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C07C8u, 0x1C07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C07D0u;
label_1c07d0:
    // 0x1c07d0: 0x26440290  addiu       $a0, $s2, 0x290
    ctx->pc = 0x1c07d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    // 0x1c07d4: 0x264602b0  addiu       $a2, $s2, 0x2B0
    ctx->pc = 0x1c07d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1c07d8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C07D8u;
    SET_GPR_U32(ctx, 31, 0x1C07E0u);
    ctx->pc = 0x1C07DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C07D8u;
    // 0x1c07dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C07D8u, 0x1C07E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C07E0u;
label_1c07e0:
    // 0x1c07e0: 0x8e42027c  lw          $v0, 0x27C($s2)
    ctx->pc = 0x1c07e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 636)));
    // 0x1c07e4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c07e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c07e8: 0x24847450  addiu       $a0, $a0, 0x7450
    ctx->pc = 0x1c07e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29776));
    // 0x1c07ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c07ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c07f0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c07f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c07f4: 0xae42027c  sw          $v0, 0x27C($s2)
    ctx->pc = 0x1c07f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 636), GPR_U32(ctx, 2));
    // 0x1c07f8: 0x8e420280  lw          $v0, 0x280($s2)
    ctx->pc = 0x1c07f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 640)));
    // 0x1c07fc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c07fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c0800: 0xae420280  sw          $v0, 0x280($s2)
    ctx->pc = 0x1c0800u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 640), GPR_U32(ctx, 2));
    // 0x1c0804: 0x8e42027c  lw          $v0, 0x27C($s2)
    ctx->pc = 0x1c0804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 636)));
    // 0x1c0808: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c0808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c080c: 0xae42027c  sw          $v0, 0x27C($s2)
    ctx->pc = 0x1c080cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 636), GPR_U32(ctx, 2));
    // 0x1c0810: 0x8e420280  lw          $v0, 0x280($s2)
    ctx->pc = 0x1c0810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 640)));
    // 0x1c0814: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c0814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c0818: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C0818u;
    SET_GPR_U32(ctx, 31, 0x1C0820u);
    ctx->pc = 0x1C081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0818u;
    // 0x1c081c: 0xae420280  sw          $v0, 0x280($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 640), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C0818u, 0x1C0820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0820u;
label_1c0820:
    // 0x1c0820: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c0820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c0824:
    // 0x1c0824: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c0824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c0828: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1c0828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c082c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c082cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0830: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c0830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c0834: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c0834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0838: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c0838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c083c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C083Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C083Cu;
        // 0x1c0840: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C083Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0844u;
    // 0x1c0844: 0x0  nop
    ctx->pc = 0x1c0844u;
    // NOP
    // 0x1c0848: 0x0  nop
    ctx->pc = 0x1c0848u;
    // NOP
    // 0x1c084c: 0x0  nop
    ctx->pc = 0x1c084cu;
    // NOP
    ctx->pc = 0x1c0850u;
}
