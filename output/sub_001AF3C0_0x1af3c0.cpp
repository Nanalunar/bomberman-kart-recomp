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

// Function: sub_001AF3C0
// Address: 0x1af3c0 - 0x1afab0
void sub_001AF3C0_0x1af3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF3C0_0x1af3c0");
#endif

    switch (ctx->pc) {
        case 0x1af434u: goto label_1af434;
        case 0x1af458u: goto label_1af458;
        case 0x1af460u: goto label_1af460;
        case 0x1af480u: goto label_1af480;
        case 0x1af488u: goto label_1af488;
        case 0x1af4acu: goto label_1af4ac;
        case 0x1af4b4u: goto label_1af4b4;
        case 0x1af500u: goto label_1af500;
        case 0x1af508u: goto label_1af508;
        case 0x1af53cu: goto label_1af53c;
        case 0x1af558u: goto label_1af558;
        case 0x1af560u: goto label_1af560;
        case 0x1af584u: goto label_1af584;
        case 0x1af5acu: goto label_1af5ac;
        case 0x1af690u: goto label_1af690;
        case 0x1af6bcu: goto label_1af6bc;
        case 0x1af6c4u: goto label_1af6c4;
        case 0x1af70cu: goto label_1af70c;
        case 0x1af728u: goto label_1af728;
        case 0x1af75cu: goto label_1af75c;
        case 0x1af764u: goto label_1af764;
        case 0x1af780u: goto label_1af780;
        case 0x1af788u: goto label_1af788;
        case 0x1af7a8u: goto label_1af7a8;
        case 0x1af7b0u: goto label_1af7b0;
        case 0x1af7f8u: goto label_1af7f8;
        case 0x1af800u: goto label_1af800;
        case 0x1af834u: goto label_1af834;
        case 0x1af83cu: goto label_1af83c;
        case 0x1af864u: goto label_1af864;
        case 0x1af874u: goto label_1af874;
        case 0x1af890u: goto label_1af890;
        case 0x1af948u: goto label_1af948;
        case 0x1af960u: goto label_1af960;
        case 0x1af994u: goto label_1af994;
        case 0x1af9b8u: goto label_1af9b8;
        case 0x1af9e4u: goto label_1af9e4;
        case 0x1afa00u: goto label_1afa00;
        case 0x1afa14u: goto label_1afa14;
        case 0x1afa3cu: goto label_1afa3c;
        case 0x1afa5cu: goto label_1afa5c;
        case 0x1afa78u: goto label_1afa78;
        default: break;
    }

    ctx->pc = 0x1af3c0u;

    // 0x1af3c0: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x1af3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x1af3c4: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1af3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1af3c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1af3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1af3cc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af3d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1af3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1af3d4: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1af3d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1af3d8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1af3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1af3dc: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1af3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1af3e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1af3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1af3e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1af3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1af3ec: 0x24e75050  addiu       $a3, $a3, 0x5050
    ctx->pc = 0x1af3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20560));
    // 0x1af3f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1af3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1af3f4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1af3f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1af3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1af3fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1af3fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af400: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1af400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1af404: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1af404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1af408: 0x2819021  addu        $s2, $s4, $at
    ctx->pc = 0x1af408u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1af40c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1af40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1af410: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1af410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1af414: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af418: 0x3421d39c  ori         $at, $at, 0xD39C
    ctx->pc = 0x1af418u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54172);
    // 0x1af41c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1af41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af420: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1af420u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af424: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1af424u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af428: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1af428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af42c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF42Cu;
    SET_GPR_U32(ctx, 31, 0x1AF434u);
    ctx->pc = 0x1AF430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF42Cu;
    // 0x1af430: 0x281f021  addu        $fp, $s4, $at (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF42Cu, 0x1AF434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF434u;
label_1af434:
    // 0x1af434: 0x8e85134c  lw          $a1, 0x134C($s4)
    ctx->pc = 0x1af434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1af438: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AF438u;
    {
        const bool branch_taken_0x1af438 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF438u;
        // 0x1af43c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af438) {
            ctx->pc = 0x1AF460u;
            goto label_1af460;
        }
    }
    ctx->pc = 0x1AF440u;
    // 0x1af440: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af440u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af444: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1af444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af448: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1af448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1af44c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af450: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF450u;
    SET_GPR_U32(ctx, 31, 0x1AF458u);
    ctx->pc = 0x1AF454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF450u;
    // 0x1af454: 0x24e74c90  addiu       $a3, $a3, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF450u, 0x1AF458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF458u;
