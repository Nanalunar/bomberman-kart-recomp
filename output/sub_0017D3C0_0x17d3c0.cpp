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

// Function: sub_0017D3C0
// Address: 0x17d3c0 - 0x17d520
void sub_0017D3C0_0x17d3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D3C0_0x17d3c0");
#endif

    switch (ctx->pc) {
        case 0x17d3e0u: goto label_17d3e0;
        case 0x17d3e8u: goto label_17d3e8;
        case 0x17d3fcu: goto label_17d3fc;
        case 0x17d404u: goto label_17d404;
        case 0x17d420u: goto label_17d420;
        case 0x17d444u: goto label_17d444;
        case 0x17d454u: goto label_17d454;
        case 0x17d468u: goto label_17d468;
        case 0x17d474u: goto label_17d474;
        case 0x17d47cu: goto label_17d47c;
        case 0x17d488u: goto label_17d488;
        case 0x17d498u: goto label_17d498;
        case 0x17d4a0u: goto label_17d4a0;
        case 0x17d4c4u: goto label_17d4c4;
        case 0x17d4e8u: goto label_17d4e8;
        case 0x17d4f0u: goto label_17d4f0;
        default: break;
    }

    ctx->pc = 0x17d3c0u;

    // 0x17d3c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17d3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17d3c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17d3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17d3c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d3cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d3d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17d3d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d3d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17d3d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d3d8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17D3D8u;
    SET_GPR_U32(ctx, 31, 0x17D3E0u);
    ctx->pc = 0x17D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D3D8u;
    // 0x17d3dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17D3D8u, 0x17D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3E0u;
label_17d3e0:
    // 0x17d3e0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17D3E0u;
    SET_GPR_U32(ctx, 31, 0x17D3E8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17D3E0u, 0x17D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3E8u;
label_17d3e8:
    // 0x17d3e8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x17d3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17d3ec: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x17D3ECu;
    {
        const bool branch_taken_0x17d3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x17D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D3ECu;
        // 0x17d3f0: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d3ec) {
            ctx->pc = 0x17D404u;
            goto label_17d404;
        }
    }
    ctx->pc = 0x17D3F4u;
    // 0x17d3f4: 0xc069504  jal         func_1A5410
    ctx->pc = 0x17D3F4u;
    SET_GPR_U32(ctx, 31, 0x17D3FCu);
    ctx->pc = 0x17D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D3F4u;
    // 0x17d3f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5410u, 0x17D3F4u, 0x17D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3FCu;
label_17d3fc:
    // 0x17d3fc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x17D3FCu;
    {
        const bool branch_taken_0x17d3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D3FCu;
        // 0x17d400: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d3fc) {
            ctx->pc = 0x17D500u;
            goto label_17d500;
        }
    }
    ctx->pc = 0x17D404u;
label_17d404:
    // 0x17d404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17d404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d408: 0x2484d300  addiu       $a0, $a0, -0x2D00
    ctx->pc = 0x17d408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955776));
    // 0x17d40c: 0x240604f0  addiu       $a2, $zero, 0x4F0
    ctx->pc = 0x17d40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1264));
    // 0x17d410: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x17d410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x17d414: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17d414u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d418: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17D418u;
    SET_GPR_U32(ctx, 31, 0x17D420u);
    ctx->pc = 0x17D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D418u;
    // 0x17d41c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17D418u, 0x17D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D420u;
label_17d420:
    // 0x17d420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17d420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d424: 0x12000035  beqz        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x17D424u;
    {
        const bool branch_taken_0x17d424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d424) {
            ctx->pc = 0x17D4FCu;
            goto label_17d4fc;
        }
    }
    ctx->pc = 0x17D42Cu;
    // 0x17d42c: 0xae1204ac  sw          $s2, 0x4AC($s0)
    ctx->pc = 0x17d42cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1196), GPR_U32(ctx, 18));
    // 0x17d430: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x17d430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x17d434: 0xae0004b8  sw          $zero, 0x4B8($s0)
    ctx->pc = 0x17d434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 0));
    // 0x17d438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17d438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d43c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17D43Cu;
    SET_GPR_U32(ctx, 31, 0x17D444u);
    ctx->pc = 0x17D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D43Cu;
    // 0x17d440: 0xae020480  sw          $v0, 0x480($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17D43Cu, 0x17D444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D444u;
label_17d444:
    // 0x17d444: 0xae0204bc  sw          $v0, 0x4BC($s0)
    ctx->pc = 0x17d444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1212), GPR_U32(ctx, 2));
    // 0x17d448: 0xae0004c0  sw          $zero, 0x4C0($s0)
    ctx->pc = 0x17d448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1216), GPR_U32(ctx, 0));
    // 0x17d44c: 0xc04df04  jal         func_137C10
    ctx->pc = 0x17D44Cu;
    SET_GPR_U32(ctx, 31, 0x17D454u);
    ctx->pc = 0x17D450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D44Cu;
    // 0x17d450: 0x8e0404ac  lw          $a0, 0x4AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C10u, 0x17D44Cu, 0x17D454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D454u;
label_17d454:
    // 0x17d454: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x17d454u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d458: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x17d458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x17d45c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17d45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d460: 0xc046144  jal         func_118510
    ctx->pc = 0x17D460u;
    SET_GPR_U32(ctx, 31, 0x17D468u);
    ctx->pc = 0x17D464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D460u;
    // 0x17d464: 0x7e020450  sq          $v0, 0x450($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 1104), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17D460u, 0x17D468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D468u;
