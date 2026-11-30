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

// Function: sub_0011A4A0
// Address: 0x11a4a0 - 0x11a540
void sub_0011A4A0_0x11a4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A4A0_0x11a4a0");
#endif

    switch (ctx->pc) {
        case 0x11a534u: goto label_11a534;
        default: break;
    }

    ctx->pc = 0x11a4a0u;

    // 0x11a4a0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11a4a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11a4a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11a4a8: 0x2463a580  addiu       $v1, $v1, -0x5A80
    ctx->pc = 0x11a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944128));
    // 0x11a4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11a4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11a4b0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x11a4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11a4b4: 0x80a60000  lb          $a2, 0x0($a1)
    ctx->pc = 0x11a4b4u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11a4b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a4bc: 0x10c3001d  beq         $a2, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x11A4BCu;
    {
        const bool branch_taken_0x11a4bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x11a4bc) {
            ctx->pc = 0x11A534u;
            goto label_11a534;
        }
    }
    ctx->pc = 0x11A4C4u;
    // 0x11a4c4: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x11a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x11a4c8: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11a4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x11a4cc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x11a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x11a4d0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11a4d4: 0x23940  sll         $a3, $v0, 5
    ctx->pc = 0x11a4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x11a4d8: 0x24a5ee70  addiu       $a1, $a1, -0x1190
    ctx->pc = 0x11a4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962800));
    // 0x11a4dc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a4e0: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x11a4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11a4e4: 0x2463ee74  addiu       $v1, $v1, -0x118C
    ctx->pc = 0x11a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962804));
    // 0x11a4e8: 0x2442ee78  addiu       $v0, $v0, -0x1188
    ctx->pc = 0x11a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962808));
    // 0x11a4ec: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x11a4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11a4f0: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x11a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x11a4f4: 0xe4cc0000  swc1        $f12, 0x0($a2)
    ctx->pc = 0x11a4f4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x11a4f8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a4fc: 0xe4ad0000  swc1        $f13, 0x0($a1)
    ctx->pc = 0x11a4fcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x11a500: 0x2442ee7c  addiu       $v0, $v0, -0x1184
    ctx->pc = 0x11a500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962812));
    // 0x11a504: 0xe46e0000  swc1        $f14, 0x0($v1)
    ctx->pc = 0x11a504u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x11a508: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x11a508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x11a50c: 0xe44f0000  swc1        $f15, 0x0($v0)
    ctx->pc = 0x11a50cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x11a510: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a514: 0x2442ee80  addiu       $v0, $v0, -0x1180
    ctx->pc = 0x11a514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
    // 0x11a518: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x11a518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x11a51c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a520: 0x2442ee84  addiu       $v0, $v0, -0x117C
    ctx->pc = 0x11a520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962820));
    // 0x11a524: 0xe4700000  swc1        $f16, 0x0($v1)
    ctx->pc = 0x11a524u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x11a528: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x11a528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x11a52c: 0xc046828  jal         func_11A0A0
    ctx->pc = 0x11A52Cu;
    SET_GPR_U32(ctx, 31, 0x11A534u);
    ctx->pc = 0x11A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A52Cu;
    // 0x11a530: 0xe4510000  swc1        $f17, 0x0($v0) (Delay Slot)
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A0A0u, 0x11A52Cu, 0x11A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A534u;
label_11a534:
    // 0x11a534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11a534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11a538: 0x3e00008  jr          $ra
    ctx->pc = 0x11A538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A538u;
        // 0x11a53c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A540u;
}
