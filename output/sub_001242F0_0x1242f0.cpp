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

// Function: sub_001242F0
// Address: 0x1242f0 - 0x124440
void sub_001242F0_0x1242f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001242F0_0x1242f0");
#endif

    switch (ctx->pc) {
        case 0x1242f0u: goto label_1242f0;
        case 0x1242f4u: goto label_1242f4;
        case 0x1242f8u: goto label_1242f8;
        case 0x1242fcu: goto label_1242fc;
        case 0x124300u: goto label_124300;
        case 0x124304u: goto label_124304;
        case 0x124308u: goto label_124308;
        case 0x12430cu: goto label_12430c;
        case 0x124310u: goto label_124310;
        case 0x124314u: goto label_124314;
        case 0x124318u: goto label_124318;
        case 0x12431cu: goto label_12431c;
        case 0x124320u: goto label_124320;
        case 0x124324u: goto label_124324;
        case 0x124328u: goto label_124328;
        case 0x12432cu: goto label_12432c;
        case 0x124330u: goto label_124330;
        case 0x124334u: goto label_124334;
        case 0x124338u: goto label_124338;
        case 0x12433cu: goto label_12433c;
        case 0x124340u: goto label_124340;
        case 0x124344u: goto label_124344;
        case 0x124348u: goto label_124348;
        case 0x12434cu: goto label_12434c;
        case 0x124350u: goto label_124350;
        case 0x124354u: goto label_124354;
        case 0x124358u: goto label_124358;
        case 0x12435cu: goto label_12435c;
        case 0x124360u: goto label_124360;
        case 0x124364u: goto label_124364;
        case 0x124368u: goto label_124368;
        case 0x12436cu: goto label_12436c;
        case 0x124370u: goto label_124370;
        case 0x124374u: goto label_124374;
        case 0x124378u: goto label_124378;
        case 0x12437cu: goto label_12437c;
        case 0x124380u: goto label_124380;
        case 0x124384u: goto label_124384;
        case 0x124388u: goto label_124388;
        case 0x12438cu: goto label_12438c;
        case 0x124390u: goto label_124390;
        case 0x124394u: goto label_124394;
        case 0x124398u: goto label_124398;
        case 0x12439cu: goto label_12439c;
        case 0x1243a0u: goto label_1243a0;
        case 0x1243a4u: goto label_1243a4;
        case 0x1243a8u: goto label_1243a8;
        case 0x1243acu: goto label_1243ac;
        case 0x1243b0u: goto label_1243b0;
        case 0x1243b4u: goto label_1243b4;
        case 0x1243b8u: goto label_1243b8;
        case 0x1243bcu: goto label_1243bc;
        case 0x1243c0u: goto label_1243c0;
        case 0x1243c4u: goto label_1243c4;
        case 0x1243c8u: goto label_1243c8;
        case 0x1243ccu: goto label_1243cc;
        case 0x1243d0u: goto label_1243d0;
        case 0x1243d4u: goto label_1243d4;
        case 0x1243d8u: goto label_1243d8;
        case 0x1243dcu: goto label_1243dc;
        case 0x1243e0u: goto label_1243e0;
        case 0x1243e4u: goto label_1243e4;
        case 0x1243e8u: goto label_1243e8;
        case 0x1243ecu: goto label_1243ec;
        case 0x1243f0u: goto label_1243f0;
        case 0x1243f4u: goto label_1243f4;
        case 0x1243f8u: goto label_1243f8;
        case 0x1243fcu: goto label_1243fc;
        case 0x124400u: goto label_124400;
        case 0x124404u: goto label_124404;
        case 0x124408u: goto label_124408;
        case 0x12440cu: goto label_12440c;
        case 0x124410u: goto label_124410;
        case 0x124414u: goto label_124414;
        case 0x124418u: goto label_124418;
        case 0x12441cu: goto label_12441c;
        case 0x124420u: goto label_124420;
        case 0x124424u: goto label_124424;
        case 0x124428u: goto label_124428;
        case 0x12442cu: goto label_12442c;
        case 0x124430u: goto label_124430;
        case 0x124434u: goto label_124434;
        case 0x124438u: goto label_124438;
        case 0x12443cu: goto label_12443c;
        default: break;
    }

    ctx->pc = 0x1242f0u;

