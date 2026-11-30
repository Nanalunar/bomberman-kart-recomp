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

// Function: sub_00197510
// Address: 0x197510 - 0x1975d0
void sub_00197510_0x197510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197510_0x197510");
#endif

    switch (ctx->pc) {
        case 0x19752cu: goto label_19752c;
        case 0x197538u: goto label_197538;
        case 0x197540u: goto label_197540;
        case 0x197550u: goto label_197550;
        case 0x19756cu: goto label_19756c;
        case 0x197598u: goto label_197598;
        case 0x1975a4u: goto label_1975a4;
        case 0x1975b0u: goto label_1975b0;
        default: break;
    }

    ctx->pc = 0x197510u;

    // 0x197510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197514: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x197514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x197518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19751c: 0x34440003  ori         $a0, $v0, 0x3
    ctx->pc = 0x19751cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x197520: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x197520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x197524: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x197524u;
    SET_GPR_U32(ctx, 31, 0x19752Cu);
    ctx->pc = 0x197528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197524u;
    // 0x197528: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x197524u, 0x19752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19752Cu;
label_19752c:
    // 0x19752c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19752cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197530: 0xc050a90  jal         func_142A40
    ctx->pc = 0x197530u;
    SET_GPR_U32(ctx, 31, 0x197538u);
    ctx->pc = 0x197534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197530u;
    // 0x197534: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x197530u, 0x197538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197538u;
label_197538:
    // 0x197538: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x197538u;
    SET_GPR_U32(ctx, 31, 0x197540u);
    ctx->pc = 0x19753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197538u;
    // 0x19753c: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x197538u, 0x197540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197540u;
label_197540:
    // 0x197540: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x197540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x197544: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x197544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x197548: 0xc0599dc  jal         func_166770
    ctx->pc = 0x197548u;
    SET_GPR_U32(ctx, 31, 0x197550u);
    ctx->pc = 0x19754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197548u;
    // 0x19754c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x197548u, 0x197550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197550u;
label_197550:
    // 0x197550: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x197550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x197554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x197554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197558: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x197558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x19755c: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x19755cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x197560: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x197560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x197564: 0xc065908  jal         func_196420
    ctx->pc = 0x197564u;
    SET_GPR_U32(ctx, 31, 0x19756Cu);
    ctx->pc = 0x197568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197564u;
    // 0x197568: 0x26070032  addiu       $a3, $s0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196420u, 0x197564u, 0x19756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19756Cu;
label_19756c:
    // 0x19756c: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x19756cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x197570: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x197570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x197574: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x197574u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x197578: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x197578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x19757c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x19757cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x197580: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x197580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x197584: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x197584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197588: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x197588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19758c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x19758cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197590: 0xc052e24  jal         func_14B890
    ctx->pc = 0x197590u;
    SET_GPR_U32(ctx, 31, 0x197598u);
    ctx->pc = 0x197594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197590u;
    // 0x197594: 0xaf8291dc  sw          $v0, -0x6E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x197590u, 0x197598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197598u;
label_197598:
    // 0x197598: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x197598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19759c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19759Cu;
    SET_GPR_U32(ctx, 31, 0x1975A4u);
    ctx->pc = 0x1975A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19759Cu;
    // 0x1975a0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19759Cu, 0x1975A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975A4u;
label_1975a4:
    // 0x1975a4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1975a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1975a8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1975A8u;
    SET_GPR_U32(ctx, 31, 0x1975B0u);
    ctx->pc = 0x1975ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975A8u;
    // 0x1975ac: 0x248475d0  addiu       $a0, $a0, 0x75D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1975A8u, 0x1975B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975B0u;
label_1975b0:
    // 0x1975b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1975b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1975b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1975b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1975b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1975bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1975BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1975C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975BCu;
        // 0x1975c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1975BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1975C4u;
    // 0x1975c4: 0x0  nop
    ctx->pc = 0x1975c4u;
    // NOP
    // 0x1975c8: 0x0  nop
    ctx->pc = 0x1975c8u;
    // NOP
    // 0x1975cc: 0x0  nop
    ctx->pc = 0x1975ccu;
    // NOP
    ctx->pc = 0x1975d0u;
}
