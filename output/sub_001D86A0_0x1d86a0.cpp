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

// Function: sub_001D86A0
// Address: 0x1d86a0 - 0x1d9310
void sub_001D86A0_0x1d86a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D86A0_0x1d86a0");
#endif

    switch (ctx->pc) {
        case 0x1d86f0u: goto label_1d86f0;
        case 0x1d8740u: goto label_1d8740;
        case 0x1d8748u: goto label_1d8748;
        case 0x1d8790u: goto label_1d8790;
        case 0x1d879cu: goto label_1d879c;
        case 0x1d87a8u: goto label_1d87a8;
        case 0x1d87ccu: goto label_1d87cc;
        case 0x1d87e0u: goto label_1d87e0;
        case 0x1d882cu: goto label_1d882c;
        case 0x1d8854u: goto label_1d8854;
        case 0x1d8864u: goto label_1d8864;
        case 0x1d8874u: goto label_1d8874;
        case 0x1d8884u: goto label_1d8884;
        case 0x1d88a4u: goto label_1d88a4;
        case 0x1d88ccu: goto label_1d88cc;
        case 0x1d88dcu: goto label_1d88dc;
        case 0x1d88ecu: goto label_1d88ec;
        case 0x1d88fcu: goto label_1d88fc;
        case 0x1d89a0u: goto label_1d89a0;
        case 0x1d89a8u: goto label_1d89a8;
        case 0x1d8a0cu: goto label_1d8a0c;
        case 0x1d8a24u: goto label_1d8a24;
        case 0x1d8a40u: goto label_1d8a40;
        case 0x1d8a60u: goto label_1d8a60;
        case 0x1d8a7cu: goto label_1d8a7c;
        case 0x1d8a88u: goto label_1d8a88;
        case 0x1d8ab0u: goto label_1d8ab0;
        case 0x1d8ab8u: goto label_1d8ab8;
        case 0x1d8adcu: goto label_1d8adc;
        case 0x1d8ae4u: goto label_1d8ae4;
        case 0x1d8b00u: goto label_1d8b00;
        case 0x1d8b08u: goto label_1d8b08;
        case 0x1d8b2cu: goto label_1d8b2c;
        case 0x1d8b34u: goto label_1d8b34;
        case 0x1d8b40u: goto label_1d8b40;
        case 0x1d8b80u: goto label_1d8b80;
        case 0x1d8b88u: goto label_1d8b88;
        case 0x1d8bc4u: goto label_1d8bc4;
        case 0x1d8bf8u: goto label_1d8bf8;
        case 0x1d8c84u: goto label_1d8c84;
        case 0x1d8cb4u: goto label_1d8cb4;
        case 0x1d8ce0u: goto label_1d8ce0;
        case 0x1d8d68u: goto label_1d8d68;
        case 0x1d8d9cu: goto label_1d8d9c;
        case 0x1d8da4u: goto label_1d8da4;
        case 0x1d8dbcu: goto label_1d8dbc;
        case 0x1d8de8u: goto label_1d8de8;
        case 0x1d8df8u: goto label_1d8df8;
        case 0x1d8e38u: goto label_1d8e38;
        case 0x1d8e48u: goto label_1d8e48;
        case 0x1d8e68u: goto label_1d8e68;
        case 0x1d8e74u: goto label_1d8e74;
        case 0x1d8eb4u: goto label_1d8eb4;
        case 0x1d8ebcu: goto label_1d8ebc;
        case 0x1d8eccu: goto label_1d8ecc;
        case 0x1d8ed8u: goto label_1d8ed8;
        case 0x1d8ee4u: goto label_1d8ee4;
        case 0x1d8eecu: goto label_1d8eec;
        case 0x1d8f00u: goto label_1d8f00;
        case 0x1d8f10u: goto label_1d8f10;
        case 0x1d8f1cu: goto label_1d8f1c;
        case 0x1d8f44u: goto label_1d8f44;
        case 0x1d8f4cu: goto label_1d8f4c;
        case 0x1d8f60u: goto label_1d8f60;
        case 0x1d8f68u: goto label_1d8f68;
        case 0x1d8f8cu: goto label_1d8f8c;
        case 0x1d8fb0u: goto label_1d8fb0;
        case 0x1d8fe4u: goto label_1d8fe4;
        case 0x1d8ff4u: goto label_1d8ff4;
        case 0x1d9028u: goto label_1d9028;
        case 0x1d9030u: goto label_1d9030;
        case 0x1d9040u: goto label_1d9040;
        case 0x1d906cu: goto label_1d906c;
        case 0x1d907cu: goto label_1d907c;
        case 0x1d9084u: goto label_1d9084;
        case 0x1d90a8u: goto label_1d90a8;
        case 0x1d90bcu: goto label_1d90bc;
        case 0x1d90f0u: goto label_1d90f0;
        case 0x1d9100u: goto label_1d9100;
        case 0x1d9134u: goto label_1d9134;
        case 0x1d913cu: goto label_1d913c;
        case 0x1d919cu: goto label_1d919c;
        case 0x1d91ecu: goto label_1d91ec;
        case 0x1d9228u: goto label_1d9228;
        case 0x1d9270u: goto label_1d9270;
        case 0x1d92d8u: goto label_1d92d8;
        default: break;
    }

    ctx->pc = 0x1d86a0u;

    // 0x1d86a0: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x1d86a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x1d86a4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1d86a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1d86a8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1d86a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1d86ac: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d86acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d86b0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d86b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1d86b4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1d86b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86b8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d86b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d86bc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d86bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d86c0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d86c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d86c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d86c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d86c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d86cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d86ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d86d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d86d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d86d4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d86d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d86d8: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1d86d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1d86dc: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1d86dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1d86e0: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1d86e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1d86e4: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1d86e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1d86e8: 0x100002f1  b           . + 4 + (0x2F1 << 2)
    ctx->pc = 0x1D86E8u;
    {
        const bool branch_taken_0x1d86e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D86E8u;
        // 0x1d86ec: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d86e8) {
            ctx->pc = 0x1D92B0u;
            goto label_1d92b0;
        }
    }
    ctx->pc = 0x1D86F0u;
label_1d86f0:
    // 0x1d86f0: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d86f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d86f4: 0x3401ed46  ori         $at, $zero, 0xED46
    ctx->pc = 0x1d86f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60742);
    // 0x1d86f8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d86f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d86fc: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x1d86fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8700: 0x2011021  addu        $v0, $s0, $at
    ctx->pc = 0x1d8700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d8704: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x1d8704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x1d8708: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1d8708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d870c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1d870cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8710: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D8710u;
    {
        const bool branch_taken_0x1d8710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d8710) {
            ctx->pc = 0x1D8748u;
            goto label_1d8748;
        }
    }
    ctx->pc = 0x1D8718u;
    // 0x1d8718: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d8718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d871c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d871cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d8720: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d8720u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d8724: 0x8c24ec3c  lw          $a0, -0x13C4($at)
    ctx->pc = 0x1d8724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962236)));
    // 0x1d8728: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1d8728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d872c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d8730: 0x8c656410  lw          $a1, 0x6410($v1)
    ctx->pc = 0x1d8730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25616)));
    // 0x1d8734: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d8734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8738: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1D8738u;
    SET_GPR_U32(ctx, 31, 0x1D8740u);
    ctx->pc = 0x1D873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8738u;
    // 0x1d873c: 0x24465410  addiu       $a2, $v0, 0x5410 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 21520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1D8738u, 0x1D8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8740u;
label_1d8740:
    // 0x1d8740: 0xc07509c  jal         func_1D4270
    ctx->pc = 0x1D8740u;
    SET_GPR_U32(ctx, 31, 0x1D8748u);
    ctx->pc = 0x1D8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8740u;
    // 0x1d8744: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4270u, 0x1D8740u, 0x1D8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8748u;
label_1d8748:
    // 0x1d8748: 0x3401ef46  ori         $at, $zero, 0xEF46
    ctx->pc = 0x1d8748u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61254);
    // 0x1d874c: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x1d874cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d8750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8754: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1d8754u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8758: 0x106202c5  beq         $v1, $v0, . + 4 + (0x2C5 << 2)
    ctx->pc = 0x1D8758u;
    {
        const bool branch_taken_0x1d8758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8758) {
            ctx->pc = 0x1D9270u;
            goto label_1d9270;
        }
    }
    ctx->pc = 0x1D8760u;
    // 0x1d8760: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1d8760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d8764: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1d8764u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8768: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d8768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d876c: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1D876Cu;
    {
        const bool branch_taken_0x1d876c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D876Cu;
        // 0x1d8770: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d876c) {
            ctx->pc = 0x1D890Cu;
            goto label_1d890c;
        }
    }
    ctx->pc = 0x1D8774u;
    // 0x1d8774: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8774u;
    {
        const bool branch_taken_0x1d8774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8774) {
            ctx->pc = 0x1D8790u;
            goto label_1d8790;
        }
    }
    ctx->pc = 0x1D877Cu;
    // 0x1d877c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d877cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d8780: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8780u;
    {
        const bool branch_taken_0x1d8780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d8780) {
            ctx->pc = 0x1D8790u;
            goto label_1d8790;
        }
    }
    ctx->pc = 0x1D8788u;
    // 0x1d8788: 0x1000026e  b           . + 4 + (0x26E << 2)
    ctx->pc = 0x1D8788u;
    {
        const bool branch_taken_0x1d8788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8788) {
            ctx->pc = 0x1D9144u;
            goto label_1d9144;
        }
    }
    ctx->pc = 0x1D8790u;