label_1af458:
    // 0x1af458: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1AF458u;
    {
        const bool branch_taken_0x1af458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF458u;
        // 0x1af45c: 0x8e881328  lw          $t0, 0x1328($s4) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af458) {
            ctx->pc = 0x1AF540u;
            goto label_1af540;
        }
    }
    ctx->pc = 0x1AF460u;
label_1af460:
    // 0x1af460: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AF460u;
    {
        const bool branch_taken_0x1af460 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AF464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF460u;
        // 0x1af464: 0x28a1000a  slti        $at, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af460) {
            ctx->pc = 0x1AF488u;
            goto label_1af488;
        }
    }
    ctx->pc = 0x1AF468u;
    // 0x1af468: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af468u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af46c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1af46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af470: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1af470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1af474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af478: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF478u;
    SET_GPR_U32(ctx, 31, 0x1AF480u);
    ctx->pc = 0x1AF47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF478u;
    // 0x1af47c: 0x24e75060  addiu       $a3, $a3, 0x5060 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF478u, 0x1AF480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF480u;
label_1af480:
    // 0x1af480: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1AF480u;
    {
        const bool branch_taken_0x1af480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af480) {
            ctx->pc = 0x1AF53Cu;
            goto label_1af53c;
        }
    }
    ctx->pc = 0x1AF488u;
label_1af488:
    // 0x1af488: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1AF488u;
    {
        const bool branch_taken_0x1af488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF488u;
        // 0x1af48c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af488) {
            ctx->pc = 0x1AF4B4u;
            goto label_1af4b4;
        }
    }
    ctx->pc = 0x1AF490u;
    // 0x1af490: 0x24a8ffff  addiu       $t0, $a1, -0x1
    ctx->pc = 0x1af490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1af494: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af494u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af498: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1af498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af49c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1af49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1af4a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4a4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF4A4u;
    SET_GPR_U32(ctx, 31, 0x1AF4ACu);
    ctx->pc = 0x1AF4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF4A4u;
    // 0x1af4a8: 0x24e75070  addiu       $a3, $a3, 0x5070 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF4A4u, 0x1AF4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF4ACu;
label_1af4ac:
    // 0x1af4ac: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1AF4ACu;
    {
        const bool branch_taken_0x1af4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af4ac) {
            ctx->pc = 0x1AF53Cu;
            goto label_1af53c;
        }
    }
    ctx->pc = 0x1AF4B4u;
label_1af4b4:
    // 0x1af4b4: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x1af4b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af4b8: 0x0  nop
    ctx->pc = 0x1af4b8u;
    // NOP
    // 0x1af4bc: 0x0  nop
    ctx->pc = 0x1af4bcu;
    // NOP
    // 0x1af4c0: 0x4810  mfhi        $t1
    ctx->pc = 0x1af4c0u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x1af4c4: 0x15200010  bnez        $t1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AF4C4u;
    {
        const bool branch_taken_0x1af4c4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af4c4) {
            ctx->pc = 0x1AF508u;
            goto label_1af508;
        }
    }
    ctx->pc = 0x1AF4CCu;
    // 0x1af4cc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1af4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1af4d0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af4d4: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1af4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1af4d8: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x1af4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1af4dc: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x1af4dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af4e0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1af4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af4e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4e8: 0x24e75080  addiu       $a3, $a3, 0x5080
    ctx->pc = 0x1af4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20608));
    // 0x1af4ec: 0x1010  mfhi        $v0
    ctx->pc = 0x1af4ecu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af4f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1af4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1af4f4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af4f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af4f8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF4F8u;
    SET_GPR_U32(ctx, 31, 0x1AF500u);
    ctx->pc = 0x1AF4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF4F8u;
    // 0x1af4fc: 0x434021  addu        $t0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF4F8u, 0x1AF500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF500u;
label_1af500:
    // 0x1af500: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1AF500u;
    {
        const bool branch_taken_0x1af500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af500) {
            ctx->pc = 0x1AF53Cu;
            goto label_1af53c;
        }
    }
    ctx->pc = 0x1AF508u;
label_1af508:
    // 0x1af508: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1af508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1af50c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af50cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af510: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1af510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1af514: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x1af514u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1af518: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x1af518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af51c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1af51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af524: 0x24e75090  addiu       $a3, $a3, 0x5090
    ctx->pc = 0x1af524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20624));
    // 0x1af528: 0x1010  mfhi        $v0
    ctx->pc = 0x1af528u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af52c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1af52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1af530: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af530u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af534: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF534u;
    SET_GPR_U32(ctx, 31, 0x1AF53Cu);
    ctx->pc = 0x1AF538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF534u;
    // 0x1af538: 0x434021  addu        $t0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF534u, 0x1AF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF53Cu;
label_1af53c:
    // 0x1af53c: 0x8e881328  lw          $t0, 0x1328($s4)
    ctx->pc = 0x1af53cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
