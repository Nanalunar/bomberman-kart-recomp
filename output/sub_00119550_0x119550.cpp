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

// Function: sub_00119550
// Address: 0x119550 - 0x1198f0
void sub_00119550_0x119550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119550_0x119550");
#endif

    switch (ctx->pc) {
        case 0x119560u: goto label_119560;
        case 0x119568u: goto label_119568;
        case 0x119570u: goto label_119570;
        case 0x11957cu: goto label_11957c;
        case 0x11958cu: goto label_11958c;
        case 0x119598u: goto label_119598;
        case 0x1195b4u: goto label_1195b4;
        case 0x1195bcu: goto label_1195bc;
        case 0x1195c4u: goto label_1195c4;
        case 0x1195ccu: goto label_1195cc;
        case 0x1195d4u: goto label_1195d4;
        case 0x1195d8u: goto label_1195d8;
        case 0x1195e0u: goto label_1195e0;
        case 0x1195f8u: goto label_1195f8;
        case 0x11960cu: goto label_11960c;
        case 0x119614u: goto label_119614;
        case 0x11961cu: goto label_11961c;
        case 0x119634u: goto label_119634;
        case 0x11964cu: goto label_11964c;
        case 0x119654u: goto label_119654;
        case 0x11965cu: goto label_11965c;
        case 0x119674u: goto label_119674;
        case 0x11968cu: goto label_11968c;
        case 0x119694u: goto label_119694;
        case 0x11969cu: goto label_11969c;
        case 0x1196b4u: goto label_1196b4;
        case 0x1196ccu: goto label_1196cc;
        case 0x1196d4u: goto label_1196d4;
        case 0x1196dcu: goto label_1196dc;
        case 0x1196f4u: goto label_1196f4;
        case 0x11970cu: goto label_11970c;
        case 0x119714u: goto label_119714;
        case 0x11971cu: goto label_11971c;
        case 0x119734u: goto label_119734;
        case 0x11974cu: goto label_11974c;
        case 0x119754u: goto label_119754;
        case 0x11975cu: goto label_11975c;
        case 0x119774u: goto label_119774;
        case 0x11978cu: goto label_11978c;
        case 0x119794u: goto label_119794;
        case 0x11979cu: goto label_11979c;
        case 0x1197b4u: goto label_1197b4;
        case 0x1197ccu: goto label_1197cc;
        case 0x1197d4u: goto label_1197d4;
        case 0x1197dcu: goto label_1197dc;
        case 0x1197f4u: goto label_1197f4;
        case 0x11980cu: goto label_11980c;
        case 0x119814u: goto label_119814;
        case 0x11981cu: goto label_11981c;
        case 0x119834u: goto label_119834;
        case 0x11984cu: goto label_11984c;
        case 0x11985cu: goto label_11985c;
        case 0x11986cu: goto label_11986c;
        case 0x119874u: goto label_119874;
        case 0x11987cu: goto label_11987c;
        case 0x119884u: goto label_119884;
        case 0x119898u: goto label_119898;
        case 0x1198a0u: goto label_1198a0;
        case 0x1198a8u: goto label_1198a8;
        case 0x1198b0u: goto label_1198b0;
        case 0x1198b8u: goto label_1198b8;
        case 0x1198c0u: goto label_1198c0;
        case 0x1198ccu: goto label_1198cc;
        case 0x1198d4u: goto label_1198d4;
        default: break;
    }

    ctx->pc = 0x119550u;

    // 0x119550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x119550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x119554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x119554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x119558: 0xc04113a  jal         func_1044E8
    ctx->pc = 0x119558u;
    SET_GPR_U32(ctx, 31, 0x119560u);
    ctx->pc = 0x11955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119558u;
    // 0x11955c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044E8u, 0x119558u, 0x119560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119560u;
label_119560:
    // 0x119560: 0xc04564c  jal         func_115930
    ctx->pc = 0x119560u;
    SET_GPR_U32(ctx, 31, 0x119568u);
    ctx->pc = 0x119564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119560u;
    // 0x119564: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115930u, 0x119560u, 0x119568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119568u;