label_1d8790:
    // 0x1d8790: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d8790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8794: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D8794u;
    SET_GPR_U32(ctx, 31, 0x1D879Cu);
    ctx->pc = 0x1D8798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8794u;
    // 0x1d8798: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D8794u, 0x1D879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D879Cu;
label_1d879c:
    // 0x1d879c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d879cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d87a0: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D87A0u;
    {
        const bool branch_taken_0x1d87a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d87a0) {
            ctx->pc = 0x1D87ECu;
            goto label_1d87ec;
        }
    }
    ctx->pc = 0x1D87A8u;
label_1d87a8:
    // 0x1d87a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d87a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d87ac: 0x2221804  sllv        $v1, $v0, $s1
    ctx->pc = 0x1d87acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1d87b0: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x1d87b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1d87b4: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1d87b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1d87b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1d87b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d87bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D87BCu;
    {
        const bool branch_taken_0x1d87bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D87C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D87BCu;
        // 0x1d87c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d87bc) {
            ctx->pc = 0x1D87D8u;
            goto label_1d87d8;
        }
    }
    ctx->pc = 0x1D87C4u;
    // 0x1d87c4: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1D87C4u;
    SET_GPR_U32(ctx, 31, 0x1D87CCu);
    ctx->pc = 0x1D87C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D87C4u;
    // 0x1d87c8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1D87C4u, 0x1D87CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D87CCu;
label_1d87cc:
    // 0x1d87cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D87CCu;
    {
        const bool branch_taken_0x1d87cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d87cc) {
            ctx->pc = 0x1D87D8u;
            goto label_1d87d8;
        }
    }
    ctx->pc = 0x1D87D4u;
    // 0x1d87d4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1d87d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d87d8:
    // 0x1d87d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D87D8u;
    SET_GPR_U32(ctx, 31, 0x1D87E0u);
    ctx->pc = 0x1D87DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D87D8u;
    // 0x1d87dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D87D8u, 0x1D87E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D87E0u;
label_1d87e0:
    // 0x1d87e0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d87e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d87e4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D87E4u;
    {
        const bool branch_taken_0x1d87e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d87e4) {
            ctx->pc = 0x1D87A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d87a8;
        }
    }
    ctx->pc = 0x1D87ECu;
label_1d87ec:
    // 0x1d87ec: 0x0  nop
    ctx->pc = 0x1d87ecu;
    // NOP
    // 0x1d87f0: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x1d87f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1d87f4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x1d87f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1d87f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d87f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d87fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D87FCu;
    {
        const bool branch_taken_0x1d87fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d87fc) {
            ctx->pc = 0x1D880Cu;
            goto label_1d880c;
        }
    }
    ctx->pc = 0x1D8804u;
    // 0x1d8804: 0x1240024f  beqz        $s2, . + 4 + (0x24F << 2)
    ctx->pc = 0x1D8804u;
    {
        const bool branch_taken_0x1d8804 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8804) {
            ctx->pc = 0x1D9144u;
            goto label_1d9144;
        }
    }
    ctx->pc = 0x1D880Cu;
label_1d880c:
    // 0x1d880c: 0x0  nop
    ctx->pc = 0x1d880cu;
    // NOP
    // 0x1d8810: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1d8810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d8814: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1d8814u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8818: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d8818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d881c: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D881Cu;
    {
        const bool branch_taken_0x1d881c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D881Cu;
        // 0x1d8820: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d881c) {
            ctx->pc = 0x1D8884u;
            goto label_1d8884;
        }
    }
    ctx->pc = 0x1D8824u;
    // 0x1d8824: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D8824u;
    SET_GPR_U32(ctx, 31, 0x1D882Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D8824u, 0x1D882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D882Cu;
label_1d882c:
    // 0x1d882c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d882cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d8830: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1d8830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d8834: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1d8834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8838: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d8838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d883c: 0x24725410  addiu       $s2, $v1, 0x5410
    ctx->pc = 0x1d883cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 21520));
    // 0x1d8840: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8844: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d8844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8848: 0x8c456410  lw          $a1, 0x6410($v0)
    ctx->pc = 0x1d8848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 25616)));
    // 0x1d884c: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D884Cu;
    SET_GPR_U32(ctx, 31, 0x1D8854u);
    ctx->pc = 0x1D8850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D884Cu;
    // 0x1d8850: 0x24516410  addiu       $s1, $v0, 0x6410 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D884Cu, 0x1D8854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8854u;
label_1d8854:
    // 0x1d8854: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d8854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d8858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d885c: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D885Cu;
    SET_GPR_U32(ctx, 31, 0x1D8864u);
    ctx->pc = 0x1D8860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D885Cu;
    // 0x1d8860: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D885Cu, 0x1D8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8864u;
label_1d8864:
    // 0x1d8864: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d8864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d8868: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d886c: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D886Cu;
    SET_GPR_U32(ctx, 31, 0x1D8874u);
    ctx->pc = 0x1D8870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D886Cu;
    // 0x1d8870: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D886Cu, 0x1D8874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8874u;
label_1d8874:
    // 0x1d8874: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d8874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d8878: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d887c: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D887Cu;
    SET_GPR_U32(ctx, 31, 0x1D8884u);
    ctx->pc = 0x1D8880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D887Cu;
    // 0x1d8880: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D887Cu, 0x1D8884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8884u;
label_1d8884:
    // 0x1d8884: 0x0  nop
    ctx->pc = 0x1d8884u;
    // NOP
    // 0x1d8888: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1d8888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d888c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1d888cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8890: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1d8890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d8894: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D8894u;
    {
        const bool branch_taken_0x1d8894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D8898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8894u;
        // 0x1d8898: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8894) {
            ctx->pc = 0x1D88FCu;
            goto label_1d88fc;
        }
    }
    ctx->pc = 0x1D889Cu;
    // 0x1d889c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D889Cu;
    SET_GPR_U32(ctx, 31, 0x1D88A4u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D889Cu, 0x1D88A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88A4u;
label_1d88a4:
    // 0x1d88a4: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d88a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d88a8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x1d88a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d88ac: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1d88acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d88b0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d88b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d88b4: 0x24725410  addiu       $s2, $v1, 0x5410
    ctx->pc = 0x1d88b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 21520));
    // 0x1d88b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d88b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88bc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d88bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d88c0: 0x8c456410  lw          $a1, 0x6410($v0)
    ctx->pc = 0x1d88c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 25616)));
    // 0x1d88c4: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D88C4u;
    SET_GPR_U32(ctx, 31, 0x1D88CCu);
    ctx->pc = 0x1D88C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D88C4u;
    // 0x1d88c8: 0x24516410  addiu       $s1, $v0, 0x6410 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D88C4u, 0x1D88CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88CCu;
label_1d88cc:
    // 0x1d88cc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d88ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d88d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d88d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88d4: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D88D4u;
    SET_GPR_U32(ctx, 31, 0x1D88DCu);
    ctx->pc = 0x1D88D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D88D4u;
    // 0x1d88d8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D88D4u, 0x1D88DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88DCu;
label_1d88dc:
    // 0x1d88dc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d88dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d88e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d88e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88e4: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D88E4u;
    SET_GPR_U32(ctx, 31, 0x1D88ECu);
    ctx->pc = 0x1D88E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D88E4u;
    // 0x1d88e8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D88E4u, 0x1D88ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88ECu;
label_1d88ec:
    // 0x1d88ec: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d88ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d88f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d88f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88f4: 0xc07581c  jal         func_1D6070
    ctx->pc = 0x1D88F4u;
    SET_GPR_U32(ctx, 31, 0x1D88FCu);
    ctx->pc = 0x1D88F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D88F4u;
    // 0x1d88f8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6070u, 0x1D88F4u, 0x1D88FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D88FCu;
label_1d88fc:
    // 0x1d88fc: 0x0  nop
    ctx->pc = 0x1d88fcu;
    // NOP
    // 0x1d8900: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8904: 0x1000020f  b           . + 4 + (0x20F << 2)
    ctx->pc = 0x1D8904u;
    {
        const bool branch_taken_0x1d8904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8904u;
        // 0x1d8908: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8904) {
            ctx->pc = 0x1D9144u;
            goto label_1d9144;
        }
    }
    ctx->pc = 0x1D890Cu;
