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

// Function: sub_0014C250
// Address: 0x14c250 - 0x14cbb0
void sub_0014C250_0x14c250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C250_0x14c250");
#endif

    switch (ctx->pc) {
        case 0x14c270u: goto label_14c270;
        case 0x14c278u: goto label_14c278;
        case 0x14c2a0u: goto label_14c2a0;
        case 0x14c2a8u: goto label_14c2a8;
        case 0x14c2b8u: goto label_14c2b8;
        case 0x14c2c8u: goto label_14c2c8;
        case 0x14c2e0u: goto label_14c2e0;
        case 0x14c2e8u: goto label_14c2e8;
        case 0x14c2f8u: goto label_14c2f8;
        case 0x14c304u: goto label_14c304;
        case 0x14c348u: goto label_14c348;
        case 0x14c354u: goto label_14c354;
        case 0x14c35cu: goto label_14c35c;
        case 0x14c368u: goto label_14c368;
        case 0x14c370u: goto label_14c370;
        case 0x14c398u: goto label_14c398;
        case 0x14c3acu: goto label_14c3ac;
        case 0x14c3b4u: goto label_14c3b4;
        case 0x14c3c8u: goto label_14c3c8;
        case 0x14c3e0u: goto label_14c3e0;
        case 0x14c3e8u: goto label_14c3e8;
        case 0x14c3fcu: goto label_14c3fc;
        case 0x14c408u: goto label_14c408;
        case 0x14c410u: goto label_14c410;
        case 0x14c42cu: goto label_14c42c;
        case 0x14c4bcu: goto label_14c4bc;
        case 0x14c554u: goto label_14c554;
        case 0x14c560u: goto label_14c560;
        case 0x14c568u: goto label_14c568;
        case 0x14c584u: goto label_14c584;
        case 0x14c614u: goto label_14c614;
        case 0x14c6e8u: goto label_14c6e8;
        case 0x14c760u: goto label_14c760;
        case 0x14c78cu: goto label_14c78c;
        case 0x14c79cu: goto label_14c79c;
        case 0x14c7a8u: goto label_14c7a8;
        case 0x14c7b0u: goto label_14c7b0;
        case 0x14c7ccu: goto label_14c7cc;
        case 0x14c880u: goto label_14c880;
        case 0x14c898u: goto label_14c898;
        case 0x14c8a0u: goto label_14c8a0;
        case 0x14c8a8u: goto label_14c8a8;
        case 0x14c8b4u: goto label_14c8b4;
        case 0x14c8bcu: goto label_14c8bc;
        case 0x14c8d8u: goto label_14c8d8;
        case 0x14c900u: goto label_14c900;
        case 0x14c914u: goto label_14c914;
        case 0x14c948u: goto label_14c948;
        case 0x14c950u: goto label_14c950;
        case 0x14c974u: goto label_14c974;
        case 0x14c998u: goto label_14c998;
        case 0x14c9a0u: goto label_14c9a0;
        case 0x14c9b8u: goto label_14c9b8;
        case 0x14c9c0u: goto label_14c9c0;
        case 0x14c9e4u: goto label_14c9e4;
        case 0x14ca08u: goto label_14ca08;
        case 0x14ca10u: goto label_14ca10;
        case 0x14ca18u: goto label_14ca18;
        case 0x14ca3cu: goto label_14ca3c;
        case 0x14ca60u: goto label_14ca60;
        case 0x14ca68u: goto label_14ca68;
        case 0x14ca70u: goto label_14ca70;
        case 0x14ca94u: goto label_14ca94;
        case 0x14cab8u: goto label_14cab8;
        case 0x14cac0u: goto label_14cac0;
        case 0x14cac8u: goto label_14cac8;
        case 0x14caecu: goto label_14caec;
        default: break;
    }

    ctx->pc = 0x14c250u;

    // 0x14c250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14c250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14c254: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14c254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14c258: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14c258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14c25c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c264: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c268: 0xc046658  jal         func_119960
    ctx->pc = 0x14C268u;
    SET_GPR_U32(ctx, 31, 0x14C270u);
    ctx->pc = 0x14C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C268u;
    // 0x14c26c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14C268u, 0x14C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C270u;
label_14c270:
    // 0x14c270: 0xc04665c  jal         func_119970
    ctx->pc = 0x14C270u;
    SET_GPR_U32(ctx, 31, 0x14C278u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14C270u, 0x14C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C278u;
label_14c278:
    // 0x14c278: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x14c278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x14c27c: 0x8e020474  lw          $v0, 0x474($s0)
    ctx->pc = 0x14c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1140)));
    // 0x14c280: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x14C280u;
    {
        const bool branch_taken_0x14c280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C280u;
        // 0x14c284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c280) {
            ctx->pc = 0x14C3D8u;
            goto label_14c3d8;
        }
    }
    ctx->pc = 0x14C288u;
    // 0x14c288: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14c288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c28c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c290: 0xa0431d68  sb          $v1, 0x1D68($v0)
    ctx->pc = 0x14c290u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7528), (uint8_t)GPR_U32(ctx, 3));
    // 0x14c294: 0x8e040470  lw          $a0, 0x470($s0)
    ctx->pc = 0x14c294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x14c298: 0xc053838  jal         func_14E0E0
    ctx->pc = 0x14C298u;
    SET_GPR_U32(ctx, 31, 0x14C2A0u);
    ctx->pc = 0x14C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C298u;
    // 0x14c29c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0E0u, 0x14C298u, 0x14C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C2A0u;
label_14c2a0:
    // 0x14c2a0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x14C2A0u;
    SET_GPR_U32(ctx, 31, 0x14C2A8u);
    ctx->pc = 0x14C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C2A0u;
    // 0x14c2a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x14C2A0u, 0x14C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C2A8u;
