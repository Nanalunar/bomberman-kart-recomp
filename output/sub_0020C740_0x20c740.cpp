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

// Function: sub_0020C740
// Address: 0x20c740 - 0x20c9f0
void sub_0020C740_0x20c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C740_0x20c740");
#endif

    switch (ctx->pc) {
        case 0x20c778u: goto label_20c778;
        case 0x20c79cu: goto label_20c79c;
        case 0x20c7a8u: goto label_20c7a8;
        case 0x20c7d8u: goto label_20c7d8;
        case 0x20c920u: goto label_20c920;
        default: break;
    }

    ctx->pc = 0x20c740u;

    // 0x20c740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20c744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20c748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20c748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20c74c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20c74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20c750: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x20c750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x20c754: 0xa3a2002c  sb          $v0, 0x2C($sp)
    ctx->pc = 0x20c754u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x20c758: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20c758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20c75c: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x20c75cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x20c760: 0xa3a2002d  sb          $v0, 0x2D($sp)
    ctx->pc = 0x20c760u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x20c764: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20c764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20c768: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x20c768u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x20c76c: 0xa3a2002e  sb          $v0, 0x2E($sp)
    ctx->pc = 0x20c76cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 46), (uint8_t)GPR_U32(ctx, 2));
    // 0x20c770: 0xc0821b0  jal         func_2086C0
    ctx->pc = 0x20C770u;
    SET_GPR_U32(ctx, 31, 0x20C778u);
    ctx->pc = 0x2086C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086C0u, 0x20C770u, 0x20C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C778u;
label_20c778:
    // 0x20c778: 0xaf829470  sw          $v0, -0x6B90($gp)
    ctx->pc = 0x20c778u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939760), GPR_U32(ctx, 2));
    // 0x20c77c: 0x8f829470  lw          $v0, -0x6B90($gp)
    ctx->pc = 0x20c77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939760)));
    // 0x20c780: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20c780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20c784: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x20c784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x20c788: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c78c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x20c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20c790: 0xaf829350  sw          $v0, -0x6CB0($gp)
    ctx->pc = 0x20c790u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939472), GPR_U32(ctx, 2));
    // 0x20c794: 0xc0834b4  jal         func_20D2D0
    ctx->pc = 0x20C794u;
    SET_GPR_U32(ctx, 31, 0x20C79Cu);
    ctx->pc = 0x20D2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D2D0u, 0x20C794u, 0x20C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C79Cu;
label_20c79c:
    // 0x20c79c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20c79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20C7A0u;
    {
        const bool branch_taken_0x20c7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c7a0) {
            ctx->pc = 0x20C7C0u;
            goto label_20c7c0;
        }
    }
    ctx->pc = 0x20C7A8u;
label_20c7a8:
    // 0x20c7a8: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x20c7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x20c7ac: 0x9064002c  lbu         $a0, 0x2C($v1)
    ctx->pc = 0x20c7acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x20c7b0: 0x278385fc  addiu       $v1, $gp, -0x7A04
    ctx->pc = 0x20c7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936060));
    // 0x20c7b4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20c7b8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x20c7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x20c7bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20c7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20c7c0:
    // 0x20c7c0: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x20c7c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x20c7c4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x20C7C4u;
    {
        const bool branch_taken_0x20c7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c7c4) {
            ctx->pc = 0x20C7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c7a8;
        }
    }
    ctx->pc = 0x20C7CCu;
    // 0x20c7cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20c7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7d0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x20C7D0u;
    {
        const bool branch_taken_0x20c7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c7d0) {
            ctx->pc = 0x20C984u;
            goto label_20c984;
        }
    }
    ctx->pc = 0x20C7D8u;