label_119568:
    // 0x119568: 0xc045782  jal         func_115E08
    ctx->pc = 0x119568u;
    SET_GPR_U32(ctx, 31, 0x119570u);
    ctx->pc = 0x11956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119568u;
    // 0x11956c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115E08u, 0x119568u, 0x119570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119570u;
label_119570:
    // 0x119570: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x119570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x119574: 0xc0427d0  jal         func_109F40
    ctx->pc = 0x119574u;
    SET_GPR_U32(ctx, 31, 0x11957Cu);
    ctx->pc = 0x119578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119574u;
    // 0x119578: 0x248421b0  addiu       $a0, $a0, 0x21B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F40u, 0x119574u, 0x11957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11957Cu;
label_11957c:
    // 0x11957c: 0x0  nop
    ctx->pc = 0x11957cu;
    // NOP
    // 0x119580: 0x0  nop
    ctx->pc = 0x119580u;
    // NOP
    // 0x119584: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x119584u;
    {
        const bool branch_taken_0x119584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x119584) {
            ctx->pc = 0x119570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119570;
        }
    }
    ctx->pc = 0x11958Cu;
label_11958c:
    // 0x11958c: 0x0  nop
    ctx->pc = 0x11958cu;
    // NOP
    // 0x119590: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x119590u;
    SET_GPR_U32(ctx, 31, 0x119598u);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x119590u, 0x119598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119598u;
label_119598:
    // 0x119598: 0x0  nop
    ctx->pc = 0x119598u;
    // NOP
    // 0x11959c: 0x0  nop
    ctx->pc = 0x11959cu;
    // NOP
    // 0x1195a0: 0x0  nop
    ctx->pc = 0x1195a0u;
    // NOP
    // 0x1195a4: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1195A4u;
    {
        const bool branch_taken_0x1195a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1195a4) {
            ctx->pc = 0x11958Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11958c;
        }
    }
    ctx->pc = 0x1195ACu;
    // 0x1195ac: 0xc04113a  jal         func_1044E8
    ctx->pc = 0x1195ACu;
    SET_GPR_U32(ctx, 31, 0x1195B4u);
    ctx->pc = 0x1195B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1195ACu;
    // 0x1195b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044E8u, 0x1195ACu, 0x1195B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195B4u;
label_1195b4:
    // 0x1195b4: 0xc04564c  jal         func_115930
    ctx->pc = 0x1195B4u;
    SET_GPR_U32(ctx, 31, 0x1195BCu);
    ctx->pc = 0x1195B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1195B4u;
    // 0x1195b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115930u, 0x1195B4u, 0x1195BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195BCu;
label_1195bc:
    // 0x1195bc: 0xc045782  jal         func_115E08
    ctx->pc = 0x1195BCu;
    SET_GPR_U32(ctx, 31, 0x1195C4u);
    ctx->pc = 0x1195C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1195BCu;
    // 0x1195c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115E08u, 0x1195BCu, 0x1195C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195C4u;
label_1195c4:
    // 0x1195c4: 0xc041746  jal         func_105D18
    ctx->pc = 0x1195C4u;
    SET_GPR_U32(ctx, 31, 0x1195CCu);
    ctx->pc = 0x105D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D18u, 0x1195C4u, 0x1195CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195CCu;
label_1195cc:
    // 0x1195cc: 0xc0422bc  jal         func_108AF0
    ctx->pc = 0x1195CCu;
    SET_GPR_U32(ctx, 31, 0x1195D4u);
    ctx->pc = 0x108AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108AF0u, 0x1195CCu, 0x1195D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195D4u;
label_1195d4:
    // 0x1195d4: 0x24042710  addiu       $a0, $zero, 0x2710
    ctx->pc = 0x1195d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
label_1195d8:
    // 0x1195d8: 0xc046550  jal         func_119540
    ctx->pc = 0x1195D8u;
    SET_GPR_U32(ctx, 31, 0x1195E0u);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x1195D8u, 0x1195E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1195E0u;