label_1242f0:
    // 0x1242f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1242f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1242f4:
    // 0x1242f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1242f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1242f8:
    // 0x1242f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1242f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1242fc:
    // 0x1242fc: 0xc04fe0c  jal         func_13F830
label_124300:
    if (ctx->pc == 0x124300u) {
        ctx->pc = 0x124300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242FCu;
        // 0x124300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124304u;
        goto label_124304;
    }
    ctx->pc = 0x1242FCu;
    SET_GPR_U32(ctx, 31, 0x124304u);
    ctx->pc = 0x124300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1242FCu;
    // 0x124300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1242FCu, 0x124304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124304u;
label_124304:
    // 0x124304: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_124308:
    if (ctx->pc == 0x124308u) {
        ctx->pc = 0x12430Cu;
        goto label_12430c;
    }
    ctx->pc = 0x124304u;
    {
        const bool branch_taken_0x124304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124304) {
            ctx->pc = 0x124314u;
            goto label_124314;
        }
    }
    ctx->pc = 0x12430Cu;
label_12430c:
    // 0x12430c: 0x10000048  b           . + 4 + (0x48 << 2)
label_124310:
    if (ctx->pc == 0x124310u) {
        ctx->pc = 0x124310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12430Cu;
        // 0x124310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124314u;
        goto label_124314;
    }
    ctx->pc = 0x12430Cu;
    {
        const bool branch_taken_0x12430c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12430Cu;
        // 0x124310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12430c) {
            ctx->pc = 0x124430u;
            goto label_124430;
        }
    }
    ctx->pc = 0x124314u;
label_124314:
    // 0x124314: 0xc04e440  jal         func_139100
label_124318:
    if (ctx->pc == 0x124318u) {
        ctx->pc = 0x12431Cu;
        goto label_12431c;
    }
    ctx->pc = 0x124314u;
    SET_GPR_U32(ctx, 31, 0x12431Cu);
    ctx->pc = 0x139100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139100u, 0x124314u, 0x12431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12431Cu;
label_12431c:
    // 0x12431c: 0xc04ea08  jal         func_13A820
label_124320:
    if (ctx->pc == 0x124320u) {
        ctx->pc = 0x124324u;
        goto label_124324;
    }
    ctx->pc = 0x12431Cu;
    SET_GPR_U32(ctx, 31, 0x124324u);
    ctx->pc = 0x13A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A820u, 0x12431Cu, 0x124324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124324u;
label_124324:
    // 0x124324: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_124328:
    // 0x124328: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x124328u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_12432c:
    // 0x12432c: 0xc0500e0  jal         func_140380
label_124330:
    if (ctx->pc == 0x124330u) {
        ctx->pc = 0x124330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12432Cu;
        // 0x124330: 0x8c24f9e0  lw          $a0, -0x620($at) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124334u;
        goto label_124334;
    }
    ctx->pc = 0x12432Cu;
    SET_GPR_U32(ctx, 31, 0x124334u);
    ctx->pc = 0x124330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12432Cu;
    // 0x124330: 0x8c24f9e0  lw          $a0, -0x620($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x12432Cu, 0x124334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124334u;
label_124334:
    // 0x124334: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_124338:
    // 0x124338: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x124338u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_12433c:
    // 0x12433c: 0xc051a90  jal         func_146A40
label_124340:
    if (ctx->pc == 0x124340u) {
        ctx->pc = 0x124340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12433Cu;
        // 0x124340: 0xac22f9e0  sw          $v0, -0x620($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965728), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124344u;
        goto label_124344;
    }
    ctx->pc = 0x12433Cu;
    SET_GPR_U32(ctx, 31, 0x124344u);
    ctx->pc = 0x124340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12433Cu;
    // 0x124340: 0xac22f9e0  sw          $v0, -0x620($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965728), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x12433Cu, 0x124344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124344u;
label_124344:
    // 0x124344: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x124344u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_124348:
    // 0x124348: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x124348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_12434c:
    // 0x12434c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12434cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_124350:
    // 0x124350: 0x2463aa90  addiu       $v1, $v1, -0x5570
    ctx->pc = 0x124350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945424));
