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

// Function: sub_001BA8E0
// Address: 0x1ba8e0 - 0x1baae0
void sub_001BA8E0_0x1ba8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA8E0_0x1ba8e0");
#endif

    switch (ctx->pc) {
        case 0x1ba928u: goto label_1ba928;
        case 0x1ba97cu: goto label_1ba97c;
        case 0x1ba9bcu: goto label_1ba9bc;
        case 0x1ba9ccu: goto label_1ba9cc;
        case 0x1ba9fcu: goto label_1ba9fc;
        case 0x1baa04u: goto label_1baa04;
        case 0x1baa5cu: goto label_1baa5c;
        case 0x1baa6cu: goto label_1baa6c;
        case 0x1baaa8u: goto label_1baaa8;
        default: break;
    }

    ctx->pc = 0x1ba8e0u;

    // 0x1ba8e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ba8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ba8e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1ba8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1ba8e8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ba8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ba8ec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ba8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ba8f0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1ba8f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ba8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ba8f8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1ba8f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ba8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ba900: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ba900u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba904: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba908: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1ba908u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba90c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba910: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1ba910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba91c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1ba91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba920: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1BA920u;
    SET_GPR_U32(ctx, 31, 0x1BA928u);
    ctx->pc = 0x1BA924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA920u;
    // 0x1ba924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1BA920u, 0x1BA928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA928u;
label_1ba928:
    // 0x1ba928: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1BA928u;
    {
        const bool branch_taken_0x1ba928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba928) {
            ctx->pc = 0x1BAAB0u;
            goto label_1baab0;
        }
    }
    ctx->pc = 0x1BA930u;
    // 0x1ba930: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x1ba930u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1ba934: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x1ba934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1ba938: 0x24520324  addiu       $s2, $v0, 0x324
    ctx->pc = 0x1ba938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 804));
    // 0x1ba93c: 0x8c420324  lw          $v0, 0x324($v0)
    ctx->pc = 0x1ba93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x1ba940: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA940u;
    {
        const bool branch_taken_0x1ba940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba940) {
            ctx->pc = 0x1BA95Cu;
            goto label_1ba95c;
        }
    }
    ctx->pc = 0x1BA948u;
    // 0x1ba948: 0x18400024  blez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1BA948u;
    {
        const bool branch_taken_0x1ba948 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1ba948) {
            ctx->pc = 0x1BA9DCu;
            goto label_1ba9dc;
        }
    }
    ctx->pc = 0x1BA950u;
    // 0x1ba950: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ba950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ba954: 0x16c20021  bne         $s6, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1BA954u;
    {
        const bool branch_taken_0x1ba954 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ba954) {
            ctx->pc = 0x1BA9DCu;
            goto label_1ba9dc;
        }
    }
    ctx->pc = 0x1BA95Cu;
label_1ba95c:
    // 0x1ba95c: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BA95Cu;
    {
        const bool branch_taken_0x1ba95c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA95Cu;
        // 0x1ba960: 0x2a61007f  slti        $at, $s3, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba95c) {
            ctx->pc = 0x1BA97Cu;
            goto label_1ba97c;
        }
    }
    ctx->pc = 0x1BA964u;
    // 0x1ba964: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1ba964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1ba968: 0x1319c0  sll         $v1, $s3, 7
    ctx->pc = 0x1ba968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 7));
    // 0x1ba96c: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x1ba96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x1ba970: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x1ba970u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1ba974: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1BA974u;
    {
        const bool branch_taken_0x1ba974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA974u;
        // 0x1ba978: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba974) {
            ctx->pc = 0x1BA9BCu;
            goto label_1ba9bc;
        }
    }
    ctx->pc = 0x1BA97Cu;
label_1ba97c:
    // 0x1ba97c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA97Cu;
    {
        const bool branch_taken_0x1ba97c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA97Cu;
        // 0x1ba980: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba97c) {
            ctx->pc = 0x1BA98Cu;
            goto label_1ba98c;
        }
    }
    ctx->pc = 0x1BA984u;
    // 0x1ba984: 0x2413007f  addiu       $s3, $zero, 0x7F
    ctx->pc = 0x1ba984u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ba988: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1ba988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1ba98c:
    // 0x1ba98c: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x1ba98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x1ba990: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1ba990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ba994: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1ba994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1ba998: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ba998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ba99c: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x1ba99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1ba9a0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ba9a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ba9a4: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x1ba9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1ba9a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba9ac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1ba9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba9b0: 0x46800b20  cvt.s.w     $f12, $f1
    ctx->pc = 0x1ba9b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ba9b4: 0xc050908  jal         func_142420
    ctx->pc = 0x1BA9B4u;
    SET_GPR_U32(ctx, 31, 0x1BA9BCu);
    ctx->pc = 0x1BA9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9B4u;
    // 0x1ba9b8: 0x46800360  cvt.s.w     $f13, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1BA9B4u, 0x1BA9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9BCu;
label_1ba9bc:
    // 0x1ba9bc: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x1ba9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1ba9c0: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1ba9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ba9c4: 0xc050530  jal         func_1414C0
    ctx->pc = 0x1BA9C4u;
    SET_GPR_U32(ctx, 31, 0x1BA9CCu);
    ctx->pc = 0x1BA9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9C4u;
    // 0x1ba9c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1414C0u, 0x1BA9C4u, 0x1BA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9CCu;
label_1ba9cc:
    // 0x1ba9cc: 0x2351821  addu        $v1, $s1, $s5
    ctx->pc = 0x1ba9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1ba9d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ba9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba9d4: 0xac620304  sw          $v0, 0x304($v1)
    ctx->pc = 0x1ba9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 772), GPR_U32(ctx, 2));
    // 0x1ba9d8: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x1ba9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
