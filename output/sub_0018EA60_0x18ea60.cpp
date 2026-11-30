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

// Function: sub_0018EA60
// Address: 0x18ea60 - 0x18ece0
void sub_0018EA60_0x18ea60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EA60_0x18ea60");
#endif

    switch (ctx->pc) {
        case 0x18ea90u: goto label_18ea90;
        case 0x18ea98u: goto label_18ea98;
        case 0x18eaa0u: goto label_18eaa0;
        case 0x18eb04u: goto label_18eb04;
        case 0x18eb2cu: goto label_18eb2c;
        case 0x18eb58u: goto label_18eb58;
        case 0x18ebf8u: goto label_18ebf8;
        case 0x18ec94u: goto label_18ec94;
        case 0x18ec9cu: goto label_18ec9c;
        case 0x18ecacu: goto label_18ecac;
        case 0x18ecc0u: goto label_18ecc0;
        default: break;
    }

    ctx->pc = 0x18ea60u;

    // 0x18ea60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18ea60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18ea64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18ea64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18ea68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18ea68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18ea6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18ea6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18ea70: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18ea70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ea74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18ea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18ea78: 0x90a20400  lbu         $v0, 0x400($a1)
    ctx->pc = 0x18ea78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x18ea7c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18EA7Cu;
    {
        const bool branch_taken_0x18ea7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EA7Cu;
        // 0x18ea80: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ea7c) {
            ctx->pc = 0x18EAA0u;
            goto label_18eaa0;
        }
    }
    ctx->pc = 0x18EA84u;
    // 0x18ea84: 0x864403f8  lh          $a0, 0x3F8($s2)
    ctx->pc = 0x18ea84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1016)));
    // 0x18ea88: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x18EA88u;
    SET_GPR_U32(ctx, 31, 0x18EA90u);
    ctx->pc = 0x18EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA88u;
    // 0x18ea8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x18EA88u, 0x18EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA90u;
label_18ea90:
    // 0x18ea90: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18EA90u;
    SET_GPR_U32(ctx, 31, 0x18EA98u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18EA90u, 0x18EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA98u;
label_18ea98:
    // 0x18ea98: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x18EA98u;
    {
        const bool branch_taken_0x18ea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EA98u;
        // 0x18ea9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ea98) {
            ctx->pc = 0x18ECC4u;
            goto label_18ecc4;
        }
    }
    ctx->pc = 0x18EAA0u;
label_18eaa0:
    // 0x18eaa0: 0x864303f8  lh          $v1, 0x3F8($s2)
    ctx->pc = 0x18eaa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1016)));
    // 0x18eaa4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x18eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x18eaa8: 0x24420e88  addiu       $v0, $v0, 0xE88
    ctx->pc = 0x18eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3720));
    // 0x18eaac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18eab0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x18eab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18eab4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18EAB4u;
    {
        const bool branch_taken_0x18eab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eab4) {
            ctx->pc = 0x18EAC8u;
            goto label_18eac8;
        }
    }
    ctx->pc = 0x18EABCu;
    // 0x18eabc: 0x864203fe  lh          $v0, 0x3FE($s2)
    ctx->pc = 0x18eabcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1022)));
    // 0x18eac0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18eac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18eac4: 0xa64203fc  sh          $v0, 0x3FC($s2)
    ctx->pc = 0x18eac4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1020), (uint16_t)GPR_U32(ctx, 2));
label_18eac8:
    // 0x18eac8: 0x964203fe  lhu         $v0, 0x3FE($s2)
    ctx->pc = 0x18eac8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1022)));
    // 0x18eacc: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18EACCu;
    {
        const bool branch_taken_0x18eacc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18eacc) {
            ctx->pc = 0x18EAE0u;
            goto label_18eae0;
        }
    }
    ctx->pc = 0x18EAD4u;
    // 0x18ead4: 0x964203fc  lhu         $v0, 0x3FC($s2)
    ctx->pc = 0x18ead4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1020)));
    // 0x18ead8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18eadc: 0xa64203fc  sh          $v0, 0x3FC($s2)
    ctx->pc = 0x18eadcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1020), (uint16_t)GPR_U32(ctx, 2));
