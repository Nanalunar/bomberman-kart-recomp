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

// Function: sub_001464F0
// Address: 0x1464f0 - 0x146670
void sub_001464F0_0x1464f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001464F0_0x1464f0");
#endif

    switch (ctx->pc) {
        case 0x14655cu: goto label_14655c;
        case 0x146568u: goto label_146568;
        case 0x146578u: goto label_146578;
        case 0x14659cu: goto label_14659c;
        case 0x1465d8u: goto label_1465d8;
        case 0x1465f8u: goto label_1465f8;
        case 0x146608u: goto label_146608;
        case 0x146624u: goto label_146624;
        default: break;
    }

    ctx->pc = 0x1464f0u;

    // 0x1464f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1464f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1464f4: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1464f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1464f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1464f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1464fc: 0x34432000  ori         $v1, $v0, 0x2000
    ctx->pc = 0x1464fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x146500: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x146500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x146504: 0x34422800  ori         $v0, $v0, 0x2800
    ctx->pc = 0x146504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x146508: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x146508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14650c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x14650cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146510: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x146510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x146514: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x146514u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146518: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x146518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14651c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x14651cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146520: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x146520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x146524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x146524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146528: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x146528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14652c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x14652cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146530: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x146530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146534: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x146534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14653c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146540: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x146540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146544: 0x8f84910c  lw          $a0, -0x6EF4($gp)
    ctx->pc = 0x146544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x146548: 0xafa800a4  sw          $t0, 0xA4($sp)
    ctx->pc = 0x146548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 8));
    // 0x14654c: 0xafa900a0  sw          $t1, 0xA0($sp)
    ctx->pc = 0x14654cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 9));
    // 0x146550: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x146550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
    // 0x146554: 0xc040454  jal         func_101150
    ctx->pc = 0x146554u;
    SET_GPR_U32(ctx, 31, 0x14655Cu);
    ctx->pc = 0x146558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146554u;
    // 0x146558: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x146554u, 0x14655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14655Cu;
label_14655c:
    // 0x14655c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14655cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146560: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x146560u;
    {
        const bool branch_taken_0x146560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146560u;
        // 0x146564: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146560) {
            ctx->pc = 0x146630u;
            goto label_146630;
        }
    }
    ctx->pc = 0x146568u;
label_146568:
    // 0x146568: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x146568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x14656c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14656cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146570: 0xc040454  jal         func_101150
    ctx->pc = 0x146570u;
    SET_GPR_U32(ctx, 31, 0x146578u);
    ctx->pc = 0x146574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146570u;
    // 0x146574: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x146570u, 0x146578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146578u;
label_146578:
    // 0x146578: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x146578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x14657c: 0x26080020  addiu       $t0, $s0, 0x20
    ctx->pc = 0x14657cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x146580: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x146580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x146584: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x146584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146588: 0x8c5300a8  lw          $s3, 0xA8($v0)
    ctx->pc = 0x146588u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x14658c: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x14658cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x146590: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x146590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146594: 0xc044972  jal         func_1125C8
    ctx->pc = 0x146594u;
    SET_GPR_U32(ctx, 31, 0x14659Cu);
    ctx->pc = 0x146598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146594u;
    // 0x146598: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1125C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1125C8u, 0x146594u, 0x14659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14659Cu;
label_14659c:
    // 0x14659c: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x14659cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x1465a0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1465a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1465a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1465a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1465a8: 0x8f839110  lw          $v1, -0x6EF0($gp)
    ctx->pc = 0x1465a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x1465ac: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1465acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1465b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1465b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1465b4: 0x8c8400a8  lw          $a0, 0xA8($a0)
    ctx->pc = 0x1465b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x1465b8: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1465B8u;
    {
        const bool branch_taken_0x1465b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1465BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465B8u;
        // 0x1465bc: 0xac640080  sw          $a0, 0x80($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465b8) {
            ctx->pc = 0x1465D8u;
            goto label_1465d8;
        }
    }
    ctx->pc = 0x1465C0u;
    // 0x1465c0: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x1465c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x1465c4: 0x26020020  addiu       $v0, $s0, 0x20
    ctx->pc = 0x1465c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1465c8: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1465c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1465cc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1465ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1465d0: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x1465D0u;
    SET_GPR_U32(ctx, 31, 0x1465D8u);
    ctx->pc = 0x1465D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465D0u;
    // 0x1465d4: 0x3c22821  addu        $a1, $fp, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x1465D0u, 0x1465D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465D8u;
label_1465d8:
    // 0x1465d8: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x1465D8u;
    {
        const bool branch_taken_0x1465d8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1465d8) {
            ctx->pc = 0x146608u;
            goto label_146608;
        }
    }
    ctx->pc = 0x1465E0u;
    // 0x1465e0: 0x8f82910c  lw          $v0, -0x6EF4($gp)
    ctx->pc = 0x1465e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x1465e4: 0x2d22821  addu        $a1, $s6, $s2
    ctx->pc = 0x1465e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1465e8: 0xac530080  sw          $s3, 0x80($v0)
    ctx->pc = 0x1465e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 19));
    // 0x1465ec: 0x8f84910c  lw          $a0, -0x6EF4($gp)
    ctx->pc = 0x1465ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x1465f0: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x1465F0u;
    SET_GPR_U32(ctx, 31, 0x1465F8u);
    ctx->pc = 0x1465F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465F0u;
    // 0x1465f4: 0x153080  sll         $a2, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x1465F0u, 0x1465F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465F8u;
label_1465f8:
    // 0x1465f8: 0x8f84910c  lw          $a0, -0x6EF4($gp)
    ctx->pc = 0x1465f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x1465fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1465fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146600: 0xc040454  jal         func_101150
    ctx->pc = 0x146600u;
    SET_GPR_U32(ctx, 31, 0x146608u);
    ctx->pc = 0x146604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146600u;
    // 0x146604: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x146600u, 0x146608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146608u;
label_146608:
    // 0x146608: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x146608u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x14660c: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x14660cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x146610: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x146610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146614: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x146614u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146618: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x146618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14661c: 0xc051900  jal         func_146400
    ctx->pc = 0x14661Cu;
    SET_GPR_U32(ctx, 31, 0x146624u);
    ctx->pc = 0x146620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14661Cu;
    // 0x146620: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146400u, 0x14661Cu, 0x146624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146624u;
label_146624:
    // 0x146624: 0x26520800  addiu       $s2, $s2, 0x800
    ctx->pc = 0x146624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2048));
    // 0x146628: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x146628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x14662c: 0x3a310001  xori        $s1, $s1, 0x1
    ctx->pc = 0x14662cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_146630:
    // 0x146630: 0x214182b  sltu        $v1, $s0, $s4
    ctx->pc = 0x146630u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x146634: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x146634u;
    {
        const bool branch_taken_0x146634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x146634) {
            ctx->pc = 0x146568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146568;
        }
    }
    ctx->pc = 0x14663Cu;
    // 0x14663c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x14663cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x146640: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x146640u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x146644: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x146644u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x146648: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x146648u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14664c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14664cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x146650: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x146650u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x146654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x146654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146658: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14665c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14665cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146660: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146664: 0x3e00008  jr          $ra
    ctx->pc = 0x146664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146664u;
        // 0x146668: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14666Cu;
    // 0x14666c: 0x0  nop
    ctx->pc = 0x14666cu;
    // NOP
    ctx->pc = 0x146670u;
}
