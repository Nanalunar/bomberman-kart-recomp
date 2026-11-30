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

// Function: sub_00163210
// Address: 0x163210 - 0x1632e0
void sub_00163210_0x163210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163210_0x163210");
#endif

    switch (ctx->pc) {
        case 0x163224u: goto label_163224;
        case 0x16323cu: goto label_16323c;
        case 0x163250u: goto label_163250;
        case 0x163288u: goto label_163288;
        case 0x1632a0u: goto label_1632a0;
        case 0x1632b8u: goto label_1632b8;
        case 0x1632d0u: goto label_1632d0;
        default: break;
    }

    ctx->pc = 0x163210u;

    // 0x163210: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x163210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x163214: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x163218: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x163218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16321c: 0xc040592  jal         func_101648
    ctx->pc = 0x16321Cu;
    SET_GPR_U32(ctx, 31, 0x163224u);
    ctx->pc = 0x163220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16321Cu;
    // 0x163220: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101648u, 0x16321Cu, 0x163224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163224u;
label_163224:
    // 0x163224: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x163224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x163228: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x163228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x16322c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16322cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163230: 0xac222010  sw          $v0, 0x2010($at)
    ctx->pc = 0x163230u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2)); // MMIO: 0x10002010
    // 0x163234: 0xc04055e  jal         func_101578
    ctx->pc = 0x163234u;
    SET_GPR_U32(ctx, 31, 0x16323Cu);
    ctx->pc = 0x163238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163234u;
    // 0x163238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101578u, 0x163234u, 0x16323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16323Cu;
label_16323c:
    // 0x16323c: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x16323cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x163240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x163240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163248: 0xc04055e  jal         func_101578
    ctx->pc = 0x163248u;
    SET_GPR_U32(ctx, 31, 0x163250u);
    ctx->pc = 0x16324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163248u;
    // 0x16324c: 0xac202000  sw          $zero, 0x2000($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101578u, 0x163248u, 0x163250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163250u;
label_163250:
    // 0x163250: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x163250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x163254: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x163254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x163258: 0x244230d0  addiu       $v0, $v0, 0x30D0
    ctx->pc = 0x163258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12496));
    // 0x16325c: 0x2463b890  addiu       $v1, $v1, -0x4770
    ctx->pc = 0x16325cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949008));
    // 0x163260: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x163260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x163264: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x163264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163268: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x163268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x16326c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x16326cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x163270: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x163270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x163274: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x163274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x163278: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x163278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x16327c: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x16327cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x163280: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x163280u;
    SET_GPR_U32(ctx, 31, 0x163288u);
    ctx->pc = 0x163284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163280u;
    // 0x163284: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x163280u, 0x163288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163288u;
label_163288:
    // 0x163288: 0xaf82919c  sw          $v0, -0x6E64($gp)
    ctx->pc = 0x163288u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939036), GPR_U32(ctx, 2));
    // 0x16328c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x16328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x163290: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x163290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x163294: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x163294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x163298: 0xc040728  jal         func_101CA0
    ctx->pc = 0x163298u;
    SET_GPR_U32(ctx, 31, 0x1632A0u);
    ctx->pc = 0x16329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163298u;
    // 0x16329c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x163298u, 0x1632A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632A0u;
label_1632a0:
    // 0x1632a0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1632a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1632a4: 0xaf829190  sw          $v0, -0x6E70($gp)
    ctx->pc = 0x1632a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939024), GPR_U32(ctx, 2));
    // 0x1632a8: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x1632a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x1632ac: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1632acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1632b0: 0xc040728  jal         func_101CA0
    ctx->pc = 0x1632B0u;
    SET_GPR_U32(ctx, 31, 0x1632B8u);
    ctx->pc = 0x1632B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1632B0u;
    // 0x1632b4: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x1632B0u, 0x1632B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632B8u;
label_1632b8:
    // 0x1632b8: 0x8f84919c  lw          $a0, -0x6E64($gp)
    ctx->pc = 0x1632b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939036)));
    // 0x1632bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1632bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1632c0: 0xaf82918c  sw          $v0, -0x6E74($gp)
    ctx->pc = 0x1632c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939020), GPR_U32(ctx, 2));
    // 0x1632c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1632c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1632c8: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x1632C8u;
    SET_GPR_U32(ctx, 31, 0x1632D0u);
    ctx->pc = 0x1632CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1632C8u;
    // 0x1632cc: 0xaf829198  sw          $v0, -0x6E68($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939032), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x1632C8u, 0x1632D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1632D0u;
label_1632d0:
    // 0x1632d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1632d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1632d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1632d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1632d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1632D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1632DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1632D8u;
        // 0x1632dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1632D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1632E0u;
}
