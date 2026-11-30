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

// Function: sub_0015EEC0
// Address: 0x15eec0 - 0x15f050
void sub_0015EEC0_0x15eec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EEC0_0x15eec0");
#endif

    switch (ctx->pc) {
        case 0x15eedcu: goto label_15eedc;
        case 0x15eef4u: goto label_15eef4;
        case 0x15ef04u: goto label_15ef04;
        case 0x15ef10u: goto label_15ef10;
        case 0x15ef1cu: goto label_15ef1c;
        case 0x15ef24u: goto label_15ef24;
        case 0x15ef30u: goto label_15ef30;
        case 0x15ef44u: goto label_15ef44;
        case 0x15ef58u: goto label_15ef58;
        case 0x15ef60u: goto label_15ef60;
        case 0x15ef7cu: goto label_15ef7c;
        case 0x15efa4u: goto label_15efa4;
        case 0x15eff0u: goto label_15eff0;
        case 0x15effcu: goto label_15effc;
        case 0x15f004u: goto label_15f004;
        case 0x15f00cu: goto label_15f00c;
        case 0x15f01cu: goto label_15f01c;
        case 0x15f034u: goto label_15f034;
        default: break;
    }

    ctx->pc = 0x15eec0u;

    // 0x15eec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15eec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15eec4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x15eec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15eec8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15eec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15eecc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15eed0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15eed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eed4: 0xc050f84  jal         func_143E10
    ctx->pc = 0x15EED4u;
    SET_GPR_U32(ctx, 31, 0x15EEDCu);
    ctx->pc = 0x15EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EED4u;
    // 0x15eed8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x15EED4u, 0x15EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EEDCu;
label_15eedc:
    // 0x15eedc: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x15EEDCu;
    {
        const bool branch_taken_0x15eedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEDCu;
        // 0x15eee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eedc) {
            ctx->pc = 0x15EFF4u;
            goto label_15eff4;
        }
    }
    ctx->pc = 0x15EEE4u;
    // 0x15eee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15eee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eee8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x15eee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15eeec: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x15EEECu;
    SET_GPR_U32(ctx, 31, 0x15EEF4u);
    ctx->pc = 0x15EEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEECu;
    // 0x15eef0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x15EEECu, 0x15EEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EEF4u;
label_15eef4:
    // 0x15eef4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15EEF4u;
    {
        const bool branch_taken_0x15eef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEF4u;
        // 0x15eef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eef4) {
            ctx->pc = 0x15EF24u;
            goto label_15ef24;
        }
    }
    ctx->pc = 0x15EEFCu;
    // 0x15eefc: 0xc081c14  jal         func_207050
    ctx->pc = 0x15EEFCu;
    SET_GPR_U32(ctx, 31, 0x15EF04u);
    ctx->pc = 0x15EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEFCu;
    // 0x15ef00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207050u, 0x15EEFCu, 0x15EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF04u;
label_15ef04:
    // 0x15ef04: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x15ef04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15ef08: 0xc051008  jal         func_144020
    ctx->pc = 0x15EF08u;
    SET_GPR_U32(ctx, 31, 0x15EF10u);
    ctx->pc = 0x15EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF08u;
    // 0x15ef0c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x15EF08u, 0x15EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF10u;
label_15ef10:
    // 0x15ef10: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15ef10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15ef14: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15EF14u;
    SET_GPR_U32(ctx, 31, 0x15EF1Cu);
    ctx->pc = 0x15EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF14u;
    // 0x15ef18: 0x2484eda0  addiu       $a0, $a0, -0x1260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15EF14u, 0x15EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF1Cu;
label_15ef1c:
    // 0x15ef1c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x15EF1Cu;
    {
        const bool branch_taken_0x15ef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF1Cu;
        // 0x15ef20: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ef1c) {
            ctx->pc = 0x15F038u;
            goto label_15f038;
        }
    }
    ctx->pc = 0x15EF24u;