label_1195e0:
    // 0x1195e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1195e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1195e4: 0x0  nop
    ctx->pc = 0x1195e4u;
    // NOP
    // 0x1195e8: 0x0  nop
    ctx->pc = 0x1195e8u;
    // NOP
    // 0x1195ec: 0x0  nop
    ctx->pc = 0x1195ecu;
    // NOP
    // 0x1195f0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1195F0u;
    {
        const bool branch_taken_0x1195f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1195f0) {
            ctx->pc = 0x1195D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1195d8;
        }
    }
    ctx->pc = 0x1195F8u;
label_1195f8:
    // 0x1195f8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1195f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1195fc: 0x248421d0  addiu       $a0, $a0, 0x21D0
    ctx->pc = 0x1195fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8656));
    // 0x119600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119604: 0xc042690  jal         func_109A40
    ctx->pc = 0x119604u;
    SET_GPR_U32(ctx, 31, 0x11960Cu);
    ctx->pc = 0x119608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119604u;
    // 0x119608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119604u, 0x11960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11960Cu;
label_11960c:
    // 0x11960c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11960Cu;
    {
        const bool branch_taken_0x11960c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x119610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11960Cu;
        // 0x119610: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11960c) {
            ctx->pc = 0x1195F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1195f8;
        }
    }
    ctx->pc = 0x119614u;
label_119614:
    // 0x119614: 0xc046550  jal         func_119540
    ctx->pc = 0x119614u;
    SET_GPR_U32(ctx, 31, 0x11961Cu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x119614u, 0x11961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11961Cu;
label_11961c:
    // 0x11961c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11961cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119620: 0x0  nop
    ctx->pc = 0x119620u;
    // NOP
    // 0x119624: 0x0  nop
    ctx->pc = 0x119624u;
    // NOP
    // 0x119628: 0x0  nop
    ctx->pc = 0x119628u;
    // NOP
    // 0x11962c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11962Cu;
    {
        const bool branch_taken_0x11962c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11962c) {
            ctx->pc = 0x119614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119614;
        }
    }
    ctx->pc = 0x119634u;
label_119634:
    // 0x119634: 0x0  nop
    ctx->pc = 0x119634u;
    // NOP
    // 0x119638: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x119638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11963c: 0x248421f0  addiu       $a0, $a0, 0x21F0
    ctx->pc = 0x11963cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8688));
    // 0x119640: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119644: 0xc042690  jal         func_109A40
    ctx->pc = 0x119644u;
    SET_GPR_U32(ctx, 31, 0x11964Cu);
    ctx->pc = 0x119648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119644u;
    // 0x119648: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119644u, 0x11964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11964Cu;
label_11964c:
    // 0x11964c: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11964Cu;
    {
        const bool branch_taken_0x11964c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x119650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11964Cu;
        // 0x119650: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11964c) {
            ctx->pc = 0x119634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119634;
        }
    }
    ctx->pc = 0x119654u;
label_119654:
    // 0x119654: 0xc046550  jal         func_119540
    ctx->pc = 0x119654u;
    SET_GPR_U32(ctx, 31, 0x11965Cu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x119654u, 0x11965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11965Cu;
label_11965c:
    // 0x11965c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11965cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119660: 0x0  nop
    ctx->pc = 0x119660u;
    // NOP
    // 0x119664: 0x0  nop
    ctx->pc = 0x119664u;
    // NOP
    // 0x119668: 0x0  nop
    ctx->pc = 0x119668u;
    // NOP
    // 0x11966c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11966Cu;
    {
        const bool branch_taken_0x11966c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11966c) {
            ctx->pc = 0x119654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119654;
        }
    }
    ctx->pc = 0x119674u;
label_119674:
    // 0x119674: 0x0  nop
    ctx->pc = 0x119674u;
    // NOP
    // 0x119678: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x119678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11967c: 0x24842210  addiu       $a0, $a0, 0x2210
    ctx->pc = 0x11967cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8720));
    // 0x119680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119684: 0xc042690  jal         func_109A40
    ctx->pc = 0x119684u;
    SET_GPR_U32(ctx, 31, 0x11968Cu);
    ctx->pc = 0x119688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119684u;
    // 0x119688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119684u, 0x11968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11968Cu;