label_1af540:
    // 0x1af540: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af540u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af544: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1af544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af548: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1af548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1af54c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af550: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF550u;
    SET_GPR_U32(ctx, 31, 0x1AF558u);
    ctx->pc = 0x1AF554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF550u;
    // 0x1af554: 0x24e74af0  addiu       $a3, $a3, 0x4AF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF550u, 0x1AF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF558u;
label_1af558:
    // 0x1af558: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AF558u;
    SET_GPR_U32(ctx, 31, 0x1AF560u);
    ctx->pc = 0x1AF55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF558u;
    // 0x1af55c: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AF558u, 0x1AF560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF560u;
label_1af560:
    // 0x1af560: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1af560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1af564: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1af564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1af568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1af568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af56c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1af56cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af570: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1af570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1af574: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1AF574u;
    {
        const bool branch_taken_0x1af574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af574) {
            ctx->pc = 0x1AF640u;
            goto label_1af640;
        }
    }
    ctx->pc = 0x1AF57Cu;
    // 0x1af57c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AF57Cu;
    SET_GPR_U32(ctx, 31, 0x1AF584u);
    ctx->pc = 0x1AF580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF57Cu;
    // 0x1af580: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AF57Cu, 0x1AF584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF584u;
label_1af584:
    // 0x1af584: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1af584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1af588: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1af588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1af58c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1af58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af590: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1af590u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af594: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1af594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1af598: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF598u;
    {
        const bool branch_taken_0x1af598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af598) {
            ctx->pc = 0x1AF5A4u;
            goto label_1af5a4;
        }
    }
    ctx->pc = 0x1AF5A0u;
    // 0x1af5a0: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x1af5a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1af5a4:
    // 0x1af5a4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AF5A4u;
    SET_GPR_U32(ctx, 31, 0x1AF5ACu);
    ctx->pc = 0x1AF5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF5A4u;
    // 0x1af5a8: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AF5A4u, 0x1AF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF5ACu;
label_1af5ac:
    // 0x1af5ac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1af5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1af5b0: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1af5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1af5b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1af5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af5b8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1af5b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af5bc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1af5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1af5c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF5C0u;
    {
        const bool branch_taken_0x1af5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af5c0) {
            ctx->pc = 0x1AF5CCu;
            goto label_1af5cc;
        }
    }
    ctx->pc = 0x1AF5C8u;
    // 0x1af5c8: 0x2411fff8  addiu       $s1, $zero, -0x8
    ctx->pc = 0x1af5c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1af5cc:
    // 0x1af5cc: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1af5ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1af5d0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1af5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1af5d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF5D4u;
    {
        const bool branch_taken_0x1af5d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af5d4) {
            ctx->pc = 0x1AF5E8u;
            goto label_1af5e8;
        }
    }
    ctx->pc = 0x1AF5DCu;
    // 0x1af5dc: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1af5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1af5e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1af5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1af5e4: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1af5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1af5e8:
    // 0x1af5e8: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1af5e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1af5ec: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1af5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1af5f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF5F0u;
    {
        const bool branch_taken_0x1af5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af5f0) {
            ctx->pc = 0x1AF604u;
            goto label_1af604;
        }
    }
    ctx->pc = 0x1AF5F8u;
    // 0x1af5f8: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1af5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1af5fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1af5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1af600: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1af600u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1af604:
    // 0x1af604: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1af604u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1af608: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1af608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1af60c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF60Cu;
    {
        const bool branch_taken_0x1af60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF60Cu;
        // 0x1af610: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af60c) {
            ctx->pc = 0x1AF618u;
            goto label_1af618;
        }
    }
    ctx->pc = 0x1AF614u;
    // 0x1af614: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1af614u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1af618:
    // 0x1af618: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF618u;
    {
        const bool branch_taken_0x1af618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af618) {
            ctx->pc = 0x1AF624u;
            goto label_1af624;
        }
    }
    ctx->pc = 0x1AF620u;
    // 0x1af620: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1af620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1af624:
    // 0x1af624: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1af624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1af628: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF628u;
    {
        const bool branch_taken_0x1af628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF628u;
        // 0x1af62c: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af628) {
            ctx->pc = 0x1AF634u;
            goto label_1af634;
        }
    }
    ctx->pc = 0x1AF630u;
    // 0x1af630: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1af630u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1af634:
    // 0x1af634: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF634u;
    {
        const bool branch_taken_0x1af634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af634) {
            ctx->pc = 0x1AF640u;
            goto label_1af640;
        }
    }
    ctx->pc = 0x1AF63Cu;
    // 0x1af63c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1af63cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1af640:
    // 0x1af640: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1af640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1af644: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1af644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1af648: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1af648u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1af64c: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1af64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1af650: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1af650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1af654: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1af654u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1af658: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1af658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1af65c: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1af65cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1af660: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF660u;
    {
        const bool branch_taken_0x1af660 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af660) {
            ctx->pc = 0x1AF66Cu;
            goto label_1af66c;
        }
    }
    ctx->pc = 0x1AF668u;
    // 0x1af668: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1af668u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