label_1d890c:
    // 0x1d890c: 0x0  nop
    ctx->pc = 0x1d890cu;
    // NOP
    // 0x1d8910: 0x3c0c0027  lui         $t4, 0x27
    ctx->pc = 0x1d8910u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)39 << 16));
    // 0x1d8914: 0x258caf30  addiu       $t4, $t4, -0x50D0
    ctx->pc = 0x1d8914u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294946608));
    // 0x1d8918: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d8918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d891c: 0x798a0000  lq          $t2, 0x0($t4)
    ctx->pc = 0x1d891cu;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x26AF30u));
    // 0x1d8920: 0x3401c814  ori         $at, $zero, 0xC814
    ctx->pc = 0x1d8920u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51220);
    // 0x1d8924: 0x79890010  lq          $t1, 0x10($t4)
    ctx->pc = 0x1d8924u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x26AF40u));
    // 0x1d8928: 0x27ab01f0  addiu       $t3, $sp, 0x1F0
    ctx->pc = 0x1d8928u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1d892c: 0x79880020  lq          $t0, 0x20($t4)
    ctx->pc = 0x1d892cu;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x26AF50u));
    // 0x1d8930: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x1d8930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1d8934: 0x2a2f021  addu        $fp, $s5, $v0
    ctx->pc = 0x1d8934u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8938: 0x3c11021  addu        $v0, $fp, $at
    ctx->pc = 0x1d8938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 1)));
    // 0x1d893c: 0x27d65410  addiu       $s6, $fp, 0x5410
    ctx->pc = 0x1d893cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 21520));
    // 0x1d8940: 0x3401c810  ori         $at, $zero, 0xC810
    ctx->pc = 0x1d8940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51216);
    // 0x1d8944: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d8944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8948: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1d8948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x1d894c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d894cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8950: 0x3c023da3  lui         $v0, 0x3DA3
    ctx->pc = 0x1d8950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15779 << 16));
    // 0x1d8954: 0x79870030  lq          $a3, 0x30($t4)
    ctx->pc = 0x1d8954u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x26AF60u));
    // 0x1d8958: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d8958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d895c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d895cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8960: 0x3c11021  addu        $v0, $fp, $at
    ctx->pc = 0x1d8960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 1)));
    // 0x1d8964: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1d8964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1d8968: 0x8fa60120  lw          $a2, 0x120($sp)
    ctx->pc = 0x1d8968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d896c: 0x7d6a0000  sq          $t2, 0x0($t3)
    ctx->pc = 0x1d896cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 10));
    // 0x1d8970: 0x7d690010  sq          $t1, 0x10($t3)
    ctx->pc = 0x1d8970u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 16), GPR_VEC(ctx, 9));
    // 0x1d8974: 0x7d680020  sq          $t0, 0x20($t3)
    ctx->pc = 0x1d8974u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 32), GPR_VEC(ctx, 8));
    // 0x1d8978: 0x7d670030  sq          $a3, 0x30($t3)
    ctx->pc = 0x1d8978u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 48), GPR_VEC(ctx, 7));
    // 0x1d897c: 0x79820040  lq          $v0, 0x40($t4)
    ctx->pc = 0x1d897cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26AF70u));
    // 0x1d8980: 0x7d620040  sq          $v0, 0x40($t3)
    ctx->pc = 0x1d8980u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 64), GPR_VEC(ctx, 2));
    // 0x1d8984: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1d8984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1d8988: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d8988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d898c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d898cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8990: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d8994: 0x7bc25410  lq          $v0, 0x5410($fp)
    ctx->pc = 0x1d8994u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 30), 21520)));
    // 0x1d8998: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D8998u;
    SET_GPR_U32(ctx, 31, 0x1D89A0u);
    ctx->pc = 0x1D899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8998u;
    // 0x1d899c: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D8998u, 0x1D89A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D89A0u;
label_1d89a0:
    // 0x1d89a0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D89A0u;
    SET_GPR_U32(ctx, 31, 0x1D89A8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D89A0u, 0x1D89A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D89A8u;
label_1d89a8:
    // 0x1d89a8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1d89a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d89ac: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1D89ACu;
    {
        const bool branch_taken_0x1d89ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d89ac) {
            ctx->pc = 0x1D89D8u;
            goto label_1d89d8;
        }
    }
    ctx->pc = 0x1D89B4u;
    // 0x1d89b4: 0xc7c05418  lwc1        $f0, 0x5418($fp)
    ctx->pc = 0x1d89b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 21528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d89b8: 0x3c02434d  lui         $v0, 0x434D
    ctx->pc = 0x1d89b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17229 << 16));
    // 0x1d89bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d89bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d89c0: 0x0  nop
    ctx->pc = 0x1d89c0u;
    // NOP
    // 0x1d89c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d89c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d89c8: 0x0  nop
    ctx->pc = 0x1d89c8u;
    // NOP
    // 0x1d89cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D89CCu;
    {
        const bool branch_taken_0x1d89cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D89CCu;
        // 0x1d89d0: 0x27c35418  addiu       $v1, $fp, 0x5418 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 21528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d89cc) {
            ctx->pc = 0x1D89D8u;
            goto label_1d89d8;
        }
    }
    ctx->pc = 0x1D89D4u;
    // 0x1d89d4: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1d89d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1d89d8:
    // 0x1d89d8: 0x3401b810  ori         $at, $zero, 0xB810
    ctx->pc = 0x1d89d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47120);
    // 0x1d89dc: 0x3c11021  addu        $v0, $fp, $at
    ctx->pc = 0x1d89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 1)));
    // 0x1d89e0: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1d89e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1d89e4: 0x3401d810  ori         $at, $zero, 0xD810
    ctx->pc = 0x1d89e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)55312);
    // 0x1d89e8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d89e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d89ec: 0x8fa50160  lw          $a1, 0x160($sp)
    ctx->pc = 0x1d89ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1d89f0: 0x2a28821  addu        $s1, $s5, $v0
    ctx->pc = 0x1d89f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d89f4: 0x2211021  addu        $v0, $s1, $at
    ctx->pc = 0x1d89f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1d89f8: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x1d89f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x1d89fc: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d89fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d8a00: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1d8a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8a04: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1D8A04u;
    SET_GPR_U32(ctx, 31, 0x1D8A0Cu);
    ctx->pc = 0x1D8A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A04u;
    // 0x1d8a08: 0x27a401b0  addiu       $a0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1D8A04u, 0x1D8A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A0Cu;
label_1d8a0c:
    // 0x1d8a0c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1d8a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d8a10: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x1d8a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d8a14: 0x2a29021  addu        $s2, $s5, $v0
    ctx->pc = 0x1d8a14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8a18: 0x26446810  addiu       $a0, $s2, 0x6810
    ctx->pc = 0x1d8a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 26640));
    // 0x1d8a1c: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1D8A1Cu;
    SET_GPR_U32(ctx, 31, 0x1D8A24u);
    ctx->pc = 0x1D8A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A1Cu;
    // 0x1d8a20: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1D8A1Cu, 0x1D8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A24u;
label_1d8a24:
    // 0x1d8a24: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d8a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d8a28: 0x8e256410  lw          $a1, 0x6410($s1)
    ctx->pc = 0x1d8a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 25616)));
    // 0x1d8a2c: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d8a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d8a30: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1d8a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a34: 0x8c24ec3c  lw          $a0, -0x13C4($at)
    ctx->pc = 0x1d8a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962236)));
    // 0x1d8a38: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D8A38u;
    SET_GPR_U32(ctx, 31, 0x1D8A40u);
    ctx->pc = 0x1D8A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A38u;
    // 0x1d8a3c: 0x26306410  addiu       $s0, $s1, 0x6410 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D8A38u, 0x1D8A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A40u;
label_1d8a40:
    // 0x1d8a40: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d8a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d8a44: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x1d8a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1d8a48: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1d8a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8a4c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1d8a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1d8a50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d8a50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8a54: 0x27a601a0  addiu       $a2, $sp, 0x1A0
    ctx->pc = 0x1d8a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1d8a58: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1D8A58u;
    SET_GPR_U32(ctx, 31, 0x1D8A60u);
    ctx->pc = 0x1D8A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A58u;
    // 0x1d8a5c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1D8A58u, 0x1D8A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A60u;
label_1d8a60:
    // 0x1d8a60: 0xafa202cc  sw          $v0, 0x2CC($sp)
    ctx->pc = 0x1d8a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 716), GPR_U32(ctx, 2));
    // 0x1d8a64: 0x8fa202cc  lw          $v0, 0x2CC($sp)
    ctx->pc = 0x1d8a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 716)));
    // 0x1d8a68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8A68u;
    {
        const bool branch_taken_0x1d8a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A68u;
        // 0x1d8a6c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8a68) {
            ctx->pc = 0x1D8A7Cu;
            goto label_1d8a7c;
        }
    }
    ctx->pc = 0x1D8A70u;
    // 0x1d8a70: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d8a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a74: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D8A74u;
    SET_GPR_U32(ctx, 31, 0x1D8A7Cu);
    ctx->pc = 0x1D8A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A74u;
    // 0x1d8a78: 0x27a60170  addiu       $a2, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D8A74u, 0x1D8A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A7Cu;
label_1d8a7c:
    // 0x1d8a7c: 0x0  nop
    ctx->pc = 0x1d8a7cu;
    // NOP
    // 0x1d8a80: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D8A80u;
    SET_GPR_U32(ctx, 31, 0x1D8A88u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D8A80u, 0x1D8A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A88u;
label_1d8a88:
    // 0x1d8a88: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d8a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d8a8c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8A8Cu;
    {
        const bool branch_taken_0x1d8a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8a8c) {
            ctx->pc = 0x1D8A9Cu;
            goto label_1d8a9c;
        }
    }
    ctx->pc = 0x1D8A94u;
    // 0x1d8a94: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D8A94u;
    {
        const bool branch_taken_0x1d8a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8a94) {
            ctx->pc = 0x1D8AECu;
            goto label_1d8aec;
        }
    }
    ctx->pc = 0x1D8A9Cu;