label_15ef24:
    // 0x15ef24: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x15ef24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15ef28: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x15EF28u;
    SET_GPR_U32(ctx, 31, 0x15EF30u);
    ctx->pc = 0x15EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF28u;
    // 0x15ef2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x15EF28u, 0x15EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF30u;
label_15ef30:
    // 0x15ef30: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15EF30u;
    {
        const bool branch_taken_0x15ef30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ef30) {
            ctx->pc = 0x15EF60u;
            goto label_15ef60;
        }
    }
    ctx->pc = 0x15EF38u;
    // 0x15ef38: 0x8e221858  lw          $v0, 0x1858($s1)
    ctx->pc = 0x15ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15ef3c: 0xc081c14  jal         func_207050
    ctx->pc = 0x15EF3Cu;
    SET_GPR_U32(ctx, 31, 0x15EF44u);
    ctx->pc = 0x15EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF3Cu;
    // 0x15ef40: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207050u, 0x15EF3Cu, 0x15EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF44u;
label_15ef44:
    // 0x15ef44: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x15ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x15ef48: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15ef4c: 0x2484ee20  addiu       $a0, $a0, -0x11E0
    ctx->pc = 0x15ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962720));
    // 0x15ef50: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15EF50u;
    SET_GPR_U32(ctx, 31, 0x15EF58u);
    ctx->pc = 0x15EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF50u;
    // 0x15ef54: 0xae22185c  sw          $v0, 0x185C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15EF50u, 0x15EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF58u;
label_15ef58:
    // 0x15ef58: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x15EF58u;
    {
        const bool branch_taken_0x15ef58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ef58) {
            ctx->pc = 0x15F034u;
            goto label_15f034;
        }
    }
    ctx->pc = 0x15EF60u;
label_15ef60:
    // 0x15ef60: 0x8e301858  lw          $s0, 0x1858($s1)
    ctx->pc = 0x15ef60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15ef64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15ef64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ef68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15ef68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef6c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x15ef6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15ef70: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x15ef70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef74: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x15EF74u;
    SET_GPR_U32(ctx, 31, 0x15EF7Cu);
    ctx->pc = 0x15EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF74u;
    // 0x15ef78: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x15EF74u, 0x15EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF7Cu;
label_15ef7c:
    // 0x15ef7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15EF7Cu;
    {
        const bool branch_taken_0x15ef7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF7Cu;
        // 0x15ef80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ef7c) {
            ctx->pc = 0x15EF90u;
            goto label_15ef90;
        }
    }
    ctx->pc = 0x15EF84u;
    // 0x15ef84: 0x8e221858  lw          $v0, 0x1858($s1)
    ctx->pc = 0x15ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15ef88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15ef8c: 0xae221858  sw          $v0, 0x1858($s1)
    ctx->pc = 0x15ef8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6232), GPR_U32(ctx, 2));
label_15ef90:
    // 0x15ef90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15ef90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15ef94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15ef98: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x15ef98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15ef9c: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x15EF9Cu;
    SET_GPR_U32(ctx, 31, 0x15EFA4u);
    ctx->pc = 0x15EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF9Cu;
    // 0x15efa0: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x15EF9Cu, 0x15EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFA4u;
label_15efa4:
    // 0x15efa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15EFA4u;
    {
        const bool branch_taken_0x15efa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15efa4) {
            ctx->pc = 0x15EFB8u;
            goto label_15efb8;
        }
    }
    ctx->pc = 0x15EFACu;
    // 0x15efac: 0x8e221858  lw          $v0, 0x1858($s1)
    ctx->pc = 0x15efacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15efb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15efb4: 0xae221858  sw          $v0, 0x1858($s1)
    ctx->pc = 0x15efb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6232), GPR_U32(ctx, 2));
label_15efb8:
    // 0x15efb8: 0x8e221858  lw          $v0, 0x1858($s1)
    ctx->pc = 0x15efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15efbc: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15EFBCu;
    {
        const bool branch_taken_0x15efbc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFBCu;
        // 0x15efc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15efbc) {
            ctx->pc = 0x15EFC8u;
            goto label_15efc8;
        }
    }
    ctx->pc = 0x15EFC4u;
    // 0x15efc4: 0xae221858  sw          $v0, 0x1858($s1)
    ctx->pc = 0x15efc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6232), GPR_U32(ctx, 2));