label_1af66c:
    // 0x1af66c: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1af66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1af670: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF670u;
    {
        const bool branch_taken_0x1af670 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF670u;
        // 0x1af674: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af670) {
            ctx->pc = 0x1AF67Cu;
            goto label_1af67c;
        }
    }
    ctx->pc = 0x1AF678u;
    // 0x1af678: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1af678u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1af67c:
    // 0x1af67c: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1af67cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1af680: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x1af680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1af684: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1af684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af688: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1af688u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af68c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1af68cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1af690:
    // 0x1af690: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x1af690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1af694: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1af694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1af698: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1af698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1af69c: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1AF69Cu;
    {
        const bool branch_taken_0x1af69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1af69c) {
            ctx->pc = 0x1AF83Cu;
            goto label_1af83c;
        }
    }
    ctx->pc = 0x1AF6A4u;
    // 0x1af6a4: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1af6a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1af6a8: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x1af6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1af6ac: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x1af6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1af6b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1af6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af6b4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AF6B4u;
    SET_GPR_U32(ctx, 31, 0x1AF6BCu);
    ctx->pc = 0x1AF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF6B4u;
    // 0x1af6b8: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AF6B4u, 0x1AF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF6BCu;
label_1af6bc:
    // 0x1af6bc: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AF6BCu;
    SET_GPR_U32(ctx, 31, 0x1AF6C4u);
    ctx->pc = 0x1AF6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF6BCu;
    // 0x1af6c0: 0x27a401a0  addiu       $a0, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AF6BCu, 0x1AF6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF6C4u;
label_1af6c4:
    // 0x1af6c4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1af6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1af6c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1af6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1af6cc: 0x0  nop
    ctx->pc = 0x1af6ccu;
    // NOP
    // 0x1af6d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1af6d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1af6d4: 0x0  nop
    ctx->pc = 0x1af6d4u;
    // NOP
    // 0x1af6d8: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x1AF6D8u;
    {
        const bool branch_taken_0x1af6d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1af6d8) {
            ctx->pc = 0x1AF83Cu;
            goto label_1af83c;
        }
    }
    ctx->pc = 0x1AF6E0u;
    // 0x1af6e0: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x1AF6E0u;
    {
        const bool branch_taken_0x1af6e0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af6e0) {
            ctx->pc = 0x1AF70Cu;
            goto label_1af70c;
        }
    }
    ctx->pc = 0x1AF6E8u;
    // 0x1af6e8: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1af6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1af6ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1af6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1af6f0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1af6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1af6f4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1af6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af6f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1af6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1af6fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1af6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1af700: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1af700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1af704: 0xc046112  jal         func_118448
    ctx->pc = 0x1AF704u;
    SET_GPR_U32(ctx, 31, 0x1AF70Cu);
    ctx->pc = 0x1AF708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF704u;
    // 0x1af708: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AF704u, 0x1AF70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF70Cu;
label_1af70c:
    // 0x1af70c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af70cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af714: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1af714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af718: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1af718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af71c: 0x24e74720  addiu       $a3, $a3, 0x4720
    ctx->pc = 0x1af71cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    // 0x1af720: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF720u;
    SET_GPR_U32(ctx, 31, 0x1AF728u);
    ctx->pc = 0x1AF724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF720u;
    // 0x1af724: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF720u, 0x1AF728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF728u;
label_1af728:
    // 0x1af728: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1af728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1af72c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1af72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1af730: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1af730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1af734: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1af734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1af738: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1af738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1af73c: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AF73Cu;
    {
        const bool branch_taken_0x1af73c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF73Cu;
        // 0x1af740: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af73c) {
            ctx->pc = 0x1AF764u;
            goto label_1af764;
        }
    }
    ctx->pc = 0x1AF744u;
    // 0x1af744: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af744u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af74c: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1af74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1af750: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1af750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af754: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF754u;
    SET_GPR_U32(ctx, 31, 0x1AF75Cu);
    ctx->pc = 0x1AF758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF754u;
    // 0x1af758: 0x24e74c90  addiu       $a3, $a3, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF754u, 0x1AF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF75Cu;
