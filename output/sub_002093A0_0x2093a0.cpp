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

// Function: sub_002093A0
// Address: 0x2093a0 - 0x2094a0
void sub_002093A0_0x2093a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002093A0_0x2093a0");
#endif

    switch (ctx->pc) {
        case 0x209400u: goto label_209400;
        case 0x20940cu: goto label_20940c;
        case 0x209414u: goto label_209414;
        case 0x20941cu: goto label_20941c;
        case 0x209428u: goto label_209428;
        case 0x209430u: goto label_209430;
        case 0x209438u: goto label_209438;
        case 0x209444u: goto label_209444;
        case 0x20944cu: goto label_20944c;
        case 0x209454u: goto label_209454;
        case 0x209460u: goto label_209460;
        case 0x209468u: goto label_209468;
        case 0x209474u: goto label_209474;
        case 0x20947cu: goto label_20947c;
        case 0x209488u: goto label_209488;
        default: break;
    }

    ctx->pc = 0x2093a0u;

    // 0x2093a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2093a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2093a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2093a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2093a8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2093a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2093ac: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2093acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2093b0: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x2093b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x2093b4: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x2093B4u;
    {
        const bool branch_taken_0x2093b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2093b4) {
            ctx->pc = 0x20947Cu;
            goto label_20947c;
        }
    }
    ctx->pc = 0x2093BCu;
    // 0x2093bc: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x2093bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x2093c0: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2093C0u;
    {
        const bool branch_taken_0x2093c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2093c0) {
            ctx->pc = 0x209468u;
            goto label_209468;
        }
    }
    ctx->pc = 0x2093C8u;
    // 0x2093c8: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x2093c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x2093cc: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2093CCu;
    {
        const bool branch_taken_0x2093cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2093cc) {
            ctx->pc = 0x209454u;
            goto label_209454;
        }
    }
    ctx->pc = 0x2093D4u;
    // 0x2093d4: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x2093d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2093d8: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2093D8u;
    {
        const bool branch_taken_0x2093d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2093d8) {
            ctx->pc = 0x209438u;
            goto label_209438;
        }
    }
    ctx->pc = 0x2093E0u;
    // 0x2093e0: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x2093e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2093e4: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2093E4u;
    {
        const bool branch_taken_0x2093e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2093e4) {
            ctx->pc = 0x20941Cu;
            goto label_20941c;
        }
    }
    ctx->pc = 0x2093ECu;
    // 0x2093ec: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x2093ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2093f0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2093F0u;
    {
        const bool branch_taken_0x2093f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2093f0) {
            ctx->pc = 0x209400u;
            goto label_209400;
        }
    }
    ctx->pc = 0x2093F8u;
    // 0x2093f8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2093F8u;
    {
        const bool branch_taken_0x2093f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2093f8) {
            ctx->pc = 0x209488u;
            goto label_209488;
        }
    }
    ctx->pc = 0x209400u;
label_209400:
    // 0x209400: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x209400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x209404: 0xc081bc8  jal         func_206F20
    ctx->pc = 0x209404u;
    SET_GPR_U32(ctx, 31, 0x20940Cu);
    ctx->pc = 0x206F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206F20u, 0x209404u, 0x20940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20940Cu;
label_20940c:
    // 0x20940c: 0xc081c00  jal         func_207000
    ctx->pc = 0x20940Cu;
    SET_GPR_U32(ctx, 31, 0x209414u);
    ctx->pc = 0x207000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207000u, 0x20940Cu, 0x209414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209414u;
label_209414:
    // 0x209414: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x209414u;
    {
        const bool branch_taken_0x209414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209414) {
            ctx->pc = 0x209488u;
            goto label_209488;
        }
    }
    ctx->pc = 0x20941Cu;
label_20941c:
    // 0x20941c: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x20941cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x209420: 0xc081bc8  jal         func_206F20
    ctx->pc = 0x209420u;
    SET_GPR_U32(ctx, 31, 0x209428u);
    ctx->pc = 0x206F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206F20u, 0x209420u, 0x209428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209428u;
label_209428:
    // 0x209428: 0xc081c00  jal         func_207000
    ctx->pc = 0x209428u;
    SET_GPR_U32(ctx, 31, 0x209430u);
    ctx->pc = 0x207000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207000u, 0x209428u, 0x209430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209430u;
label_209430:
    // 0x209430: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x209430u;
    {
        const bool branch_taken_0x209430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209430) {
            ctx->pc = 0x209488u;
            goto label_209488;
        }
    }
    ctx->pc = 0x209438u;
label_209438:
    // 0x209438: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x209438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20943c: 0xc081bc8  jal         func_206F20
    ctx->pc = 0x20943Cu;
    SET_GPR_U32(ctx, 31, 0x209444u);
    ctx->pc = 0x206F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206F20u, 0x20943Cu, 0x209444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209444u;
label_209444:
    // 0x209444: 0xc081c00  jal         func_207000
    ctx->pc = 0x209444u;
    SET_GPR_U32(ctx, 31, 0x20944Cu);
    ctx->pc = 0x207000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207000u, 0x209444u, 0x20944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20944Cu;
label_20944c:
    // 0x20944c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20944Cu;
    {
        const bool branch_taken_0x20944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20944c) {
            ctx->pc = 0x209488u;
            goto label_209488;
        }
    }
    ctx->pc = 0x209454u;
label_209454:
    // 0x209454: 0x240400c4  addiu       $a0, $zero, 0xC4
    ctx->pc = 0x209454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x209458: 0xc0504c0  jal         func_141300
    ctx->pc = 0x209458u;
    SET_GPR_U32(ctx, 31, 0x209460u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x209458u, 0x209460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209460u;
label_209460:
    // 0x209460: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209460u;
    {
        const bool branch_taken_0x209460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209460) {
            ctx->pc = 0x209488u;
            goto label_209488;
        }
    }
    ctx->pc = 0x209468u;
label_209468:
    // 0x209468: 0x240400c5  addiu       $a0, $zero, 0xC5
    ctx->pc = 0x209468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x20946c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x20946Cu;
    SET_GPR_U32(ctx, 31, 0x209474u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x20946Cu, 0x209474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209474u;
label_209474:
    // 0x209474: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x209474u;
    {
        const bool branch_taken_0x209474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209474) {
            ctx->pc = 0x209488u;
            goto label_209488;
        }
    }
    ctx->pc = 0x20947Cu;
label_20947c:
    // 0x20947c: 0x240400c6  addiu       $a0, $zero, 0xC6
    ctx->pc = 0x20947cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    // 0x209480: 0xc0504c0  jal         func_141300
    ctx->pc = 0x209480u;
    SET_GPR_U32(ctx, 31, 0x209488u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x209480u, 0x209488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209488u;
label_209488:
    // 0x209488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20948c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20948cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x209490: 0x3e00008  jr          $ra
    ctx->pc = 0x209490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209498u;
    // 0x209498: 0x0  nop
    ctx->pc = 0x209498u;
    // NOP
    // 0x20949c: 0x0  nop
    ctx->pc = 0x20949cu;
    // NOP
    ctx->pc = 0x2094a0u;
}
