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

// Function: sub_00247260
// Address: 0x247260 - 0x2473a0
void sub_00247260_0x247260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247260_0x247260");
#endif

    switch (ctx->pc) {
        case 0x24728cu: goto label_24728c;
        case 0x2472a4u: goto label_2472a4;
        case 0x2472f4u: goto label_2472f4;
        case 0x247300u: goto label_247300;
        case 0x247308u: goto label_247308;
        case 0x247320u: goto label_247320;
        case 0x247374u: goto label_247374;
        default: break;
    }

    ctx->pc = 0x247260u;

    // 0x247260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x247264: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x247264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x247268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x247268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24726c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x247270: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x247270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247274: 0x8f838e68  lw          $v1, -0x7198($gp)
    ctx->pc = 0x247274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938216)));
    // 0x247278: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24727c: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x24727Cu;
    {
        const bool branch_taken_0x24727c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24727c) {
            ctx->pc = 0x247300u;
            goto label_247300;
        }
    }
    ctx->pc = 0x247284u;
    // 0x247284: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x247284u;
    SET_GPR_U32(ctx, 31, 0x24728Cu);
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x247284u, 0x24728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24728Cu;
label_24728c:
    // 0x24728c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24728cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247290: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247294: 0x12020038  beq         $s0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x247294u;
    {
        const bool branch_taken_0x247294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x247294) {
            ctx->pc = 0x247378u;
            goto label_247378;
        }
    }
    ctx->pc = 0x24729Cu;
    // 0x24729c: 0xc086800  jal         func_21A000
    ctx->pc = 0x24729Cu;
    SET_GPR_U32(ctx, 31, 0x2472A4u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x24729Cu, 0x2472A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472A4u;
label_2472a4:
    // 0x2472a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2472a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2472a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2472ac: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2472ACu;
    {
        const bool branch_taken_0x2472ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2472ac) {
            ctx->pc = 0x2472F4u;
            goto label_2472f4;
        }
    }
    ctx->pc = 0x2472B4u;
    // 0x2472b4: 0xaf908e68  sw          $s0, -0x7198($gp)
    ctx->pc = 0x2472b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938216), GPR_U32(ctx, 16));
    // 0x2472b8: 0xaf908e6c  sw          $s0, -0x7194($gp)
    ctx->pc = 0x2472b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938220), GPR_U32(ctx, 16));
    // 0x2472bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2472bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2472c0: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x2472c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2472c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2472c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2472c8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2472c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2472cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2472ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2472d0: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x2472d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x2472d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2472d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2472d8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2472d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x2472dc: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x2472dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x2472e0: 0x878295ec  lh          $v0, -0x6A14($gp)
    ctx->pc = 0x2472e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940140)));
    // 0x2472e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2472e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2472e8: 0xa78295ec  sh          $v0, -0x6A14($gp)
    ctx->pc = 0x2472e8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940140), (uint16_t)GPR_U32(ctx, 2));
    // 0x2472ec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2472ECu;
    {
        const bool branch_taken_0x2472ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2472ec) {
            ctx->pc = 0x247378u;
            goto label_247378;
        }
    }
    ctx->pc = 0x2472F4u;
label_2472f4:
    // 0x2472f4: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2472f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2472f8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2472F8u;
    {
        const bool branch_taken_0x2472f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2472f8) {
            ctx->pc = 0x247378u;
            goto label_247378;
        }
    }
    ctx->pc = 0x247300u;
label_247300:
    // 0x247300: 0xc091c78  jal         func_2471E0
    ctx->pc = 0x247300u;
    SET_GPR_U32(ctx, 31, 0x247308u);
    ctx->pc = 0x2471E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E0u, 0x247300u, 0x247308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247308u;
label_247308:
    // 0x247308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x247308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24730c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24730cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247310: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x247310u;
    {
        const bool branch_taken_0x247310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x247310) {
            ctx->pc = 0x247378u;
            goto label_247378;
        }
    }
    ctx->pc = 0x247318u;
    // 0x247318: 0xc086800  jal         func_21A000
    ctx->pc = 0x247318u;
    SET_GPR_U32(ctx, 31, 0x247320u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x247318u, 0x247320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247320u;
label_247320:
    // 0x247320: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x247320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247324: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247328: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x247328u;
    {
        const bool branch_taken_0x247328 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x247328) {
            ctx->pc = 0x247374u;
            goto label_247374;
        }
    }
    ctx->pc = 0x247330u;
    // 0x247330: 0x8f828e6c  lw          $v0, -0x7194($gp)
    ctx->pc = 0x247330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938220)));
    // 0x247334: 0xac500030  sw          $s0, 0x30($v0)
    ctx->pc = 0x247334u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 16));
    // 0x247338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24733c: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x24733cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x247340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247344: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x247344u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x247348: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24734c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x24734cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x247350: 0x8f828e6c  lw          $v0, -0x7194($gp)
    ctx->pc = 0x247350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938220)));
    // 0x247354: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x247354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x247358: 0xaf908e6c  sw          $s0, -0x7194($gp)
    ctx->pc = 0x247358u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938220), GPR_U32(ctx, 16));
    // 0x24735c: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x24735cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x247360: 0x878295ec  lh          $v0, -0x6A14($gp)
    ctx->pc = 0x247360u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940140)));
    // 0x247364: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x247368: 0xa78295ec  sh          $v0, -0x6A14($gp)
    ctx->pc = 0x247368u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940140), (uint16_t)GPR_U32(ctx, 2));
    // 0x24736c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24736Cu;
    {
        const bool branch_taken_0x24736c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24736c) {
            ctx->pc = 0x247378u;
            goto label_247378;
        }
    }
    ctx->pc = 0x247374u;
label_247374:
    // 0x247374: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x247374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_247378:
    // 0x247378: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24737c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24737cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x247380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247384: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x247384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247388: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x247388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24738c: 0x3e00008  jr          $ra
    ctx->pc = 0x24738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24738Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247394u;
    // 0x247394: 0x0  nop
    ctx->pc = 0x247394u;
    // NOP
    // 0x247398: 0x0  nop
    ctx->pc = 0x247398u;
    // NOP
    // 0x24739c: 0x0  nop
    ctx->pc = 0x24739cu;
    // NOP
    ctx->pc = 0x2473a0u;
}