label_14c2a8:
    // 0x14c2a8: 0x8e040470  lw          $a0, 0x470($s0)
    ctx->pc = 0x14c2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x14c2ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14c2acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2b0: 0xc053858  jal         func_14E160
    ctx->pc = 0x14C2B0u;
    SET_GPR_U32(ctx, 31, 0x14C2B8u);
    ctx->pc = 0x14C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C2B0u;
    // 0x14c2b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E160u, 0x14C2B0u, 0x14C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C2B8u;
label_14c2b8:
    // 0x14c2b8: 0x8e040470  lw          $a0, 0x470($s0)
    ctx->pc = 0x14c2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x14c2bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14c2bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2c0: 0xc053874  jal         func_14E1D0
    ctx->pc = 0x14C2C0u;
    SET_GPR_U32(ctx, 31, 0x14C2C8u);
    ctx->pc = 0x14C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C2C0u;
    // 0x14c2c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E1D0u, 0x14C2C0u, 0x14C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C2C8u;
label_14c2c8:
    // 0x14c2c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14c2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x14c2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x14c2d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14c2d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2d8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x14C2D8u;
    SET_GPR_U32(ctx, 31, 0x14C2E0u);
    ctx->pc = 0x14C2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C2D8u;
    // 0x14c2dc: 0x26040484  addiu       $a0, $s0, 0x484 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x14C2D8u, 0x14C2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C2E0u;
label_14c2e0:
    // 0x14c2e0: 0xc0538ac  jal         func_14E2B0
    ctx->pc = 0x14C2E0u;
    SET_GPR_U32(ctx, 31, 0x14C2E8u);
    ctx->pc = 0x14C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C2E0u;
    // 0x14c2e4: 0x8e040470  lw          $a0, 0x470($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2B0u, 0x14C2E0u, 0x14C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C2E8u;
label_14c2e8:
    // 0x14c2e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c2ec: 0x26050584  addiu       $a1, $s0, 0x584
    ctx->pc = 0x14c2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14c2f0: 0xc051870  jal         func_1461C0
    ctx->pc = 0x14C2F0u;
    SET_GPR_U32(ctx, 31, 0x14C2F8u);
    ctx->pc = 0x14C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C2F0u;
    // 0x14c2f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x14C2F0u, 0x14C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C2F8u;
label_14c2f8:
    // 0x14c2f8: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14c2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14c2fc: 0xc0518a8  jal         func_1462A0
    ctx->pc = 0x14C2FCu;
    SET_GPR_U32(ctx, 31, 0x14C304u);
    ctx->pc = 0x14C300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C2FCu;
    // 0x14c300: 0x26050484  addiu       $a1, $s0, 0x484 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462A0u, 0x14C2FCu, 0x14C304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C304u;
label_14c304:
    // 0x14c304: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14c304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c308: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14c308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14c30c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c310: 0x90421d5c  lbu         $v0, 0x1D5C($v0)
    ctx->pc = 0x14c310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7516)));
    // 0x14c314: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x14C314u;
    {
        const bool branch_taken_0x14c314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c314) {
            ctx->pc = 0x14C370u;
            goto label_14c370;
        }
    }
    ctx->pc = 0x14C31Cu;
    // 0x14c31c: 0xae000624  sw          $zero, 0x624($s0)
    ctx->pc = 0x14c31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 0));
    // 0x14c320: 0x8e020470  lw          $v0, 0x470($s0)
    ctx->pc = 0x14c320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x14c324: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x14c324u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x14c328: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x14C328u;
    {
        const bool branch_taken_0x14c328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C328u;
        // 0x14c32c: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c328) {
            ctx->pc = 0x14C3C8u;
            goto label_14c3c8;
        }
    }
    ctx->pc = 0x14C330u;
    // 0x14c330: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14c330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14c334: 0x246338c0  addiu       $v1, $v1, 0x38C0
    ctx->pc = 0x14c334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14528));
    // 0x14c338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c33c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c340: 0x400008  jr          $v0
    ctx->pc = 0x14C340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14C348u: goto label_14c348;
            case 0x14C35Cu: goto label_14c35c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C340u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14C348u;
label_14c348:
    // 0x14c348: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14c348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14c34c: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14C34Cu;
    SET_GPR_U32(ctx, 31, 0x14C354u);
    ctx->pc = 0x14C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C34Cu;
    // 0x14c350: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14C34Cu, 0x14C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C354u;
label_14c354:
    // 0x14c354: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x14C354u;
    {
        const bool branch_taken_0x14c354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C354u;
        // 0x14c358: 0xae000474  sw          $zero, 0x474($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c354) {
            ctx->pc = 0x14C3CCu;
            goto label_14c3cc;
        }
    }
    ctx->pc = 0x14C35Cu;
label_14c35c:
    // 0x14c35c: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14c360: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14C360u;
    SET_GPR_U32(ctx, 31, 0x14C368u);
    ctx->pc = 0x14C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C360u;
    // 0x14c364: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14C360u, 0x14C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C368u;
label_14c368:
    // 0x14c368: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x14C368u;
    {
        const bool branch_taken_0x14c368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c368) {
            ctx->pc = 0x14C3C8u;
            goto label_14c3c8;
        }
    }
    ctx->pc = 0x14C370u;
label_14c370:
    // 0x14c370: 0x8e020468  lw          $v0, 0x468($s0)
    ctx->pc = 0x14c370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x14c374: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x14c374u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x14c378: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x14C378u;
    {
        const bool branch_taken_0x14c378 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C378u;
        // 0x14c37c: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c378) {
            ctx->pc = 0x14C3C8u;
            goto label_14c3c8;
        }
    }
    ctx->pc = 0x14C380u;
    // 0x14c380: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14c380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14c384: 0x246338a0  addiu       $v1, $v1, 0x38A0
    ctx->pc = 0x14c384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14496));
    // 0x14c388: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c38c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c390: 0x400008  jr          $v0
    ctx->pc = 0x14C390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14C398u: goto label_14c398;
            case 0x14C3B4u: goto label_14c3b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C390u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14C398u;
