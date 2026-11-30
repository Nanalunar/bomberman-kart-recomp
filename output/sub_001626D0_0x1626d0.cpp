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

// Function: sub_001626D0
// Address: 0x1626d0 - 0x162830
void sub_001626D0_0x1626d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001626D0_0x1626d0");
#endif

    switch (ctx->pc) {
        case 0x1626f0u: goto label_1626f0;
        case 0x1626f8u: goto label_1626f8;
        case 0x162700u: goto label_162700;
        case 0x162708u: goto label_162708;
        case 0x162740u: goto label_162740;
        case 0x16274cu: goto label_16274c;
        case 0x162754u: goto label_162754;
        case 0x162760u: goto label_162760;
        case 0x16276cu: goto label_16276c;
        case 0x162780u: goto label_162780;
        case 0x16278cu: goto label_16278c;
        case 0x162798u: goto label_162798;
        case 0x1627a0u: goto label_1627a0;
        case 0x1627a8u: goto label_1627a8;
        case 0x1627b0u: goto label_1627b0;
        case 0x1627f8u: goto label_1627f8;
        case 0x162804u: goto label_162804;
        case 0x162810u: goto label_162810;
        default: break;
    }

    ctx->pc = 0x1626d0u;

    // 0x1626d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1626d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1626d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1626d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1626d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1626d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1626dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1626dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1626e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1626e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1626e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1626e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1626e8: 0xc05891c  jal         func_162470
    ctx->pc = 0x1626E8u;
    SET_GPR_U32(ctx, 31, 0x1626F0u);
    ctx->pc = 0x1626ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626E8u;
    // 0x1626ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162470u, 0x1626E8u, 0x1626F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626F0u;
label_1626f0:
    // 0x1626f0: 0xc058674  jal         func_1619D0
    ctx->pc = 0x1626F0u;
    SET_GPR_U32(ctx, 31, 0x1626F8u);
    ctx->pc = 0x1626F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626F0u;
    // 0x1626f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1619D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1619D0u, 0x1626F0u, 0x1626F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626F8u;
label_1626f8:
    // 0x1626f8: 0xc058734  jal         func_161CD0
    ctx->pc = 0x1626F8u;
    SET_GPR_U32(ctx, 31, 0x162700u);
    ctx->pc = 0x1626FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626F8u;
    // 0x1626fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161CD0u, 0x1626F8u, 0x162700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162700u;
label_162700:
    // 0x162700: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x162700u;
    SET_GPR_U32(ctx, 31, 0x162708u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x162700u, 0x162708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162708u;
label_162708:
    // 0x162708: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x162708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16270c: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x16270Cu;
    {
        const bool branch_taken_0x16270c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x162710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16270Cu;
        // 0x162710: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16270c) {
            ctx->pc = 0x162764u;
            goto label_162764;
        }
    }
    ctx->pc = 0x162714u;
    // 0x162714: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x162714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162718: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x162718u;
    {
        const bool branch_taken_0x162718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162718u;
        // 0x16271c: 0x264406f8  addiu       $a0, $s2, 0x6F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162718) {
            ctx->pc = 0x162758u;
            goto label_162758;
        }
    }
    ctx->pc = 0x162720u;
    // 0x162720: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x162720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162724: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x162724u;
    {
        const bool branch_taken_0x162724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x162728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162724u;
        // 0x162728: 0x26441480  addiu       $a0, $s2, 0x1480 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 5248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162724) {
            ctx->pc = 0x162744u;
            goto label_162744;
        }
    }
    ctx->pc = 0x16272Cu;
    // 0x16272c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162730: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x162730u;
    {
        const bool branch_taken_0x162730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x162730) {
            ctx->pc = 0x162740u;
            goto label_162740;
        }
    }
    ctx->pc = 0x162738u;
    // 0x162738: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x162738u;
    {
        const bool branch_taken_0x162738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162738u;
        // 0x16273c: 0x8e421d24  lw          $v0, 0x1D24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162738) {
            ctx->pc = 0x162770u;
            goto label_162770;
        }
    }
    ctx->pc = 0x162740u;
label_162740:
    // 0x162740: 0x26441480  addiu       $a0, $s2, 0x1480
    ctx->pc = 0x162740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 5248));
label_162744:
    // 0x162744: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x162744u;
    SET_GPR_U32(ctx, 31, 0x16274Cu);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x162744u, 0x16274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16274Cu;
label_16274c:
    // 0x16274c: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x16274Cu;
    SET_GPR_U32(ctx, 31, 0x162754u);
    ctx->pc = 0x162750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16274Cu;
    // 0x162750: 0x26440dbc  addiu       $a0, $s2, 0xDBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x16274Cu, 0x162754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162754u;
label_162754:
    // 0x162754: 0x264406f8  addiu       $a0, $s2, 0x6F8
    ctx->pc = 0x162754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1784));
label_162758:
    // 0x162758: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x162758u;
    SET_GPR_U32(ctx, 31, 0x162760u);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x162758u, 0x162760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162760u;
