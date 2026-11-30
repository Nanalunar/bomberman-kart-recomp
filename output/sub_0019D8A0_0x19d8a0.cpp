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

// Function: sub_0019D8A0
// Address: 0x19d8a0 - 0x19dc40
void sub_0019D8A0_0x19d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D8A0_0x19d8a0");
#endif

    switch (ctx->pc) {
        case 0x19d8e0u: goto label_19d8e0;
        case 0x19d8f4u: goto label_19d8f4;
        case 0x19da0cu: goto label_19da0c;
        case 0x19daa8u: goto label_19daa8;
        case 0x19db3cu: goto label_19db3c;
        case 0x19dbd8u: goto label_19dbd8;
        default: break;
    }

    ctx->pc = 0x19d8a0u;

    // 0x19d8a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19d8a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19d8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19d8a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19d8ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19d8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19d8b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19d8b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19d8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19d8b8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19d8b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d8c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19d8c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d8c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19d8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8cc: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x19d8ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x19d8d0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19d8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8d4: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x19d8d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d8d8: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x19D8D8u;
    {
        const bool branch_taken_0x19d8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8D8u;
        // 0x19d8dc: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8d8) {
            ctx->pc = 0x19DBF8u;
            goto label_19dbf8;
        }
    }
    ctx->pc = 0x19D8E0u;
label_19d8e0:
    // 0x19d8e0: 0x8643000e  lh          $v1, 0xE($s2)
    ctx->pc = 0x19d8e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x19d8e4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D8E4u;
    {
        const bool branch_taken_0x19d8e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8E4u;
        // 0x19d8e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8e4) {
            ctx->pc = 0x19D8F4u;
            goto label_19d8f4;
        }
    }
    ctx->pc = 0x19D8ECu;
    // 0x19d8ec: 0xc0674a0  jal         func_19D280
    ctx->pc = 0x19D8ECu;
    SET_GPR_U32(ctx, 31, 0x19D8F4u);
    ctx->pc = 0x19D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D280u, 0x19D8ECu, 0x19D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8F4u;
label_19d8f4:
    // 0x19d8f4: 0x0  nop
    ctx->pc = 0x19d8f4u;
    // NOP
    // 0x19d8f8: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D8F8u;
    {
        const bool branch_taken_0x19d8f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8F8u;
        // 0x19d8fc: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8f8) {
            ctx->pc = 0x19D914u;
            goto label_19d914;
        }
    }
    ctx->pc = 0x19D900u;
    // 0x19d900: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x19d900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19d904: 0xa644000a  sh          $a0, 0xA($s2)
    ctx->pc = 0x19d904u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x19d908: 0xa6400008  sh          $zero, 0x8($s2)
    ctx->pc = 0x19d908u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x19d90c: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x19d90cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x19d910: 0xa6430012  sh          $v1, 0x12($s2)
    ctx->pc = 0x19d910u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 18), (uint16_t)GPR_U32(ctx, 3));
label_19d914:
    // 0x19d914: 0x0  nop
    ctx->pc = 0x19d914u;
    // NOP
    // 0x19d918: 0x8643000e  lh          $v1, 0xE($s2)
    ctx->pc = 0x19d918u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x19d91c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x19d91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19d920: 0xa643000e  sh          $v1, 0xE($s2)
    ctx->pc = 0x19d920u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d924: 0x86430010  lh          $v1, 0x10($s2)
    ctx->pc = 0x19d924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x19d928: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d92c: 0xa6430010  sh          $v1, 0x10($s2)
    ctx->pc = 0x19d92cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d930: 0x86440010  lh          $a0, 0x10($s2)
    ctx->pc = 0x19d930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x19d934: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x19d934u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x19d938: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x19d938u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d93c: 0x0  nop
    ctx->pc = 0x19d93cu;
    // NOP
    // 0x19d940: 0x0  nop
    ctx->pc = 0x19d940u;
    // NOP
    // 0x19d944: 0x1810  mfhi        $v1
    ctx->pc = 0x19d944u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19d948: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x19D948u;
    {
        const bool branch_taken_0x19d948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d948) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D950u;
    // 0x19d950: 0x86430006  lh          $v1, 0x6($s2)
    ctx->pc = 0x19d950u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x19d954: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d958: 0xa6430006  sh          $v1, 0x6($s2)
    ctx->pc = 0x19d958u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d95c: 0x86430006  lh          $v1, 0x6($s2)
    ctx->pc = 0x19d95cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x19d960: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x19d960u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x19d964: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D964u;
    {
        const bool branch_taken_0x19d964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d964) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D96Cu;
    // 0x19d96c: 0xa6400006  sh          $zero, 0x6($s2)
    ctx->pc = 0x19d96cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x19d970: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x19d970u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