label_14c398:
    // 0x14c398: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14c398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14c39c: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14c39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14c3a0: 0xae020624  sw          $v0, 0x624($s0)
    ctx->pc = 0x14c3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 2));
    // 0x14c3a4: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14C3A4u;
    SET_GPR_U32(ctx, 31, 0x14C3ACu);
    ctx->pc = 0x14C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C3A4u;
    // 0x14c3a8: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14C3A4u, 0x14C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3ACu;
label_14c3ac:
    // 0x14c3ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14C3ACu;
    {
        const bool branch_taken_0x14c3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c3ac) {
            ctx->pc = 0x14C3C8u;
            goto label_14c3c8;
        }
    }
    ctx->pc = 0x14C3B4u;
label_14c3b4:
    // 0x14c3b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14c3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c3b8: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14c3bc: 0xae020624  sw          $v0, 0x624($s0)
    ctx->pc = 0x14c3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 2));
    // 0x14c3c0: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14C3C0u;
    SET_GPR_U32(ctx, 31, 0x14C3C8u);
    ctx->pc = 0x14C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C3C0u;
    // 0x14c3c4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14C3C0u, 0x14C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3C8u;
label_14c3c8:
    // 0x14c3c8: 0xae000474  sw          $zero, 0x474($s0)
    ctx->pc = 0x14c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1140), GPR_U32(ctx, 0));
label_14c3cc:
    // 0x14c3cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c3d0: 0xae020478  sw          $v0, 0x478($s0)
    ctx->pc = 0x14c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1144), GPR_U32(ctx, 2));
    // 0x14c3d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14c3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14c3d8:
    // 0x14c3d8: 0xc052fe0  jal         func_14BF80
    ctx->pc = 0x14C3D8u;
    SET_GPR_U32(ctx, 31, 0x14C3E0u);
    ctx->pc = 0x14BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BF80u, 0x14C3D8u, 0x14C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3E0u;
label_14c3e0:
    // 0x14c3e0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14C3E0u;
    SET_GPR_U32(ctx, 31, 0x14C3E8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14C3E0u, 0x14C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3E8u;
label_14c3e8:
    // 0x14c3e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c3ec: 0x144300da  bne         $v0, $v1, . + 4 + (0xDA << 2)
    ctx->pc = 0x14C3ECu;
    {
        const bool branch_taken_0x14c3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x14C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3ECu;
        // 0x14c3f0: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c3ec) {
            ctx->pc = 0x14C758u;
            goto label_14c758;
        }
    }
    ctx->pc = 0x14C3F4u;
    // 0x14c3f4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14C3F4u;
    SET_GPR_U32(ctx, 31, 0x14C3FCu);
    ctx->pc = 0x14C3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C3F4u;
    // 0x14c3f8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14C3F4u, 0x14C3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C3FCu;
label_14c3fc:
    // 0x14c3fc: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c400: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14C400u;
    SET_GPR_U32(ctx, 31, 0x14C408u);
    ctx->pc = 0x14C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C400u;
    // 0x14c404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14C400u, 0x14C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C408u;
label_14c408:
    // 0x14c408: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C408u;
    SET_GPR_U32(ctx, 31, 0x14C410u);
    ctx->pc = 0x14C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C408u;
    // 0x14c40c: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C408u, 0x14C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C410u;
label_14c410:
    // 0x14c410: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14c410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c414: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14c414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14c418: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14c418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14c41c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c420: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14c420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14c424: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14c424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14c428: 0x24660028  addiu       $a2, $v1, 0x28
    ctx->pc = 0x14c428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
label_14c42c:
    // 0x14c42c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14c42cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c430: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14c430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14c434: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14c434u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14c438: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14c438u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14c43c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14c440: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14c440u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14c444: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14C444u;
    {
        const bool branch_taken_0x14c444 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C444u;
        // 0x14c448: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c444) {
            ctx->pc = 0x14C42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c42c;
        }
    }
    ctx->pc = 0x14C44Cu;
    // 0x14c44c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c450: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x14c450u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x14c454: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C454u;
    {
        const bool branch_taken_0x14c454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c454) {
            ctx->pc = 0x14C4BCu;
            goto label_14c4bc;
        }
    }
    ctx->pc = 0x14C45Cu;
    // 0x14c45c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c460: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14c460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14c464: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14c464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14c468: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c46c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c470: 0xa0440328  sb          $a0, 0x328($v0)
    ctx->pc = 0x14c470u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 808), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c474: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c478: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c47c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c480: 0xa0440329  sb          $a0, 0x329($v0)
    ctx->pc = 0x14c480u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 809), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c484: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c488: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c48c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c490: 0xa044032a  sb          $a0, 0x32A($v0)
    ctx->pc = 0x14c490u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 810), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c494: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c498: 0x82040454  lb          $a0, 0x454($s0)
    ctx->pc = 0x14c498u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1108)));
    // 0x14c49c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c4a0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c4a4: 0xa044032b  sb          $a0, 0x32B($v0)
    ctx->pc = 0x14c4a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 811), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c4a8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c4ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c4b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c4b4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14C4B4u;
    {
        const bool branch_taken_0x14c4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C4B4u;
        // 0x14c4b8: 0xac43032c  sw          $v1, 0x32C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 812), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c4b4) {
            ctx->pc = 0x14C518u;
            goto label_14c518;
        }
    }
    ctx->pc = 0x14C4BCu;