label_124354:
    // 0x124354: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x124354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_124358:
    // 0x124358: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x124358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12435c:
    // 0x12435c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12435cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_124360:
    // 0x124360: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_124364:
    if (ctx->pc == 0x124364u) {
        ctx->pc = 0x124368u;
        goto label_124368;
    }
    ctx->pc = 0x124360u;
    {
        const bool branch_taken_0x124360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124360) {
            ctx->pc = 0x124394u;
            goto label_124394;
        }
    }
    ctx->pc = 0x124368u;
label_124368:
    // 0x124368: 0xc051a90  jal         func_146A40
label_12436c:
    if (ctx->pc == 0x12436Cu) {
        ctx->pc = 0x124370u;
        goto label_124370;
    }
    ctx->pc = 0x124368u;
    SET_GPR_U32(ctx, 31, 0x124370u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x124368u, 0x124370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124370u;
label_124370:
    // 0x124370: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x124370u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_124374:
    // 0x124374: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x124374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_124378:
    // 0x124378: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x124378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_12437c:
    // 0x12437c: 0x2463aa90  addiu       $v1, $v1, -0x5570
    ctx->pc = 0x12437cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945424));
label_124380:
    // 0x124380: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x124380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_124384:
    // 0x124384: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x124384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_124388:
    // 0x124388: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x124388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12438c:
    // 0x12438c: 0x40f809  jalr        $v0
label_124390:
    if (ctx->pc == 0x124390u) {
        ctx->pc = 0x124394u;
        goto label_124394;
    }
    ctx->pc = 0x12438Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12438Cu, 0x124394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124394u;
label_124394:
    // 0x124394: 0xc051a90  jal         func_146A40
label_124398:
    if (ctx->pc == 0x124398u) {
        ctx->pc = 0x12439Cu;
        goto label_12439c;
    }
    ctx->pc = 0x124394u;
    SET_GPR_U32(ctx, 31, 0x12439Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x124394u, 0x12439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12439Cu;
label_12439c:
    // 0x12439c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x12439cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1243a0:
    // 0x1243a0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1243a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1243a4:
    // 0x1243a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1243a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1243a8:
    // 0x1243a8: 0x2463aa94  addiu       $v1, $v1, -0x556C
    ctx->pc = 0x1243a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945428));
label_1243ac:
    // 0x1243ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1243acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1243b0:
    // 0x1243b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1243b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1243b4:
    // 0x1243b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1243b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1243b8:
    // 0x1243b8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1243bc:
    if (ctx->pc == 0x1243BCu) {
        ctx->pc = 0x1243C0u;
        goto label_1243c0;
    }
    ctx->pc = 0x1243B8u;
    {
        const bool branch_taken_0x1243b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1243b8) {
            ctx->pc = 0x1243ECu;
            goto label_1243ec;
        }
    }
    ctx->pc = 0x1243C0u;
label_1243c0:
    // 0x1243c0: 0xc051a90  jal         func_146A40
label_1243c4:
    if (ctx->pc == 0x1243C4u) {
        ctx->pc = 0x1243C8u;
        goto label_1243c8;
    }
    ctx->pc = 0x1243C0u;
    SET_GPR_U32(ctx, 31, 0x1243C8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1243C0u, 0x1243C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1243C8u;
label_1243c8:
    // 0x1243c8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1243c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1243cc:
    // 0x1243cc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1243ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1243d0:
    // 0x1243d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1243d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1243d4:
    // 0x1243d4: 0x2463aa94  addiu       $v1, $v1, -0x556C
    ctx->pc = 0x1243d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945428));
label_1243d8:
    // 0x1243d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1243d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1243dc:
    // 0x1243dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1243dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1243e0:
    // 0x1243e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1243e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1243e4:
    // 0x1243e4: 0x40f809  jalr        $v0
label_1243e8:
    if (ctx->pc == 0x1243E8u) {
        ctx->pc = 0x1243ECu;
        goto label_1243ec;
    }
    ctx->pc = 0x1243E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1243ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1243E4u, 0x1243ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1243ECu;