label_1ba9dc:
    // 0x1ba9dc: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x1BA9DCu;
    {
        const bool branch_taken_0x1ba9dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9DCu;
        // 0x1ba9e0: 0x2351021  addu        $v0, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba9dc) {
            ctx->pc = 0x1BAA08u;
            goto label_1baa08;
        }
    }
    ctx->pc = 0x1BA9E4u;
    // 0x1ba9e4: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x1ba9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1ba9e8: 0x8c440304  lw          $a0, 0x304($v0)
    ctx->pc = 0x1ba9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x1ba9ec: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA9ECu;
    {
        const bool branch_taken_0x1ba9ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9ECu;
        // 0x1ba9f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba9ec) {
            ctx->pc = 0x1BAA04u;
            goto label_1baa04;
        }
    }
    ctx->pc = 0x1BA9F4u;
    // 0x1ba9f4: 0xc050678  jal         func_1419E0
    ctx->pc = 0x1BA9F4u;
    SET_GPR_U32(ctx, 31, 0x1BA9FCu);
    ctx->pc = 0x1BA9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9F4u;
    // 0x1ba9f8: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x1BA9F4u, 0x1BA9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9FCu;
label_1ba9fc:
    // 0x1ba9fc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1BA9FCu;
    {
        const bool branch_taken_0x1ba9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9FCu;
        // 0x1baa00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba9fc) {
            ctx->pc = 0x1BAAB0u;
            goto label_1baab0;
        }
    }
    ctx->pc = 0x1BAA04u;
label_1baa04:
    // 0x1baa04: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x1baa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
label_1baa08:
    // 0x1baa08: 0x24510304  addiu       $s1, $v0, 0x304
    ctx->pc = 0x1baa08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 772));
    // 0x1baa0c: 0x8c420304  lw          $v0, 0x304($v0)
    ctx->pc = 0x1baa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x1baa10: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BAA10u;
    {
        const bool branch_taken_0x1baa10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA10u;
        // 0x1baa14: 0x2a61007f  slti        $at, $s3, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baa10) {
            ctx->pc = 0x1BAA70u;
            goto label_1baa70;
        }
    }
    ctx->pc = 0x1BAA18u;
    // 0x1baa18: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAA18u;
    {
        const bool branch_taken_0x1baa18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA18u;
        // 0x1baa1c: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baa18) {
            ctx->pc = 0x1BAA28u;
            goto label_1baa28;
        }
    }
    ctx->pc = 0x1BAA20u;
    // 0x1baa20: 0x2413007f  addiu       $s3, $zero, 0x7F
    ctx->pc = 0x1baa20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1baa24: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x1baa24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_1baa28:
    // 0x1baa28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1baa28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baa2c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1baa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1baa30: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x1baa30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1baa34: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1baa34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1baa38: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x1baa38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1baa3c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1baa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1baa40: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1baa40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1baa44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1baa44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1baa48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1baa48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1baa4c: 0x0  nop
    ctx->pc = 0x1baa4cu;
    // NOP
    // 0x1baa50: 0x46800b20  cvt.s.w     $f12, $f1
    ctx->pc = 0x1baa50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1baa54: 0xc050908  jal         func_142420
    ctx->pc = 0x1BAA54u;
    SET_GPR_U32(ctx, 31, 0x1BAA5Cu);
    ctx->pc = 0x1BAA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA54u;
    // 0x1baa58: 0x46800360  cvt.s.w     $f13, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1BAA54u, 0x1BAA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA5Cu;
label_1baa5c:
    // 0x1baa5c: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x1baa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1baa60: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1baa60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1baa64: 0xc050678  jal         func_1419E0
    ctx->pc = 0x1BAA64u;
    SET_GPR_U32(ctx, 31, 0x1BAA6Cu);
    ctx->pc = 0x1BAA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA64u;
    // 0x1baa68: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x1BAA64u, 0x1BAA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA6Cu;
label_1baa6c:
    // 0x1baa6c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1baa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1baa70:
    // 0x1baa70: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1baa70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1baa74: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BAA74u;
    {
        const bool branch_taken_0x1baa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baa74) {
            ctx->pc = 0x1BAA80u;
            goto label_1baa80;
        }
    }
    ctx->pc = 0x1BAA7Cu;
    // 0x1baa7c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1baa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_1baa80:
    // 0x1baa80: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1baa80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1baa84: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BAA84u;
    {
        const bool branch_taken_0x1baa84 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1baa84) {
            ctx->pc = 0x1BAAACu;
            goto label_1baaac;
        }
    }
    ctx->pc = 0x1BAA8Cu;
    // 0x1baa8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1baa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1baa90: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1baa90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1baa94: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1baa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1baa98: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAA98u;
    {
        const bool branch_taken_0x1baa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1baa98) {
            ctx->pc = 0x1BAAACu;
            goto label_1baaac;
        }
    }
    ctx->pc = 0x1BAAA0u;
    // 0x1baaa0: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1BAAA0u;
    SET_GPR_U32(ctx, 31, 0x1BAAA8u);
    ctx->pc = 0x1BAAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAAA0u;
    // 0x1baaa4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1BAAA0u, 0x1BAAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAAA8u;
label_1baaa8:
    // 0x1baaa8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1baaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1baaac:
    // 0x1baaac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1baaacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1baab0:
    // 0x1baab0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1baab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1baab4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1baab4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1baab8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1baab8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1baabc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1baabcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1baac0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1baac0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1baac4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1baac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1baac8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1baac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1baacc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1baaccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1baad0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1baad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1baad4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAAD4u;
        // 0x1baad8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAADCu;
    // 0x1baadc: 0x0  nop
    ctx->pc = 0x1baadcu;
    // NOP
    ctx->pc = 0x1baae0u;
}