label_14c4bc:
    // 0x14c4bc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c4c0: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x14c4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x14c4c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14c4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14c4c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c4cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c4d0: 0xa0440328  sb          $a0, 0x328($v0)
    ctx->pc = 0x14c4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 808), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c4d4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c4d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c4dc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c4e0: 0xa0440329  sb          $a0, 0x329($v0)
    ctx->pc = 0x14c4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 809), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c4e4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c4e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c4ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c4f0: 0xa044032a  sb          $a0, 0x32A($v0)
    ctx->pc = 0x14c4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 810), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c4f4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c4f8: 0x82040454  lb          $a0, 0x454($s0)
    ctx->pc = 0x14c4f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1108)));
    // 0x14c4fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c500: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c504: 0xa044032b  sb          $a0, 0x32B($v0)
    ctx->pc = 0x14c504u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 811), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c508: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c50c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c510: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c514: 0xac43032c  sw          $v1, 0x32C($v0)
    ctx->pc = 0x14c514u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 812), GPR_U32(ctx, 3));
label_14c518:
    // 0x14c518: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14c518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c51c: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c520: 0x8606044c  lh          $a2, 0x44C($s0)
    ctx->pc = 0x14c520u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1100)));
    // 0x14c524: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x14c524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14c528: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14c528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14c52c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c530: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c534: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x14c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c538: 0x8462002a  lh          $v0, 0x2A($v1)
    ctx->pc = 0x14c538u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x14c53c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x14c53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14c540: 0xa462002a  sh          $v0, 0x2A($v1)
    ctx->pc = 0x14c540u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x14c544: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c548: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c54c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14C54Cu;
    SET_GPR_U32(ctx, 31, 0x14C554u);
    ctx->pc = 0x14C550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C54Cu;
    // 0x14c550: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14C54Cu, 0x14C554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C554u;
label_14c554:
    // 0x14c554: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c558: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14C558u;
    SET_GPR_U32(ctx, 31, 0x14C560u);
    ctx->pc = 0x14C55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C558u;
    // 0x14c55c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14C558u, 0x14C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C560u;
label_14c560:
    // 0x14c560: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C560u;
    SET_GPR_U32(ctx, 31, 0x14C568u);
    ctx->pc = 0x14C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C560u;
    // 0x14c564: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C560u, 0x14C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C568u;
label_14c568:
    // 0x14c568: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14c568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c56c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14c56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14c570: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14c570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14c574: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c578: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14c578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14c57c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14c57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14c580: 0x24660028  addiu       $a2, $v1, 0x28
    ctx->pc = 0x14c580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
label_14c584:
    // 0x14c584: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14c584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c588: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14c588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14c58c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14c58cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14c590: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14c590u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14c594: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14c594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14c598: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14c598u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14c59c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14C59Cu;
    {
        const bool branch_taken_0x14c59c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C59Cu;
        // 0x14c5a0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c59c) {
            ctx->pc = 0x14C584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c584;
        }
    }
    ctx->pc = 0x14C5A4u;
    // 0x14c5a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c5a8: 0x84421d34  lh          $v0, 0x1D34($v0)
    ctx->pc = 0x14c5a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x14c5ac: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C5ACu;
    {
        const bool branch_taken_0x14c5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c5ac) {
            ctx->pc = 0x14C614u;
            goto label_14c614;
        }
    }
    ctx->pc = 0x14C5B4u;
    // 0x14c5b4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c5b8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14c5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14c5bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14c5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14c5c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c5c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c5c8: 0xa0440328  sb          $a0, 0x328($v0)
    ctx->pc = 0x14c5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 808), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c5cc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c5d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c5d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c5d8: 0xa0440329  sb          $a0, 0x329($v0)
    ctx->pc = 0x14c5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 809), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c5dc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c5e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c5e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c5e8: 0xa044032a  sb          $a0, 0x32A($v0)
    ctx->pc = 0x14c5e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 810), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c5ec: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c5f0: 0x82040458  lb          $a0, 0x458($s0)
    ctx->pc = 0x14c5f0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1112)));
    // 0x14c5f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c5f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c5fc: 0xa044032b  sb          $a0, 0x32B($v0)
    ctx->pc = 0x14c5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 811), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c600: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c604: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c608: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c60c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14C60Cu;
    {
        const bool branch_taken_0x14c60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C60Cu;
        // 0x14c610: 0xac43032c  sw          $v1, 0x32C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 812), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c60c) {
            ctx->pc = 0x14C670u;
            goto label_14c670;
        }
    }
    ctx->pc = 0x14C614u;
label_14c614:
    // 0x14c614: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c618: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x14c618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x14c61c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14c61cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14c620: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c624: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c628: 0xa0440328  sb          $a0, 0x328($v0)
    ctx->pc = 0x14c628u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 808), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c62c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c630: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c634: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c638: 0xa0440329  sb          $a0, 0x329($v0)
    ctx->pc = 0x14c638u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 809), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c63c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c640: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c640u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c644: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c648: 0xa044032a  sb          $a0, 0x32A($v0)
    ctx->pc = 0x14c648u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 810), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c64c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c650: 0x82040458  lb          $a0, 0x458($s0)
    ctx->pc = 0x14c650u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1112)));
    // 0x14c654: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c658: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c65c: 0xa044032b  sb          $a0, 0x32B($v0)
    ctx->pc = 0x14c65cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 811), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c660: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c664: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c668: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c66c: 0xac43032c  sw          $v1, 0x32C($v0)
    ctx->pc = 0x14c66cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 812), GPR_U32(ctx, 3));