label_11968c:
    // 0x11968c: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11968Cu;
    {
        const bool branch_taken_0x11968c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x119690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11968Cu;
        // 0x119690: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11968c) {
            ctx->pc = 0x119674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119674;
        }
    }
    ctx->pc = 0x119694u;
label_119694:
    // 0x119694: 0xc046550  jal         func_119540
    ctx->pc = 0x119694u;
    SET_GPR_U32(ctx, 31, 0x11969Cu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x119694u, 0x11969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11969Cu;
label_11969c:
    // 0x11969c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11969cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1196a0: 0x0  nop
    ctx->pc = 0x1196a0u;
    // NOP
    // 0x1196a4: 0x0  nop
    ctx->pc = 0x1196a4u;
    // NOP
    // 0x1196a8: 0x0  nop
    ctx->pc = 0x1196a8u;
    // NOP
    // 0x1196ac: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1196ACu;
    {
        const bool branch_taken_0x1196ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1196ac) {
            ctx->pc = 0x119694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119694;
        }
    }
    ctx->pc = 0x1196B4u;
label_1196b4:
    // 0x1196b4: 0x0  nop
    ctx->pc = 0x1196b4u;
    // NOP
    // 0x1196b8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1196b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1196bc: 0x24842230  addiu       $a0, $a0, 0x2230
    ctx->pc = 0x1196bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8752));
    // 0x1196c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1196c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1196c4: 0xc042690  jal         func_109A40
    ctx->pc = 0x1196C4u;
    SET_GPR_U32(ctx, 31, 0x1196CCu);
    ctx->pc = 0x1196C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1196C4u;
    // 0x1196c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x1196C4u, 0x1196CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1196CCu;
label_1196cc:
    // 0x1196cc: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1196CCu;
    {
        const bool branch_taken_0x1196cc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1196D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196CCu;
        // 0x1196d0: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196cc) {
            ctx->pc = 0x1196B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1196b4;
        }
    }
    ctx->pc = 0x1196D4u;
label_1196d4:
    // 0x1196d4: 0xc046550  jal         func_119540
    ctx->pc = 0x1196D4u;
    SET_GPR_U32(ctx, 31, 0x1196DCu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x1196D4u, 0x1196DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1196DCu;
label_1196dc:
    // 0x1196dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1196dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1196e0: 0x0  nop
    ctx->pc = 0x1196e0u;
    // NOP
    // 0x1196e4: 0x0  nop
    ctx->pc = 0x1196e4u;
    // NOP
    // 0x1196e8: 0x0  nop
    ctx->pc = 0x1196e8u;
    // NOP
    // 0x1196ec: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1196ECu;
    {
        const bool branch_taken_0x1196ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1196ec) {
            ctx->pc = 0x1196D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1196d4;
        }
    }
    ctx->pc = 0x1196F4u;
label_1196f4:
    // 0x1196f4: 0x0  nop
    ctx->pc = 0x1196f4u;
    // NOP
    // 0x1196f8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1196f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1196fc: 0x24842250  addiu       $a0, $a0, 0x2250
    ctx->pc = 0x1196fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8784));
    // 0x119700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119704: 0xc042690  jal         func_109A40
    ctx->pc = 0x119704u;
    SET_GPR_U32(ctx, 31, 0x11970Cu);
    ctx->pc = 0x119708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119704u;
    // 0x119708: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119704u, 0x11970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11970Cu;
label_11970c:
    // 0x11970c: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11970Cu;
    {
        const bool branch_taken_0x11970c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x119710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11970Cu;
        // 0x119710: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11970c) {
            ctx->pc = 0x1196F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1196f4;
        }
    }
    ctx->pc = 0x119714u;
label_119714:
    // 0x119714: 0xc046550  jal         func_119540
    ctx->pc = 0x119714u;
    SET_GPR_U32(ctx, 31, 0x11971Cu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x119714u, 0x11971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11971Cu;
label_11971c:
    // 0x11971c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11971cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119720: 0x0  nop
    ctx->pc = 0x119720u;
    // NOP
    // 0x119724: 0x0  nop
    ctx->pc = 0x119724u;
    // NOP
    // 0x119728: 0x0  nop
    ctx->pc = 0x119728u;
    // NOP
    // 0x11972c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11972Cu;
    {
        const bool branch_taken_0x11972c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11972c) {
            ctx->pc = 0x119714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119714;
        }
    }
    ctx->pc = 0x119734u;
