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

// Function: sub_001213D0
// Address: 0x1213d0 - 0x1214e0
void sub_001213D0_0x1213d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001213D0_0x1213d0");
#endif

    switch (ctx->pc) {
        case 0x1213f0u: goto label_1213f0;
        case 0x121420u: goto label_121420;
        case 0x12142cu: goto label_12142c;
        case 0x121434u: goto label_121434;
        case 0x12143cu: goto label_12143c;
        case 0x121444u: goto label_121444;
        case 0x12144cu: goto label_12144c;
        case 0x121454u: goto label_121454;
        case 0x12145cu: goto label_12145c;
        case 0x12147cu: goto label_12147c;
        case 0x1214c4u: goto label_1214c4;
        case 0x1214d0u: goto label_1214d0;
        default: break;
    }

    ctx->pc = 0x1213d0u;

    // 0x1213d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1213d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1213d4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1213d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1213d8: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1213d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1213dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1213dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1213e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1213e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1213e4: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x1213e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1213e8: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1213E8u;
    SET_GPR_U32(ctx, 31, 0x1213F0u);
    ctx->pc = 0x1213ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213E8u;
    // 0x1213ec: 0xac22fa70  sw          $v0, -0x590($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1213E8u, 0x1213F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213F0u;
label_1213f0:
    // 0x1213f0: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1213f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1213f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1213f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1213f8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1213F8u;
    {
        const bool branch_taken_0x1213f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1213FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1213F8u;
        // 0x1213fc: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1213f8) {
            ctx->pc = 0x121410u;
            goto label_121410;
        }
    }
    ctx->pc = 0x121400u;
    // 0x121400: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x121400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x121404: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x121404u;
    {
        const bool branch_taken_0x121404 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x121404) {
            ctx->pc = 0x121434u;
            goto label_121434;
        }
    }
    ctx->pc = 0x12140Cu;
    // 0x12140c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12140cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_121410:
    // 0x121410: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x121410u;
    {
        const bool branch_taken_0x121410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x121410) {
            ctx->pc = 0x121434u;
            goto label_121434;
        }
    }
    ctx->pc = 0x121418u;
    // 0x121418: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x121418u;
    SET_GPR_U32(ctx, 31, 0x121420u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x121418u, 0x121420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121420u;
label_121420:
    // 0x121420: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x121424: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x121424u;
    SET_GPR_U32(ctx, 31, 0x12142Cu);
    ctx->pc = 0x121428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121424u;
    // 0x121428: 0x24841300  addiu       $a0, $a0, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x121424u, 0x12142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12142Cu;
label_12142c:
    // 0x12142c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x12142Cu;
    {
        const bool branch_taken_0x12142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12142Cu;
        // 0x121430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12142c) {
            ctx->pc = 0x1214D4u;
            goto label_1214d4;
        }
    }
    ctx->pc = 0x121434u;
label_121434:
    // 0x121434: 0xc06f49c  jal         func_1BD270
    ctx->pc = 0x121434u;
    SET_GPR_U32(ctx, 31, 0x12143Cu);
    ctx->pc = 0x1BD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD270u, 0x121434u, 0x12143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12143Cu;
label_12143c:
    // 0x12143c: 0xc06cc9c  jal         func_1B3270
    ctx->pc = 0x12143Cu;
    SET_GPR_U32(ctx, 31, 0x121444u);
    ctx->pc = 0x1B3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3270u, 0x12143Cu, 0x121444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121444u;
label_121444:
    // 0x121444: 0xc04e548  jal         func_139520
    ctx->pc = 0x121444u;
    SET_GPR_U32(ctx, 31, 0x12144Cu);
    ctx->pc = 0x139520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139520u, 0x121444u, 0x12144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12144Cu;
label_12144c:
    // 0x12144c: 0xc04d814  jal         func_136050
    ctx->pc = 0x12144Cu;
    SET_GPR_U32(ctx, 31, 0x121454u);
    ctx->pc = 0x136050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136050u, 0x12144Cu, 0x121454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121454u;
label_121454:
    // 0x121454: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x121454u;
    SET_GPR_U32(ctx, 31, 0x12145Cu);
    ctx->pc = 0x121458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121454u;
    // 0x121458: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x121454u, 0x12145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12145Cu;
label_12145c:
    // 0x12145c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12145cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x121460: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x121460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x121464: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x121464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x121468: 0x2405ff78  addiu       $a1, $zero, -0x88
    ctx->pc = 0x121468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967160));
    // 0x12146c: 0x2406ffd1  addiu       $a2, $zero, -0x2F
    ctx->pc = 0x12146cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967249));
    // 0x121470: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x121470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x121474: 0xc046790  jal         func_119E40
    ctx->pc = 0x121474u;
    SET_GPR_U32(ctx, 31, 0x12147Cu);
    ctx->pc = 0x121478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121474u;
    // 0x121478: 0x240800a8  addiu       $t0, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x121474u, 0x12147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12147Cu;
label_12147c:
    // 0x12147c: 0x3c034799  lui         $v1, 0x4799
    ctx->pc = 0x12147cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18329 << 16));
    // 0x121480: 0x3c023f7a  lui         $v0, 0x3F7A
    ctx->pc = 0x121480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16250 << 16));
    // 0x121484: 0x34643940  ori         $a0, $v1, 0x3940
    ctx->pc = 0x121484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14656);
    // 0x121488: 0x3443e148  ori         $v1, $v0, 0xE148
    ctx->pc = 0x121488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57672);
    // 0x12148c: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x12148cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
    // 0x121490: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x121490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x121494: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x121494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x121498: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x121498u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x12149c: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x12149cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1214a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1214a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1214a4: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x1214a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1214a8: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x1214a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x1214ac: 0x3443fbf0  ori         $v1, $v0, 0xFBF0
    ctx->pc = 0x1214acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x1214b0: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1214b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1214b4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1214b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1214b8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1214b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1214bc: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x1214BCu;
    SET_GPR_U32(ctx, 31, 0x1214C4u);
    ctx->pc = 0x1214C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1214BCu;
    // 0x1214c0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x1214BCu, 0x1214C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214C4u;
label_1214c4:
    // 0x1214c4: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1214c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1214c8: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1214C8u;
    SET_GPR_U32(ctx, 31, 0x1214D0u);
    ctx->pc = 0x1214CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1214C8u;
    // 0x1214cc: 0x24841330  addiu       $a0, $a0, 0x1330 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1214C8u, 0x1214D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214D0u;
label_1214d0:
    // 0x1214d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1214d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1214d4:
    // 0x1214d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1214d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1214d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1214D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1214DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214D8u;
        // 0x1214dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1214D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1214E0u;
}