label_14c670:
    // 0x14c670: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x14c670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x14c674: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x14c674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x14c678: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x14c678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14c67c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14c67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c680: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14c680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14c684: 0x86050450  lh          $a1, 0x450($s0)
    ctx->pc = 0x14c684u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1104)));
    // 0x14c688: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x14c688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x14c68c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14c68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14c690: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14c690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c694: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x14c694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14c698: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14c698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14c69c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c6a0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x14c6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c6a4: 0x8462002a  lh          $v0, 0x2A($v1)
    ctx->pc = 0x14c6a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x14c6a8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x14c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x14c6ac: 0xa462002a  sh          $v0, 0x2A($v1)
    ctx->pc = 0x14c6acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x14c6b0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c6b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c6b8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x14c6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x14c6bc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x14c6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x14c6c0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x14c6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x14c6c4: 0x30421fff  andi        $v0, $v0, 0x1FFF
    ctx->pc = 0x14c6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8191);
    // 0x14c6c8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x14c6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x14c6cc: 0x0  nop
    ctx->pc = 0x14c6ccu;
    // NOP
    // 0x14c6d0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x14c6d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x14c6d4: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x14c6d4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x14c6d8: 0x0  nop
    ctx->pc = 0x14c6d8u;
    // NOP
    // 0x14c6dc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x14c6dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x14c6e0: 0xc045c8c  jal         func_117230
    ctx->pc = 0x14C6E0u;
    SET_GPR_U32(ctx, 31, 0x14C6E8u);
    ctx->pc = 0x14C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C6E0u;
    // 0x14c6e4: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x14C6E0u, 0x14C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C6E8u;
label_14c6e8:
    // 0x14c6e8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x14c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x14c6ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14c6ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14c6f0: 0x0  nop
    ctx->pc = 0x14c6f0u;
    // NOP
    // 0x14c6f4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14c6f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14c6f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14c6f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14c6fc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14c6fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14c700: 0x0  nop
    ctx->pc = 0x14c700u;
    // NOP
    // 0x14c704: 0xae02044c  sw          $v0, 0x44C($s0)
    ctx->pc = 0x14c704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1100), GPR_U32(ctx, 2));
    // 0x14c708: 0x8e02044c  lw          $v0, 0x44C($s0)
    ctx->pc = 0x14c708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1100)));
    // 0x14c70c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x14c70cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x14c710: 0xae020450  sw          $v0, 0x450($s0)
    ctx->pc = 0x14c710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1104), GPR_U32(ctx, 2));
    // 0x14c714: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x14c714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x14c718: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c71c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x14c71cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x14c720: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14c720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c724: 0x24431d34  addiu       $v1, $v0, 0x1D34
    ctx->pc = 0x14c724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7476));
    // 0x14c728: 0x84421d34  lh          $v0, 0x1D34($v0)
    ctx->pc = 0x14c728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x14c72c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C72Cu;
    {
        const bool branch_taken_0x14c72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c72c) {
            ctx->pc = 0x14C73Cu;
            goto label_14c73c;
        }
    }
    ctx->pc = 0x14C734u;
    // 0x14c734: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14c734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14c738: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x14c738u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_14c73c:
    // 0x14c73c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c740: 0x24431d36  addiu       $v1, $v0, 0x1D36
    ctx->pc = 0x14c740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
    // 0x14c744: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x14c744u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x14c748: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C748u;
    {
        const bool branch_taken_0x14c748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c748) {
            ctx->pc = 0x14C758u;
            goto label_14c758;
        }
    }
    ctx->pc = 0x14C750u;
    // 0x14c750: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14c754: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x14c754u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_14c758:
    // 0x14c758: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14C758u;
    SET_GPR_U32(ctx, 31, 0x14C760u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14C758u, 0x14C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C760u;
label_14c760:
    // 0x14c760: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x14c760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14c764: 0x14200044  bnez        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x14C764u;
    {
        const bool branch_taken_0x14c764 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c764) {
            ctx->pc = 0x14C878u;
            goto label_14c878;
        }
    }
    ctx->pc = 0x14C76Cu;
    // 0x14c76c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c770: 0x8e040464  lw          $a0, 0x464($s0)
    ctx->pc = 0x14c770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14c774: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x14c774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14c778: 0x90421d38  lbu         $v0, 0x1D38($v0)
    ctx->pc = 0x14c778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7480)));
    // 0x14c77c: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x14C77Cu;
    {
        const bool branch_taken_0x14c77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c77c) {
            ctx->pc = 0x14C878u;
            goto label_14c878;
        }
    }
    ctx->pc = 0x14C784u;
    // 0x14c784: 0xc051b20  jal         func_146C80
    ctx->pc = 0x14C784u;
    SET_GPR_U32(ctx, 31, 0x14C78Cu);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x14C784u, 0x14C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C78Cu;
label_14c78c:
    // 0x14c78c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14c78cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c790: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c794: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14C794u;
    SET_GPR_U32(ctx, 31, 0x14C79Cu);
    ctx->pc = 0x14C798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C794u;
    // 0x14c798: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14C794u, 0x14C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C79Cu;
label_14c79c:
    // 0x14c79c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14c79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c7a0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14C7A0u;
    SET_GPR_U32(ctx, 31, 0x14C7A8u);
    ctx->pc = 0x14C7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C7A0u;
    // 0x14c7a4: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14C7A0u, 0x14C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C7A8u;
label_14c7a8:
    // 0x14c7a8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C7A8u;
    SET_GPR_U32(ctx, 31, 0x14C7B0u);
    ctx->pc = 0x14C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C7A8u;
    // 0x14c7ac: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C7A8u, 0x14C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C7B0u;
label_14c7b0:
    // 0x14c7b0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14c7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c7b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14c7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14c7b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14c7bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c7c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14c7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14c7c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14c7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14c7c8: 0x24660028  addiu       $a2, $v1, 0x28
    ctx->pc = 0x14c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