label_119734:
    // 0x119734: 0x0  nop
    ctx->pc = 0x119734u;
    // NOP
    // 0x119738: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x119738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11973c: 0x24842270  addiu       $a0, $a0, 0x2270
    ctx->pc = 0x11973cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8816));
    // 0x119740: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119744: 0xc042690  jal         func_109A40
    ctx->pc = 0x119744u;
    SET_GPR_U32(ctx, 31, 0x11974Cu);
    ctx->pc = 0x119748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119744u;
    // 0x119748: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119744u, 0x11974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11974Cu;
label_11974c:
    // 0x11974c: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11974Cu;
    {
        const bool branch_taken_0x11974c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x119750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11974Cu;
        // 0x119750: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11974c) {
            ctx->pc = 0x119734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119734;
        }
    }
    ctx->pc = 0x119754u;
label_119754:
    // 0x119754: 0xc046550  jal         func_119540
    ctx->pc = 0x119754u;
    SET_GPR_U32(ctx, 31, 0x11975Cu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x119754u, 0x11975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11975Cu;
label_11975c:
    // 0x11975c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11975cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119760: 0x0  nop
    ctx->pc = 0x119760u;
    // NOP
    // 0x119764: 0x0  nop
    ctx->pc = 0x119764u;
    // NOP
    // 0x119768: 0x0  nop
    ctx->pc = 0x119768u;
    // NOP
    // 0x11976c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11976Cu;
    {
        const bool branch_taken_0x11976c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11976c) {
            ctx->pc = 0x119754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119754;
        }
    }
    ctx->pc = 0x119774u;
label_119774:
    // 0x119774: 0x0  nop
    ctx->pc = 0x119774u;
    // NOP
    // 0x119778: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x119778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11977c: 0x24842290  addiu       $a0, $a0, 0x2290
    ctx->pc = 0x11977cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8848));
    // 0x119780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119784: 0xc042690  jal         func_109A40
    ctx->pc = 0x119784u;
    SET_GPR_U32(ctx, 31, 0x11978Cu);
    ctx->pc = 0x119788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119784u;
    // 0x119788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119784u, 0x11978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11978Cu;
label_11978c:
    // 0x11978c: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11978Cu;
    {
        const bool branch_taken_0x11978c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x119790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11978Cu;
        // 0x119790: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11978c) {
            ctx->pc = 0x119774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119774;
        }
    }
    ctx->pc = 0x119794u;
label_119794:
    // 0x119794: 0xc046550  jal         func_119540
    ctx->pc = 0x119794u;
    SET_GPR_U32(ctx, 31, 0x11979Cu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x119794u, 0x11979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11979Cu;
label_11979c:
    // 0x11979c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11979cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1197a0: 0x0  nop
    ctx->pc = 0x1197a0u;
    // NOP
    // 0x1197a4: 0x0  nop
    ctx->pc = 0x1197a4u;
    // NOP
    // 0x1197a8: 0x0  nop
    ctx->pc = 0x1197a8u;
    // NOP
    // 0x1197ac: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1197ACu;
    {
        const bool branch_taken_0x1197ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1197ac) {
            ctx->pc = 0x119794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119794;
        }
    }
    ctx->pc = 0x1197B4u;
label_1197b4:
    // 0x1197b4: 0x0  nop
    ctx->pc = 0x1197b4u;
    // NOP
    // 0x1197b8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1197b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1197bc: 0x248422b0  addiu       $a0, $a0, 0x22B0
    ctx->pc = 0x1197bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8880));
    // 0x1197c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1197c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1197c4: 0xc042690  jal         func_109A40
    ctx->pc = 0x1197C4u;
    SET_GPR_U32(ctx, 31, 0x1197CCu);
    ctx->pc = 0x1197C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1197C4u;
    // 0x1197c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x1197C4u, 0x1197CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1197CCu;
