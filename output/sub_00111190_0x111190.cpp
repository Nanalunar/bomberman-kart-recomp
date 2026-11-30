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

// Function: sub_00111190
// Address: 0x111190 - 0x111230
void sub_00111190_0x111190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111190_0x111190");
#endif

    switch (ctx->pc) {
        case 0x1111a8u: goto label_1111a8;
        case 0x111200u: goto label_111200;
        default: break;
    }

    ctx->pc = 0x111190u;

    // 0x111190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x111190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x111194: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x111194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x111198: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x111198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11119c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11119cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1111a0: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x1111A0u;
    SET_GPR_U32(ctx, 31, 0x1111A8u);
    ctx->pc = 0x1111A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1111A0u;
    // 0x1111a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x1111A0u, 0x1111A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111A8u;
label_1111a8:
    // 0x1111a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1111a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1111ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1111acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1111b0: 0x38830002  xori        $v1, $a0, 0x2
    ctx->pc = 0x1111b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x1111b4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1111B4u;
    {
        const bool branch_taken_0x1111b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111B4u;
        // 0x1111b8: 0x2c850002  sltiu       $a1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111b4) {
            ctx->pc = 0x111220u;
            goto label_111220;
        }
    }
    ctx->pc = 0x1111BCu;
    // 0x1111bc: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1111BCu;
    {
        const bool branch_taken_0x1111bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1111C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111BCu;
        // 0x1111c0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111bc) {
            ctx->pc = 0x111224u;
            goto label_111224;
        }
    }
    ctx->pc = 0x1111C4u;
    // 0x1111c4: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x1111c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x1111c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1111C8u;
    {
        const bool branch_taken_0x1111c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111C8u;
        // 0x1111cc: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111c8) {
            ctx->pc = 0x1111ECu;
            goto label_1111ec;
        }
    }
    ctx->pc = 0x1111D0u;
    // 0x1111d0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x1111d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1111d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1111d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1111d8: 0x4a00012  bltz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1111D8u;
    {
        const bool branch_taken_0x1111d8 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1111DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111D8u;
        // 0x1111dc: 0x28a3001f  slti        $v1, $a1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111d8) {
            ctx->pc = 0x111224u;
            goto label_111224;
        }
    }
    ctx->pc = 0x1111E0u;
    // 0x1111e0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1111E0u;
    {
        const bool branch_taken_0x1111e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1111E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111E0u;
        // 0x1111e4: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111e0) {
            ctx->pc = 0x111200u;
            goto label_111200;
        }
    }
    ctx->pc = 0x1111E8u;
    // 0x1111e8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1111e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1111ec:
    // 0x1111ec: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1111ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1111f0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1111f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1111f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1111f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1111f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1111F8u;
    {
        const bool branch_taken_0x1111f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1111FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111F8u;
        // 0x1111fc: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1111f8) {
            ctx->pc = 0x111220u;
            goto label_111220;
        }
    }
    ctx->pc = 0x111200u;
label_111200:
    // 0x111200: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x111200u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111204: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x111204u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x111208: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x111208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11120c: 0x621016  dsrlv       $v0, $v0, $v1
    ctx->pc = 0x11120cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x111210: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x111210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x111214: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x111214u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x111218: 0x21823  negu        $v1, $v0
    ctx->pc = 0x111218u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11121c: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x11121cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_111220:
    // 0x111220: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x111220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_111224:
    // 0x111224: 0x3e00008  jr          $ra
    ctx->pc = 0x111224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111224u;
        // 0x111228: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11122Cu;
    // 0x11122c: 0x0  nop
    ctx->pc = 0x11122cu;
    // NOP
    ctx->pc = 0x111230u;
}