label_1d8a9c:
    // 0x1d8a9c: 0x0  nop
    ctx->pc = 0x1d8a9cu;
    // NOP
    // 0x1d8aa0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d8aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8aa4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d8aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8aa8: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D8AA8u;
    SET_GPR_U32(ctx, 31, 0x1D8AB0u);
    ctx->pc = 0x1D8AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8AA8u;
    // 0x1d8aac: 0x27a602cc  addiu       $a2, $sp, 0x2CC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D8AA8u, 0x1D8AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AB0u;
label_1d8ab0:
    // 0x1d8ab0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D8AB0u;
    SET_GPR_U32(ctx, 31, 0x1D8AB8u);
    ctx->pc = 0x1D8AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8AB0u;
    // 0x1d8ab4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D8AB0u, 0x1D8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AB8u;
label_1d8ab8:
    // 0x1d8ab8: 0x3c043fb9  lui         $a0, 0x3FB9
    ctx->pc = 0x1d8ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16313 << 16));
    // 0x1d8abc: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1d8abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1d8ac0: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1d8ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1d8ac4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1d8ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1d8ac8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d8ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d8acc: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1d8accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1d8ad0: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1d8ad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1d8ad4: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1D8AD4u;
    SET_GPR_U32(ctx, 31, 0x1D8ADCu);
    ctx->pc = 0x1D8AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8AD4u;
    // 0x1d8ad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1D8AD4u, 0x1D8ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8ADCu;
label_1d8adc:
    // 0x1d8adc: 0xc044498  jal         func_111260
    ctx->pc = 0x1D8ADCu;
    SET_GPR_U32(ctx, 31, 0x1D8AE4u);
    ctx->pc = 0x1D8AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8ADCu;
    // 0x1d8ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1D8ADCu, 0x1D8AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AE4u;
label_1d8ae4:
    // 0x1d8ae4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D8AE4u;
    {
        const bool branch_taken_0x1d8ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AE4u;
        // 0x1d8ae8: 0xe7a00174  swc1        $f0, 0x174($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ae4) {
            ctx->pc = 0x1D8B38u;
            goto label_1d8b38;
        }
    }
    ctx->pc = 0x1D8AECu;
label_1d8aec:
    // 0x1d8aec: 0x0  nop
    ctx->pc = 0x1d8aecu;
    // NOP
    // 0x1d8af0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d8af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8af4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d8af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8af8: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D8AF8u;
    SET_GPR_U32(ctx, 31, 0x1D8B00u);
    ctx->pc = 0x1D8AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8AF8u;
    // 0x1d8afc: 0x27a602cc  addiu       $a2, $sp, 0x2CC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D8AF8u, 0x1D8B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B00u;
label_1d8b00:
    // 0x1d8b00: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D8B00u;
    SET_GPR_U32(ctx, 31, 0x1D8B08u);
    ctx->pc = 0x1D8B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8B00u;
    // 0x1d8b04: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D8B00u, 0x1D8B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B08u;
label_1d8b08:
    // 0x1d8b08: 0x3c043fb9  lui         $a0, 0x3FB9
    ctx->pc = 0x1d8b08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16313 << 16));
    // 0x1d8b0c: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1d8b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1d8b10: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1d8b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1d8b14: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1d8b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1d8b18: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d8b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d8b1c: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1d8b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1d8b20: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1d8b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1d8b24: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1D8B24u;
    SET_GPR_U32(ctx, 31, 0x1D8B2Cu);
    ctx->pc = 0x1D8B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8B24u;
    // 0x1d8b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1D8B24u, 0x1D8B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B2Cu;
label_1d8b2c:
    // 0x1d8b2c: 0xc044498  jal         func_111260
    ctx->pc = 0x1D8B2Cu;
    SET_GPR_U32(ctx, 31, 0x1D8B34u);
    ctx->pc = 0x1D8B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8B2Cu;
    // 0x1d8b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1D8B2Cu, 0x1D8B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B34u;
label_1d8b34:
    // 0x1d8b34: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x1d8b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
label_1d8b38:
    // 0x1d8b38: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D8B38u;
    SET_GPR_U32(ctx, 31, 0x1D8B40u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D8B38u, 0x1D8B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B40u;
label_1d8b40:
    // 0x1d8b40: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1d8b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d8b44: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D8B44u;
    {
        const bool branch_taken_0x1d8b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d8b44) {
            ctx->pc = 0x1D8C1Cu;
            goto label_1d8c1c;
        }
    }
    ctx->pc = 0x1D8B4Cu;
    // 0x1d8b4c: 0xc7c15414  lwc1        $f1, 0x5414($fp)
    ctx->pc = 0x1d8b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 21524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8b50: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d8b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1d8b54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8b54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8b58: 0x0  nop
    ctx->pc = 0x1d8b58u;
    // NOP
    // 0x1d8b5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d8b5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8b60: 0x0  nop
    ctx->pc = 0x1d8b60u;
    // NOP
    // 0x1d8b64: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8B64u;
    {
        const bool branch_taken_0x1d8b64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D8B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B64u;
        // 0x1d8b68: 0x27c35414  addiu       $v1, $fp, 0x5414 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 21524));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b64) {
            ctx->pc = 0x1D8B88u;
            goto label_1d8b88;
        }
    }
    ctx->pc = 0x1D8B6Cu;
    // 0x1d8b6c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1d8b6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d8b70: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x1d8b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d8b74: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d8b74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8b78: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D8B78u;
    SET_GPR_U32(ctx, 31, 0x1D8B80u);
    ctx->pc = 0x1D8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8B78u;
    // 0x1d8b7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D8B78u, 0x1D8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8B80u;
label_1d8b80:
    // 0x1d8b80: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x1D8B80u;
    {
        const bool branch_taken_0x1d8b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8b80) {
            ctx->pc = 0x1D8F08u;
            goto label_1d8f08;
        }
    }
    ctx->pc = 0x1D8B88u;
label_1d8b88:
    // 0x1d8b88: 0xc7a00174  lwc1        $f0, 0x174($sp)
    ctx->pc = 0x1d8b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8b8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d8b8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8b90: 0x0  nop
    ctx->pc = 0x1d8b90u;
    // NOP
    // 0x1d8b94: 0x450000dc  bc1f        . + 4 + (0xDC << 2)
    ctx->pc = 0x1D8B94u;
    {
        const bool branch_taken_0x1d8b94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8b94) {
            ctx->pc = 0x1D8F08u;
            goto label_1d8f08;
        }
    }
    ctx->pc = 0x1D8B9Cu;
    // 0x1d8b9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8b9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8ba0: 0x0  nop
    ctx->pc = 0x1d8ba0u;
    // NOP
    // 0x1d8ba4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d8ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8ba8: 0x0  nop
    ctx->pc = 0x1d8ba8u;
    // NOP
    // 0x1d8bac: 0x450000d6  bc1f        . + 4 + (0xD6 << 2)
    ctx->pc = 0x1D8BACu;
    {
        const bool branch_taken_0x1d8bac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8bac) {
            ctx->pc = 0x1D8F08u;
            goto label_1d8f08;
        }
    }
    ctx->pc = 0x1D8BB4u;
    // 0x1d8bb4: 0x8fa60120  lw          $a2, 0x120($sp)
    ctx->pc = 0x1d8bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d8bb8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d8bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8bbc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D8BBCu;
    SET_GPR_U32(ctx, 31, 0x1D8BC4u);
    ctx->pc = 0x1D8BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8BBCu;
    // 0x1d8bc0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D8BBCu, 0x1D8BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8BC4u;
label_1d8bc4:
    // 0x1d8bc4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1d8bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1d8bc8: 0x3c03bf99  lui         $v1, 0xBF99
    ctx->pc = 0x1d8bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49049 << 16));
    // 0x1d8bcc: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1d8bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1d8bd0: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x1d8bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d8bd4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d8bd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8bd8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8bdc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d8bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8be0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d8be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d8be4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d8be4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8be8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d8be8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8bec: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1d8becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1d8bf0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D8BF0u;
    SET_GPR_U32(ctx, 31, 0x1D8BF8u);
    ctx->pc = 0x1D8BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8BF0u;
    // 0x1d8bf4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D8BF0u, 0x1D8BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8BF8u;
label_1d8bf8:
    // 0x1d8bf8: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d8bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d8bfc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d8bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d8c00: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d8c00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8c04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8c08: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d8c08u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d8c0c: 0x0  nop
    ctx->pc = 0x1d8c0cu;
    // NOP
    // 0x1d8c10: 0x0  nop
    ctx->pc = 0x1d8c10u;
    // NOP
    // 0x1d8c14: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x1D8C14u;
    {
        const bool branch_taken_0x1d8c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8C14u;
        // 0x1d8c18: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8c14) {
            ctx->pc = 0x1D8F08u;
            goto label_1d8f08;
        }
    }
    ctx->pc = 0x1D8C1Cu;
