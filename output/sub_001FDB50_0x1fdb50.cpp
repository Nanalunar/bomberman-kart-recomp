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

// Function: sub_001FDB50
// Address: 0x1fdb50 - 0x1fdbe0
void sub_001FDB50_0x1fdb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDB50_0x1fdb50");
#endif

    switch (ctx->pc) {
        case 0x1fdbccu: goto label_1fdbcc;
        default: break;
    }

    ctx->pc = 0x1fdb50u;

    // 0x1fdb50: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fdb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fdb54: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1fdb54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1fdb58: 0x8c4dd480  lw          $t5, -0x2B80($v0)
    ctx->pc = 0x1fdb58u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x26D480u));
    // 0x1fdb5c: 0x24020208  addiu       $v0, $zero, 0x208
    ctx->pc = 0x1fdb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x1fdb60: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x1fdb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x1fdb64: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x1fdb64u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb68: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1fdb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1fdb6c: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x1fdb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x1fdb70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fdb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb74: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1fdb74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1fdb78: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fdb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fdb7c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1fdb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1fdb80: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1fdb80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1fdb84: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x1fdb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x1fdb88: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x1fdb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x1fdb8c: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x1fdb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x1fdb90: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x1fdb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x1fdb94: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x1fdb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x1fdb98: 0xe7ac0070  swc1        $f12, 0x70($sp)
    ctx->pc = 0x1fdb98u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1fdb9c: 0xe7ad0074  swc1        $f13, 0x74($sp)
    ctx->pc = 0x1fdb9cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1fdba0: 0xe7ae0078  swc1        $f14, 0x78($sp)
    ctx->pc = 0x1fdba0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1fdba4: 0xe7af007c  swc1        $f15, 0x7C($sp)
    ctx->pc = 0x1fdba4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1fdba8: 0xe7b00080  swc1        $f16, 0x80($sp)
    ctx->pc = 0x1fdba8u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1fdbac: 0xe7b10084  swc1        $f17, 0x84($sp)
    ctx->pc = 0x1fdbacu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1fdbb0: 0xe7b20088  swc1        $f18, 0x88($sp)
    ctx->pc = 0x1fdbb0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1fdbb4: 0xe7b3008c  swc1        $f19, 0x8C($sp)
    ctx->pc = 0x1fdbb4u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x1fdbb8: 0xa7a2000c  sh          $v0, 0xC($sp)
    ctx->pc = 0x1fdbb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fdbbc: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x1fdbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x1fdbc0: 0xafad0054  sw          $t5, 0x54($sp)
    ctx->pc = 0x1fdbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 13));
    // 0x1fdbc4: 0xc07f984  jal         func_1FE610
    ctx->pc = 0x1FDBC4u;
    SET_GPR_U32(ctx, 31, 0x1FDBCCu);
    ctx->pc = 0x1FDBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBC4u;
    // 0x1fdbc8: 0xafac0000  sw          $t4, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE610u, 0x1FDBC4u, 0x1FDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBCCu;
label_1fdbcc:
    // 0x1fdbcc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fdbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdbd0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fdbd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fdbd4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1fdbd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fdbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBD8u;
        // 0x1fdbdc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDBE0u;
}