label_1af75c:
    // 0x1af75c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1AF75Cu;
    {
        const bool branch_taken_0x1af75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af75c) {
            ctx->pc = 0x1AF84Cu;
            goto label_1af84c;
        }
    }
    ctx->pc = 0x1AF764u;
label_1af764:
    // 0x1af764: 0x14a60008  bne         $a1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AF764u;
    {
        const bool branch_taken_0x1af764 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x1AF768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF764u;
        // 0x1af768: 0x28a1000a  slti        $at, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af764) {
            ctx->pc = 0x1AF788u;
            goto label_1af788;
        }
    }
    ctx->pc = 0x1AF76Cu;
    // 0x1af76c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af76cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af774: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1af774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1af778: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF778u;
    SET_GPR_U32(ctx, 31, 0x1AF780u);
    ctx->pc = 0x1AF77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF778u;
    // 0x1af77c: 0x24e75060  addiu       $a3, $a3, 0x5060 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF778u, 0x1AF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF780u;
label_1af780:
    // 0x1af780: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1AF780u;
    {
        const bool branch_taken_0x1af780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af780) {
            ctx->pc = 0x1AF84Cu;
            goto label_1af84c;
        }
    }
    ctx->pc = 0x1AF788u;
label_1af788:
    // 0x1af788: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AF788u;
    {
        const bool branch_taken_0x1af788 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF788u;
        // 0x1af78c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af788) {
            ctx->pc = 0x1AF7B0u;
            goto label_1af7b0;
        }
    }
    ctx->pc = 0x1AF790u;
    // 0x1af790: 0x24a8ffff  addiu       $t0, $a1, -0x1
    ctx->pc = 0x1af790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1af794: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af794u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af79c: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1af79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1af7a0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF7A0u;
    SET_GPR_U32(ctx, 31, 0x1AF7A8u);
    ctx->pc = 0x1AF7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF7A0u;
    // 0x1af7a4: 0x24e75070  addiu       $a3, $a3, 0x5070 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF7A0u, 0x1AF7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF7A8u;
label_1af7a8:
    // 0x1af7a8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1AF7A8u;
    {
        const bool branch_taken_0x1af7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af7a8) {
            ctx->pc = 0x1AF84Cu;
            goto label_1af84c;
        }
    }
    ctx->pc = 0x1AF7B0u;
label_1af7b0:
    // 0x1af7b0: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x1af7b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af7b4: 0x0  nop
    ctx->pc = 0x1af7b4u;
    // NOP
    // 0x1af7b8: 0x0  nop
    ctx->pc = 0x1af7b8u;
    // NOP
    // 0x1af7bc: 0x4810  mfhi        $t1
    ctx->pc = 0x1af7bcu;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x1af7c0: 0x1520000f  bnez        $t1, . + 4 + (0xF << 2)
    ctx->pc = 0x1AF7C0u;
    {
        const bool branch_taken_0x1af7c0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af7c0) {
            ctx->pc = 0x1AF800u;
            goto label_1af800;
        }
    }
    ctx->pc = 0x1AF7C8u;
    // 0x1af7c8: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1af7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1af7cc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af7d0: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1af7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1af7d4: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x1af7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1af7d8: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x1af7d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af7dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af7e0: 0x24e75080  addiu       $a3, $a3, 0x5080
    ctx->pc = 0x1af7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20608));
    // 0x1af7e4: 0x1010  mfhi        $v0
    ctx->pc = 0x1af7e4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af7e8: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1af7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1af7ec: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af7ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af7f0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF7F0u;
    SET_GPR_U32(ctx, 31, 0x1AF7F8u);
    ctx->pc = 0x1AF7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF7F0u;
    // 0x1af7f4: 0x434021  addu        $t0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF7F0u, 0x1AF7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF7F8u;
label_1af7f8:
    // 0x1af7f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1AF7F8u;
    {
        const bool branch_taken_0x1af7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af7f8) {
            ctx->pc = 0x1AF84Cu;
            goto label_1af84c;
        }
    }
    ctx->pc = 0x1AF800u;
label_1af800:
    // 0x1af800: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1af800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1af804: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1af804u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1af808: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1af808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1af80c: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x1af80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1af810: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x1af810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af81c: 0x24e75090  addiu       $a3, $a3, 0x5090
    ctx->pc = 0x1af81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20624));
    // 0x1af820: 0x1010  mfhi        $v0
    ctx->pc = 0x1af820u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1af824: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1af824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1af828: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1af828u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1af82c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AF82Cu;
    SET_GPR_U32(ctx, 31, 0x1AF834u);
    ctx->pc = 0x1AF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF82Cu;
    // 0x1af830: 0x434021  addu        $t0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AF82Cu, 0x1AF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF834u;