label_1d8c1c:
    // 0x1d8c1c: 0x0  nop
    ctx->pc = 0x1d8c1cu;
    // NOP
    // 0x1d8c20: 0x9383925c  lbu         $v1, -0x6DA4($gp)
    ctx->pc = 0x1d8c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939228)));
    // 0x1d8c24: 0xc7809258  lwc1        $f0, -0x6DA8($gp)
    ctx->pc = 0x1d8c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8c28: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1d8c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1d8c2c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d8c2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d8c30: 0x27a402c0  addiu       $a0, $sp, 0x2C0
    ctx->pc = 0x1d8c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x1d8c34: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1d8c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1d8c38: 0x27a701b0  addiu       $a3, $sp, 0x1B0
    ctx->pc = 0x1d8c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d8c3c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d8c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d8c40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d8c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d8c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d8c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c4c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1d8c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d8c50: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x1d8c50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d8c54: 0x7a466810  lq          $a2, 0x6810($s2)
    ctx->pc = 0x1d8c54u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 26640)));
    // 0x1d8c58: 0x7a456820  lq          $a1, 0x6820($s2)
    ctx->pc = 0x1d8c58u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 26656)));
    // 0x1d8c5c: 0x7a446830  lq          $a0, 0x6830($s2)
    ctx->pc = 0x1d8c5cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 26672)));
    // 0x1d8c60: 0x7a436840  lq          $v1, 0x6840($s2)
    ctx->pc = 0x1d8c60u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 26688)));
    // 0x1d8c64: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d8c64u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d8c68: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1d8c68u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1d8c6c: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x1d8c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1d8c70: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1d8c70u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1d8c74: 0xafa201ec  sw          $v0, 0x1EC($sp)
    ctx->pc = 0x1d8c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
    // 0x1d8c78: 0xafa001e0  sw          $zero, 0x1E0($sp)
    ctx->pc = 0x1d8c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
    // 0x1d8c7c: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1d8c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1d8c80: 0xafa001e8  sw          $zero, 0x1E8($sp)
    ctx->pc = 0x1d8c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 0));
label_1d8c84:
    // 0x1d8c84: 0x0  nop
    ctx->pc = 0x1d8c84u;
    // NOP
    // 0x1d8c88: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1d8c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1d8c8c: 0x244202c0  addiu       $v0, $v0, 0x2C0
    ctx->pc = 0x1d8c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 704));
    // 0x1d8c90: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1d8c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1d8c94: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x1d8c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x1d8c98: 0x24720240  addiu       $s2, $v1, 0x240
    ctx->pc = 0x1d8c98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 576));
    // 0x1d8c9c: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x1d8c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1d8ca0: 0x246501f0  addiu       $a1, $v1, 0x1F0
    ctx->pc = 0x1d8ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x1d8ca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8ca8: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x1d8ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d8cac: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D8CACu;
    SET_GPR_U32(ctx, 31, 0x1D8CB4u);
    ctx->pc = 0x1D8CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8CACu;
    // 0x1d8cb0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D8CACu, 0x1D8CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8CB4u;
label_1d8cb4:
    // 0x1d8cb4: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1d8cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8cb8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1d8cb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8cbc: 0x0  nop
    ctx->pc = 0x1d8cbcu;
    // NOP
    // 0x1d8cc0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8CC0u;
    {
        const bool branch_taken_0x1d8cc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8CC0u;
        // 0x1d8cc4: 0x26540004  addiu       $s4, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8cc0) {
            ctx->pc = 0x1D8CCCu;
            goto label_1d8ccc;
        }
    }
    ctx->pc = 0x1D8CC8u;
    // 0x1d8cc8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d8cc8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1d8ccc:
    // 0x1d8ccc: 0x0  nop
    ctx->pc = 0x1d8cccu;
    // NOP
    // 0x1d8cd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8cd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d8cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8cd8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D8CD8u;
    SET_GPR_U32(ctx, 31, 0x1D8CE0u);
    ctx->pc = 0x1D8CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8CD8u;
    // 0x1d8cdc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D8CD8u, 0x1D8CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8CE0u;
label_1d8ce0:
    // 0x1d8ce0: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1d8ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8ce4: 0xc7a10174  lwc1        $f1, 0x174($sp)
    ctx->pc = 0x1d8ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ce8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d8ce8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8cec: 0x0  nop
    ctx->pc = 0x1d8cecu;
    // NOP
    // 0x1d8cf0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8CF0u;
    {
        const bool branch_taken_0x1d8cf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8cf0) {
            ctx->pc = 0x1D8D10u;
            goto label_1d8d10;
        }
    }
    ctx->pc = 0x1D8CF8u;
    // 0x1d8cf8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d8cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d8cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d8cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8d00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d8d04: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1d8d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1d8d08: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x1d8d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1d8d0c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1d8d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1d8d10:
    // 0x1d8d10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d8d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d8d14: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1d8d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1d8d18: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D8D18u;
    {
        const bool branch_taken_0x1d8d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D18u;
        // 0x1d8d1c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d18) {
            ctx->pc = 0x1D8C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8c84;
        }
    }
    ctx->pc = 0x1D8D20u;
    // 0x1d8d20: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d8d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d8d24: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1D8D24u;
    {
        const bool branch_taken_0x1d8d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8d24) {
            ctx->pc = 0x1D8F08u;
            goto label_1d8f08;
        }
    }
    ctx->pc = 0x1D8D2Cu;
    // 0x1d8d2c: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x1d8d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d8d30: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x1d8d30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1d8d34: 0x3c02bf99  lui         $v0, 0xBF99
    ctx->pc = 0x1d8d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49049 << 16));
    // 0x1d8d38: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x1d8d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1d8d3c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d8d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d8d40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d8d40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8d44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d8d44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8d48: 0x0  nop
    ctx->pc = 0x1d8d48u;
    // NOP
    // 0x1d8d4c: 0xe7c05414  swc1        $f0, 0x5414($fp)
    ctx->pc = 0x1d8d4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 21524), bits); }
    // 0x1d8d50: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d8d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8d54: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1d8d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1d8d58: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8d5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d8d5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8d60: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D8D60u;
    SET_GPR_U32(ctx, 31, 0x1D8D68u);
    ctx->pc = 0x1D8D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8D60u;
    // 0x1d8d64: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D8D60u, 0x1D8D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8D68u;
label_1d8d68:
    // 0x1d8d68: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d8d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d8d6c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d8d6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8d70: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d8d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d8d74: 0x27a40290  addiu       $a0, $sp, 0x290
    ctx->pc = 0x1d8d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x1d8d78: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d8d78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8d7c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d8d7cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d8d80: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d8d80u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d8d84: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8d88: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d8d88u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d8d8c: 0x0  nop
    ctx->pc = 0x1d8d8cu;
    // NOP
    // 0x1d8d90: 0x0  nop
    ctx->pc = 0x1d8d90u;
    // NOP
    // 0x1d8d94: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8D94u;
    SET_GPR_U32(ctx, 31, 0x1D8D9Cu);
    ctx->pc = 0x1D8D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8D94u;
    // 0x1d8d98: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8D94u, 0x1D8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8D9Cu;
label_1d8d9c:
    // 0x1d8d9c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d8d9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8da0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d8da0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8da4:
    // 0x1d8da4: 0x0  nop
    ctx->pc = 0x1d8da4u;
    // NOP
    // 0x1d8da8: 0x29d1021  addu        $v0, $s4, $sp
    ctx->pc = 0x1d8da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1d8dac: 0x904202c0  lbu         $v0, 0x2C0($v0)
    ctx->pc = 0x1d8dacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 704)));
    // 0x1d8db0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D8DB0u;
    {
        const bool branch_taken_0x1d8db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DB0u;
        // 0x1d8db4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8db0) {
            ctx->pc = 0x1D8E10u;
            goto label_1d8e10;
        }
    }
    ctx->pc = 0x1D8DB8u;
    // 0x1d8db8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d8db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8dbc:
    // 0x1d8dbc: 0x0  nop
    ctx->pc = 0x1d8dbcu;
    // NOP
    // 0x1d8dc0: 0x1290000e  beq         $s4, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D8DC0u;
    {
        const bool branch_taken_0x1d8dc0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x1D8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DC0u;
        // 0x1d8dc4: 0x21d1021  addu        $v0, $s0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8dc0) {
            ctx->pc = 0x1D8DFCu;
            goto label_1d8dfc;
        }
    }
    ctx->pc = 0x1D8DC8u;
    // 0x1d8dc8: 0x904202c0  lbu         $v0, 0x2C0($v0)
    ctx->pc = 0x1d8dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 704)));
    // 0x1d8dcc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D8DCCu;
    {
        const bool branch_taken_0x1d8dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DCCu;
        // 0x1d8dd0: 0x25d1821  addu        $v1, $s2, $sp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8dcc) {
            ctx->pc = 0x1D8DFCu;
            goto label_1d8dfc;
        }
    }
    ctx->pc = 0x1D8DD4u;
    // 0x1d8dd4: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1d8dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1d8dd8: 0x24650240  addiu       $a1, $v1, 0x240
    ctx->pc = 0x1d8dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 576));
    // 0x1d8ddc: 0x24460240  addiu       $a2, $v0, 0x240
    ctx->pc = 0x1d8ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 576));
    // 0x1d8de0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D8DE0u;
    SET_GPR_U32(ctx, 31, 0x1D8DE8u);
    ctx->pc = 0x1D8DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8DE0u;
    // 0x1d8de4: 0x27a402a0  addiu       $a0, $sp, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D8DE0u, 0x1D8DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8DE8u;