label_14c7cc:
    // 0x14c7cc: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14c7ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c7d0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14c7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14c7d4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14c7d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14c7d8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14c7d8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14c7dc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14c7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14c7e0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14c7e0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14c7e4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14C7E4u;
    {
        const bool branch_taken_0x14c7e4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C7E4u;
        // 0x14c7e8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c7e4) {
            ctx->pc = 0x14C7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c7cc;
        }
    }
    ctx->pc = 0x14C7ECu;
    // 0x14c7ec: 0x86020468  lh          $v0, 0x468($s0)
    ctx->pc = 0x14c7ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x14c7f0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14c7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14c7f4: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x14c7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c7f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14c7fc: 0x23280  sll         $a2, $v0, 10
    ctx->pc = 0x14c7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x14c800: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x14c800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14c804: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x14c804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x14c808: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c80c: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x14c80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c810: 0x84a2002a  lh          $v0, 0x2A($a1)
    ctx->pc = 0x14c810u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x14c814: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x14c814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14c818: 0xa4a2002a  sh          $v0, 0x2A($a1)
    ctx->pc = 0x14c818u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x14c81c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c820: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c824: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c828: 0xa0440328  sb          $a0, 0x328($v0)
    ctx->pc = 0x14c828u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 808), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c82c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c830: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c834: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c838: 0xa0440329  sb          $a0, 0x329($v0)
    ctx->pc = 0x14c838u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 809), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c83c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c840: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c844: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c848: 0xa044032a  sb          $a0, 0x32A($v0)
    ctx->pc = 0x14c848u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 810), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c84c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c850: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c854: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c858: 0xa044032b  sb          $a0, 0x32B($v0)
    ctx->pc = 0x14c858u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 811), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c85c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c860: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c864: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c868: 0xac43032c  sw          $v1, 0x32C($v0)
    ctx->pc = 0x14c868u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 812), GPR_U32(ctx, 3));
    // 0x14c86c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x14c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c870: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c874: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x14c874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_14c878:
    // 0x14c878: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14C878u;
    SET_GPR_U32(ctx, 31, 0x14C880u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14C878u, 0x14C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C880u;
label_14c880:
    // 0x14c880: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x14c880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14c884: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x14C884u;
    {
        const bool branch_taken_0x14c884 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C884u;
        // 0x14c888: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c884) {
            ctx->pc = 0x14C8A0u;
            goto label_14c8a0;
        }
    }
    ctx->pc = 0x14C88Cu;
    // 0x14c88c: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c890: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14C890u;
    SET_GPR_U32(ctx, 31, 0x14C898u);
    ctx->pc = 0x14C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C890u;
    // 0x14c894: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14C890u, 0x14C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C898u;
label_14c898:
    // 0x14c898: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14C898u;
    {
        const bool branch_taken_0x14c898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C898u;
        // 0x14c89c: 0x8e050468  lw          $a1, 0x468($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c898) {
            ctx->pc = 0x14C8ACu;
            goto label_14c8ac;
        }
    }
    ctx->pc = 0x14C8A0u;
label_14c8a0:
    // 0x14c8a0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14C8A0u;
    SET_GPR_U32(ctx, 31, 0x14C8A8u);
    ctx->pc = 0x14C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C8A0u;
    // 0x14c8a4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14C8A0u, 0x14C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C8A8u;
label_14c8a8:
    // 0x14c8a8: 0x8e050468  lw          $a1, 0x468($s0)
    ctx->pc = 0x14c8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
label_14c8ac:
    // 0x14c8ac: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14C8ACu;
    SET_GPR_U32(ctx, 31, 0x14C8B4u);
    ctx->pc = 0x14C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C8ACu;
    // 0x14c8b0: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14C8ACu, 0x14C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C8B4u;
label_14c8b4:
    // 0x14c8b4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C8B4u;
    SET_GPR_U32(ctx, 31, 0x14C8BCu);
    ctx->pc = 0x14C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C8B4u;
    // 0x14c8b8: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C8B4u, 0x14C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C8BCu;
label_14c8bc:
    // 0x14c8bc: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14c8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c8c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14c8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14c8c4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14c8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14c8c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c8cc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14c8d0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14c8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14c8d4: 0x24660028  addiu       $a2, $v1, 0x28
    ctx->pc = 0x14c8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
label_14c8d8:
    // 0x14c8d8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14c8d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c8dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14c8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14c8e0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14c8e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14c8e4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14c8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14c8e8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14c8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14c8ec: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14c8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14c8f0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14C8F0u;
    {
        const bool branch_taken_0x14c8f0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C8F0u;
        // 0x14c8f4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c8f0) {
            ctx->pc = 0x14C8D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c8d8;
        }
    }
    ctx->pc = 0x14C8F8u;
    // 0x14c8f8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14C8F8u;
    SET_GPR_U32(ctx, 31, 0x14C900u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14C8F8u, 0x14C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C900u;
label_14c900:
    // 0x14c900: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x14c900u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14c904: 0x14200081  bnez        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x14C904u;
    {
        const bool branch_taken_0x14c904 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c904) {
            ctx->pc = 0x14CB0Cu;
            goto label_14cb0c;
        }
    }
    ctx->pc = 0x14C90Cu;
    // 0x14c90c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x14C90Cu;
    SET_GPR_U32(ctx, 31, 0x14C914u);
    ctx->pc = 0x14C910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C90Cu;
    // 0x14c910: 0x8e040464  lw          $a0, 0x464($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x14C90Cu, 0x14C914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C914u;