label_1197cc:
    // 0x1197cc: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1197CCu;
    {
        const bool branch_taken_0x1197cc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1197D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197CCu;
        // 0x1197d0: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197cc) {
            ctx->pc = 0x1197B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1197b4;
        }
    }
    ctx->pc = 0x1197D4u;
label_1197d4:
    // 0x1197d4: 0xc046550  jal         func_119540
    ctx->pc = 0x1197D4u;
    SET_GPR_U32(ctx, 31, 0x1197DCu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x1197D4u, 0x1197DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1197DCu;
label_1197dc:
    // 0x1197dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1197dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1197e0: 0x0  nop
    ctx->pc = 0x1197e0u;
    // NOP
    // 0x1197e4: 0x0  nop
    ctx->pc = 0x1197e4u;
    // NOP
    // 0x1197e8: 0x0  nop
    ctx->pc = 0x1197e8u;
    // NOP
    // 0x1197ec: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1197ECu;
    {
        const bool branch_taken_0x1197ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1197ec) {
            ctx->pc = 0x1197D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1197d4;
        }
    }
    ctx->pc = 0x1197F4u;
label_1197f4:
    // 0x1197f4: 0x0  nop
    ctx->pc = 0x1197f4u;
    // NOP
    // 0x1197f8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1197f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1197fc: 0x248422d0  addiu       $a0, $a0, 0x22D0
    ctx->pc = 0x1197fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8912));
    // 0x119800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119804: 0xc042690  jal         func_109A40
    ctx->pc = 0x119804u;
    SET_GPR_U32(ctx, 31, 0x11980Cu);
    ctx->pc = 0x119808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119804u;
    // 0x119808: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119804u, 0x11980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11980Cu;
label_11980c:
    // 0x11980c: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11980Cu;
    {
        const bool branch_taken_0x11980c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x119810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11980Cu;
        // 0x119810: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11980c) {
            ctx->pc = 0x1197F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1197f4;
        }
    }
    ctx->pc = 0x119814u;
label_119814:
    // 0x119814: 0xc046550  jal         func_119540
    ctx->pc = 0x119814u;
    SET_GPR_U32(ctx, 31, 0x11981Cu);
    ctx->pc = 0x119540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119540u, 0x119814u, 0x11981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11981Cu;
label_11981c:
    // 0x11981c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11981cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119820: 0x0  nop
    ctx->pc = 0x119820u;
    // NOP
    // 0x119824: 0x0  nop
    ctx->pc = 0x119824u;
    // NOP
    // 0x119828: 0x0  nop
    ctx->pc = 0x119828u;
    // NOP
    // 0x11982c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11982Cu;
    {
        const bool branch_taken_0x11982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11982c) {
            ctx->pc = 0x119814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119814;
        }
    }
    ctx->pc = 0x119834u;
label_119834:
    // 0x119834: 0x0  nop
    ctx->pc = 0x119834u;
    // NOP
    // 0x119838: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x119838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11983c: 0x248422f0  addiu       $a0, $a0, 0x22F0
    ctx->pc = 0x11983cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8944));
    // 0x119840: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119844: 0xc042690  jal         func_109A40
    ctx->pc = 0x119844u;
    SET_GPR_U32(ctx, 31, 0x11984Cu);
    ctx->pc = 0x119848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119844u;
    // 0x119848: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109A40u, 0x119844u, 0x11984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11984Cu;
label_11984c:
    // 0x11984c: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11984Cu;
    {
        const bool branch_taken_0x11984c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x11984c) {
            ctx->pc = 0x119834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119834;
        }
    }
    ctx->pc = 0x119854u;
    // 0x119854: 0xc0439cc  jal         func_10E730
    ctx->pc = 0x119854u;
    SET_GPR_U32(ctx, 31, 0x11985Cu);
    ctx->pc = 0x10E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E730u, 0x119854u, 0x11985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11985Cu;