label_1af834:
    // 0x1af834: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF834u;
    {
        const bool branch_taken_0x1af834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af834) {
            ctx->pc = 0x1AF84Cu;
            goto label_1af84c;
        }
    }
    ctx->pc = 0x1AF83Cu;
label_1af83c:
    // 0x1af83c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1af83cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1af840: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x1af840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1af844: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1AF844u;
    {
        const bool branch_taken_0x1af844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF844u;
        // 0x1af848: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af844) {
            ctx->pc = 0x1AF690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af690;
        }
    }
    ctx->pc = 0x1AF84Cu;
label_1af84c:
    // 0x1af84c: 0x0  nop
    ctx->pc = 0x1af84cu;
    // NOP
    // 0x1af850: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1AF850u;
    {
        const bool branch_taken_0x1af850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF850u;
        // 0x1af854: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af850) {
            ctx->pc = 0x1AF938u;
            goto label_1af938;
        }
    }
    ctx->pc = 0x1AF858u;
    // 0x1af858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1af858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af85c: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AF85Cu;
    SET_GPR_U32(ctx, 31, 0x1AF864u);
    ctx->pc = 0x1AF860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF85Cu;
    // 0x1af860: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AF85Cu, 0x1AF864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF864u;
label_1af864:
    // 0x1af864: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1af864u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af868: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af86c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1af86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1af870: 0x27a201c0  addiu       $v0, $sp, 0x1C0
    ctx->pc = 0x1af870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
label_1af874:
    // 0x1af874: 0x25240001  addiu       $a0, $t1, 0x1
    ctx->pc = 0x1af874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1af878: 0x28810400  slti        $at, $a0, 0x400
    ctx->pc = 0x1af878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1af87c: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AF87Cu;
    {
        const bool branch_taken_0x1af87c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF87Cu;
        // 0x1af880: 0x42840  sll         $a1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af87c) {
            ctx->pc = 0x1AF928u;
            goto label_1af928;
        }
    }
    ctx->pc = 0x1AF884u;
    // 0x1af884: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1af884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1af888: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1af888u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1af88c: 0x2463821  addu        $a3, $s2, $a2
    ctx->pc = 0x1af88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_1af890:
    // 0x1af890: 0x8cec0008  lw          $t4, 0x8($a3)
    ctx->pc = 0x1af890u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1af894: 0x8ce80020  lw          $t0, 0x20($a3)
    ctx->pc = 0x1af894u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x1af898: 0x15030002  bne         $t0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF898u;
    {
        const bool branch_taken_0x1af898 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AF89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF898u;
        // 0x1af89c: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af898) {
            ctx->pc = 0x1AF8A4u;
            goto label_1af8a4;
        }
    }
    ctx->pc = 0x1AF8A0u;
    // 0x1af8a0: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x1af8a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1af8a4:
    // 0x1af8a4: 0x0  nop
    ctx->pc = 0x1af8a4u;
    // NOP
    // 0x1af8a8: 0x2454021  addu        $t0, $s2, $a1
    ctx->pc = 0x1af8a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1af8ac: 0x8d0a0020  lw          $t2, 0x20($t0)
    ctx->pc = 0x1af8acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1af8b0: 0x15430002  bne         $t2, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AF8B0u;
    {
        const bool branch_taken_0x1af8b0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        if (branch_taken_0x1af8b0) {
            ctx->pc = 0x1AF8BCu;
            goto label_1af8bc;
        }
    }
    ctx->pc = 0x1AF8B8u;
    // 0x1af8b8: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x1af8b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1af8bc:
    // 0x1af8bc: 0x0  nop
    ctx->pc = 0x1af8bcu;
    // NOP
    // 0x1af8c0: 0x18b082a  slt         $at, $t4, $t3
    ctx->pc = 0x1af8c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1af8c4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AF8C4u;
    {
        const bool branch_taken_0x1af8c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af8c4) {
            ctx->pc = 0x1AF914u;
            goto label_1af914;
        }
    }
    ctx->pc = 0x1AF8CCu;
    // 0x1af8cc: 0x78ec0000  lq          $t4, 0x0($a3)
    ctx->pc = 0x1af8ccu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1af8d0: 0x78eb0010  lq          $t3, 0x10($a3)
    ctx->pc = 0x1af8d0u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1af8d4: 0x78ea0020  lq          $t2, 0x20($a3)
    ctx->pc = 0x1af8d4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x1af8d8: 0x7c4c0000  sq          $t4, 0x0($v0)
    ctx->pc = 0x1af8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 12));
    // 0x1af8dc: 0x7c4b0010  sq          $t3, 0x10($v0)
    ctx->pc = 0x1af8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 11));
    // 0x1af8e0: 0x7c4a0020  sq          $t2, 0x20($v0)
    ctx->pc = 0x1af8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 10));
    // 0x1af8e4: 0x790c0000  lq          $t4, 0x0($t0)
    ctx->pc = 0x1af8e4u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1af8e8: 0x790b0010  lq          $t3, 0x10($t0)
    ctx->pc = 0x1af8e8u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1af8ec: 0x790a0020  lq          $t2, 0x20($t0)
    ctx->pc = 0x1af8ecu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1af8f0: 0x7cec0000  sq          $t4, 0x0($a3)
    ctx->pc = 0x1af8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 12));
    // 0x1af8f4: 0x7ceb0010  sq          $t3, 0x10($a3)
    ctx->pc = 0x1af8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 11));
    // 0x1af8f8: 0x7cea0020  sq          $t2, 0x20($a3)
    ctx->pc = 0x1af8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 10));
    // 0x1af8fc: 0x784c0000  lq          $t4, 0x0($v0)
    ctx->pc = 0x1af8fcu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af900: 0x784b0010  lq          $t3, 0x10($v0)
    ctx->pc = 0x1af900u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1af904: 0x784a0020  lq          $t2, 0x20($v0)
    ctx->pc = 0x1af904u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1af908: 0x7d0c0000  sq          $t4, 0x0($t0)
    ctx->pc = 0x1af908u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 12));
    // 0x1af90c: 0x7d0b0010  sq          $t3, 0x10($t0)
    ctx->pc = 0x1af90cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 11));
    // 0x1af910: 0x7d0a0020  sq          $t2, 0x20($t0)
    ctx->pc = 0x1af910u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 10));