label_14c914:
    // 0x14c914: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14c914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14c918: 0x10430067  beq         $v0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x14C918u;
    {
        const bool branch_taken_0x14c918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x14C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C918u;
        // 0x14c91c: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c918) {
            ctx->pc = 0x14CAB8u;
            goto label_14cab8;
        }
    }
    ctx->pc = 0x14C920u;
    // 0x14c920: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14c920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14c924: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x14C924u;
    {
        const bool branch_taken_0x14c924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x14C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C924u;
        // 0x14c928: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c924) {
            ctx->pc = 0x14CA60u;
            goto label_14ca60;
        }
    }
    ctx->pc = 0x14C92Cu;
    // 0x14c92c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c930: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C930u;
    {
        const bool branch_taken_0x14c930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c930) {
            ctx->pc = 0x14C998u;
            goto label_14c998;
        }
    }
    ctx->pc = 0x14C938u;
    // 0x14c938: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C938u;
    {
        const bool branch_taken_0x14c938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C938u;
        // 0x14c93c: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c938) {
            ctx->pc = 0x14C948u;
            goto label_14c948;
        }
    }
    ctx->pc = 0x14C940u;
    // 0x14c940: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x14C940u;
    {
        const bool branch_taken_0x14c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C940u;
        // 0x14c944: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c940) {
            ctx->pc = 0x14CB10u;
            goto label_14cb10;
        }
    }
    ctx->pc = 0x14C948u;
label_14c948:
    // 0x14c948: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C948u;
    SET_GPR_U32(ctx, 31, 0x14C950u);
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C948u, 0x14C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C950u;
label_14c950:
    // 0x14c950: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x14c950u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14c954: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c958: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14c958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c95c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14c960: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c964: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c968: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c96c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C96Cu;
    SET_GPR_U32(ctx, 31, 0x14C974u);
    ctx->pc = 0x14C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C96Cu;
    // 0x14c970: 0xa445002a  sh          $a1, 0x2A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C96Cu, 0x14C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C974u;
label_14c974:
    // 0x14c974: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x14c974u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x14c978: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14c978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c97c: 0x246500e0  addiu       $a1, $v1, 0xE0
    ctx->pc = 0x14c97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x14c980: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14c980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14c984: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c988: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14c988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14c98c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14c990: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x14C990u;
    {
        const bool branch_taken_0x14c990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C990u;
        // 0x14c994: 0xa465002c  sh          $a1, 0x2C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c990) {
            ctx->pc = 0x14CB0Cu;
            goto label_14cb0c;
        }
    }
    ctx->pc = 0x14C998u;
label_14c998:
    // 0x14c998: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14C998u;
    SET_GPR_U32(ctx, 31, 0x14C9A0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14C998u, 0x14C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C9A0u;
label_14c9a0:
    // 0x14c9a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14c9a4: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x14C9A4u;
    {
        const bool branch_taken_0x14c9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x14C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9A4u;
        // 0x14c9a8: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c9a4) {
            ctx->pc = 0x14CA08u;
            goto label_14ca08;
        }
    }
    ctx->pc = 0x14C9ACu;
    // 0x14c9ac: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c9b0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14C9B0u;
    SET_GPR_U32(ctx, 31, 0x14C9B8u);
    ctx->pc = 0x14C9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C9B0u;
    // 0x14c9b4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14C9B0u, 0x14C9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C9B8u;
label_14c9b8:
    // 0x14c9b8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C9B8u;
    SET_GPR_U32(ctx, 31, 0x14C9C0u);
    ctx->pc = 0x14C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C9B8u;
    // 0x14c9bc: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C9B8u, 0x14C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C9C0u;
label_14c9c0:
    // 0x14c9c0: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x14c9c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14c9c4: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14c9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14c9c8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c9cc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14c9d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c9d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14c9d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14c9dc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14C9DCu;
    SET_GPR_U32(ctx, 31, 0x14C9E4u);
    ctx->pc = 0x14C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C9DCu;
    // 0x14c9e0: 0xa445002a  sh          $a1, 0x2A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14C9DCu, 0x14C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C9E4u;
label_14c9e4:
    // 0x14c9e4: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x14c9e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x14c9e8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14c9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14c9ec: 0x2465ff20  addiu       $a1, $v1, -0xE0
    ctx->pc = 0x14c9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x14c9f0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14c9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14c9f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c9f8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14c9fc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14c9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14ca00: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x14CA00u;
    {
        const bool branch_taken_0x14ca00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CA00u;
        // 0x14ca04: 0xa465002c  sh          $a1, 0x2C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ca00) {
            ctx->pc = 0x14CB0Cu;
            goto label_14cb0c;
        }
    }
    ctx->pc = 0x14CA08u;
label_14ca08:
    // 0x14ca08: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14CA08u;
    SET_GPR_U32(ctx, 31, 0x14CA10u);
    ctx->pc = 0x14CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA08u;
    // 0x14ca0c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14CA08u, 0x14CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA10u;
label_14ca10:
    // 0x14ca10: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14CA10u;
    SET_GPR_U32(ctx, 31, 0x14CA18u);
    ctx->pc = 0x14CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA10u;
    // 0x14ca14: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14CA10u, 0x14CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA18u;
label_14ca18:
    // 0x14ca18: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x14ca18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14ca1c: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14ca1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14ca20: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14ca24: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14ca28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ca2c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14ca30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14ca34: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14CA34u;
    SET_GPR_U32(ctx, 31, 0x14CA3Cu);
    ctx->pc = 0x14CA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA34u;
    // 0x14ca38: 0xa445002a  sh          $a1, 0x2A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14CA34u, 0x14CA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA3Cu;