label_18eae0:
    // 0x18eae0: 0x964303fc  lhu         $v1, 0x3FC($s2)
    ctx->pc = 0x18eae0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1020)));
    // 0x18eae4: 0x964203fe  lhu         $v0, 0x3FE($s2)
    ctx->pc = 0x18eae4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1022)));
    // 0x18eae8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18eae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18eaec: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18EAECu;
    {
        const bool branch_taken_0x18eaec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EAECu;
        // 0x18eaf0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eaec) {
            ctx->pc = 0x18EAFCu;
            goto label_18eafc;
        }
    }
    ctx->pc = 0x18EAF4u;
    // 0x18eaf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18eaf8: 0xa2420400  sb          $v0, 0x400($s2)
    ctx->pc = 0x18eaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1024), (uint8_t)GPR_U32(ctx, 2));
label_18eafc:
    // 0x18eafc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x18EAFCu;
    {
        const bool branch_taken_0x18eafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eafc) {
            ctx->pc = 0x18EC18u;
            goto label_18ec18;
        }
    }
    ctx->pc = 0x18EB04u;
label_18eb04:
    // 0x18eb04: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x18eb04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x18eb08: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18EB08u;
    {
        const bool branch_taken_0x18eb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eb08) {
            ctx->pc = 0x18EB5Cu;
            goto label_18eb5c;
        }
    }
    ctx->pc = 0x18EB10u;
    // 0x18eb10: 0x964303fc  lhu         $v1, 0x3FC($s2)
    ctx->pc = 0x18eb10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1020)));
    // 0x18eb14: 0x964203fe  lhu         $v0, 0x3FE($s2)
    ctx->pc = 0x18eb14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1022)));
    // 0x18eb18: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18eb18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18eb1c: 0x1420003a  bnez        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x18EB1Cu;
    {
        const bool branch_taken_0x18eb1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eb1c) {
            ctx->pc = 0x18EC08u;
            goto label_18ec08;
        }
    }
    ctx->pc = 0x18EB24u;
    // 0x18eb24: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18EB24u;
    SET_GPR_U32(ctx, 31, 0x18EB2Cu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18EB24u, 0x18EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB2Cu;
label_18eb2c:
    // 0x18eb2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18eb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18eb30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18eb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18eb34: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18eb34u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18eb38: 0x0  nop
    ctx->pc = 0x18eb38u;
    // NOP
    // 0x18eb3c: 0x0  nop
    ctx->pc = 0x18eb3cu;
    // NOP
    // 0x18eb40: 0x1010  mfhi        $v0
    ctx->pc = 0x18eb40u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18eb44: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x18EB44u;
    {
        const bool branch_taken_0x18eb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eb44) {
            ctx->pc = 0x18EC08u;
            goto label_18ec08;
        }
    }
    ctx->pc = 0x18EB4Cu;
    // 0x18eb4c: 0xc64c03f0  lwc1        $f12, 0x3F0($s2)
    ctx->pc = 0x18eb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18eb50: 0xc063b38  jal         func_18ECE0
    ctx->pc = 0x18EB50u;
    SET_GPR_U32(ctx, 31, 0x18EB58u);
    ctx->pc = 0x18EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EB50u;
    // 0x18eb54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ECE0u, 0x18EB50u, 0x18EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB58u;
label_18eb58:
    // 0x18eb58: 0xa2400400  sb          $zero, 0x400($s2)
    ctx->pc = 0x18eb58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1024), (uint8_t)GPR_U32(ctx, 0));