label_1d8de8:
    // 0x1d8de8: 0x27a40290  addiu       $a0, $sp, 0x290
    ctx->pc = 0x1d8de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x1d8dec: 0x27a602a0  addiu       $a2, $sp, 0x2A0
    ctx->pc = 0x1d8decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x1d8df0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D8DF0u;
    SET_GPR_U32(ctx, 31, 0x1D8DF8u);
    ctx->pc = 0x1D8DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8DF0u;
    // 0x1d8df4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D8DF0u, 0x1D8DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8DF8u;
label_1d8df8:
    // 0x1d8df8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d8df8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1d8dfc:
    // 0x1d8dfc: 0x0  nop
    ctx->pc = 0x1d8dfcu;
    // NOP
    // 0x1d8e00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d8e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d8e04: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1d8e04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1d8e08: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D8E08u;
    {
        const bool branch_taken_0x1d8e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E08u;
        // 0x1d8e0c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e08) {
            ctx->pc = 0x1D8DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8dbc;
        }
    }
    ctx->pc = 0x1D8E10u;
label_1d8e10:
    // 0x1d8e10: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d8e10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1d8e14: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x1d8e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1d8e18: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D8E18u;
    {
        const bool branch_taken_0x1d8e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E18u;
        // 0x1d8e1c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e18) {
            ctx->pc = 0x1D8DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8da4;
        }
    }
    ctx->pc = 0x1D8E20u;
    // 0x1d8e20: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d8e20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8e24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d8e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d8e28: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d8e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d8e2c: 0x27a402b0  addiu       $a0, $sp, 0x2B0
    ctx->pc = 0x1d8e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1d8e30: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8E30u;
    SET_GPR_U32(ctx, 31, 0x1D8E38u);
    ctx->pc = 0x1D8E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E30u;
    // 0x1d8e34: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8E30u, 0x1D8E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E38u;
label_1d8e38:
    // 0x1d8e38: 0x27a402b0  addiu       $a0, $sp, 0x2B0
    ctx->pc = 0x1d8e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1d8e3c: 0x27a50290  addiu       $a1, $sp, 0x290
    ctx->pc = 0x1d8e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x1d8e40: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D8E40u;
    SET_GPR_U32(ctx, 31, 0x1D8E48u);
    ctx->pc = 0x1D8E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E40u;
    // 0x1d8e44: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D8E40u, 0x1D8E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E48u;
label_1d8e48:
    // 0x1d8e48: 0x3401b810  ori         $at, $zero, 0xB810
    ctx->pc = 0x1d8e48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47120);
    // 0x1d8e4c: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x1d8e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1d8e50: 0x3c11021  addu        $v0, $fp, $at
    ctx->pc = 0x1d8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 1)));
    // 0x1d8e54: 0x27a302a0  addiu       $v1, $sp, 0x2A0
    ctx->pc = 0x1d8e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x1d8e58: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d8e58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8e5c: 0x27a502b0  addiu       $a1, $sp, 0x2B0
    ctx->pc = 0x1d8e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1d8e60: 0xc046102  jal         func_118408
    ctx->pc = 0x1D8E60u;
    SET_GPR_U32(ctx, 31, 0x1D8E68u);
    ctx->pc = 0x1D8E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E60u;
    // 0x1d8e64: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1D8E60u, 0x1D8E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E68u;
label_1d8e68:
    // 0x1d8e68: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x1d8e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1d8e6c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D8E6Cu;
    SET_GPR_U32(ctx, 31, 0x1D8E74u);
    ctx->pc = 0x1D8E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E6Cu;
    // 0x1d8e70: 0x27a502a0  addiu       $a1, $sp, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D8E6Cu, 0x1D8E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E74u;
label_1d8e74:
    // 0x1d8e74: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d8e74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8e78: 0x0  nop
    ctx->pc = 0x1d8e78u;
    // NOP
    // 0x1d8e7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d8e7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d8e80: 0x0  nop
    ctx->pc = 0x1d8e80u;
    // NOP
    // 0x1d8e84: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8E84u;
    {
        const bool branch_taken_0x1d8e84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d8e84) {
            ctx->pc = 0x1D8E94u;
            goto label_1d8e94;
        }
    }
    ctx->pc = 0x1D8E8Cu;
    // 0x1d8e8c: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d8e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d8e90: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1d8e90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1d8e94:
    // 0x1d8e94: 0x0  nop
    ctx->pc = 0x1d8e94u;
    // NOP
    // 0x1d8e98: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d8e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d8e9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d8e9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8ea0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d8ea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d8ea4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D8EA4u;
    {
        const bool branch_taken_0x1d8ea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8EA4u;
        // 0x1d8ea8: 0xafa00294  sw          $zero, 0x294($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ea4) {
            ctx->pc = 0x1D8F00u;
            goto label_1d8f00;
        }
    }
    ctx->pc = 0x1D8EACu;
    // 0x1d8eac: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D8EACu;
    SET_GPR_U32(ctx, 31, 0x1D8EB4u);
    ctx->pc = 0x1D8EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EACu;
    // 0x1d8eb0: 0x27a40290  addiu       $a0, $sp, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D8EACu, 0x1D8EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EB4u;
label_1d8eb4:
    // 0x1d8eb4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D8EB4u;
    SET_GPR_U32(ctx, 31, 0x1D8EBCu);
    ctx->pc = 0x1D8EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EB4u;
    // 0x1d8eb8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D8EB4u, 0x1D8EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EBCu;
label_1d8ebc:
    // 0x1d8ebc: 0x3c034050  lui         $v1, 0x4050
    ctx->pc = 0x1d8ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16464 << 16));
    // 0x1d8ec0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8ec4: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1D8EC4u;
    SET_GPR_U32(ctx, 31, 0x1D8ECCu);
    ctx->pc = 0x1D8EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EC4u;
    // 0x1d8ec8: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1D8EC4u, 0x1D8ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8ECCu;
label_1d8ecc:
    // 0x1d8ecc: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1d8eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d8ed0: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1D8ED0u;
    SET_GPR_U32(ctx, 31, 0x1D8ED8u);
    ctx->pc = 0x1D8ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8ED0u;
    // 0x1d8ed4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1D8ED0u, 0x1D8ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8ED8u;
label_1d8ed8:
    // 0x1d8ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d8ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8edc: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1D8EDCu;
    SET_GPR_U32(ctx, 31, 0x1D8EE4u);
    ctx->pc = 0x1D8EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EDCu;
    // 0x1d8ee0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1D8EDCu, 0x1D8EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EE4u;
label_1d8ee4:
    // 0x1d8ee4: 0xc044498  jal         func_111260
    ctx->pc = 0x1D8EE4u;
    SET_GPR_U32(ctx, 31, 0x1D8EECu);
    ctx->pc = 0x1D8EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EE4u;
    // 0x1d8ee8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1D8EE4u, 0x1D8EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EECu;
label_1d8eec:
    // 0x1d8eec: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d8ef0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d8ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8ef4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d8ef4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8ef8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8EF8u;
    {
        const bool branch_taken_0x1d8ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8EF8u;
        // 0x1d8efc: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ef8) {
            ctx->pc = 0x1D8F08u;
            goto label_1d8f08;
        }
    }
    ctx->pc = 0x1D8F00u;
label_1d8f00:
    // 0x1d8f00: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d8f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d8f04: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d8f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1d8f08:
    // 0x1d8f08: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D8F08u;
    SET_GPR_U32(ctx, 31, 0x1D8F10u);
    ctx->pc = 0x1D8F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F08u;
    // 0x1d8f0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D8F08u, 0x1D8F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F10u;
label_1d8f10:
    // 0x1d8f10: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d8f10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d8f14: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D8F14u;
    {
        const bool branch_taken_0x1d8f14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f14) {
            ctx->pc = 0x1D904Cu;
            goto label_1d904c;
        }
    }
    ctx->pc = 0x1D8F1Cu;