label_14ca3c:
    // 0x14ca3c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x14ca3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x14ca40: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14ca44: 0x2465ff20  addiu       $a1, $v1, -0xE0
    ctx->pc = 0x14ca44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x14ca48: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14ca48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14ca4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ca50: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14ca54: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14ca54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14ca58: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x14CA58u;
    {
        const bool branch_taken_0x14ca58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CA58u;
        // 0x14ca5c: 0xa465002c  sh          $a1, 0x2C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ca58) {
            ctx->pc = 0x14CB0Cu;
            goto label_14cb0c;
        }
    }
    ctx->pc = 0x14CA60u;
label_14ca60:
    // 0x14ca60: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14CA60u;
    SET_GPR_U32(ctx, 31, 0x14CA68u);
    ctx->pc = 0x14CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA60u;
    // 0x14ca64: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14CA60u, 0x14CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA68u;
label_14ca68:
    // 0x14ca68: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14CA68u;
    SET_GPR_U32(ctx, 31, 0x14CA70u);
    ctx->pc = 0x14CA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA68u;
    // 0x14ca6c: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14CA68u, 0x14CA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA70u;
label_14ca70:
    // 0x14ca70: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x14ca70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14ca74: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14ca78: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14ca78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14ca7c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14ca80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14ca84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14ca88: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14ca8c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14CA8Cu;
    SET_GPR_U32(ctx, 31, 0x14CA94u);
    ctx->pc = 0x14CA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA8Cu;
    // 0x14ca90: 0xa445002a  sh          $a1, 0x2A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14CA8Cu, 0x14CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA94u;
label_14ca94:
    // 0x14ca94: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x14ca94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x14ca98: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14ca98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14ca9c: 0x246500e0  addiu       $a1, $v1, 0xE0
    ctx->pc = 0x14ca9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x14caa0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14caa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14caa4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14caa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14caa8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14caa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14caac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14caacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cab0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x14CAB0u;
    {
        const bool branch_taken_0x14cab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CAB0u;
        // 0x14cab4: 0xa465002c  sh          $a1, 0x2C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cab0) {
            ctx->pc = 0x14CB0Cu;
            goto label_14cb0c;
        }
    }
    ctx->pc = 0x14CAB8u;
label_14cab8:
    // 0x14cab8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14CAB8u;
    SET_GPR_U32(ctx, 31, 0x14CAC0u);
    ctx->pc = 0x14CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CAB8u;
    // 0x14cabc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14CAB8u, 0x14CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CAC0u;
label_14cac0:
    // 0x14cac0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14CAC0u;
    SET_GPR_U32(ctx, 31, 0x14CAC8u);
    ctx->pc = 0x14CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CAC0u;
    // 0x14cac4: 0x26040428  addiu       $a0, $s0, 0x428 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14CAC0u, 0x14CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CAC8u;
label_14cac8:
    // 0x14cac8: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x14cac8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14cacc: 0x26040428  addiu       $a0, $s0, 0x428
    ctx->pc = 0x14caccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x14cad0: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14cad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14cad4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14cad8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cadc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14cae0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14cae4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14CAE4u;
    SET_GPR_U32(ctx, 31, 0x14CAECu);
    ctx->pc = 0x14CAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CAE4u;
    // 0x14cae8: 0xa445002a  sh          $a1, 0x2A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14CAE4u, 0x14CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CAECu;
label_14caec:
    // 0x14caec: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x14caecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x14caf0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14caf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14caf4: 0x2465ff20  addiu       $a1, $v1, -0xE0
    ctx->pc = 0x14caf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x14caf8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14cafc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cb00: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14cb04: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14cb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cb08: 0xa465002c  sh          $a1, 0x2C($v1)
    ctx->pc = 0x14cb08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 5));
label_14cb0c:
    // 0x14cb0c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14cb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_14cb10:
    // 0x14cb10: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14cb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14cb14: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x14cb14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x14cb18: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14cb18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14cb1c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14cb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cb20: 0xa0650328  sb          $a1, 0x328($v1)
    ctx->pc = 0x14cb20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 808), (uint8_t)GPR_U32(ctx, 5));
    // 0x14cb24: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14cb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14cb28: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14cb2c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cb30: 0xa0650329  sb          $a1, 0x329($v1)
    ctx->pc = 0x14cb30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 809), (uint8_t)GPR_U32(ctx, 5));
    // 0x14cb34: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14cb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14cb38: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14cb38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14cb3c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14cb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cb40: 0xa065032a  sb          $a1, 0x32A($v1)
    ctx->pc = 0x14cb40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 810), (uint8_t)GPR_U32(ctx, 5));
    // 0x14cb44: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14cb48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14cb48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14cb4c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cb50: 0xa065032b  sb          $a1, 0x32B($v1)
    ctx->pc = 0x14cb50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 811), (uint8_t)GPR_U32(ctx, 5));
    // 0x14cb54: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14cb58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14cb58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14cb5c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x14cb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cb60: 0xac64032c  sw          $a0, 0x32C($v1)
    ctx->pc = 0x14cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 812), GPR_U32(ctx, 4));
    // 0x14cb64: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x14cb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14cb68: 0x86050460  lh          $a1, 0x460($s0)
    ctx->pc = 0x14cb68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1120)));
    // 0x14cb6c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14cb70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cb74: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14cb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14cb78: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x14cb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x14cb7c: 0x8483002a  lh          $v1, 0x2A($a0)
    ctx->pc = 0x14cb7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x14cb80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14cb84: 0xa483002a  sh          $v1, 0x2A($a0)
    ctx->pc = 0x14cb84u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x14cb88: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x14cb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x14cb8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14cb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14cb90: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x14cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x14cb94: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14cb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14cb98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14cb98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14cb9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14cb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14cba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14cba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cba4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14cba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cba8: 0x3e00008  jr          $ra
    ctx->pc = 0x14CBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBA8u;
        // 0x14cbac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CBB0u;
}