label_15efc8:
    // 0x15efc8: 0x8e221858  lw          $v0, 0x1858($s1)
    ctx->pc = 0x15efc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15efcc: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x15efccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x15efd0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x15EFD0u;
    {
        const bool branch_taken_0x15efd0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15efd0) {
            ctx->pc = 0x15EFDCu;
            goto label_15efdc;
        }
    }
    ctx->pc = 0x15EFD8u;
    // 0x15efd8: 0xae201858  sw          $zero, 0x1858($s1)
    ctx->pc = 0x15efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6232), GPR_U32(ctx, 0));
label_15efdc:
    // 0x15efdc: 0x8e251858  lw          $a1, 0x1858($s1)
    ctx->pc = 0x15efdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15efe0: 0x12050003  beq         $s0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15EFE0u;
    {
        const bool branch_taken_0x15efe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x15EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFE0u;
        // 0x15efe4: 0x26240818  addiu       $a0, $s1, 0x818 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15efe0) {
            ctx->pc = 0x15EFF0u;
            goto label_15eff0;
        }
    }
    ctx->pc = 0x15EFE8u;
    // 0x15efe8: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x15EFE8u;
    SET_GPR_U32(ctx, 31, 0x15EFF0u);
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x15EFE8u, 0x15EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFF0u;
label_15eff0:
    // 0x15eff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15eff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15eff4:
    // 0x15eff4: 0xc057ab4  jal         func_15EAD0
    ctx->pc = 0x15EFF4u;
    SET_GPR_U32(ctx, 31, 0x15EFFCu);
    ctx->pc = 0x15EAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAD0u, 0x15EFF4u, 0x15EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFFCu;
label_15effc:
    // 0x15effc: 0xc07dd5c  jal         func_1F7570
    ctx->pc = 0x15EFFCu;
    SET_GPR_U32(ctx, 31, 0x15F004u);
    ctx->pc = 0x15F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EFFCu;
    // 0x15f000: 0x26240818  addiu       $a0, $s1, 0x818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7570u, 0x15EFFCu, 0x15F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F004u;
label_15f004:
    // 0x15f004: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x15F004u;
    SET_GPR_U32(ctx, 31, 0x15F00Cu);
    ctx->pc = 0x15F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F004u;
    // 0x15f008: 0x26240154  addiu       $a0, $s1, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x15F004u, 0x15F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F00Cu;
label_15f00c:
    // 0x15f00c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15f00cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15f010: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f014: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15F014u;
    SET_GPR_U32(ctx, 31, 0x15F01Cu);
    ctx->pc = 0x15F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F014u;
    // 0x15f018: 0x2484ea20  addiu       $a0, $a0, -0x15E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15F014u, 0x15F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F01Cu;
label_15f01c:
    // 0x15f01c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x15f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x15f020: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F020u;
    {
        const bool branch_taken_0x15f020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F020u;
        // 0x15f024: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f020) {
            ctx->pc = 0x15F034u;
            goto label_15f034;
        }
    }
    ctx->pc = 0x15F028u;
    // 0x15f028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f02c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15F02Cu;
    SET_GPR_U32(ctx, 31, 0x15F034u);
    ctx->pc = 0x15F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F02Cu;
    // 0x15f030: 0x2484e970  addiu       $a0, $a0, -0x1690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15F02Cu, 0x15F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F034u;
label_15f034:
    // 0x15f034: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15f034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15f038:
    // 0x15f038: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15f038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f03c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f040: 0x3e00008  jr          $ra
    ctx->pc = 0x15F040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F040u;
        // 0x15f044: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F048u;
    // 0x15f048: 0x0  nop
    ctx->pc = 0x15f048u;
    // NOP
    // 0x15f04c: 0x0  nop
    ctx->pc = 0x15f04cu;
    // NOP
    ctx->pc = 0x15f050u;
}