label_1d8f1c:
    // 0x1d8f1c: 0x0  nop
    ctx->pc = 0x1d8f1cu;
    // NOP
    // 0x1d8f20: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x1d8f20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1d8f24: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d8f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1d8f28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d8f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8f2c: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x1d8f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x1d8f30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1d8f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d8f34: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1D8F34u;
    {
        const bool branch_taken_0x1d8f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F34u;
        // 0x1d8f38: 0x2404008e  addiu       $a0, $zero, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f34) {
            ctx->pc = 0x1D9038u;
            goto label_1d9038;
        }
    }
    ctx->pc = 0x1D8F3Cu;
    // 0x1d8f3c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D8F3Cu;
    SET_GPR_U32(ctx, 31, 0x1D8F44u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D8F3Cu, 0x1D8F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F44u;
label_1d8f44:
    // 0x1d8f44: 0xc04e264  jal         func_138990
    ctx->pc = 0x1D8F44u;
    SET_GPR_U32(ctx, 31, 0x1D8F4Cu);
    ctx->pc = 0x1D8F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F44u;
    // 0x1d8f48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1D8F44u, 0x1D8F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F4Cu;
label_1d8f4c:
    // 0x1d8f4c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d8f4cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d8f50: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x1d8f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d8f54: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x1d8f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d8f58: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D8F58u;
    SET_GPR_U32(ctx, 31, 0x1D8F60u);
    ctx->pc = 0x1D8F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F58u;
    // 0x1d8f5c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D8F58u, 0x1D8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F60u;
label_1d8f60:
    // 0x1d8f60: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D8F60u;
    SET_GPR_U32(ctx, 31, 0x1D8F68u);
    ctx->pc = 0x1D8F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F60u;
    // 0x1d8f64: 0x27a40180  addiu       $a0, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D8F60u, 0x1D8F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F68u;
label_1d8f68:
    // 0x1d8f68: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d8f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d8f6c: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x1d8f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d8f70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d8f70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8f74: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d8f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f78: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d8f78u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8f7c: 0x0  nop
    ctx->pc = 0x1d8f7cu;
    // NOP
    // 0x1d8f80: 0x0  nop
    ctx->pc = 0x1d8f80u;
    // NOP
    // 0x1d8f84: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D8F84u;
    SET_GPR_U32(ctx, 31, 0x1D8F8Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D8F84u, 0x1D8F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F8Cu;
label_1d8f8c:
    // 0x1d8f8c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1d8f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1d8f90: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x1d8f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d8f94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8f98: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d8f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f9c: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x1d8f9cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d8fa0: 0x0  nop
    ctx->pc = 0x1d8fa0u;
    // NOP
    // 0x1d8fa4: 0x0  nop
    ctx->pc = 0x1d8fa4u;
    // NOP
    // 0x1d8fa8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D8FA8u;
    SET_GPR_U32(ctx, 31, 0x1D8FB0u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D8FA8u, 0x1D8FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FB0u;
label_1d8fb0:
    // 0x1d8fb0: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x1d8fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x1d8fb4: 0x3401c810  ori         $at, $zero, 0xC810
    ctx->pc = 0x1d8fb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51216);
    // 0x1d8fb8: 0x27a20180  addiu       $v0, $sp, 0x180
    ctx->pc = 0x1d8fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d8fbc: 0xafa30184  sw          $v1, 0x184($sp)
    ctx->pc = 0x1d8fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 3));
    // 0x1d8fc0: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1d8fc0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8fc4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d8fc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8fc8: 0x3c12821  addu        $a1, $fp, $at
    ctx->pc = 0x1d8fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 1)));
    // 0x1d8fcc: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1d8fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1d8fd0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d8fd0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d8fd4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d8fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d8fd8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d8fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d8fdc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D8FDCu;
    SET_GPR_U32(ctx, 31, 0x1D8FE4u);
    ctx->pc = 0x1D8FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8FDCu;
    // 0x1d8fe0: 0x7ca30000  sq          $v1, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D8FDCu, 0x1D8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FE4u;
label_1d8fe4:
    // 0x1d8fe4: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x1d8fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1d8fe8: 0x27a50180  addiu       $a1, $sp, 0x180
    ctx->pc = 0x1d8fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d8fec: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D8FECu;
    SET_GPR_U32(ctx, 31, 0x1D8FF4u);
    ctx->pc = 0x1D8FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8FECu;
    // 0x1d8ff0: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D8FECu, 0x1D8FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FF4u;
label_1d8ff4:
    // 0x1d8ff4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d8ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d8ff8: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x1d8ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x1d8ffc: 0x3401dc10  ori         $at, $zero, 0xDC10
    ctx->pc = 0x1d8ffcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56336);
    // 0x1d9000: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1d9000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1d9004: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d9004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d9008: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x1d9008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d900c: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d900cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d9010: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1d9010u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1d9014: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1d9014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d9018: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9018u;
    {
        const bool branch_taken_0x1d9018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9018) {
            ctx->pc = 0x1D9038u;
            goto label_1d9038;
        }
    }
    ctx->pc = 0x1D9020u;
    // 0x1d9020: 0xc0752ec  jal         func_1D4BB0
    ctx->pc = 0x1D9020u;
    SET_GPR_U32(ctx, 31, 0x1D9028u);
    ctx->pc = 0x1D4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4BB0u, 0x1D9020u, 0x1D9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9028u;
label_1d9028:
    // 0x1d9028: 0xc0752fc  jal         func_1D4BF0
    ctx->pc = 0x1D9028u;
    SET_GPR_U32(ctx, 31, 0x1D9030u);
    ctx->pc = 0x1D902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9028u;
    // 0x1d902c: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4BF0u, 0x1D9028u, 0x1D9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9030u;
label_1d9030:
    // 0x1d9030: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9034: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1d9034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1d9038:
    // 0x1d9038: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9038u;
    SET_GPR_U32(ctx, 31, 0x1D9040u);
    ctx->pc = 0x1D903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9038u;
    // 0x1d903c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9038u, 0x1D9040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9040u;
label_1d9040:
    // 0x1d9040: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d9040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9044: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1D9044u;
    {
        const bool branch_taken_0x1d9044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9044) {
            ctx->pc = 0x1D8F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8f1c;
        }
    }
    ctx->pc = 0x1D904Cu;
label_1d904c:
    // 0x1d904c: 0x0  nop
    ctx->pc = 0x1d904cu;
    // NOP
    // 0x1d9050: 0x2b78021  addu        $s0, $s5, $s7
    ctx->pc = 0x1d9050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1d9054: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x1d9054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1d9058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d905c: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D905Cu;
    {
        const bool branch_taken_0x1d905c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D905Cu;
        // 0x1d9060: 0x2404008e  addiu       $a0, $zero, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d905c) {
            ctx->pc = 0x1D9144u;
            goto label_1d9144;
        }
    }
    ctx->pc = 0x1D9064u;
    // 0x1d9064: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D9064u;
    SET_GPR_U32(ctx, 31, 0x1D906Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D9064u, 0x1D906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D906Cu;
label_1d906c:
    // 0x1d906c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d906cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9070: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1d9070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d9074: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D9074u;
    SET_GPR_U32(ctx, 31, 0x1D907Cu);
    ctx->pc = 0x1D9078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9074u;
    // 0x1d9078: 0x27a40180  addiu       $a0, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D9074u, 0x1D907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D907Cu;
label_1d907c:
    // 0x1d907c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D907Cu;
    SET_GPR_U32(ctx, 31, 0x1D9084u);
    ctx->pc = 0x1D9080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D907Cu;
    // 0x1d9080: 0x27a40180  addiu       $a0, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D907Cu, 0x1D9084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9084u;
label_1d9084:
    // 0x1d9084: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d9084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d9088: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x1d9088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d908c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d908cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d9090: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d9090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9094: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d9094u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d9098: 0x0  nop
    ctx->pc = 0x1d9098u;
    // NOP
    // 0x1d909c: 0x0  nop
    ctx->pc = 0x1d909cu;
    // NOP
    // 0x1d90a0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D90A0u;
    SET_GPR_U32(ctx, 31, 0x1D90A8u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D90A0u, 0x1D90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D90A8u;
label_1d90a8:
    // 0x1d90a8: 0x3c023fa0  lui         $v0, 0x3FA0
    ctx->pc = 0x1d90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16288 << 16));
    // 0x1d90ac: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x1d90acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d90b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d90b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d90b4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D90B4u;
    SET_GPR_U32(ctx, 31, 0x1D90BCu);
    ctx->pc = 0x1D90B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D90B4u;
    // 0x1d90b8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D90B4u, 0x1D90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D90BCu;
label_1d90bc:
    // 0x1d90bc: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x1d90bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x1d90c0: 0x3401c810  ori         $at, $zero, 0xC810
    ctx->pc = 0x1d90c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51216);
    // 0x1d90c4: 0xafa20184  sw          $v0, 0x184($sp)
    ctx->pc = 0x1d90c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
    // 0x1d90c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d90c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d90cc: 0x27a20180  addiu       $v0, $sp, 0x180
    ctx->pc = 0x1d90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d90d0: 0x3c12821  addu        $a1, $fp, $at
    ctx->pc = 0x1d90d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 1)));
    // 0x1d90d4: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1d90d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d90d8: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1d90d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1d90dc: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d90dcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d90e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d90e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d90e4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d90e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d90e8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D90E8u;
    SET_GPR_U32(ctx, 31, 0x1D90F0u);
    ctx->pc = 0x1D90ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D90E8u;
    // 0x1d90ec: 0x7ca30000  sq          $v1, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D90E8u, 0x1D90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D90F0u;
label_1d90f0:
    // 0x1d90f0: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x1d90f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1d90f4: 0x27a50180  addiu       $a1, $sp, 0x180
    ctx->pc = 0x1d90f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d90f8: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D90F8u;
    SET_GPR_U32(ctx, 31, 0x1D9100u);
    ctx->pc = 0x1D90FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D90F8u;
    // 0x1d90fc: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D90F8u, 0x1D9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9100u;