label_20c7d8:
    // 0x20c7d8: 0x278385fc  addiu       $v1, $gp, -0x7A04
    ctx->pc = 0x20c7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936060));
    // 0x20c7dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20c7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20c7e0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c7e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c7e4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20c7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c7e8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20c7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20c7ec: 0x278393c8  addiu       $v1, $gp, -0x6C38
    ctx->pc = 0x20c7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939592));
    // 0x20c7f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c7f4: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x20c7f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x20c7f8: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x20c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x20c7fc: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x20c7fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x20c800: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20c800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c804: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x20C804u;
    {
        const bool branch_taken_0x20c804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c804) {
            ctx->pc = 0x20C920u;
            goto label_20c920;
        }
    }
    ctx->pc = 0x20C80Cu;
    // 0x20c80c: 0x278385fc  addiu       $v1, $gp, -0x7A04
    ctx->pc = 0x20c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936060));
    // 0x20c810: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20c810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20c814: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c818: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20c818u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c81c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20c81cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c820: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20c820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c824: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20c824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c828: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20c82c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20c82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c830: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x20c830u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x20c834: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x20c834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x20c838: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x20c838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x20c83c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20c83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c840: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x20c840u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20c844: 0x0  nop
    ctx->pc = 0x20c844u;
    // NOP
    // 0x20c848: 0x0  nop
    ctx->pc = 0x20c848u;
    // NOP
    // 0x20c84c: 0x1812  mflo        $v1
    ctx->pc = 0x20c84cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x20c850: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x20c850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20c854: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x20c854u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x20c858: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20c858u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20c85c: 0x27839328  addiu       $v1, $gp, -0x6CD8
    ctx->pc = 0x20c85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939432));
    // 0x20c860: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c864: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x20c864u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x20c868: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20c868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20c86c: 0x27839328  addiu       $v1, $gp, -0x6CD8
    ctx->pc = 0x20c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939432));
    // 0x20c870: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20c870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c874: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x20c874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20c878: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x20c878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20c87c: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x20c87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
    // 0x20c880: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x20c880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x20c884: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x20c884u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x20c888: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x20c888u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x20c88c: 0x0  nop
    ctx->pc = 0x20c88cu;
    // NOP
    // 0x20c890: 0x1810  mfhi        $v1
    ctx->pc = 0x20c890u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x20c894: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x20c894u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x20c898: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c89c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x20c89cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x20c8a0: 0x278385fc  addiu       $v1, $gp, -0x7A04
    ctx->pc = 0x20c8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936060));
    // 0x20c8a4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20c8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20c8a8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c8a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c8ac: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20c8acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c8b0: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20c8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20c8b4: 0x27839328  addiu       $v1, $gp, -0x6CD8
    ctx->pc = 0x20c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939432));
    // 0x20c8b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c8bc: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x20c8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x20c8c0: 0x278385fc  addiu       $v1, $gp, -0x7A04
    ctx->pc = 0x20c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936060));
    // 0x20c8c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20c8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20c8c8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c8c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c8cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20c8ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c8d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20c8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c8d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20c8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c8d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c8dc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20c8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20c8e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20c8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c8e4: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x20c8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x20c8e8: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x20c8e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x20c8ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20c8ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c8f0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x20c8f0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20c8f4: 0x0  nop
    ctx->pc = 0x20c8f4u;
    // NOP
    // 0x20c8f8: 0x0  nop
    ctx->pc = 0x20c8f8u;
    // NOP
    // 0x20c8fc: 0x1812  mflo        $v1
    ctx->pc = 0x20c8fcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x20c900: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x20c900u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20c904: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x20c904u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x20c908: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20c908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20c90c: 0x27839348  addiu       $v1, $gp, -0x6CB8
    ctx->pc = 0x20c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939464));
    // 0x20c910: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c914: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x20c914u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x20c918: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x20C918u;
    {
        const bool branch_taken_0x20c918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c918) {
            ctx->pc = 0x20C980u;
            goto label_20c980;
        }
    }
    ctx->pc = 0x20C920u;
label_20c920:
    // 0x20c920: 0x278385fc  addiu       $v1, $gp, -0x7A04
    ctx->pc = 0x20c920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936060));
    // 0x20c924: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20c924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20c928: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c92c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20c92cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c930: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20c930u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20c934: 0x27839328  addiu       $v1, $gp, -0x6CD8
    ctx->pc = 0x20c934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939432));
    // 0x20c938: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c93c: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x20c93cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x20c940: 0x278385fc  addiu       $v1, $gp, -0x7A04
    ctx->pc = 0x20c940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936060));
    // 0x20c944: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20c944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20c948: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c948u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c94c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20c94cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c950: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20c950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c954: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x20c954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c958: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20c958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c95c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20c960: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20c960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c964: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x20c964u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x20c968: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x20c968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20c96c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x20c96cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x20c970: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20c970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20c974: 0x27839348  addiu       $v1, $gp, -0x6CB8
    ctx->pc = 0x20c974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939464));
    // 0x20c978: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c97c: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x20c97cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_20c980:
    // 0x20c980: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20c980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20c984:
    // 0x20c984: 0x0  nop
    ctx->pc = 0x20c984u;
    // NOP
    // 0x20c988: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x20c988u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x20c98c: 0x1460ff92  bnez        $v1, . + 4 + (-0x6E << 2)
    ctx->pc = 0x20C98Cu;
    {
        const bool branch_taken_0x20c98c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c98c) {
            ctx->pc = 0x20C7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c7d8;
        }
    }
    ctx->pc = 0x20C994u;
    // 0x20c994: 0x87839330  lh          $v1, -0x6CD0($gp)
    ctx->pc = 0x20c994u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939440)));
    // 0x20c998: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20c998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20c99c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20c99cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20c9a0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20C9A0u;
    {
        const bool branch_taken_0x20c9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c9a0) {
            ctx->pc = 0x20C9D0u;
            goto label_20c9d0;
        }
    }
    ctx->pc = 0x20C9A8u;
    // 0x20c9a8: 0x87839330  lh          $v1, -0x6CD0($gp)
    ctx->pc = 0x20c9a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939440)));
    // 0x20c9ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20c9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20c9b0: 0xa7839330  sh          $v1, -0x6CD0($gp)
    ctx->pc = 0x20c9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939440), (uint16_t)GPR_U32(ctx, 3));
    // 0x20c9b4: 0x87839330  lh          $v1, -0x6CD0($gp)
    ctx->pc = 0x20c9b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939440)));
    // 0x20c9b8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20c9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20c9bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20c9bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20c9c0: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x20c9c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x20c9c4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C9C4u;
    {
        const bool branch_taken_0x20c9c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c9c4) {
            ctx->pc = 0x20C9D0u;
            goto label_20c9d0;
        }
    }
    ctx->pc = 0x20C9CCu;
    // 0x20c9cc: 0xa7809330  sh          $zero, -0x6CD0($gp)
    ctx->pc = 0x20c9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939440), (uint16_t)GPR_U32(ctx, 0));
label_20c9d0:
    // 0x20c9d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20c9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c9d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c9d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20c9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20c9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x20C9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C9E4u;
    // 0x20c9e4: 0x0  nop
    ctx->pc = 0x20c9e4u;
    // NOP
    // 0x20c9e8: 0x0  nop
    ctx->pc = 0x20c9e8u;
    // NOP
    // 0x20c9ec: 0x0  nop
    ctx->pc = 0x20c9ecu;
    // NOP
    ctx->pc = 0x20c9f0u;
}
