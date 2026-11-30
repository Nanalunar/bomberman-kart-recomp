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

// Function: sub_00146880
// Address: 0x146880 - 0x146a00
void sub_00146880_0x146880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146880_0x146880");
#endif

    switch (ctx->pc) {
        case 0x1468b8u: goto label_1468b8;
        case 0x1468ccu: goto label_1468cc;
        case 0x1468f4u: goto label_1468f4;
        case 0x14690cu: goto label_14690c;
        case 0x14691cu: goto label_14691c;
        case 0x146924u: goto label_146924;
        case 0x146944u: goto label_146944;
        case 0x146970u: goto label_146970;
        case 0x14698cu: goto label_14698c;
        case 0x146994u: goto label_146994;
        case 0x14699cu: goto label_14699c;
        case 0x1469dcu: goto label_1469dc;
        default: break;
    }

    ctx->pc = 0x146880u;

    // 0x146880: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x146880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x146884: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x146884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x146888: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x146888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14688c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14688cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x146890: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x146890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x146894: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x146894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14689c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14689cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1468a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1468a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1468a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1468a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1468a8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1468A8u;
    {
        const bool branch_taken_0x1468a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1468ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1468A8u;
        // 0x1468ac: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1468a8) {
            ctx->pc = 0x1468BCu;
            goto label_1468bc;
        }
    }
    ctx->pc = 0x1468B0u;
    // 0x1468b0: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1468B0u;
    SET_GPR_U32(ctx, 31, 0x1468B8u);
    ctx->pc = 0x1468B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1468B0u;
    // 0x1468b4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1468B0u, 0x1468B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1468B8u;
label_1468b8:
    // 0x1468b8: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x1468b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1468bc:
    // 0x1468bc: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x1468bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x1468c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1468c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1468c4: 0xc040454  jal         func_101150
    ctx->pc = 0x1468C4u;
    SET_GPR_U32(ctx, 31, 0x1468CCu);
    ctx->pc = 0x1468C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1468C4u;
    // 0x1468c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x1468C4u, 0x1468CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1468CCu;
label_1468cc:
    // 0x1468cc: 0x8f829110  lw          $v0, -0x6EF0($gp)
    ctx->pc = 0x1468ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x1468d0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1468d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x1468d4: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x1468d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x1468d8: 0xac430080  sw          $v1, 0x80($v0)
    ctx->pc = 0x1468d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 3));
    // 0x1468dc: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x1468dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x1468e0: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x1468e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x1468e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1468E4u;
    {
        const bool branch_taken_0x1468e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1468e4) {
            ctx->pc = 0x1468F4u;
            goto label_1468f4;
        }
    }
    ctx->pc = 0x1468ECu;
    // 0x1468ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1468ECu;
    {
        const bool branch_taken_0x1468ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1468F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1468ECu;
        // 0x1468f0: 0x8e540040  lw          $s4, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1468ec) {
            ctx->pc = 0x1468FCu;
            goto label_1468fc;
        }
    }
    ctx->pc = 0x1468F4u;
label_1468f4:
    // 0x1468f4: 0x8e540048  lw          $s4, 0x48($s2)
    ctx->pc = 0x1468f4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1468f8: 0x0  nop
    ctx->pc = 0x1468f8u;
    // NOP
label_1468fc:
    // 0x1468fc: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x1468fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x146900: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x146900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146904: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x146904u;
    SET_GPR_U32(ctx, 31, 0x14690Cu);
    ctx->pc = 0x146908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146904u;
    // 0x146908: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x146904u, 0x14690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14690Cu;
label_14690c:
    // 0x14690c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14690cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146910: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x146910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x146914: 0xc044894  jal         func_112250
    ctx->pc = 0x146914u;
    SET_GPR_U32(ctx, 31, 0x14691Cu);
    ctx->pc = 0x146918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146914u;
    // 0x146918: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112250u, 0x146914u, 0x14691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14691Cu;