label_19d974:
    // 0x19d974: 0x0  nop
    ctx->pc = 0x19d974u;
    // NOP
    // 0x19d978: 0x86440008  lh          $a0, 0x8($s2)
    ctx->pc = 0x19d978u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19d97c: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D97Cu;
    {
        const bool branch_taken_0x19d97c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x19D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D97Cu;
        // 0x19d980: 0x28810003  slti        $at, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d97c) {
            ctx->pc = 0x19D98Cu;
            goto label_19d98c;
        }
    }
    ctx->pc = 0x19D984u;
    // 0x19d984: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D984u;
    {
        const bool branch_taken_0x19d984 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d984) {
            ctx->pc = 0x19D99Cu;
            goto label_19d99c;
        }
    }
    ctx->pc = 0x19D98Cu;
label_19d98c:
    // 0x19d98c: 0x0  nop
    ctx->pc = 0x19d98cu;
    // NOP
    // 0x19d990: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x19d990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19d994: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x19D994u;
    {
        const bool branch_taken_0x19d994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d994) {
            ctx->pc = 0x19DA18u;
            goto label_19da18;
        }
    }
    ctx->pc = 0x19D99Cu;
label_19d99c:
    // 0x19d99c: 0x0  nop
    ctx->pc = 0x19d99cu;
    // NOP
    // 0x19d9a0: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x19d9a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x19d9a4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19d9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19d9a8: 0x86540002  lh          $s4, 0x2($s2)
    ctx->pc = 0x19d9a8u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19d9ac: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x19d9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d9b0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D9B0u;
    {
        const bool branch_taken_0x19d9b0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9B0u;
        // 0x19d9b4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d9b0) {
            ctx->pc = 0x19D9C0u;
            goto label_19d9c0;
        }
    }
    ctx->pc = 0x19D9B8u;
    // 0x19d9b8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d9bc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x19d9bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_19d9c0:
    // 0x19d9c0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x19d9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19d9c4: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19d9c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19d9c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d9c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d9cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d9d0: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x19d9d0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d9d4: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19d9d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19d9d8: 0x2841ff00  slti        $at, $v0, -0x100
    ctx->pc = 0x19d9d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967040) ? 1 : 0);
    // 0x19d9dc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D9DCu;
    {
        const bool branch_taken_0x19d9dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d9dc) {
            ctx->pc = 0x19D9ECu;
            goto label_19d9ec;
        }
    }
    ctx->pc = 0x19D9E4u;
    // 0x19d9e4: 0x2402ff00  addiu       $v0, $zero, -0x100
    ctx->pc = 0x19d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x19d9e8: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x19d9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
label_19d9ec:
    // 0x19d9ec: 0x0  nop
    ctx->pc = 0x19d9ecu;
    // NOP
    // 0x19d9f0: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19d9f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19d9f4: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x19d9f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19d9f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d9fc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x19d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x19da00: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19da00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19da04: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19DA04u;
    SET_GPR_U32(ctx, 31, 0x19DA0Cu);
    ctx->pc = 0x19DA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DA04u;
    // 0x19da08: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19DA04u, 0x19DA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DA0Cu;
label_19da0c:
    // 0x19da0c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19DA0Cu;
    {
        const bool branch_taken_0x19da0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19da0c) {
            ctx->pc = 0x19DA18u;
            goto label_19da18;
        }
    }
    ctx->pc = 0x19DA14u;
    // 0x19da14: 0xa6540002  sh          $s4, 0x2($s2)
    ctx->pc = 0x19da14u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 20));