label_11985c:
    // 0x11985c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11985cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119864: 0xc043a00  jal         func_10E800
    ctx->pc = 0x119864u;
    SET_GPR_U32(ctx, 31, 0x11986Cu);
    ctx->pc = 0x119868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119864u;
    // 0x119868: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E800u, 0x119864u, 0x11986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11986Cu;
label_11986c:
    // 0x11986c: 0xc0438a4  jal         func_10E290
    ctx->pc = 0x11986Cu;
    SET_GPR_U32(ctx, 31, 0x119874u);
    ctx->pc = 0x10E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E290u, 0x11986Cu, 0x119874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119874u;
label_119874:
    // 0x119874: 0xc0402ea  jal         func_100BA8
    ctx->pc = 0x119874u;
    SET_GPR_U32(ctx, 31, 0x11987Cu);
    ctx->pc = 0x119878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119874u;
    // 0x119878: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BA8u, 0x119874u, 0x11987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11987Cu;
label_11987c:
    // 0x11987c: 0xc04011e  jal         func_100478
    ctx->pc = 0x11987Cu;
    SET_GPR_U32(ctx, 31, 0x119884u);
    ctx->pc = 0x100478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100478u, 0x11987Cu, 0x119884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119884u;
label_119884:
    // 0x119884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x119884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119888: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x119888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11988c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x11988cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x119890: 0xc0400b6  jal         func_1002D8
    ctx->pc = 0x119890u;
    SET_GPR_U32(ctx, 31, 0x119898u);
    ctx->pc = 0x119894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119890u;
    // 0x119894: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1002D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002D8u, 0x119890u, 0x119898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119898u;
label_119898:
    // 0x119898: 0xc04325c  jal         func_10C970
    ctx->pc = 0x119898u;
    SET_GPR_U32(ctx, 31, 0x1198A0u);
    ctx->pc = 0x10C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C970u, 0x119898u, 0x1198A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198A0u;
label_1198a0:
    // 0x1198a0: 0xc0407c8  jal         func_101F20
    ctx->pc = 0x1198A0u;
    SET_GPR_U32(ctx, 31, 0x1198A8u);
    ctx->pc = 0x1198A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1198A0u;
    // 0x1198a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x1198A0u, 0x1198A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198A8u;
label_1198a8:
    // 0x1198a8: 0xc0407c8  jal         func_101F20
    ctx->pc = 0x1198A8u;
    SET_GPR_U32(ctx, 31, 0x1198B0u);
    ctx->pc = 0x1198ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1198A8u;
    // 0x1198ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F20u, 0x1198A8u, 0x1198B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198B0u;
label_1198b0:
    // 0x1198b0: 0xc044b5a  jal         func_112D68
    ctx->pc = 0x1198B0u;
    SET_GPR_U32(ctx, 31, 0x1198B8u);
    ctx->pc = 0x112D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112D68u, 0x1198B0u, 0x1198B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198B8u;
label_1198b8:
    // 0x1198b8: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x1198B8u;
    SET_GPR_U32(ctx, 31, 0x1198C0u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x1198B8u, 0x1198C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198C0u;
label_1198c0:
    // 0x1198c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1198c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1198c4: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x1198C4u;
    SET_GPR_U32(ctx, 31, 0x1198CCu);
    ctx->pc = 0x1198C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1198C4u;
    // 0x1198c8: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x1198C4u, 0x1198CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198CCu;
label_1198cc:
    // 0x1198cc: 0xc047fb0  jal         func_11FEC0
    ctx->pc = 0x1198CCu;
    SET_GPR_U32(ctx, 31, 0x1198D4u);
    ctx->pc = 0x11FEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FEC0u, 0x1198CCu, 0x1198D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198D4u;
label_1198d4:
    // 0x1198d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1198d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1198d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1198d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1198dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1198DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1198E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198DCu;
        // 0x1198e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1198DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1198E4u;
    // 0x1198e4: 0x0  nop
    ctx->pc = 0x1198e4u;
    // NOP
    // 0x1198e8: 0x0  nop
    ctx->pc = 0x1198e8u;
    // NOP
    // 0x1198ec: 0x0  nop
    ctx->pc = 0x1198ecu;
    // NOP
    ctx->pc = 0x1198f0u;
}