label_18eb5c:
    // 0x18eb5c: 0x0  nop
    ctx->pc = 0x18eb5cu;
    // NOP
    // 0x18eb60: 0x96030092  lhu         $v1, 0x92($s0)
    ctx->pc = 0x18eb60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x18eb64: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x18eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x18eb68: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18eb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18eb6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18eb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18eb70: 0xa6030092  sh          $v1, 0x92($s0)
    ctx->pc = 0x18eb70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 146), (uint16_t)GPR_U32(ctx, 3));
    // 0x18eb74: 0x96030092  lhu         $v1, 0x92($s0)
    ctx->pc = 0x18eb74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x18eb78: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x18eb78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x18eb7c: 0x0  nop
    ctx->pc = 0x18eb7cu;
    // NOP
    // 0x18eb80: 0x0  nop
    ctx->pc = 0x18eb80u;
    // NOP
    // 0x18eb84: 0x1010  mfhi        $v0
    ctx->pc = 0x18eb84u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18eb88: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x18eb88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x18eb8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18eb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18eb90: 0xa6020090  sh          $v0, 0x90($s0)
    ctx->pc = 0x18eb90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x18eb94: 0x86020090  lh          $v0, 0x90($s0)
    ctx->pc = 0x18eb94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x18eb98: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x18eb98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18eb9c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x18EB9Cu;
    {
        const bool branch_taken_0x18eb9c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB9Cu;
        // 0x18eba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eb9c) {
            ctx->pc = 0x18EBA8u;
            goto label_18eba8;
        }
    }
    ctx->pc = 0x18EBA4u;
    // 0x18eba4: 0xa6020090  sh          $v0, 0x90($s0)
    ctx->pc = 0x18eba4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 2));
label_18eba8:
    // 0x18eba8: 0x96030092  lhu         $v1, 0x92($s0)
    ctx->pc = 0x18eba8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x18ebac: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x18ebacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x18ebb0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18ebb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18ebb4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x18EBB4u;
    {
        const bool branch_taken_0x18ebb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ebb4) {
            ctx->pc = 0x18EBF8u;
            goto label_18ebf8;
        }
    }
    ctx->pc = 0x18EBBCu;
    // 0x18ebbc: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x18ebbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18ebc0: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18ebc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ebc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ebc8: 0x0  nop
    ctx->pc = 0x18ebc8u;
    // NOP
    // 0x18ebcc: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x18ebccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ebd0: 0x0  nop
    ctx->pc = 0x18ebd0u;
    // NOP
    // 0x18ebd4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18EBD4u;
    {
        const bool branch_taken_0x18ebd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18ebd4) {
            ctx->pc = 0x18EBE4u;
            goto label_18ebe4;
        }
    }
    ctx->pc = 0x18EBDCu;
    // 0x18ebdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18EBDCu;
    {
        const bool branch_taken_0x18ebdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EBDCu;
        // 0x18ebe0: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ebdc) {
            ctx->pc = 0x18EBF0u;
            goto label_18ebf0;
        }
    }
    ctx->pc = 0x18EBE4u;
label_18ebe4:
    // 0x18ebe4: 0x0  nop
    ctx->pc = 0x18ebe4u;
    // NOP
    // 0x18ebe8: 0xa6000094  sh          $zero, 0x94($s0)
    ctx->pc = 0x18ebe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x18ebec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18ebecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18ebf0:
    // 0x18ebf0: 0xc064328  jal         func_190CA0
    ctx->pc = 0x18EBF0u;
    SET_GPR_U32(ctx, 31, 0x18EBF8u);
    ctx->pc = 0x18EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EBF0u;
    // 0x18ebf4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x18EBF0u, 0x18EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBF8u;
label_18ebf8:
    // 0x18ebf8: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x18ebf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x18ebfc: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18EBFCu;
    {
        const bool branch_taken_0x18ebfc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18ebfc) {
            ctx->pc = 0x18EC08u;
            goto label_18ec08;
        }
    }
    ctx->pc = 0x18EC04u;
    // 0x18ec04: 0xa2400400  sb          $zero, 0x400($s2)
    ctx->pc = 0x18ec04u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1024), (uint8_t)GPR_U32(ctx, 0));
