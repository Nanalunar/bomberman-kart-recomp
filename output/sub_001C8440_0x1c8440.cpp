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

// Function: sub_001C8440
// Address: 0x1c8440 - 0x1c85b0
void sub_001C8440_0x1c8440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8440_0x1c8440");
#endif

    switch (ctx->pc) {
        case 0x1c8460u: goto label_1c8460;
        case 0x1c84dcu: goto label_1c84dc;
        case 0x1c84e8u: goto label_1c84e8;
        case 0x1c84f4u: goto label_1c84f4;
        case 0x1c850cu: goto label_1c850c;
        case 0x1c8570u: goto label_1c8570;
        case 0x1c859cu: goto label_1c859c;
        default: break;
    }

    ctx->pc = 0x1c8440u;

    // 0x1c8440: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1c8440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1c8444: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c8444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c8448: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c8448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c844c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c844cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c8450: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8454: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c8454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8458: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1c8458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1c845c: 0x24a59600  addiu       $a1, $a1, -0x6A00
    ctx->pc = 0x1c845cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940160));
label_1c8460:
    // 0x1c8460: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1c8460u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c8464: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c8464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c8468: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c8468u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c846c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c846cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c8470: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1c8470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1c8474: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C8474u;
    {
        const bool branch_taken_0x1c8474 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1c8474) {
            ctx->pc = 0x1C8460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8460;
        }
    }
    ctx->pc = 0x1C847Cu;
    // 0x1c847c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1c847cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1c8480: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c8480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c8484: 0x24c69690  addiu       $a2, $a2, -0x6970
    ctx->pc = 0x1c8484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940304));
    // 0x1c8488: 0x240400b0  addiu       $a0, $zero, 0xB0
    ctx->pc = 0x1c8488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1c848c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1c848cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x269690u));
    // 0x1c8490: 0xc4c00020  lwc1        $f0, 0x20($a2)
    ctx->pc = 0x1c8490u;
    { uint32_t bits = FAST_READ32(0x2696B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8494: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1c8494u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2696A0u));
    // 0x1c8498: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1c8498u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1c849c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1c849cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1c84a0: 0xe4a00020  swc1        $f0, 0x20($a1)
    ctx->pc = 0x1c84a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x1c84a4: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c84a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c84a8: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c84a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c84ac: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c84acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c84b0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c84b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c84b4: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1c84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c84b8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c84b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c84bc: 0x7e020290  sq          $v0, 0x290($s0)
    ctx->pc = 0x1c84bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
    // 0x1c84c0: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c84c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c84c4: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c84c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c84c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c84c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c84cc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c84ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c84d0: 0x8c4200b0  lw          $v0, 0xB0($v0)
    ctx->pc = 0x1c84d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x1c84d4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C84D4u;
    SET_GPR_U32(ctx, 31, 0x1C84DCu);
    ctx->pc = 0x1C84D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84D4u;
    // 0x1c84d8: 0xae020284  sw          $v0, 0x284($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C84D4u, 0x1C84DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84DCu;
label_1c84dc:
    // 0x1c84dc: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c84dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c84e0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C84E0u;
    SET_GPR_U32(ctx, 31, 0x1C84E8u);
    ctx->pc = 0x1C84E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84E0u;
    // 0x1c84e4: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C84E0u, 0x1C84E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84E8u;
label_1c84e8:
    // 0x1c84e8: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c84e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c84ec: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C84ECu;
    SET_GPR_U32(ctx, 31, 0x1C84F4u);
    ctx->pc = 0x1C84F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84ECu;
    // 0x1c84f0: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C84ECu, 0x1C84F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84F4u;
label_1c84f4:
    // 0x1c84f4: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1c84f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1c84f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c84f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84fc: 0x8e0402f4  lw          $a0, 0x2F4($s0)
    ctx->pc = 0x1c84fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x1c8500: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c8500u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8504: 0x8e0502f8  lw          $a1, 0x2F8($s0)
    ctx->pc = 0x1c8504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    // 0x1c8508: 0x0  nop
    ctx->pc = 0x1c8508u;
    // NOP
label_1c850c:
    // 0x1c850c: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x1c850cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1c8510: 0xa34021  addu        $t0, $a1, $v1
    ctx->pc = 0x1c8510u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1c8514: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1c8514u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1c8518: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1c8518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1c851c: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1c851cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1c8520: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x1c8520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c8524: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1c8524u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1c8528: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1c8528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1c852c: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x1c852cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
    // 0x1c8530: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1c8530u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1c8534: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x1c8534u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x1c8538: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1c8538u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1c853c: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x1c853cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x1c8540: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1c8540u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1c8544: 0xad000010  sw          $zero, 0x10($t0)
    ctx->pc = 0x1c8544u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 0));
    // 0x1c8548: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1c8548u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1c854c: 0xad000014  sw          $zero, 0x14($t0)
    ctx->pc = 0x1c854cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 0));
    // 0x1c8550: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1c8550u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1c8554: 0xad000018  sw          $zero, 0x18($t0)
    ctx->pc = 0x1c8554u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 0));
    // 0x1c8558: 0xace0001c  sw          $zero, 0x1C($a3)
    ctx->pc = 0x1c8558u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
    // 0x1c855c: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C855Cu;
    {
        const bool branch_taken_0x1c855c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C855Cu;
        // 0x1c8560: 0xad00001c  sw          $zero, 0x1C($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c855c) {
            ctx->pc = 0x1C850Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c850c;
        }
    }
    ctx->pc = 0x1C8564u;
    // 0x1c8564: 0x28c1000b  slti        $at, $a2, 0xB
    ctx->pc = 0x1c8564u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c8568: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8568u;
    {
        const bool branch_taken_0x1c8568 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8568u;
        // 0x1c856c: 0x63880  sll         $a3, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8568) {
            ctx->pc = 0x1C8590u;
            goto label_1c8590;
        }
    }
    ctx->pc = 0x1C8570u;
label_1c8570:
    // 0x1c8570: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x1c8570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1c8574: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x1c8574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1c8578: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c8578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c857c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1c857cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1c8580: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c8580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c8584: 0x28c2000b  slti        $v0, $a2, 0xB
    ctx->pc = 0x1c8584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1c8588: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C8588u;
    {
        const bool branch_taken_0x1c8588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8588u;
        // 0x1c858c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8588) {
            ctx->pc = 0x1C8570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8570;
        }
    }
    ctx->pc = 0x1C8590u;
label_1c8590:
    // 0x1c8590: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c8590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c8594: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C8594u;
    SET_GPR_U32(ctx, 31, 0x1C859Cu);
    ctx->pc = 0x1C8598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8594u;
    // 0x1c8598: 0x248485b0  addiu       $a0, $a0, -0x7A50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C8594u, 0x1C859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C859Cu;
label_1c859c:
    // 0x1c859c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c859cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c85a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c85a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c85a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c85a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c85a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C85A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C85ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85A8u;
        // 0x1c85ac: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C85A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C85B0u;
}