label_17d468:
    // 0x17d468: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x17d468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x17d46c: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17D46Cu;
    SET_GPR_U32(ctx, 31, 0x17D474u);
    ctx->pc = 0x17D470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D46Cu;
    // 0x17d470: 0x26050450  addiu       $a1, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17D46Cu, 0x17D474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D474u;
label_17d474:
    // 0x17d474: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17D474u;
    SET_GPR_U32(ctx, 31, 0x17D47Cu);
    ctx->pc = 0x17D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D474u;
    // 0x17d478: 0x8e0404ac  lw          $a0, 0x4AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17D474u, 0x17D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D47Cu;
label_17d47c:
    // 0x17d47c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17d47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d480: 0xc046380  jal         func_118E00
    ctx->pc = 0x17D480u;
    SET_GPR_U32(ctx, 31, 0x17D488u);
    ctx->pc = 0x17D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D480u;
    // 0x17d484: 0x26040410  addiu       $a0, $s0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17D480u, 0x17D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D488u;
label_17d488:
    // 0x17d488: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x17d488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17d48c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17d48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d490: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x17D490u;
    SET_GPR_U32(ctx, 31, 0x17D498u);
    ctx->pc = 0x17D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D490u;
    // 0x17d494: 0x26060410  addiu       $a2, $s0, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x17D490u, 0x17D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D498u;
label_17d498:
    // 0x17d498: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17D498u;
    SET_GPR_U32(ctx, 31, 0x17D4A0u);
    ctx->pc = 0x17D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D498u;
    // 0x17d49c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17D498u, 0x17D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4A0u;
label_17d4a0:
    // 0x17d4a0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x17d4a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d4a4: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x17d4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x17d4a8: 0x26050470  addiu       $a1, $s0, 0x470
    ctx->pc = 0x17d4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x17d4ac: 0x7e020490  sq          $v0, 0x490($s0)
    ctx->pc = 0x17d4acu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1168), GPR_VEC(ctx, 2));
    // 0x17d4b0: 0xc6000474  lwc1        $f0, 0x474($s0)
    ctx->pc = 0x17d4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d4b4: 0xe6000494  swc1        $f0, 0x494($s0)
    ctx->pc = 0x17d4b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1172), bits); }
    // 0x17d4b8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x17d4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d4bc: 0xc046380  jal         func_118E00
    ctx->pc = 0x17D4BCu;
    SET_GPR_U32(ctx, 31, 0x17D4C4u);
    ctx->pc = 0x17D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D4BCu;
    // 0x17d4c0: 0xe60004a4  swc1        $f0, 0x4A4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1188), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17D4BCu, 0x17D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4C4u;
label_17d4c4:
    // 0x17d4c4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d4c8: 0x2442e9c0  addiu       $v0, $v0, -0x1640
    ctx->pc = 0x17d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961600));
    // 0x17d4cc: 0xae0204d0  sw          $v0, 0x4D0($s0)
    ctx->pc = 0x17d4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1232), GPR_U32(ctx, 2));
    // 0x17d4d0: 0x8e0204d0  lw          $v0, 0x4D0($s0)
    ctx->pc = 0x17d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1232)));
    // 0x17d4d4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x17d4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17d4d8: 0xe60004c8  swc1        $f0, 0x4C8($s0)
    ctx->pc = 0x17d4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1224), bits); }
    // 0x17d4dc: 0xae0004d4  sw          $zero, 0x4D4($s0)
    ctx->pc = 0x17d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1236), GPR_U32(ctx, 0));
    // 0x17d4e0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17D4E0u;
    SET_GPR_U32(ctx, 31, 0x17D4E8u);
    ctx->pc = 0x17D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D4E0u;
    // 0x17d4e4: 0xae0004a8  sw          $zero, 0x4A8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17D4E0u, 0x17D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4E8u;
label_17d4e8:
    // 0x17d4e8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17D4E8u;
    SET_GPR_U32(ctx, 31, 0x17D4F0u);
    ctx->pc = 0x17D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D4E8u;
    // 0x17d4ec: 0xae0204d8  sw          $v0, 0x4D8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17D4E8u, 0x17D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D4F0u;
label_17d4f0:
    // 0x17d4f0: 0xae0204dc  sw          $v0, 0x4DC($s0)
    ctx->pc = 0x17d4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1244), GPR_U32(ctx, 2));
    // 0x17d4f4: 0xa60004e0  sh          $zero, 0x4E0($s0)
    ctx->pc = 0x17d4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1248), (uint16_t)GPR_U32(ctx, 0));
    // 0x17d4f8: 0xa60004e2  sh          $zero, 0x4E2($s0)
    ctx->pc = 0x17d4f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1250), (uint16_t)GPR_U32(ctx, 0));
label_17d4fc:
    // 0x17d4fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17d4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17d500:
    // 0x17d500: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d508: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d50c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D50Cu;
        // 0x17d510: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D514u;
    // 0x17d514: 0x0  nop
    ctx->pc = 0x17d514u;
    // NOP
    // 0x17d518: 0x0  nop
    ctx->pc = 0x17d518u;
    // NOP
    // 0x17d51c: 0x0  nop
    ctx->pc = 0x17d51cu;
    // NOP
    ctx->pc = 0x17d520u;
}