label_19da18:
    // 0x19da18: 0x86440008  lh          $a0, 0x8($s2)
    ctx->pc = 0x19da18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19da1c: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x19da1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19da20: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x19DA20u;
    {
        const bool branch_taken_0x19da20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA20u;
        // 0x19da24: 0x28810005  slti        $at, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19da20) {
            ctx->pc = 0x19DAB4u;
            goto label_19dab4;
        }
    }
    ctx->pc = 0x19DA28u;
    // 0x19da28: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x19DA28u;
    {
        const bool branch_taken_0x19da28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19da28) {
            ctx->pc = 0x19DAB4u;
            goto label_19dab4;
        }
    }
    ctx->pc = 0x19DA30u;
    // 0x19da30: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x19da30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x19da34: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19da34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19da38: 0x86540000  lh          $s4, 0x0($s2)
    ctx->pc = 0x19da38u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19da3c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x19da3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19da40: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DA40u;
    {
        const bool branch_taken_0x19da40 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DA40u;
        // 0x19da44: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19da40) {
            ctx->pc = 0x19DA50u;
            goto label_19da50;
        }
    }
    ctx->pc = 0x19DA48u;
    // 0x19da48: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19da48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19da4c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x19da4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_19da50:
    // 0x19da50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x19da50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19da54: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x19da54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19da58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19da58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19da5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19da60: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x19da60u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19da64: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x19da64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19da68: 0x28410101  slti        $at, $v0, 0x101
    ctx->pc = 0x19da68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x19da6c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DA6Cu;
    {
        const bool branch_taken_0x19da6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19da6c) {
            ctx->pc = 0x19DA7Cu;
            goto label_19da7c;
        }
    }
    ctx->pc = 0x19DA74u;
    // 0x19da74: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x19da74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19da78: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x19da78u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_19da7c:
    // 0x19da7c: 0x0  nop
    ctx->pc = 0x19da7cu;
    // NOP
    // 0x19da80: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x19da80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19da84: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19da84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19da88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19da88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19da8c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x19da90: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19da90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19da94: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x19da94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19da98: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19da98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19da9c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19da9cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19daa0: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19DAA0u;
    SET_GPR_U32(ctx, 31, 0x19DAA8u);
    ctx->pc = 0x19DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DAA0u;
    // 0x19daa4: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19DAA0u, 0x19DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAA8u;
label_19daa8:
    // 0x19daa8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19DAA8u;
    {
        const bool branch_taken_0x19daa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19daa8) {
            ctx->pc = 0x19DAB4u;
            goto label_19dab4;
        }
    }
    ctx->pc = 0x19DAB0u;
    // 0x19dab0: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x19dab0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
label_19dab4:
    // 0x19dab4: 0x0  nop
    ctx->pc = 0x19dab4u;
    // NOP
    // 0x19dab8: 0x86440008  lh          $a0, 0x8($s2)
    ctx->pc = 0x19dab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19dabc: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x19dabcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x19dac0: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x19DAC0u;
    {
        const bool branch_taken_0x19dac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAC0u;
        // 0x19dac4: 0x28810007  slti        $at, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dac0) {
            ctx->pc = 0x19DB48u;
            goto label_19db48;
        }
    }
    ctx->pc = 0x19DAC8u;
    // 0x19dac8: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x19DAC8u;
    {
        const bool branch_taken_0x19dac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dac8) {
            ctx->pc = 0x19DB48u;
            goto label_19db48;
        }
    }
    ctx->pc = 0x19DAD0u;
    // 0x19dad0: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x19dad0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x19dad4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19dad8: 0x86540002  lh          $s4, 0x2($s2)
    ctx->pc = 0x19dad8u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19dadc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x19dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19dae0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DAE0u;
    {
        const bool branch_taken_0x19dae0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DAE0u;
        // 0x19dae4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dae0) {
            ctx->pc = 0x19DAF0u;
            goto label_19daf0;
        }
    }
    ctx->pc = 0x19DAE8u;
    // 0x19dae8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19daec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x19daecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_19daf0:
    // 0x19daf0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x19daf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19daf4: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19daf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19daf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19daf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19dafc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19db00: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x19db00u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x19db04: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19db04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19db08: 0x284100c1  slti        $at, $v0, 0xC1
    ctx->pc = 0x19db08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x19db0c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DB0Cu;
    {
        const bool branch_taken_0x19db0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19db0c) {
            ctx->pc = 0x19DB1Cu;
            goto label_19db1c;
        }
    }
    ctx->pc = 0x19DB14u;
    // 0x19db14: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x19db14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x19db18: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x19db18u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
label_19db1c:
    // 0x19db1c: 0x0  nop
    ctx->pc = 0x19db1cu;
    // NOP
    // 0x19db20: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19db20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19db24: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x19db24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19db28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19db28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db2c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19db30: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19db30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19db34: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19DB34u;
    SET_GPR_U32(ctx, 31, 0x19DB3Cu);
    ctx->pc = 0x19DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DB34u;
    // 0x19db38: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19DB34u, 0x19DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB3Cu;
label_19db3c:
    // 0x19db3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19DB3Cu;
    {
        const bool branch_taken_0x19db3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19db3c) {
            ctx->pc = 0x19DB48u;
            goto label_19db48;
        }
    }
    ctx->pc = 0x19DB44u;
    // 0x19db44: 0xa6540002  sh          $s4, 0x2($s2)
    ctx->pc = 0x19db44u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 20));