label_18ec08:
    // 0x18ec08: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18ec08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18ec0c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18ec0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18ec10: 0x261000a0  addiu       $s0, $s0, 0xA0
    ctx->pc = 0x18ec10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x18ec14: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18ec14u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18ec18:
    // 0x18ec18: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x18ec18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18ec1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18ec1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18ec20: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x18ec20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x18ec24: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x18EC24u;
    {
        const bool branch_taken_0x18ec24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ec24) {
            ctx->pc = 0x18EB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18eb04;
        }
    }
    ctx->pc = 0x18EC2Cu;
    // 0x18ec2c: 0xc64c037c  lwc1        $f12, 0x37C($s2)
    ctx->pc = 0x18ec2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 892)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18ec30: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x18ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x18ec34: 0xc64003d0  lwc1        $f0, 0x3D0($s2)
    ctx->pc = 0x18ec34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ec38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18ec38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ec3c: 0x0  nop
    ctx->pc = 0x18ec3cu;
    // NOP
    // 0x18ec40: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x18ec40u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x18ec44: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x18ec44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ec48: 0x0  nop
    ctx->pc = 0x18ec48u;
    // NOP
    // 0x18ec4c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x18EC4Cu;
    {
        const bool branch_taken_0x18ec4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC4Cu;
        // 0x18ec50: 0x26430330  addiu       $v1, $s2, 0x330 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ec4c) {
            ctx->pc = 0x18EC64u;
            goto label_18ec64;
        }
    }
    ctx->pc = 0x18EC54u;
    // 0x18ec54: 0x3c02c12a  lui         $v0, 0xC12A
    ctx->pc = 0x18ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49450 << 16));
    // 0x18ec58: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18ec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18ec5c: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x18ec5cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x18ec60: 0xae4203d0  sw          $v0, 0x3D0($s2)
    ctx->pc = 0x18ec60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 976), GPR_U32(ctx, 2));
label_18ec64:
    // 0x18ec64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18ec64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ec68: 0x0  nop
    ctx->pc = 0x18ec68u;
    // NOP
    // 0x18ec6c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x18ec6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ec70: 0x0  nop
    ctx->pc = 0x18ec70u;
    // NOP
    // 0x18ec74: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x18EC74u;
    {
        const bool branch_taken_0x18ec74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC74u;
        // 0x18ec78: 0x24640040  addiu       $a0, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ec74) {
            ctx->pc = 0x18EC8Cu;
            goto label_18ec8c;
        }
    }
    ctx->pc = 0x18EC7Cu;
    // 0x18ec7c: 0x3c02412a  lui         $v0, 0x412A
    ctx->pc = 0x18ec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16682 << 16));
    // 0x18ec80: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18ec80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18ec84: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x18ec84u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x18ec88: 0xae4203d0  sw          $v0, 0x3D0($s2)
    ctx->pc = 0x18ec88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 976), GPR_U32(ctx, 2));
label_18ec8c:
    // 0x18ec8c: 0xc064328  jal         func_190CA0
    ctx->pc = 0x18EC8Cu;
    SET_GPR_U32(ctx, 31, 0x18EC94u);
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x18EC8Cu, 0x18EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC94u;
label_18ec94:
    // 0x18ec94: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18EC94u;
    SET_GPR_U32(ctx, 31, 0x18EC9Cu);
    ctx->pc = 0x18EC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC94u;
    // 0x18ec98: 0x864403f8  lh          $a0, 0x3F8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1016)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18EC94u, 0x18EC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC9Cu;
label_18ec9c:
    // 0x18ec9c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18ec9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18eca0: 0x7e4203e0  sq          $v0, 0x3E0($s2)
    ctx->pc = 0x18eca0u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 992), GPR_VEC(ctx, 2));
    // 0x18eca4: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x18ECA4u;
    SET_GPR_U32(ctx, 31, 0x18ECACu);
    ctx->pc = 0x18ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ECA4u;
    // 0x18eca8: 0x864403f8  lh          $a0, 0x3F8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1016)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x18ECA4u, 0x18ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ECACu;
label_18ecac:
    // 0x18ecac: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18ecacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18ecb0: 0xae4203f4  sw          $v0, 0x3F4($s2)
    ctx->pc = 0x18ecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1012), GPR_U32(ctx, 2));
    // 0x18ecb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18ecb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ecb8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18ECB8u;
    SET_GPR_U32(ctx, 31, 0x18ECC0u);
    ctx->pc = 0x18ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ECB8u;
    // 0x18ecbc: 0x2484eef0  addiu       $a0, $a0, -0x1110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18ECB8u, 0x18ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ECC0u;
label_18ecc0:
    // 0x18ecc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ecc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18ecc4:
    // 0x18ecc4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18ecc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ecc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18ecc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18eccc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18ecccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ecd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18ecd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ecd4: 0x3e00008  jr          $ra
    ctx->pc = 0x18ECD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ECD4u;
        // 0x18ecd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18ECD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18ECDCu;
    // 0x18ecdc: 0x0  nop
    ctx->pc = 0x18ecdcu;
    // NOP
    ctx->pc = 0x18ece0u;
}