label_1af914:
    // 0x1af914: 0x0  nop
    ctx->pc = 0x1af914u;
    // NOP
    // 0x1af918: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1af918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1af91c: 0x28880400  slti        $t0, $a0, 0x400
    ctx->pc = 0x1af91cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1af920: 0x1500ffdb  bnez        $t0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1AF920u;
    {
        const bool branch_taken_0x1af920 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF920u;
        // 0x1af924: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af920) {
            ctx->pc = 0x1AF890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af890;
        }
    }
    ctx->pc = 0x1AF928u;
label_1af928:
    // 0x1af928: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1af928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1af92c: 0x292403ff  slti        $a0, $t1, 0x3FF
    ctx->pc = 0x1af92cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)1023) ? 1 : 0);
    // 0x1af930: 0x1480ffd0  bnez        $a0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1AF930u;
    {
        const bool branch_taken_0x1af930 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF930u;
        // 0x1af934: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af930) {
            ctx->pc = 0x1AF874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af874;
        }
    }
    ctx->pc = 0x1AF938u;
label_1af938:
    // 0x1af938: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF938u;
    {
        const bool branch_taken_0x1af938 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF938u;
        // 0x1af93c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af938) {
            ctx->pc = 0x1AF948u;
            goto label_1af948;
        }
    }
    ctx->pc = 0x1AF940u;
    // 0x1af940: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AF940u;
    SET_GPR_U32(ctx, 31, 0x1AF948u);
    ctx->pc = 0x1AF944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF940u;
    // 0x1af944: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AF940u, 0x1AF948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF948u;
label_1af948:
    // 0x1af948: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1af948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1af94c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1af94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1af950: 0x12c00017  beqz        $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AF950u;
    {
        const bool branch_taken_0x1af950 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF950u;
        // 0x1af954: 0xae821310  sw          $v0, 0x1310($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af950) {
            ctx->pc = 0x1AF9B0u;
            goto label_1af9b0;
        }
    }
    ctx->pc = 0x1AF958u;
    // 0x1af958: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AF958u;
    SET_GPR_U32(ctx, 31, 0x1AF960u);
    ctx->pc = 0x1AF95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF958u;
    // 0x1af95c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AF958u, 0x1AF960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF960u;
label_1af960:
    // 0x1af960: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1af960u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1af964: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AF964u;
    {
        const bool branch_taken_0x1af964 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af964) {
            ctx->pc = 0x1AF9ACu;
            goto label_1af9ac;
        }
    }
    ctx->pc = 0x1AF96Cu;
    // 0x1af96c: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1af96cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1af970: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1af970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1af974: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1af974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1af978: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1af978u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1af97c: 0x2128821  addu        $s1, $s0, $s2
    ctx->pc = 0x1af97cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1af980: 0x7e230010  sq          $v1, 0x10($s1)
    ctx->pc = 0x1af980u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 3));
    // 0x1af984: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1af984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1af988: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1af988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1af98c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AF98Cu;
    SET_GPR_U32(ctx, 31, 0x1AF994u);
    ctx->pc = 0x1AF990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF98Cu;
    // 0x1af990: 0x26260010  addiu       $a2, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AF98Cu, 0x1AF994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF994u;