label_1243ec:
    // 0x1243ec: 0xc05d7b8  jal         func_175EE0
label_1243f0:
    if (ctx->pc == 0x1243F0u) {
        ctx->pc = 0x1243F4u;
        goto label_1243f4;
    }
    ctx->pc = 0x1243ECu;
    SET_GPR_U32(ctx, 31, 0x1243F4u);
    ctx->pc = 0x175EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175EE0u, 0x1243ECu, 0x1243F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1243F4u;
label_1243f4:
    // 0x1243f4: 0xc0536a8  jal         func_14DAA0
label_1243f8:
    if (ctx->pc == 0x1243F8u) {
        ctx->pc = 0x1243FCu;
        goto label_1243fc;
    }
    ctx->pc = 0x1243F4u;
    SET_GPR_U32(ctx, 31, 0x1243FCu);
    ctx->pc = 0x14DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DAA0u, 0x1243F4u, 0x1243FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1243FCu;
label_1243fc:
    // 0x1243fc: 0xc0536ec  jal         func_14DBB0
label_124400:
    if (ctx->pc == 0x124400u) {
        ctx->pc = 0x124404u;
        goto label_124404;
    }
    ctx->pc = 0x1243FCu;
    SET_GPR_U32(ctx, 31, 0x124404u);
    ctx->pc = 0x14DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DBB0u, 0x1243FCu, 0x124404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124404u;
label_124404:
    // 0x124404: 0xc05456c  jal         func_1515B0
label_124408:
    if (ctx->pc == 0x124408u) {
        ctx->pc = 0x12440Cu;
        goto label_12440c;
    }
    ctx->pc = 0x124404u;
    SET_GPR_U32(ctx, 31, 0x12440Cu);
    ctx->pc = 0x1515B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1515B0u, 0x124404u, 0x12440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12440Cu;
label_12440c:
    // 0x12440c: 0xc0545b0  jal         func_1516C0
label_124410:
    if (ctx->pc == 0x124410u) {
        ctx->pc = 0x124414u;
        goto label_124414;
    }
    ctx->pc = 0x12440Cu;
    SET_GPR_U32(ctx, 31, 0x124414u);
    ctx->pc = 0x1516C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1516C0u, 0x12440Cu, 0x124414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124414u;
label_124414:
    // 0x124414: 0xc06cfec  jal         func_1B3FB0
label_124418:
    if (ctx->pc == 0x124418u) {
        ctx->pc = 0x12441Cu;
        goto label_12441c;
    }
    ctx->pc = 0x124414u;
    SET_GPR_U32(ctx, 31, 0x12441Cu);
    ctx->pc = 0x1B3FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FB0u, 0x124414u, 0x12441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12441Cu;
label_12441c:
    // 0x12441c: 0xc06d028  jal         func_1B40A0
label_124420:
    if (ctx->pc == 0x124420u) {
        ctx->pc = 0x124424u;
        goto label_124424;
    }
    ctx->pc = 0x12441Cu;
    SET_GPR_U32(ctx, 31, 0x124424u);
    ctx->pc = 0x1B40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B40A0u, 0x12441Cu, 0x124424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124424u;
label_124424:
    // 0x124424: 0xc0469f8  jal         func_11A7E0
label_124428:
    if (ctx->pc == 0x124428u) {
        ctx->pc = 0x124428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124424u;
        // 0x124428: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12442Cu;
        goto label_12442c;
    }
    ctx->pc = 0x124424u;
    SET_GPR_U32(ctx, 31, 0x12442Cu);
    ctx->pc = 0x124428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124424u;
    // 0x124428: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x124424u, 0x12442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12442Cu;
label_12442c:
    // 0x12442c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12442cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_124430:
    // 0x124430: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_124434:
    // 0x124434: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_124438:
    // 0x124438: 0x3e00008  jr          $ra
label_12443c:
    if (ctx->pc == 0x12443Cu) {
        ctx->pc = 0x12443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124438u;
        // 0x12443c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124440u;
        goto label_fallthrough_0x124438;
    }
    ctx->pc = 0x124438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124438u;
        // 0x12443c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x124438:
    ctx->pc = 0x124440u;
}