label_162760:
    // 0x162760: 0x26440034  addiu       $a0, $s2, 0x34
    ctx->pc = 0x162760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_162764:
    // 0x162764: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x162764u;
    SET_GPR_U32(ctx, 31, 0x16276Cu);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x162764u, 0x16276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16276Cu;
label_16276c:
    // 0x16276c: 0x8e421d24  lw          $v0, 0x1D24($s2)
    ctx->pc = 0x16276cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7460)));
label_162770:
    // 0x162770: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x162770u;
    {
        const bool branch_taken_0x162770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162770u;
        // 0x162774: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162770) {
            ctx->pc = 0x1627A4u;
            goto label_1627a4;
        }
    }
    ctx->pc = 0x162778u;
    // 0x162778: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x162778u;
    SET_GPR_U32(ctx, 31, 0x162780u);
    ctx->pc = 0x16277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162778u;
    // 0x16277c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x162778u, 0x162780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162780u;
label_162780:
    // 0x162780: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x162780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x162784: 0xc051008  jal         func_144020
    ctx->pc = 0x162784u;
    SET_GPR_U32(ctx, 31, 0x16278Cu);
    ctx->pc = 0x162788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162784u;
    // 0x162788: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x162784u, 0x16278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16278Cu;
label_16278c:
    // 0x16278c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16278cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x162790: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x162790u;
    SET_GPR_U32(ctx, 31, 0x162798u);
    ctx->pc = 0x162794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162790u;
    // 0x162794: 0x248425e0  addiu       $a0, $a0, 0x25E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x162790u, 0x162798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162798u;
label_162798:
    // 0x162798: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x162798u;
    {
        const bool branch_taken_0x162798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162798u;
        // 0x16279c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162798) {
            ctx->pc = 0x162814u;
            goto label_162814;
        }
    }
    ctx->pc = 0x1627A0u;
label_1627a0:
    // 0x1627a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1627a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1627a4:
    // 0x1627a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1627a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1627a8:
    // 0x1627a8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1627A8u;
    SET_GPR_U32(ctx, 31, 0x1627B0u);
    ctx->pc = 0x1627ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627A8u;
    // 0x1627ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1627A8u, 0x1627B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1627B0u;
label_1627b0:
    // 0x1627b0: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x1627b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1627b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1627B4u;
    {
        const bool branch_taken_0x1627b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1627b4) {
            ctx->pc = 0x1627D4u;
            goto label_1627d4;
        }
    }
    ctx->pc = 0x1627BCu;
    // 0x1627bc: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x1627bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1627c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1627c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1627c4: 0x90841d38  lbu         $a0, 0x1D38($a0)
    ctx->pc = 0x1627c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7480)));
    // 0x1627c8: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1627C8u;
    {
        const bool branch_taken_0x1627c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1627c8) {
            ctx->pc = 0x1627D4u;
            goto label_1627d4;
        }
    }
    ctx->pc = 0x1627D0u;
    // 0x1627d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1627d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1627d4:
    // 0x1627d4: 0x0  nop
    ctx->pc = 0x1627d4u;
    // NOP
    // 0x1627d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1627d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1627dc: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x1627dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1627e0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1627E0u;
    {
        const bool branch_taken_0x1627e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1627e0) {
            ctx->pc = 0x1627A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1627a8;
        }
    }
    ctx->pc = 0x1627E8u;
    // 0x1627e8: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1627E8u;
    {
        const bool branch_taken_0x1627e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1627e8) {
            ctx->pc = 0x162810u;
            goto label_162810;
        }
    }
    ctx->pc = 0x1627F0u;
    // 0x1627f0: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x1627F0u;
    SET_GPR_U32(ctx, 31, 0x1627F8u);
    ctx->pc = 0x1627F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627F0u;
    // 0x1627f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x1627F0u, 0x1627F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1627F8u;
label_1627f8:
    // 0x1627f8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1627f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1627fc: 0xc051008  jal         func_144020
    ctx->pc = 0x1627FCu;
    SET_GPR_U32(ctx, 31, 0x162804u);
    ctx->pc = 0x162800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627FCu;
    // 0x162800: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1627FCu, 0x162804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162804u;
label_162804:
    // 0x162804: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x162804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x162808: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x162808u;
    SET_GPR_U32(ctx, 31, 0x162810u);
    ctx->pc = 0x16280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162808u;
    // 0x16280c: 0x248425e0  addiu       $a0, $a0, 0x25E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x162808u, 0x162810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162810u;
label_162810:
    // 0x162810: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x162810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_162814:
    // 0x162814: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x162814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162818: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x162818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16281c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16281cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162820: 0x3e00008  jr          $ra
    ctx->pc = 0x162820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162820u;
        // 0x162824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162828u;
    // 0x162828: 0x0  nop
    ctx->pc = 0x162828u;
    // NOP
    // 0x16282c: 0x0  nop
    ctx->pc = 0x16282cu;
    // NOP
    ctx->pc = 0x162830u;
}