label_14691c:
    // 0x14691c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14691cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146920: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x146920u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_146924:
    // 0x146924: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x146924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x146928: 0x9042003c  lbu         $v0, 0x3C($v0)
    ctx->pc = 0x146928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x14692c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14692Cu;
    {
        const bool branch_taken_0x14692c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14692Cu;
        // 0x146930: 0x2551021  addu        $v0, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14692c) {
            ctx->pc = 0x146944u;
            goto label_146944;
        }
    }
    ctx->pc = 0x146934u;
    // 0x146934: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x146934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x146938: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x146938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x14693c: 0xc044894  jal         func_112250
    ctx->pc = 0x14693Cu;
    SET_GPR_U32(ctx, 31, 0x146944u);
    ctx->pc = 0x146940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14693Cu;
    // 0x146940: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112250u, 0x14693Cu, 0x146944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146944u;
label_146944:
    // 0x146944: 0x0  nop
    ctx->pc = 0x146944u;
    // NOP
    // 0x146948: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x146948u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14694c: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x14694cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x146950: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x146950u;
    {
        const bool branch_taken_0x146950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x146954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146950u;
        // 0x146954: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146950) {
            ctx->pc = 0x146924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146924;
        }
    }
    ctx->pc = 0x146958u;
    // 0x146958: 0x8e550054  lw          $s5, 0x54($s2)
    ctx->pc = 0x146958u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x14695c: 0x8e530058  lw          $s3, 0x58($s2)
    ctx->pc = 0x14695cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x146960: 0x16b3000c  bne         $s5, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x146960u;
    {
        const bool branch_taken_0x146960 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 19));
        ctx->pc = 0x146964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146960u;
        // 0x146964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146960) {
            ctx->pc = 0x146994u;
            goto label_146994;
        }
    }
    ctx->pc = 0x146968u;
    // 0x146968: 0xc044840  jal         func_112100
    ctx->pc = 0x146968u;
    SET_GPR_U32(ctx, 31, 0x146970u);
    ctx->pc = 0x14696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146968u;
    // 0x14696c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112100u, 0x146968u, 0x146970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146970u;
label_146970:
    // 0x146970: 0x8e450050  lw          $a1, 0x50($s2)
    ctx->pc = 0x146970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x146974: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x146974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146978: 0x8e470044  lw          $a3, 0x44($s2)
    ctx->pc = 0x146978u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x14697c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x14697cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146980: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x146980u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146984: 0xc05193c  jal         func_1464F0
    ctx->pc = 0x146984u;
    SET_GPR_U32(ctx, 31, 0x14698Cu);
    ctx->pc = 0x146988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146984u;
    // 0x146988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1464F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1464F0u, 0x146984u, 0x14698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14698Cu;
label_14698c:
    // 0x14698c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x14698Cu;
    {
        const bool branch_taken_0x14698c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14698Cu;
        // 0x146990: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14698c) {
            ctx->pc = 0x1469E0u;
            goto label_1469e0;
        }
    }
    ctx->pc = 0x146994u;
label_146994:
    // 0x146994: 0xc044840  jal         func_112100
    ctx->pc = 0x146994u;
    SET_GPR_U32(ctx, 31, 0x14699Cu);
    ctx->pc = 0x112100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112100u, 0x146994u, 0x14699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14699Cu;
label_14699c:
    // 0x14699c: 0x44950800  mtc1        $s5, $f1
    ctx->pc = 0x14699cu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1469a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1469a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1469a4: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1469a4u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1469a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1469a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1469acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1469b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1469b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469b4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1469b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1469b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469bc: 0x8e450050  lw          $a1, 0x50($s2)
    ctx->pc = 0x1469bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1469c0: 0x8e470044  lw          $a3, 0x44($s2)
    ctx->pc = 0x1469c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1469c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1469c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1469c8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1469c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1469cc: 0x0  nop
    ctx->pc = 0x1469ccu;
    // NOP
    // 0x1469d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1469d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1469d4: 0xc05199c  jal         func_146670
    ctx->pc = 0x1469D4u;
    SET_GPR_U32(ctx, 31, 0x1469DCu);
    ctx->pc = 0x1469D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1469D4u;
    // 0x1469d8: 0x46010301  sub.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146670u, 0x1469D4u, 0x1469DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469DCu;
label_1469dc:
    // 0x1469dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1469dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1469e0:
    // 0x1469e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1469e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1469e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1469e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1469e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1469e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1469ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1469ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1469f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1469f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1469f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1469f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1469f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1469F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1469FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1469F8u;
        // 0x1469fc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1469F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146A00u;
}