label_19db48:
    // 0x19db48: 0x86440008  lh          $a0, 0x8($s2)
    ctx->pc = 0x19db48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19db4c: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x19db4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x19db50: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x19DB50u;
    {
        const bool branch_taken_0x19db50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DB50u;
        // 0x19db54: 0x28810009  slti        $at, $a0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19db50) {
            ctx->pc = 0x19DBE4u;
            goto label_19dbe4;
        }
    }
    ctx->pc = 0x19DB58u;
    // 0x19db58: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x19DB58u;
    {
        const bool branch_taken_0x19db58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19db58) {
            ctx->pc = 0x19DBE4u;
            goto label_19dbe4;
        }
    }
    ctx->pc = 0x19DB60u;
    // 0x19db60: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x19db60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x19db64: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19db64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19db68: 0x86540000  lh          $s4, 0x0($s2)
    ctx->pc = 0x19db68u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19db6c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x19db6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19db70: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DB70u;
    {
        const bool branch_taken_0x19db70 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DB70u;
        // 0x19db74: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19db70) {
            ctx->pc = 0x19DB80u;
            goto label_19db80;
        }
    }
    ctx->pc = 0x19DB78u;
    // 0x19db78: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19db7c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x19db7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_19db80:
    // 0x19db80: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x19db80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19db84: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x19db84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19db88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19db88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19db8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19db90: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x19db90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19db94: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x19db94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19db98: 0x2841fea0  slti        $at, $v0, -0x160
    ctx->pc = 0x19db98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294966944) ? 1 : 0);
    // 0x19db9c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DB9Cu;
    {
        const bool branch_taken_0x19db9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19db9c) {
            ctx->pc = 0x19DBACu;
            goto label_19dbac;
        }
    }
    ctx->pc = 0x19DBA4u;
    // 0x19dba4: 0x2402fea0  addiu       $v0, $zero, -0x160
    ctx->pc = 0x19dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966944));
    // 0x19dba8: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x19dba8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_19dbac:
    // 0x19dbac: 0x0  nop
    ctx->pc = 0x19dbacu;
    // NOP
    // 0x19dbb0: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x19dbb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19dbb4: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x19dbb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x19dbb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19dbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dbbc: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x19dbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x19dbc0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19dbc4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x19dbc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19dbc8: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19dbc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19dbcc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19dbccu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19dbd0: 0xc067710  jal         func_19DC40
    ctx->pc = 0x19DBD0u;
    SET_GPR_U32(ctx, 31, 0x19DBD8u);
    ctx->pc = 0x19DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DBD0u;
    // 0x19dbd4: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DC40u, 0x19DBD0u, 0x19DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DBD8u;
label_19dbd8:
    // 0x19dbd8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19DBD8u;
    {
        const bool branch_taken_0x19dbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dbd8) {
            ctx->pc = 0x19DBE4u;
            goto label_19dbe4;
        }
    }
    ctx->pc = 0x19DBE0u;
    // 0x19dbe0: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x19dbe0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
label_19dbe4:
    // 0x19dbe4: 0x0  nop
    ctx->pc = 0x19dbe4u;
    // NOP
    // 0x19dbe8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x19dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19dbec: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x19dbecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19dbf0: 0x26520016  addiu       $s2, $s2, 0x16
    ctx->pc = 0x19dbf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 22));
    // 0x19dbf4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x19dbf4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_19dbf8:
    // 0x19dbf8: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x19dbf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x19dbfc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x19dbfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19dc00: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x19dc00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19dc04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19dc04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19dc08: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x19dc08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19dc0c: 0x1460ff34  bnez        $v1, . + 4 + (-0xCC << 2)
    ctx->pc = 0x19DC0Cu;
    {
        const bool branch_taken_0x19dc0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19dc0c) {
            ctx->pc = 0x19D8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d8e0;
        }
    }
    ctx->pc = 0x19DC14u;
    // 0x19dc14: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19dc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19dc18: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19dc18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19dc1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19dc1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19dc20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19dc20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19dc24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19dc24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19dc28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19dc28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19dc2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19dc2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19dc30: 0x3e00008  jr          $ra
    ctx->pc = 0x19DC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC30u;
        // 0x19dc34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DC38u;
    // 0x19dc38: 0x0  nop
    ctx->pc = 0x19dc38u;
    // NOP
    // 0x19dc3c: 0x0  nop
    ctx->pc = 0x19dc3cu;
    // NOP
    ctx->pc = 0x19dc40u;
}