label_1d9100:
    // 0x1d9100: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d9100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d9104: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x1d9104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x1d9108: 0x3401dc10  ori         $at, $zero, 0xDC10
    ctx->pc = 0x1d9108u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56336);
    // 0x1d910c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1d910cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1d9110: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d9110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d9114: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x1d9114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d9118: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1d9118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d911c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1d911cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1d9120: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1d9120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d9124: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9124u;
    {
        const bool branch_taken_0x1d9124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9124) {
            ctx->pc = 0x1D9144u;
            goto label_1d9144;
        }
    }
    ctx->pc = 0x1D912Cu;
    // 0x1d912c: 0xc0752ec  jal         func_1D4BB0
    ctx->pc = 0x1D912Cu;
    SET_GPR_U32(ctx, 31, 0x1D9134u);
    ctx->pc = 0x1D4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4BB0u, 0x1D912Cu, 0x1D9134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9134u;
label_1d9134:
    // 0x1d9134: 0xc0752fc  jal         func_1D4BF0
    ctx->pc = 0x1D9134u;
    SET_GPR_U32(ctx, 31, 0x1D913Cu);
    ctx->pc = 0x1D9138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9134u;
    // 0x1d9138: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4BF0u, 0x1D9134u, 0x1D913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D913Cu;
label_1d913c:
    // 0x1d913c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d913cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9140: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1d9140u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1d9144:
    // 0x1d9144: 0x0  nop
    ctx->pc = 0x1d9144u;
    // NOP
    // 0x1d9148: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d9148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d914c: 0x2b72021  addu        $a0, $s5, $s7
    ctx->pc = 0x1d914cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x1d9150: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d9150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d9154: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d9154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d9158: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x1d9158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d915c: 0x7a025410  lq          $v0, 0x5410($s0)
    ctx->pc = 0x1d915cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 21520)));
    // 0x1d9160: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1d9160u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1d9164: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1d9164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d9168: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1d9168u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d916c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d916cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d9170: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d9170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d9174: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d9174u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d9178: 0xc420ec10  lwc1        $f0, -0x13F0($at)
    ctx->pc = 0x1d9178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294962192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d917c: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x1d917cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x1d9180: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1d9180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d9184: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1d9184u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9188: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9188u;
    {
        const bool branch_taken_0x1d9188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d9188) {
            ctx->pc = 0x1D91A4u;
            goto label_1d91a4;
        }
    }
    ctx->pc = 0x1D9190u;
    // 0x1d9190: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9194: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1D9194u;
    SET_GPR_U32(ctx, 31, 0x1D919Cu);
    ctx->pc = 0x1D9198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9194u;
    // 0x1d9198: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1D9194u, 0x1D919Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D919Cu;
label_1d919c:
    // 0x1d919c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1D919Cu;
    {
        const bool branch_taken_0x1d919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d919c) {
            ctx->pc = 0x1D9228u;
            goto label_1d9228;
        }
    }
    ctx->pc = 0x1D91A4u;
label_1d91a4:
    // 0x1d91a4: 0x0  nop
    ctx->pc = 0x1d91a4u;
    // NOP
    // 0x1d91a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1d91a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d91ac: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D91ACu;
    {
        const bool branch_taken_0x1d91ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D91B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D91ACu;
        // 0x1d91b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d91ac) {
            ctx->pc = 0x1D91BCu;
            goto label_1d91bc;
        }
    }
    ctx->pc = 0x1D91B4u;
    // 0x1d91b4: 0x14a2000f  bne         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D91B4u;
    {
        const bool branch_taken_0x1d91b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d91b4) {
            ctx->pc = 0x1D91F4u;
            goto label_1d91f4;
        }
    }
    ctx->pc = 0x1D91BCu;
label_1d91bc:
    // 0x1d91bc: 0x0  nop
    ctx->pc = 0x1d91bcu;
    // NOP
    // 0x1d91c0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d91c4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d91c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d91c8: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1d91c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d91cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d91ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91d0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d91d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d91d4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d91d4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d91d8: 0x9023ec44  lbu         $v1, -0x13BC($at)
    ctx->pc = 0x1d91d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294962244)));
    // 0x1d91dc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1d91dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d91e0: 0x30660001  andi        $a2, $v1, 0x1
    ctx->pc = 0x1d91e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d91e4: 0xc04dc74  jal         func_1371D0
    ctx->pc = 0x1D91E4u;
    SET_GPR_U32(ctx, 31, 0x1D91ECu);
    ctx->pc = 0x1D91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D91E4u;
    // 0x1d91e8: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1371D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1371D0u, 0x1D91E4u, 0x1D91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91ECu;
label_1d91ec:
    // 0x1d91ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D91ECu;
    {
        const bool branch_taken_0x1d91ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d91ec) {
            ctx->pc = 0x1D9228u;
            goto label_1d9228;
        }
    }
    ctx->pc = 0x1D91F4u;
label_1d91f4:
    // 0x1d91f4: 0x0  nop
    ctx->pc = 0x1d91f4u;
    // NOP
    // 0x1d91f8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1d91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d91fc: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D91FCu;
    {
        const bool branch_taken_0x1d91fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d91fc) {
            ctx->pc = 0x1D9228u;
            goto label_1d9228;
        }
    }
    ctx->pc = 0x1D9204u;
    // 0x1d9204: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d9204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d9208: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d9208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d920c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d9210: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d9210u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d9214: 0x9023ec44  lbu         $v1, -0x13BC($at)
    ctx->pc = 0x1d9214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294962244)));
    // 0x1d9218: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1d9218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d921c: 0x30660001  andi        $a2, $v1, 0x1
    ctx->pc = 0x1d921cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d9220: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1D9220u;
    SET_GPR_U32(ctx, 31, 0x1D9228u);
    ctx->pc = 0x1D9224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9220u;
    // 0x1d9224: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1D9220u, 0x1D9228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9228u;
label_1d9228:
    // 0x1d9228: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1d9228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d922c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1d922cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9230: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d9230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d9234: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D9234u;
    {
        const bool branch_taken_0x1d9234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d9234) {
            ctx->pc = 0x1D9270u;
            goto label_1d9270;
        }
    }
    ctx->pc = 0x1D923Cu;
    // 0x1d923c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d9240: 0x3401a810  ori         $at, $zero, 0xA810
    ctx->pc = 0x1d9240u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43024);
    // 0x1d9244: 0x2012821  addu        $a1, $s0, $at
    ctx->pc = 0x1d9244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1d9248: 0x26065410  addiu       $a2, $s0, 0x5410
    ctx->pc = 0x1d9248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 21520));
    // 0x1d924c: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1d924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d9250: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1d9250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1d9254: 0x8c675004  lw          $a3, 0x5004($v1)
    ctx->pc = 0x1d9254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20484)));
    // 0x1d9258: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d9258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d925c: 0x8c686410  lw          $t0, 0x6410($v1)
    ctx->pc = 0x1d925cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25616)));
    // 0x1d9260: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1d9260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d9264: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1d9264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d9268: 0xc074a10  jal         func_1D2840
    ctx->pc = 0x1D9268u;
    SET_GPR_U32(ctx, 31, 0x1D9270u);
    ctx->pc = 0x1D926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9268u;
    // 0x1d926c: 0x24446810  addiu       $a0, $v0, 0x6810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2840u, 0x1D9268u, 0x1D9270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9270u;
label_1d9270:
    // 0x1d9270: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d9270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d9274: 0x26f70050  addiu       $s7, $s7, 0x50
    ctx->pc = 0x1d9274u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 80));
    // 0x1d9278: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1d9278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1d927c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1d927cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1d9280: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1d9280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d9284: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1d9284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1d9288: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1d9288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1d928c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1d928cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d9290: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d9290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d9294: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1d9294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1d9298: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1d9298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d929c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1d929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1d92a0: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1d92a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1d92a4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d92a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d92ac: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1d92acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_1d92b0:
    // 0x1d92b0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d92b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d92b4: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1d92b4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1d92b8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d92b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d92bc: 0x8c23f14c  lw          $v1, -0xEB4($at)
    ctx->pc = 0x1d92bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d92c0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1d92c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d92c4: 0x1440fd0a  bnez        $v0, . + 4 + (-0x2F6 << 2)
    ctx->pc = 0x1D92C4u;
    {
        const bool branch_taken_0x1d92c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D92C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D92C4u;
        // 0x1d92c8: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d92c4) {
            ctx->pc = 0x1D86F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d86f0;
        }
    }
    ctx->pc = 0x1D92CCu;
    // 0x1d92cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d92ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92d0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1D92D0u;
    SET_GPR_U32(ctx, 31, 0x1D92D8u);
    ctx->pc = 0x1D92D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D92D0u;
    // 0x1d92d4: 0x24847ac0  addiu       $a0, $a0, 0x7AC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1D92D0u, 0x1D92D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D92D8u;
label_1d92d8:
    // 0x1d92d8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1d92d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d92dc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d92dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d92e0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1d92e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d92e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d92e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92e8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d92e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d92ec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d92ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d92f0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d92f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d92f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d92f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d92f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d92f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d92fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d92fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d9300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9304: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d9304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9308: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9308u;
        // 0x1d930c: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9310u;
}