label_1af994:
    // 0x1af994: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1af994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1af998: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1af998u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af99c: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1af99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1af9a0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1af9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1af9a4: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1af9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1af9a8: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1af9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_1af9ac:
    // 0x1af9ac: 0xae801310  sw          $zero, 0x1310($s4)
    ctx->pc = 0x1af9acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
label_1af9b0:
    // 0x1af9b0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AF9B0u;
    SET_GPR_U32(ctx, 31, 0x1AF9B8u);
    ctx->pc = 0x1AF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9B0u;
    // 0x1af9b4: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AF9B0u, 0x1AF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9B8u;
label_1af9b8:
    // 0x1af9b8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1af9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1af9bc: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1af9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1af9c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1af9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1af9c4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1af9c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1af9c8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1af9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1af9cc: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AF9CCu;
    {
        const bool branch_taken_0x1af9cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af9cc) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AF9D4u;
    // 0x1af9d4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1af9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1af9d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1af9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af9dc: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AF9DCu;
    SET_GPR_U32(ctx, 31, 0x1AF9E4u);
    ctx->pc = 0x1AF9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9DCu;
    // 0x1af9e0: 0xae821344  sw          $v0, 0x1344($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AF9DCu, 0x1AF9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9E4u;
label_1af9e4:
    // 0x1af9e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1af9e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af9e8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1af9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1af9ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1af9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af9f0: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1af9f0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1af9f4: 0x2538821  addu        $s1, $s2, $s3
    ctx->pc = 0x1af9f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1af9f8: 0xc046112  jal         func_118448
    ctx->pc = 0x1AF9F8u;
    SET_GPR_U32(ctx, 31, 0x1AFA00u);
    ctx->pc = 0x1AF9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9F8u;
    // 0x1af9fc: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AF9F8u, 0x1AFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA00u;
label_1afa00:
    // 0x1afa00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1afa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1afa04: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1afa04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afa08: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1afa08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1afa0c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AFA0Cu;
    SET_GPR_U32(ctx, 31, 0x1AFA14u);
    ctx->pc = 0x1AFA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA0Cu;
    // 0x1afa10: 0xac430020  sw          $v1, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AFA0Cu, 0x1AFA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA14u;
label_1afa14:
    // 0x1afa14: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1afa14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1afa18: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1afa18u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1afa1c: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1afa1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1afa20: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1afa20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1afa24: 0x0  nop
    ctx->pc = 0x1afa24u;
    // NOP
    // 0x1afa28: 0x0  nop
    ctx->pc = 0x1afa28u;
    // NOP
    // 0x1afa2c: 0x1010  mfhi        $v0
    ctx->pc = 0x1afa2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1afa30: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1afa30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1afa34: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AFA34u;
    SET_GPR_U32(ctx, 31, 0x1AFA3Cu);
    ctx->pc = 0x1AFA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA34u;
    // 0x1afa38: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AFA34u, 0x1AFA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA3Cu;
label_1afa3c:
    // 0x1afa3c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1afa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1afa40: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1afa40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1afa44: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1afa44u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1afa48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1afa48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afa4c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1afa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1afa50: 0x3810  mfhi        $a3
    ctx->pc = 0x1afa50u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1afa54: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AFA54u;
    SET_GPR_U32(ctx, 31, 0x1AFA5Cu);
    ctx->pc = 0x1AFA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA54u;
    // 0x1afa58: 0x24a550a0  addiu       $a1, $a1, 0x50A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AFA54u, 0x1AFA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA5Cu;
label_1afa5c:
    // 0x1afa5c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1afa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1afa60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1afa60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afa64: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1afa64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1afa68: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1afa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1afa6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1afa70: 0xc044620  jal         func_111880
    ctx->pc = 0x1AFA70u;
    SET_GPR_U32(ctx, 31, 0x1AFA78u);
    ctx->pc = 0x1AFA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA70u;
    // 0x1afa74: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AFA70u, 0x1AFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA78u;
label_1afa78:
    // 0x1afa78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1afa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1afa7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1afa7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1afa80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1afa80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1afa84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1afa84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1afa88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1afa88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1afa8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1afa8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1afa90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1afa90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1afa94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1afa94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1afa98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1afa98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1afa9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1afa9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAA0u;
        // 0x1afaa4: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFAA8u;
    // 0x1afaa8: 0x0  nop
    ctx->pc = 0x1afaa8u;
    // NOP
    // 0x1afaac: 0x0  nop
    ctx->pc = 0x1afaacu;
    // NOP
    ctx->pc = 0x1afab0u;
}
