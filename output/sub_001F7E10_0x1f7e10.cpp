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

// Function: sub_001F7E10
// Address: 0x1f7e10 - 0x1f8cf0
void sub_001F7E10_0x1f7e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7E10_0x1f7e10");
#endif

    switch (ctx->pc) {
        case 0x1f7ec0u: goto label_1f7ec0;
        case 0x1f7ec8u: goto label_1f7ec8;
        case 0x1f7ef0u: goto label_1f7ef0;
        case 0x1f7efcu: goto label_1f7efc;
        case 0x1f7f08u: goto label_1f7f08;
        case 0x1f7f10u: goto label_1f7f10;
        case 0x1f7f2cu: goto label_1f7f2c;
        case 0x1f7f58u: goto label_1f7f58;
        case 0x1f7f64u: goto label_1f7f64;
        case 0x1f7f6cu: goto label_1f7f6c;
        case 0x1f7f98u: goto label_1f7f98;
        case 0x1f8030u: goto label_1f8030;
        case 0x1f803cu: goto label_1f803c;
        case 0x1f8044u: goto label_1f8044;
        case 0x1f8060u: goto label_1f8060;
        case 0x1f808cu: goto label_1f808c;
        case 0x1f8098u: goto label_1f8098;
        case 0x1f80a0u: goto label_1f80a0;
        case 0x1f80ccu: goto label_1f80cc;
        case 0x1f8168u: goto label_1f8168;
        case 0x1f8174u: goto label_1f8174;
        case 0x1f8180u: goto label_1f8180;
        case 0x1f8188u: goto label_1f8188;
        case 0x1f81d0u: goto label_1f81d0;
        case 0x1f81d8u: goto label_1f81d8;
        case 0x1f81e4u: goto label_1f81e4;
        case 0x1f81f0u: goto label_1f81f0;
        case 0x1f81f8u: goto label_1f81f8;
        case 0x1f8214u: goto label_1f8214;
        case 0x1f8240u: goto label_1f8240;
        case 0x1f824cu: goto label_1f824c;
        case 0x1f8254u: goto label_1f8254;
        case 0x1f8280u: goto label_1f8280;
        case 0x1f8318u: goto label_1f8318;
        case 0x1f8324u: goto label_1f8324;
        case 0x1f832cu: goto label_1f832c;
        case 0x1f8348u: goto label_1f8348;
        case 0x1f8374u: goto label_1f8374;
        case 0x1f8380u: goto label_1f8380;
        case 0x1f8388u: goto label_1f8388;
        case 0x1f83b4u: goto label_1f83b4;
        case 0x1f8448u: goto label_1f8448;
        case 0x1f8498u: goto label_1f8498;
        case 0x1f84e0u: goto label_1f84e0;
        case 0x1f84e8u: goto label_1f84e8;
        case 0x1f84f4u: goto label_1f84f4;
        case 0x1f8500u: goto label_1f8500;
        case 0x1f8508u: goto label_1f8508;
        case 0x1f8524u: goto label_1f8524;
        case 0x1f8550u: goto label_1f8550;
        case 0x1f855cu: goto label_1f855c;
        case 0x1f8564u: goto label_1f8564;
        case 0x1f8590u: goto label_1f8590;
        case 0x1f8628u: goto label_1f8628;
        case 0x1f8634u: goto label_1f8634;
        case 0x1f863cu: goto label_1f863c;
        case 0x1f8658u: goto label_1f8658;
        case 0x1f8684u: goto label_1f8684;
        case 0x1f8690u: goto label_1f8690;
        case 0x1f8698u: goto label_1f8698;
        case 0x1f86c4u: goto label_1f86c4;
        case 0x1f8760u: goto label_1f8760;
        case 0x1f876cu: goto label_1f876c;
        case 0x1f8774u: goto label_1f8774;
        case 0x1f8794u: goto label_1f8794;
        case 0x1f87acu: goto label_1f87ac;
        case 0x1f87fcu: goto label_1f87fc;
        case 0x1f8808u: goto label_1f8808;
        case 0x1f8814u: goto label_1f8814;
        case 0x1f881cu: goto label_1f881c;
        case 0x1f883cu: goto label_1f883c;
        case 0x1f8890u: goto label_1f8890;
        case 0x1f8898u: goto label_1f8898;
        case 0x1f88a4u: goto label_1f88a4;
        case 0x1f88b0u: goto label_1f88b0;
        case 0x1f88b8u: goto label_1f88b8;
        case 0x1f88d4u: goto label_1f88d4;
        case 0x1f8900u: goto label_1f8900;
        case 0x1f890cu: goto label_1f890c;
        case 0x1f8914u: goto label_1f8914;
        case 0x1f8938u: goto label_1f8938;
        case 0x1f89d0u: goto label_1f89d0;
        case 0x1f89dcu: goto label_1f89dc;
        case 0x1f89e4u: goto label_1f89e4;
        case 0x1f8a00u: goto label_1f8a00;
        case 0x1f8a2cu: goto label_1f8a2c;
        case 0x1f8a38u: goto label_1f8a38;
        case 0x1f8a40u: goto label_1f8a40;
        case 0x1f8a64u: goto label_1f8a64;
        case 0x1f8b4cu: goto label_1f8b4c;
        case 0x1f8b5cu: goto label_1f8b5c;
        case 0x1f8b68u: goto label_1f8b68;
        case 0x1f8b70u: goto label_1f8b70;
        case 0x1f8b8cu: goto label_1f8b8c;
        case 0x1f8bb4u: goto label_1f8bb4;
        case 0x1f8ca4u: goto label_1f8ca4;
        case 0x1f8cb4u: goto label_1f8cb4;
        case 0x1f8cccu: goto label_1f8ccc;
        default: break;
    }

    ctx->pc = 0x1f7e10u;

    // 0x1f7e10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f7e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f7e14: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f7e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1f7e18: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1f7e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1f7e1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f7e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1f7e20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f7e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f7e24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f7e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7e28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f7e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f7e2c: 0x8ca2102c  lw          $v0, 0x102C($a1)
    ctx->pc = 0x1f7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4140)));
    // 0x1f7e30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f7e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f7e34: 0xaca2102c  sw          $v0, 0x102C($a1)
    ctx->pc = 0x1f7e34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4140), GPR_U32(ctx, 2));
    // 0x1f7e38: 0x8ca2102c  lw          $v0, 0x102C($a1)
    ctx->pc = 0x1f7e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4140)));
    // 0x1f7e3c: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1f7e3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1f7e40: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1F7E40u;
    {
        const bool branch_taken_0x1f7e40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E40u;
        // 0x1f7e44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e40) {
            ctx->pc = 0x1F7E6Cu;
            goto label_1f7e6c;
        }
    }
    ctx->pc = 0x1F7E48u;
    // 0x1f7e48: 0x8e421038  lw          $v0, 0x1038($s2)
    ctx->pc = 0x1f7e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4152)));
    // 0x1f7e4c: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1f7e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1f7e50: 0xae421038  sw          $v0, 0x1038($s2)
    ctx->pc = 0x1f7e50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4152), GPR_U32(ctx, 2));
    // 0x1f7e54: 0x8e42103c  lw          $v0, 0x103C($s2)
    ctx->pc = 0x1f7e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4156)));
    // 0x1f7e58: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x1f7e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
    // 0x1f7e5c: 0xae42103c  sw          $v0, 0x103C($s2)
    ctx->pc = 0x1f7e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4156), GPR_U32(ctx, 2));
    // 0x1f7e60: 0x8e421034  lw          $v0, 0x1034($s2)
    ctx->pc = 0x1f7e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f7e64: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x1f7e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x1f7e68: 0xae421034  sw          $v0, 0x1034($s2)
    ctx->pc = 0x1f7e68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4148), GPR_U32(ctx, 2));
label_1f7e6c:
    // 0x1f7e6c: 0x8e42102c  lw          $v0, 0x102C($s2)
    ctx->pc = 0x1f7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4140)));
    // 0x1f7e70: 0x2841008d  slti        $at, $v0, 0x8D
    ctx->pc = 0x1f7e70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)141) ? 1 : 0);
    // 0x1f7e74: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F7E74u;
    {
        const bool branch_taken_0x1f7e74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7e74) {
            ctx->pc = 0x1F7EC0u;
            goto label_1f7ec0;
        }
    }
    ctx->pc = 0x1F7E7Cu;
    // 0x1f7e7c: 0x8e421034  lw          $v0, 0x1034($s2)
    ctx->pc = 0x1f7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f7e80: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1f7e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1f7e84: 0xae421034  sw          $v0, 0x1034($s2)
    ctx->pc = 0x1f7e84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4148), GPR_U32(ctx, 2));
    // 0x1f7e88: 0x8e421040  lw          $v0, 0x1040($s2)
    ctx->pc = 0x1f7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4160)));
    // 0x1f7e8c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1f7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1f7e90: 0xae421040  sw          $v0, 0x1040($s2)
    ctx->pc = 0x1f7e90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4160), GPR_U32(ctx, 2));
    // 0x1f7e94: 0x8e421044  lw          $v0, 0x1044($s2)
    ctx->pc = 0x1f7e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4164)));
    // 0x1f7e98: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1f7e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1f7e9c: 0xae421044  sw          $v0, 0x1044($s2)
    ctx->pc = 0x1f7e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4164), GPR_U32(ctx, 2));
    // 0x1f7ea0: 0x8e421048  lw          $v0, 0x1048($s2)
    ctx->pc = 0x1f7ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f7ea4: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1f7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1f7ea8: 0xae421048  sw          $v0, 0x1048($s2)
    ctx->pc = 0x1f7ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4168), GPR_U32(ctx, 2));
    // 0x1f7eac: 0x8e421048  lw          $v0, 0x1048($s2)
    ctx->pc = 0x1f7eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f7eb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7EB0u;
    {
        const bool branch_taken_0x1f7eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7eb0) {
            ctx->pc = 0x1F7EC0u;
            goto label_1f7ec0;
        }
    }
    ctx->pc = 0x1F7EB8u;
    // 0x1f7eb8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F7EB8u;
    SET_GPR_U32(ctx, 31, 0x1F7EC0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F7EB8u, 0x1F7EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EC0u;
label_1f7ec0:
    // 0x1f7ec0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F7EC0u;
    SET_GPR_U32(ctx, 31, 0x1F7EC8u);
    ctx->pc = 0x1F7EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7EC0u;
    // 0x1f7ec4: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F7EC0u, 0x1F7EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EC8u;
label_1f7ec8:
    // 0x1f7ec8: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x1f7ec8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1f7ecc: 0x10200372  beqz        $at, . + 4 + (0x372 << 2)
    ctx->pc = 0x1F7ECCu;
    {
        const bool branch_taken_0x1f7ecc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7ECCu;
        // 0x1f7ed0: 0x112c3c  dsll32      $a1, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ecc) {
            ctx->pc = 0x1F8C98u;
            goto label_1f8c98;
        }
    }
    ctx->pc = 0x1F7ED4u;
    // 0x1f7ed4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1f7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1f7ed8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f7ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f7edc: 0x24635530  addiu       $v1, $v1, 0x5530
    ctx->pc = 0x1f7edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21808));
    // 0x1f7ee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7ee4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7ee8: 0x400008  jr          $v0
    ctx->pc = 0x1F7EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F7EF0u: goto label_1f7ef0;
            case 0x1F81D8u: goto label_1f81d8;
            case 0x1F84E8u: goto label_1f84e8;
            case 0x1F8898u: goto label_1f8898;
            case 0x1F8C94u: goto label_1f8c94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7EE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F7EF0u;
label_1f7ef0:
    // 0x1f7ef0: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f7ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f7ef4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F7EF4u;
    SET_GPR_U32(ctx, 31, 0x1F7EFCu);
    ctx->pc = 0x1F7EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7EF4u;
    // 0x1f7ef8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F7EF4u, 0x1F7EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EFCu;
label_1f7efc:
    // 0x1f7efc: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f7efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f7f00: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F7F00u;
    SET_GPR_U32(ctx, 31, 0x1F7F08u);
    ctx->pc = 0x1F7F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F00u;
    // 0x1f7f04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F7F00u, 0x1F7F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F08u;
label_1f7f08:
    // 0x1f7f08: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F7F08u;
    SET_GPR_U32(ctx, 31, 0x1F7F10u);
    ctx->pc = 0x1F7F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F08u;
    // 0x1f7f0c: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F7F08u, 0x1F7F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F10u;
label_1f7f10:
    // 0x1f7f10: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f7f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f7f14: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f7f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f7f18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f7f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f7f1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f7f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f7f20: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f7f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f7f24: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f7f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f7f28: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f7f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f7f2c:
    // 0x1f7f2c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f7f2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7f30: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f7f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f7f34: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f7f34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f7f38: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f7f38u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f7f3c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f7f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f7f40: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f7f40u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f7f44: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F7F44u;
    {
        const bool branch_taken_0x1f7f44 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F7F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F44u;
        // 0x1f7f48: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f44) {
            ctx->pc = 0x1F7F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7f2c;
        }
    }
    ctx->pc = 0x1F7F4Cu;
    // 0x1f7f4c: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f7f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f7f50: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F7F50u;
    SET_GPR_U32(ctx, 31, 0x1F7F58u);
    ctx->pc = 0x1F7F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F50u;
    // 0x1f7f54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F7F50u, 0x1F7F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F58u;
label_1f7f58:
    // 0x1f7f58: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f7f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f7f5c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F7F5Cu;
    SET_GPR_U32(ctx, 31, 0x1F7F64u);
    ctx->pc = 0x1F7F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F5Cu;
    // 0x1f7f60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F7F5Cu, 0x1F7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F64u;
label_1f7f64:
    // 0x1f7f64: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F7F64u;
    SET_GPR_U32(ctx, 31, 0x1F7F6Cu);
    ctx->pc = 0x1F7F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F64u;
    // 0x1f7f68: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F7F64u, 0x1F7F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F6Cu;
label_1f7f6c:
    // 0x1f7f6c: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f7f6cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f7f70: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f7f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f7f74: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f7f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f7f78: 0x86421040  lh          $v0, 0x1040($s2)
    ctx->pc = 0x1f7f78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4160)));
    // 0x1f7f7c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1f7f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f7f80: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f7f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f7f84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7f88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f7f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f7f8c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f7f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f7f90: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F7F90u;
    SET_GPR_U32(ctx, 31, 0x1F7F98u);
    ctx->pc = 0x1F7F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F90u;
    // 0x1f7f94: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F7F90u, 0x1F7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F98u;
label_1f7f98:
    // 0x1f7f98: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x1f7f98u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f7f9c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f7f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f7fa0: 0x8e470018  lw          $a3, 0x18($s2)
    ctx->pc = 0x1f7fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f7fa4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f7fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f7fa8: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f7fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f7fac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1f7facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f7fb0: 0x86421038  lh          $v0, 0x1038($s2)
    ctx->pc = 0x1f7fb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4152)));
    // 0x1f7fb4: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x1f7fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1f7fb8: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f7fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f7fbc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f7fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f7fc0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f7fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f7fc4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f7fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f7fc8: 0xa4480024  sh          $t0, 0x24($v0)
    ctx->pc = 0x1f7fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f7fcc: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f7fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f7fd0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f7fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f7fd4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f7fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f7fd8: 0xa0460620  sb          $a2, 0x620($v0)
    ctx->pc = 0x1f7fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1568), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f7fdc: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f7fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f7fe0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f7fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f7fe4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f7fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f7fe8: 0xa0460621  sb          $a2, 0x621($v0)
    ctx->pc = 0x1f7fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1569), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f7fec: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f7fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f7ff0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f7ff4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f7ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f7ff8: 0xa0460622  sb          $a2, 0x622($v0)
    ctx->pc = 0x1f7ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1570), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f7ffc: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f7ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8000: 0x82461048  lb          $a2, 0x1048($s2)
    ctx->pc = 0x1f8000u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f8004: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8008: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f800c: 0xa0460623  sb          $a2, 0x623($v0)
    ctx->pc = 0x1f800cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f8010: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8014: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8018: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f801c: 0xac430624  sw          $v1, 0x624($v0)
    ctx->pc = 0x1f801cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 3));
    // 0x1f8020: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8024: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f8024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8028: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8028u;
    SET_GPR_U32(ctx, 31, 0x1F8030u);
    ctx->pc = 0x1F802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8028u;
    // 0x1f802c: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8028u, 0x1F8030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8030u;
label_1f8030:
    // 0x1f8030: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8034: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8034u;
    SET_GPR_U32(ctx, 31, 0x1F803Cu);
    ctx->pc = 0x1F8038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8034u;
    // 0x1f8038: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8034u, 0x1F803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F803Cu;
label_1f803c:
    // 0x1f803c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F803Cu;
    SET_GPR_U32(ctx, 31, 0x1F8044u);
    ctx->pc = 0x1F8040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F803Cu;
    // 0x1f8040: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F803Cu, 0x1F8044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8044u;
label_1f8044:
    // 0x1f8044: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f8044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8048: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f8048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f804c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f804cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8054: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8058: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f805c: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f805cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f8060:
    // 0x1f8060: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f8060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8064: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f8064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f8068: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f8068u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f806c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f806cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8070: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f8070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f8074: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f8074u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f8078: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F8078u;
    {
        const bool branch_taken_0x1f8078 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8078u;
        // 0x1f807c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8078) {
            ctx->pc = 0x1F8060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8060;
        }
    }
    ctx->pc = 0x1F8080u;
    // 0x1f8080: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8084: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8084u;
    SET_GPR_U32(ctx, 31, 0x1F808Cu);
    ctx->pc = 0x1F8088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8084u;
    // 0x1f8088: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8084u, 0x1F808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F808Cu;
label_1f808c:
    // 0x1f808c: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8090: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8090u;
    SET_GPR_U32(ctx, 31, 0x1F8098u);
    ctx->pc = 0x1F8094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8090u;
    // 0x1f8094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8090u, 0x1F8098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8098u;
label_1f8098:
    // 0x1f8098: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8098u;
    SET_GPR_U32(ctx, 31, 0x1F80A0u);
    ctx->pc = 0x1F809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8098u;
    // 0x1f809c: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8098u, 0x1F80A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F80A0u;
label_1f80a0:
    // 0x1f80a0: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f80a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f80a4: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f80a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f80a8: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f80a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f80ac: 0x86421040  lh          $v0, 0x1040($s2)
    ctx->pc = 0x1f80acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4160)));
    // 0x1f80b0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1f80b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f80b4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f80b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f80b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f80bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f80c0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f80c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f80c4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F80C4u;
    SET_GPR_U32(ctx, 31, 0x1F80CCu);
    ctx->pc = 0x1F80C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F80C4u;
    // 0x1f80c8: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F80C4u, 0x1F80CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F80CCu;
label_1f80cc:
    // 0x1f80cc: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x1f80ccu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f80d0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f80d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f80d4: 0x8e470018  lw          $a3, 0x18($s2)
    ctx->pc = 0x1f80d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f80d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f80d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f80dc: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f80dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f80e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f80e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f80e4: 0x8642103c  lh          $v0, 0x103C($s2)
    ctx->pc = 0x1f80e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4156)));
    // 0x1f80e8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1f80e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1f80ec: 0x2448fc00  addiu       $t0, $v0, -0x400
    ctx->pc = 0x1f80ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
    // 0x1f80f0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f80f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f80f4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f80f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f80f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f80fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8100: 0xa4480024  sh          $t0, 0x24($v0)
    ctx->pc = 0x1f8100u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f8104: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8108: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f810c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f810cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8110: 0xa0460620  sb          $a2, 0x620($v0)
    ctx->pc = 0x1f8110u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1568), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f8114: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8118: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f811c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8120: 0xa0460621  sb          $a2, 0x621($v0)
    ctx->pc = 0x1f8120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1569), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f8124: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8128: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f812c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f812cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8130: 0xa0460622  sb          $a2, 0x622($v0)
    ctx->pc = 0x1f8130u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1570), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f8134: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8138: 0x82461048  lb          $a2, 0x1048($s2)
    ctx->pc = 0x1f8138u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f813c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f813cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8140: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8144: 0xa0460623  sb          $a2, 0x623($v0)
    ctx->pc = 0x1f8144u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f8148: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f814c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f814cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8150: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8154: 0xac430624  sw          $v1, 0x624($v0)
    ctx->pc = 0x1f8154u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 3));
    // 0x1f8158: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f815c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f815cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8160: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8160u;
    SET_GPR_U32(ctx, 31, 0x1F8168u);
    ctx->pc = 0x1F8164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8160u;
    // 0x1f8164: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8160u, 0x1F8168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8168u;
label_1f8168:
    // 0x1f8168: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f816c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F816Cu;
    SET_GPR_U32(ctx, 31, 0x1F8174u);
    ctx->pc = 0x1F8170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F816Cu;
    // 0x1f8170: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F816Cu, 0x1F8174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8174u;
label_1f8174:
    // 0x1f8174: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8178: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8178u;
    SET_GPR_U32(ctx, 31, 0x1F8180u);
    ctx->pc = 0x1F817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8178u;
    // 0x1f817c: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8178u, 0x1F8180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8180u;
label_1f8180:
    // 0x1f8180: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1F8180u;
    SET_GPR_U32(ctx, 31, 0x1F8188u);
    ctx->pc = 0x1F8184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8180u;
    // 0x1f8184: 0xa4500016  sh          $s0, 0x16($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1F8180u, 0x1F8188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8188u;
label_1f8188:
    // 0x1f8188: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x1f8188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f818c: 0x2644104c  addiu       $a0, $s2, 0x104C
    ctx->pc = 0x1f818cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4172));
    // 0x1f8190: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f8190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f8194: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1f8194u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1f8198: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f8198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f819c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1f819cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1f81a0: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1f81a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1f81a4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f81a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f81a8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f81a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f81ac: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f81acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f81b0: 0x92421048  lbu         $v0, 0x1048($s2)
    ctx->pc = 0x1f81b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f81b4: 0x2647093c  addiu       $a3, $s2, 0x93C
    ctx->pc = 0x1f81b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f81b8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f81b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f81bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f81bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f81c0: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x1f81c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x1f81c4: 0x864a1034  lh          $t2, 0x1034($s2)
    ctx->pc = 0x1f81c4u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f81c8: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x1F81C8u;
    SET_GPR_U32(ctx, 31, 0x1F81D0u);
    ctx->pc = 0x1F81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F81C8u;
    // 0x1f81cc: 0x240b0040  addiu       $t3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x1F81C8u, 0x1F81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81D0u;
label_1f81d0:
    // 0x1f81d0: 0x100002b0  b           . + 4 + (0x2B0 << 2)
    ctx->pc = 0x1F81D0u;
    {
        const bool branch_taken_0x1f81d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F81D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F81D0u;
        // 0x1f81d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f81d0) {
            ctx->pc = 0x1F8C94u;
            goto label_1f8c94;
        }
    }
    ctx->pc = 0x1F81D8u;
label_1f81d8:
    // 0x1f81d8: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f81d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f81dc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F81DCu;
    SET_GPR_U32(ctx, 31, 0x1F81E4u);
    ctx->pc = 0x1F81E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F81DCu;
    // 0x1f81e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F81DCu, 0x1F81E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81E4u;
label_1f81e4:
    // 0x1f81e4: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f81e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f81e8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F81E8u;
    SET_GPR_U32(ctx, 31, 0x1F81F0u);
    ctx->pc = 0x1F81ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F81E8u;
    // 0x1f81ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F81E8u, 0x1F81F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81F0u;
label_1f81f0:
    // 0x1f81f0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F81F0u;
    SET_GPR_U32(ctx, 31, 0x1F81F8u);
    ctx->pc = 0x1F81F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F81F0u;
    // 0x1f81f4: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F81F0u, 0x1F81F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F81F8u;
label_1f81f8:
    // 0x1f81f8: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f81f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f81fc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f81fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f8200: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f8200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8208: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f820c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f820cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8210: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f8210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f8214:
    // 0x1f8214: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f8214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8218: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f8218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f821c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f821cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8220: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f8220u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8224: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f8224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f8228: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f8228u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f822c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F822Cu;
    {
        const bool branch_taken_0x1f822c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F8230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F822Cu;
        // 0x1f8230: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f822c) {
            ctx->pc = 0x1F8214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8214;
        }
    }
    ctx->pc = 0x1F8234u;
    // 0x1f8234: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8238: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8238u;
    SET_GPR_U32(ctx, 31, 0x1F8240u);
    ctx->pc = 0x1F823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8238u;
    // 0x1f823c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8238u, 0x1F8240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8240u;
label_1f8240:
    // 0x1f8240: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8244: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8244u;
    SET_GPR_U32(ctx, 31, 0x1F824Cu);
    ctx->pc = 0x1F8248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8244u;
    // 0x1f8248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8244u, 0x1F824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F824Cu;
label_1f824c:
    // 0x1f824c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F824Cu;
    SET_GPR_U32(ctx, 31, 0x1F8254u);
    ctx->pc = 0x1F8250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F824Cu;
    // 0x1f8250: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F824Cu, 0x1F8254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8254u;
label_1f8254:
    // 0x1f8254: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f8254u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8258: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f825c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f825cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8260: 0x86421040  lh          $v0, 0x1040($s2)
    ctx->pc = 0x1f8260u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4160)));
    // 0x1f8264: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1f8264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f8268: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f8268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f826c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8270: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8274: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8278: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8278u;
    SET_GPR_U32(ctx, 31, 0x1F8280u);
    ctx->pc = 0x1F827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8278u;
    // 0x1f827c: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8278u, 0x1F8280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8280u;
label_1f8280:
    // 0x1f8280: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x1f8280u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f8284: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f8284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f8288: 0x8e470018  lw          $a3, 0x18($s2)
    ctx->pc = 0x1f8288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f828c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f828cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f8290: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8294: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f8294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8298: 0x86421038  lh          $v0, 0x1038($s2)
    ctx->pc = 0x1f8298u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4152)));
    // 0x1f829c: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x1f829cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1f82a0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f82a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f82a4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f82a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f82a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f82a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f82ac: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f82acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f82b0: 0xa4480024  sh          $t0, 0x24($v0)
    ctx->pc = 0x1f82b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f82b4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f82b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f82b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f82b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f82bc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f82bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f82c0: 0xa0460620  sb          $a2, 0x620($v0)
    ctx->pc = 0x1f82c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1568), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f82c4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f82c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f82c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f82c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f82cc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f82ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f82d0: 0xa0460621  sb          $a2, 0x621($v0)
    ctx->pc = 0x1f82d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1569), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f82d4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f82d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f82d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f82dc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f82e0: 0xa0460622  sb          $a2, 0x622($v0)
    ctx->pc = 0x1f82e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1570), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f82e4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f82e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f82e8: 0x82461048  lb          $a2, 0x1048($s2)
    ctx->pc = 0x1f82e8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f82ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f82ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f82f0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f82f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f82f4: 0xa0460623  sb          $a2, 0x623($v0)
    ctx->pc = 0x1f82f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f82f8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f82f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f82fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f82fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8300: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8304: 0xac430624  sw          $v1, 0x624($v0)
    ctx->pc = 0x1f8304u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 3));
    // 0x1f8308: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f830c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8310: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8310u;
    SET_GPR_U32(ctx, 31, 0x1F8318u);
    ctx->pc = 0x1F8314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8310u;
    // 0x1f8314: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8310u, 0x1F8318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8318u;
label_1f8318:
    // 0x1f8318: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f831c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F831Cu;
    SET_GPR_U32(ctx, 31, 0x1F8324u);
    ctx->pc = 0x1F8320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F831Cu;
    // 0x1f8320: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F831Cu, 0x1F8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8324u;
label_1f8324:
    // 0x1f8324: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8324u;
    SET_GPR_U32(ctx, 31, 0x1F832Cu);
    ctx->pc = 0x1F8328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8324u;
    // 0x1f8328: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8324u, 0x1F832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F832Cu;
label_1f832c:
    // 0x1f832c: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f832cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8330: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f8330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f8334: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f8334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8338: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f833c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f833cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8340: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8344: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f8344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f8348:
    // 0x1f8348: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f8348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f834c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f834cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f8350: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f8350u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8354: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f8354u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8358: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f8358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f835c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f835cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f8360: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F8360u;
    {
        const bool branch_taken_0x1f8360 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F8364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8360u;
        // 0x1f8364: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8360) {
            ctx->pc = 0x1F8348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8348;
        }
    }
    ctx->pc = 0x1F8368u;
    // 0x1f8368: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f836c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F836Cu;
    SET_GPR_U32(ctx, 31, 0x1F8374u);
    ctx->pc = 0x1F8370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F836Cu;
    // 0x1f8370: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F836Cu, 0x1F8374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8374u;
label_1f8374:
    // 0x1f8374: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8378: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8378u;
    SET_GPR_U32(ctx, 31, 0x1F8380u);
    ctx->pc = 0x1F837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8378u;
    // 0x1f837c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8378u, 0x1F8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8380u;
label_1f8380:
    // 0x1f8380: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8380u;
    SET_GPR_U32(ctx, 31, 0x1F8388u);
    ctx->pc = 0x1F8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8380u;
    // 0x1f8384: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8380u, 0x1F8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8388u;
label_1f8388:
    // 0x1f8388: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f8388u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f838c: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f838cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8390: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8394: 0x86421040  lh          $v0, 0x1040($s2)
    ctx->pc = 0x1f8394u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4160)));
    // 0x1f8398: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1f8398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f839c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f839cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f83a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f83a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f83a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f83a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f83a8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f83a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f83ac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F83ACu;
    SET_GPR_U32(ctx, 31, 0x1F83B4u);
    ctx->pc = 0x1F83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F83ACu;
    // 0x1f83b0: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F83ACu, 0x1F83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F83B4u;
label_1f83b4:
    // 0x1f83b4: 0x84460004  lh          $a2, 0x4($v0)
    ctx->pc = 0x1f83b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f83b8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f83b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f83bc: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x1f83bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f83c0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f83c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f83c4: 0x8642103c  lh          $v0, 0x103C($s2)
    ctx->pc = 0x1f83c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4156)));
    // 0x1f83c8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f83c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f83cc: 0x2446fc00  addiu       $a2, $v0, -0x400
    ctx->pc = 0x1f83ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
    // 0x1f83d0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1f83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f83d4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f83d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f83d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f83d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f83dc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f83dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f83e0: 0xa4460024  sh          $a2, 0x24($v0)
    ctx->pc = 0x1f83e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f83e4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f83e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f83e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f83e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f83ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f83f0: 0xa0440620  sb          $a0, 0x620($v0)
    ctx->pc = 0x1f83f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1568), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f83f4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f83f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f83f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f83f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f83fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f83fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8400: 0xa0440621  sb          $a0, 0x621($v0)
    ctx->pc = 0x1f8400u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1569), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f8404: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8408: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f840c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8410: 0xa0440622  sb          $a0, 0x622($v0)
    ctx->pc = 0x1f8410u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1570), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f8414: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8418: 0x82441048  lb          $a0, 0x1048($s2)
    ctx->pc = 0x1f8418u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f841c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f841cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8420: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8424: 0xa0440623  sb          $a0, 0x623($v0)
    ctx->pc = 0x1f8424u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f8428: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f842c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f842cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8430: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8434: 0xac430624  sw          $v1, 0x624($v0)
    ctx->pc = 0x1f8434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 3));
    // 0x1f8438: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f843c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f843cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8440: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1F8440u;
    SET_GPR_U32(ctx, 31, 0x1F8448u);
    ctx->pc = 0x1F8444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8440u;
    // 0x1f8444: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1F8440u, 0x1F8448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8448u;
label_1f8448:
    // 0x1f8448: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x1f8448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f844c: 0x2644104c  addiu       $a0, $s2, 0x104C
    ctx->pc = 0x1f844cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4172));
    // 0x1f8450: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f8450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f8454: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1f8454u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1f8458: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f8458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f845c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f845cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f8460: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f8460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f8464: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f8464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f8468: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f8468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f846c: 0x2647093c  addiu       $a3, $s2, 0x93C
    ctx->pc = 0x1f846cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8470: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f8470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f8474: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1f8474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f8478: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x1f8478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x1f847c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f847cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8480: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f8480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f8484: 0x92421048  lbu         $v0, 0x1048($s2)
    ctx->pc = 0x1f8484u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f8488: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x1f8488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x1f848c: 0x864a1034  lh          $t2, 0x1034($s2)
    ctx->pc = 0x1f848cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f8490: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F8490u;
    SET_GPR_U32(ctx, 31, 0x1F8498u);
    ctx->pc = 0x1F8494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8490u;
    // 0x1f8494: 0x240b0040  addiu       $t3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F8490u, 0x1F8498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8498u;
label_1f8498:
    // 0x1f8498: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x1f8498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f849c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1f849cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f84a0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f84a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f84a4: 0x26441078  addiu       $a0, $s2, 0x1078
    ctx->pc = 0x1f84a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4216));
    // 0x1f84a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f84a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f84ac: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1f84acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1f84b0: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1f84b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1f84b4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f84b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f84b8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f84b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f84bc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f84bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f84c0: 0x92421048  lbu         $v0, 0x1048($s2)
    ctx->pc = 0x1f84c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f84c4: 0x2647093c  addiu       $a3, $s2, 0x93C
    ctx->pc = 0x1f84c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f84c8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x1f84c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f84cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f84ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f84d0: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x1f84d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x1f84d4: 0x864a1034  lh          $t2, 0x1034($s2)
    ctx->pc = 0x1f84d4u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f84d8: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x1F84D8u;
    SET_GPR_U32(ctx, 31, 0x1F84E0u);
    ctx->pc = 0x1F84DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F84D8u;
    // 0x1f84dc: 0x240b0040  addiu       $t3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x1F84D8u, 0x1F84E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F84E0u;
label_1f84e0:
    // 0x1f84e0: 0x100001ec  b           . + 4 + (0x1EC << 2)
    ctx->pc = 0x1F84E0u;
    {
        const bool branch_taken_0x1f84e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F84E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84E0u;
        // 0x1f84e4: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f84e0) {
            ctx->pc = 0x1F8C94u;
            goto label_1f8c94;
        }
    }
    ctx->pc = 0x1F84E8u;
label_1f84e8:
    // 0x1f84e8: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f84e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f84ec: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F84ECu;
    SET_GPR_U32(ctx, 31, 0x1F84F4u);
    ctx->pc = 0x1F84F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F84ECu;
    // 0x1f84f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F84ECu, 0x1F84F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F84F4u;
label_1f84f4:
    // 0x1f84f4: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f84f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f84f8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F84F8u;
    SET_GPR_U32(ctx, 31, 0x1F8500u);
    ctx->pc = 0x1F84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F84F8u;
    // 0x1f84fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F84F8u, 0x1F8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8500u;
label_1f8500:
    // 0x1f8500: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8500u;
    SET_GPR_U32(ctx, 31, 0x1F8508u);
    ctx->pc = 0x1F8504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8500u;
    // 0x1f8504: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8500u, 0x1F8508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8508u;
label_1f8508:
    // 0x1f8508: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f8508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f850c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f850cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f8510: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f8510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8514: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8518: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f851c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f851cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8520: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f8520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f8524:
    // 0x1f8524: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f8524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8528: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f8528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f852c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f852cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8530: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f8530u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8534: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f8534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f8538: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f8538u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f853c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F853Cu;
    {
        const bool branch_taken_0x1f853c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F853Cu;
        // 0x1f8540: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f853c) {
            ctx->pc = 0x1F8524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8524;
        }
    }
    ctx->pc = 0x1F8544u;
    // 0x1f8544: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8548: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8548u;
    SET_GPR_U32(ctx, 31, 0x1F8550u);
    ctx->pc = 0x1F854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8548u;
    // 0x1f854c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8548u, 0x1F8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8550u;
label_1f8550:
    // 0x1f8550: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8554: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8554u;
    SET_GPR_U32(ctx, 31, 0x1F855Cu);
    ctx->pc = 0x1F8558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8554u;
    // 0x1f8558: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8554u, 0x1F855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F855Cu;
label_1f855c:
    // 0x1f855c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F855Cu;
    SET_GPR_U32(ctx, 31, 0x1F8564u);
    ctx->pc = 0x1F8560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F855Cu;
    // 0x1f8560: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F855Cu, 0x1F8564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8564u;
label_1f8564:
    // 0x1f8564: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f8564u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8568: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f856c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f856cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8570: 0x86421040  lh          $v0, 0x1040($s2)
    ctx->pc = 0x1f8570u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4160)));
    // 0x1f8574: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1f8574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f8578: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f8578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f857c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f857cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8580: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8584: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8588: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8588u;
    SET_GPR_U32(ctx, 31, 0x1F8590u);
    ctx->pc = 0x1F858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8588u;
    // 0x1f858c: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8588u, 0x1F8590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8590u;
label_1f8590:
    // 0x1f8590: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x1f8590u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f8594: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f8594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f8598: 0x8e470018  lw          $a3, 0x18($s2)
    ctx->pc = 0x1f8598u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f859c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f859cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f85a0: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f85a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f85a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f85a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f85a8: 0x86421038  lh          $v0, 0x1038($s2)
    ctx->pc = 0x1f85a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4152)));
    // 0x1f85ac: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x1f85acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1f85b0: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f85b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f85b4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f85b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f85b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f85b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f85bc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f85bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f85c0: 0xa4480024  sh          $t0, 0x24($v0)
    ctx->pc = 0x1f85c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f85c4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f85c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f85c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f85c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f85cc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f85ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f85d0: 0xa0460620  sb          $a2, 0x620($v0)
    ctx->pc = 0x1f85d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1568), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f85d4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f85d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f85d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f85d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f85dc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f85e0: 0xa0460621  sb          $a2, 0x621($v0)
    ctx->pc = 0x1f85e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1569), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f85e4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f85e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f85e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f85e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f85ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f85ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f85f0: 0xa0460622  sb          $a2, 0x622($v0)
    ctx->pc = 0x1f85f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1570), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f85f4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f85f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f85f8: 0x82461048  lb          $a2, 0x1048($s2)
    ctx->pc = 0x1f85f8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f85fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f85fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8600: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8604: 0xa0460623  sb          $a2, 0x623($v0)
    ctx->pc = 0x1f8604u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f8608: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f860c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f860cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8610: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8614: 0xac430624  sw          $v1, 0x624($v0)
    ctx->pc = 0x1f8614u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 3));
    // 0x1f8618: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f861c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f861cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8620: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8620u;
    SET_GPR_U32(ctx, 31, 0x1F8628u);
    ctx->pc = 0x1F8624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8620u;
    // 0x1f8624: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8620u, 0x1F8628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8628u;
label_1f8628:
    // 0x1f8628: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f862c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F862Cu;
    SET_GPR_U32(ctx, 31, 0x1F8634u);
    ctx->pc = 0x1F8630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F862Cu;
    // 0x1f8630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F862Cu, 0x1F8634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8634u;
label_1f8634:
    // 0x1f8634: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8634u;
    SET_GPR_U32(ctx, 31, 0x1F863Cu);
    ctx->pc = 0x1F8638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8634u;
    // 0x1f8638: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8634u, 0x1F863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F863Cu;
label_1f863c:
    // 0x1f863c: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f863cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8640: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f8640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f8644: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f8644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8648: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f864c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f864cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8650: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8654: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f8654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f8658:
    // 0x1f8658: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f8658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f865c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f865cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f8660: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f8660u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8664: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f8664u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8668: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f8668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f866c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f866cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f8670: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F8670u;
    {
        const bool branch_taken_0x1f8670 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F8674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8670u;
        // 0x1f8674: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8670) {
            ctx->pc = 0x1F8658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8658;
        }
    }
    ctx->pc = 0x1F8678u;
    // 0x1f8678: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f867c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F867Cu;
    SET_GPR_U32(ctx, 31, 0x1F8684u);
    ctx->pc = 0x1F8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F867Cu;
    // 0x1f8680: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F867Cu, 0x1F8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8684u;
label_1f8684:
    // 0x1f8684: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8688: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8688u;
    SET_GPR_U32(ctx, 31, 0x1F8690u);
    ctx->pc = 0x1F868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8688u;
    // 0x1f868c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8688u, 0x1F8690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8690u;
label_1f8690:
    // 0x1f8690: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8690u;
    SET_GPR_U32(ctx, 31, 0x1F8698u);
    ctx->pc = 0x1F8694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8690u;
    // 0x1f8694: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8690u, 0x1F8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8698u;
label_1f8698:
    // 0x1f8698: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f8698u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f869c: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f86a0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f86a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f86a4: 0x86421040  lh          $v0, 0x1040($s2)
    ctx->pc = 0x1f86a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4160)));
    // 0x1f86a8: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1f86a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f86ac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f86acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f86b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f86b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f86b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f86b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f86b8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f86bc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F86BCu;
    SET_GPR_U32(ctx, 31, 0x1F86C4u);
    ctx->pc = 0x1F86C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F86BCu;
    // 0x1f86c0: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F86BCu, 0x1F86C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86C4u;
label_1f86c4:
    // 0x1f86c4: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x1f86c4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f86c8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f86c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f86cc: 0x8e470018  lw          $a3, 0x18($s2)
    ctx->pc = 0x1f86ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f86d0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f86d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f86d4: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f86d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f86d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1f86d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f86dc: 0x8642103c  lh          $v0, 0x103C($s2)
    ctx->pc = 0x1f86dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4156)));
    // 0x1f86e0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1f86e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1f86e4: 0x2448fc00  addiu       $t0, $v0, -0x400
    ctx->pc = 0x1f86e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
    // 0x1f86e8: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f86e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f86ec: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f86ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f86f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f86f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f86f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f86f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f86f8: 0xa4480024  sh          $t0, 0x24($v0)
    ctx->pc = 0x1f86f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f86fc: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8700: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8704: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8708: 0xa0460620  sb          $a2, 0x620($v0)
    ctx->pc = 0x1f8708u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1568), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f870c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f870cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8710: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8714: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8718: 0xa0460621  sb          $a2, 0x621($v0)
    ctx->pc = 0x1f8718u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1569), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f871c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f871cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8720: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8724: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8728: 0xa0460622  sb          $a2, 0x622($v0)
    ctx->pc = 0x1f8728u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1570), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f872c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8730: 0x82461048  lb          $a2, 0x1048($s2)
    ctx->pc = 0x1f8730u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f8734: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8738: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f873c: 0xa0460623  sb          $a2, 0x623($v0)
    ctx->pc = 0x1f873cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f8740: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8744: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8748: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f874c: 0xac430624  sw          $v1, 0x624($v0)
    ctx->pc = 0x1f874cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 3));
    // 0x1f8750: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8754: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f8754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8758: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8758u;
    SET_GPR_U32(ctx, 31, 0x1F8760u);
    ctx->pc = 0x1F875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8758u;
    // 0x1f875c: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8758u, 0x1F8760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8760u;
label_1f8760:
    // 0x1f8760: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8764: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8764u;
    SET_GPR_U32(ctx, 31, 0x1F876Cu);
    ctx->pc = 0x1F8768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8764u;
    // 0x1f8768: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8764u, 0x1F876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F876Cu;
label_1f876c:
    // 0x1f876c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F876Cu;
    SET_GPR_U32(ctx, 31, 0x1F8774u);
    ctx->pc = 0x1F8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F876Cu;
    // 0x1f8770: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F876Cu, 0x1F8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8774u;
label_1f8774:
    // 0x1f8774: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f8774u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8778: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f877c: 0x8e421034  lw          $v0, 0x1034($s2)
    ctx->pc = 0x1f877cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f8780: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1f8780u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1f8784: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f8784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8788: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1f8788u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f878c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F878Cu;
    SET_GPR_U32(ctx, 31, 0x1F8794u);
    ctx->pc = 0x1F8790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F878Cu;
    // 0x1f8790: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F878Cu, 0x1F8794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8794u;
label_1f8794:
    // 0x1f8794: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1f8794u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f8798: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1f8798u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1f879c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f879cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f87a0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1f87a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f87a4: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1F87A4u;
    SET_GPR_U32(ctx, 31, 0x1F87ACu);
    ctx->pc = 0x1F87A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F87A4u;
    // 0x1f87a8: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1F87A4u, 0x1F87ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87ACu;
label_1f87ac:
    // 0x1f87ac: 0x3402fffa  ori         $v0, $zero, 0xFFFA
    ctx->pc = 0x1f87acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f87b0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1f87b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f87b4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f87b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f87b8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1f87b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f87c0: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1f87c0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87c4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f87c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f87c8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1f87c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1f87cc: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f87ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f87d0: 0x2644104c  addiu       $a0, $s2, 0x104C
    ctx->pc = 0x1f87d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4172));
    // 0x1f87d4: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f87d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f87d8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f87d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f87dc: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x1f87dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
    // 0x1f87e0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f87e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f87e4: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f87e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f87e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f87e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87ec: 0x92421048  lbu         $v0, 0x1048($s2)
    ctx->pc = 0x1f87ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f87f0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f87f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87f4: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F87F4u;
    SET_GPR_U32(ctx, 31, 0x1F87FCu);
    ctx->pc = 0x1F87F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F87F4u;
    // 0x1f87f8: 0xffa20030  sd          $v0, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F87F4u, 0x1F87FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87FCu;
label_1f87fc:
    // 0x1f87fc: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f87fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8800: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8800u;
    SET_GPR_U32(ctx, 31, 0x1F8808u);
    ctx->pc = 0x1F8804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8800u;
    // 0x1f8804: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8800u, 0x1F8808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8808u;
label_1f8808:
    // 0x1f8808: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f880c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F880Cu;
    SET_GPR_U32(ctx, 31, 0x1F8814u);
    ctx->pc = 0x1F8810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F880Cu;
    // 0x1f8810: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F880Cu, 0x1F8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8814u;
label_1f8814:
    // 0x1f8814: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8814u;
    SET_GPR_U32(ctx, 31, 0x1F881Cu);
    ctx->pc = 0x1F8818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8814u;
    // 0x1f8818: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8814u, 0x1F881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F881Cu;
label_1f881c:
    // 0x1f881c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f881cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8820: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8824: 0x8e421034  lw          $v0, 0x1034($s2)
    ctx->pc = 0x1f8824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f8828: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1f8828u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1f882c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f882cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8830: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1f8830u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f8834: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8834u;
    SET_GPR_U32(ctx, 31, 0x1F883Cu);
    ctx->pc = 0x1F8838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8834u;
    // 0x1f8838: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8834u, 0x1F883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F883Cu;
label_1f883c:
    // 0x1f883c: 0x844b0004  lh          $t3, 0x4($v0)
    ctx->pc = 0x1f883cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f8840: 0x3403fffa  ori         $v1, $zero, 0xFFFA
    ctx->pc = 0x1f8840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f8844: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f8844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f8848: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1f8848u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f884c: 0x26441078  addiu       $a0, $s2, 0x1078
    ctx->pc = 0x1f884cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4216));
    // 0x1f8850: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f8850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f8854: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f8854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8858: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1f8858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f885c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f885cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8860: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x1f8860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x1f8864: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f8864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8868: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x1f8868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x1f886c: 0xb1903  sra         $v1, $t3, 4
    ctx->pc = 0x1f886cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), 4));
    // 0x1f8870: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1f8870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1f8874: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1f8874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1f8878: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f8878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f887c: 0x35c3c  dsll32      $t3, $v1, 16
    ctx->pc = 0x1f887cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f8880: 0x92421048  lbu         $v0, 0x1048($s2)
    ctx->pc = 0x1f8880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f8884: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1f8884u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1f8888: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x1F8888u;
    SET_GPR_U32(ctx, 31, 0x1F8890u);
    ctx->pc = 0x1F888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8888u;
    // 0x1f888c: 0xffa20020  sd          $v0, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x1F8888u, 0x1F8890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8890u;
label_1f8890:
    // 0x1f8890: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x1F8890u;
    {
        const bool branch_taken_0x1f8890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8890u;
        // 0x1f8894: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8890) {
            ctx->pc = 0x1F8C94u;
            goto label_1f8c94;
        }
    }
    ctx->pc = 0x1F8898u;
label_1f8898:
    // 0x1f8898: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f889c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F889Cu;
    SET_GPR_U32(ctx, 31, 0x1F88A4u);
    ctx->pc = 0x1F88A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F889Cu;
    // 0x1f88a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F889Cu, 0x1F88A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F88A4u;
label_1f88a4:
    // 0x1f88a4: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f88a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f88a8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F88A8u;
    SET_GPR_U32(ctx, 31, 0x1F88B0u);
    ctx->pc = 0x1F88ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F88A8u;
    // 0x1f88ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F88A8u, 0x1F88B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F88B0u;
label_1f88b0:
    // 0x1f88b0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F88B0u;
    SET_GPR_U32(ctx, 31, 0x1F88B8u);
    ctx->pc = 0x1F88B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F88B0u;
    // 0x1f88b4: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F88B0u, 0x1F88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F88B8u;
label_1f88b8:
    // 0x1f88b8: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f88b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f88bc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f88bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f88c0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f88c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f88c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f88c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f88cc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f88ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f88d0: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f88d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f88d4:
    // 0x1f88d4: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f88d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f88d8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f88d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f88dc: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f88dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f88e0: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f88e0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f88e4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f88e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f88e8: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f88e8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f88ec: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F88ECu;
    {
        const bool branch_taken_0x1f88ec = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F88ECu;
        // 0x1f88f0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f88ec) {
            ctx->pc = 0x1F88D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f88d4;
        }
    }
    ctx->pc = 0x1F88F4u;
    // 0x1f88f4: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f88f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f88f8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F88F8u;
    SET_GPR_U32(ctx, 31, 0x1F8900u);
    ctx->pc = 0x1F88FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F88F8u;
    // 0x1f88fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F88F8u, 0x1F8900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8900u;
label_1f8900:
    // 0x1f8900: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8904: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8904u;
    SET_GPR_U32(ctx, 31, 0x1F890Cu);
    ctx->pc = 0x1F8908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8904u;
    // 0x1f8908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8904u, 0x1F890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F890Cu;
label_1f890c:
    // 0x1f890c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F890Cu;
    SET_GPR_U32(ctx, 31, 0x1F8914u);
    ctx->pc = 0x1F8910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F890Cu;
    // 0x1f8910: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F890Cu, 0x1F8914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8914u;
label_1f8914:
    // 0x1f8914: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f8914u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8918: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f891c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f891cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8920: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f8920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f8924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8928: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f892c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f892cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8930: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8930u;
    SET_GPR_U32(ctx, 31, 0x1F8938u);
    ctx->pc = 0x1F8934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8930u;
    // 0x1f8934: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8930u, 0x1F8938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8938u;
label_1f8938:
    // 0x1f8938: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x1f8938u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f893c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1f893cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f8940: 0x8e470018  lw          $a3, 0x18($s2)
    ctx->pc = 0x1f8940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8944: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f8944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f8948: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f894c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f894cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8950: 0x86421038  lh          $v0, 0x1038($s2)
    ctx->pc = 0x1f8950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4152)));
    // 0x1f8954: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x1f8954u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1f8958: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1f8958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1f895c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f895cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f8960: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8964: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8968: 0xa4480024  sh          $t0, 0x24($v0)
    ctx->pc = 0x1f8968u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f896c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f896cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8970: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8974: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8978: 0xa0460620  sb          $a2, 0x620($v0)
    ctx->pc = 0x1f8978u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1568), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f897c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f897cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8980: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8984: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8988: 0xa0460621  sb          $a2, 0x621($v0)
    ctx->pc = 0x1f8988u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1569), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f898c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8990: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8994: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8998: 0xa0460622  sb          $a2, 0x622($v0)
    ctx->pc = 0x1f8998u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1570), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f899c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f899cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f89a0: 0x82461048  lb          $a2, 0x1048($s2)
    ctx->pc = 0x1f89a0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f89a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f89a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f89a8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f89a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f89ac: 0xa0460623  sb          $a2, 0x623($v0)
    ctx->pc = 0x1f89acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f89b0: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f89b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f89b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f89b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f89b8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f89b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f89bc: 0xac430624  sw          $v1, 0x624($v0)
    ctx->pc = 0x1f89bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 3));
    // 0x1f89c0: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f89c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f89c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f89c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f89c8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F89C8u;
    SET_GPR_U32(ctx, 31, 0x1F89D0u);
    ctx->pc = 0x1F89CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F89C8u;
    // 0x1f89cc: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F89C8u, 0x1F89D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89D0u;
label_1f89d0:
    // 0x1f89d0: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f89d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f89d4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F89D4u;
    SET_GPR_U32(ctx, 31, 0x1F89DCu);
    ctx->pc = 0x1F89D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F89D4u;
    // 0x1f89d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F89D4u, 0x1F89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89DCu;
label_1f89dc:
    // 0x1f89dc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F89DCu;
    SET_GPR_U32(ctx, 31, 0x1F89E4u);
    ctx->pc = 0x1F89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F89DCu;
    // 0x1f89e0: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F89DCu, 0x1F89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89E4u;
label_1f89e4:
    // 0x1f89e4: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f89e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f89e8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f89e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f89ec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f89ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f89f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f89f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f89f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f89f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f89f8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f89f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f89fc: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f89fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f8a00:
    // 0x1f8a00: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f8a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8a04: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f8a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f8a08: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f8a08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8a0c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f8a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8a10: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f8a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f8a14: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f8a14u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f8a18: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F8A18u;
    {
        const bool branch_taken_0x1f8a18 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F8A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A18u;
        // 0x1f8a1c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8a18) {
            ctx->pc = 0x1F8A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8a00;
        }
    }
    ctx->pc = 0x1F8A20u;
    // 0x1f8a20: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8a24: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8A24u;
    SET_GPR_U32(ctx, 31, 0x1F8A2Cu);
    ctx->pc = 0x1F8A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A24u;
    // 0x1f8a28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8A24u, 0x1F8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A2Cu;
label_1f8a2c:
    // 0x1f8a2c: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8a30: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8A30u;
    SET_GPR_U32(ctx, 31, 0x1F8A38u);
    ctx->pc = 0x1F8A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A30u;
    // 0x1f8a34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8A30u, 0x1F8A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A38u;
label_1f8a38:
    // 0x1f8a38: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8A38u;
    SET_GPR_U32(ctx, 31, 0x1F8A40u);
    ctx->pc = 0x1F8A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A38u;
    // 0x1f8a3c: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8A38u, 0x1F8A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A40u;
label_1f8a40:
    // 0x1f8a40: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x1f8a40u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8a44: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8a48: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8a4c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f8a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8a50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f8a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8a54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8a58: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8a5c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8A5Cu;
    SET_GPR_U32(ctx, 31, 0x1F8A64u);
    ctx->pc = 0x1F8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A5Cu;
    // 0x1f8a60: 0xa4450022  sh          $a1, 0x22($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8A5Cu, 0x1F8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A64u;
label_1f8a64:
    // 0x1f8a64: 0x844b0004  lh          $t3, 0x4($v0)
    ctx->pc = 0x1f8a64u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f8a68: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1f8a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1f8a6c: 0x8648103c  lh          $t0, 0x103C($s2)
    ctx->pc = 0x1f8a6cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4156)));
    // 0x1f8a70: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f8a70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f8a74: 0x8e490018  lw          $t1, 0x18($s2)
    ctx->pc = 0x1f8a74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8a78: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1f8a78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1f8a7c: 0x340dfffa  ori         $t5, $zero, 0xFFFA
    ctx->pc = 0x1f8a7cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f8a80: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1f8a80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8a84: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1f8a84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f8a88: 0x2644104c  addiu       $a0, $s2, 0x104C
    ctx->pc = 0x1f8a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4172));
    // 0x1f8a8c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f8a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f8a90: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1f8a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f8a94: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1f8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f8a98: 0x2647093c  addiu       $a3, $s2, 0x93C
    ctx->pc = 0x1f8a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8a9c: 0x10b1821  addu        $v1, $t0, $t3
    ctx->pc = 0x1f8a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x1f8aa0: 0x246ffc00  addiu       $t7, $v1, -0x400
    ctx->pc = 0x1f8aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966272));
    // 0x1f8aa4: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x1f8aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1f8aa8: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x1f8aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1f8aac: 0x240b0040  addiu       $t3, $zero, 0x40
    ctx->pc = 0x1f8aacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1f8ab0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1f8ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1f8ab4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8ab8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8abc: 0xa46f0024  sh          $t7, 0x24($v1)
    ctx->pc = 0x1f8abcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 15));
    // 0x1f8ac0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8ac4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8ac8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8acc: 0xa0620620  sb          $v0, 0x620($v1)
    ctx->pc = 0x1f8accu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1568), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f8ad0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8ad4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8ad8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8adc: 0xa0620621  sb          $v0, 0x621($v1)
    ctx->pc = 0x1f8adcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1569), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f8ae0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8ae4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8ae8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8aec: 0xa0620622  sb          $v0, 0x622($v1)
    ctx->pc = 0x1f8aecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1570), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f8af0: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8af4: 0x82431048  lb          $v1, 0x1048($s2)
    ctx->pc = 0x1f8af4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f8af8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8afc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8b00: 0xa0430623  sb          $v1, 0x623($v0)
    ctx->pc = 0x1f8b00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1571), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f8b04: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8b08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8b0c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8b10: 0xac4e0624  sw          $t6, 0x624($v0)
    ctx->pc = 0x1f8b10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1572), GPR_U32(ctx, 14));
    // 0x1f8b14: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8b18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f8b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8b1c: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x1f8b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x1f8b20: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x1f8b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
    // 0x1f8b24: 0xffac0008  sd          $t4, 0x8($sp)
    ctx->pc = 0x1f8b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    // 0x1f8b28: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f8b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f8b2c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f8b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f8b30: 0xffaa0020  sd          $t2, 0x20($sp)
    ctx->pc = 0x1f8b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 10));
    // 0x1f8b34: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f8b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f8b38: 0x92421048  lbu         $v0, 0x1048($s2)
    ctx->pc = 0x1f8b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f8b3c: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x1f8b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x1f8b40: 0x864a1034  lh          $t2, 0x1034($s2)
    ctx->pc = 0x1f8b40u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f8b44: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F8B44u;
    SET_GPR_U32(ctx, 31, 0x1F8B4Cu);
    ctx->pc = 0x1F8B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B44u;
    // 0x1f8b48: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F8B44u, 0x1F8B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B4Cu;
label_1f8b4c:
    // 0x1f8b4c: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8b50: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1f8b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1f8b54: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F8B54u;
    SET_GPR_U32(ctx, 31, 0x1F8B5Cu);
    ctx->pc = 0x1F8B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B54u;
    // 0x1f8b58: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F8B54u, 0x1F8B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B5Cu;
label_1f8b5c:
    // 0x1f8b5c: 0x2644093c  addiu       $a0, $s2, 0x93C
    ctx->pc = 0x1f8b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    // 0x1f8b60: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F8B60u;
    SET_GPR_U32(ctx, 31, 0x1F8B68u);
    ctx->pc = 0x1F8B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B60u;
    // 0x1f8b64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F8B60u, 0x1F8B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B68u;
label_1f8b68:
    // 0x1f8b68: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8B68u;
    SET_GPR_U32(ctx, 31, 0x1F8B70u);
    ctx->pc = 0x1F8B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B68u;
    // 0x1f8b6c: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8B68u, 0x1F8B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B70u;
label_1f8b70:
    // 0x1f8b70: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1f8b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8b74: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f8b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f8b78: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f8b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f8b7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f8b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f8b80: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8b84: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8b88: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1f8b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f8b8c:
    // 0x1f8b8c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f8b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8b90: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f8b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f8b94: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f8b94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8b98: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f8b98u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f8b9c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f8b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f8ba0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f8ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f8ba4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F8BA4u;
    {
        const bool branch_taken_0x1f8ba4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BA4u;
        // 0x1f8ba8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ba4) {
            ctx->pc = 0x1F8B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8b8c;
        }
    }
    ctx->pc = 0x1F8BACu;
    // 0x1f8bac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F8BACu;
    SET_GPR_U32(ctx, 31, 0x1F8BB4u);
    ctx->pc = 0x1F8BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BACu;
    // 0x1f8bb0: 0x2644093c  addiu       $a0, $s2, 0x93C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F8BACu, 0x1F8BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BB4u;
label_1f8bb4:
    // 0x1f8bb4: 0x86431034  lh          $v1, 0x1034($s2)
    ctx->pc = 0x1f8bb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4148)));
    // 0x1f8bb8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1f8bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f8bbc: 0x84470002  lh          $a3, 0x2($v0)
    ctx->pc = 0x1f8bbcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f8bc0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1f8bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1f8bc4: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x1f8bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8bc8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1f8bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1f8bcc: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x1f8bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1f8bd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f8bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f8bd4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1f8bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f8bd8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1f8bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f8bdc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8be0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8be4: 0xa4670022  sh          $a3, 0x22($v1)
    ctx->pc = 0x1f8be4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x1f8be8: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x1f8be8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8bec: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1f8becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f8bf0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1f8bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f8bf4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8bf8: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x1f8bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8bfc: 0x84c30024  lh          $v1, 0x24($a2)
    ctx->pc = 0x1f8bfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1f8c00: 0x24630400  addiu       $v1, $v1, 0x400
    ctx->pc = 0x1f8c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
    // 0x1f8c04: 0xa4c30024  sh          $v1, 0x24($a2)
    ctx->pc = 0x1f8c04u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f8c08: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8c0c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8c10: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8c14: 0xa0650620  sb          $a1, 0x620($v1)
    ctx->pc = 0x1f8c14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1568), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f8c18: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8c1c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8c20: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8c24: 0xa0650621  sb          $a1, 0x621($v1)
    ctx->pc = 0x1f8c24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1569), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f8c28: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8c2c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8c30: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8c34: 0xa0650622  sb          $a1, 0x622($v1)
    ctx->pc = 0x1f8c34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1570), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f8c38: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8c3c: 0x82451048  lb          $a1, 0x1048($s2)
    ctx->pc = 0x1f8c3cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4168)));
    // 0x1f8c40: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8c44: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8c48: 0xa0650623  sb          $a1, 0x623($v1)
    ctx->pc = 0x1f8c48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1571), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f8c4c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8c50: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f8c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f8c54: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1f8c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1f8c58: 0xac640624  sw          $a0, 0x624($v1)
    ctx->pc = 0x1f8c58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1572), GPR_U32(ctx, 4));
    // 0x1f8c5c: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1f8c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1f8c60: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F8C60u;
    {
        const bool branch_taken_0x1f8c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f8c60) {
            ctx->pc = 0x1F8C88u;
            goto label_1f8c88;
        }
    }
    ctx->pc = 0x1F8C68u;
    // 0x1f8c68: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1f8c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8c6c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f8c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f8c70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f8c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f8c74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f8c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f8c78: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x1f8c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f8c7c: 0x84620024  lh          $v0, 0x24($v1)
    ctx->pc = 0x1f8c7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1f8c80: 0x24420160  addiu       $v0, $v0, 0x160
    ctx->pc = 0x1f8c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    // 0x1f8c84: 0xa4620024  sh          $v0, 0x24($v1)
    ctx->pc = 0x1f8c84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 2));
label_1f8c88:
    // 0x1f8c88: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x1f8c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1f8c8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f8c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f8c90: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x1f8c90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_1f8c94:
    // 0x1f8c94: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x1f8c94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
label_1f8c98:
    // 0x1f8c98: 0x2644104c  addiu       $a0, $s2, 0x104C
    ctx->pc = 0x1f8c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4172));
    // 0x1f8c9c: 0xc05bf08  jal         func_16FC20
    ctx->pc = 0x1F8C9Cu;
    SET_GPR_U32(ctx, 31, 0x1F8CA4u);
    ctx->pc = 0x1F8CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C9Cu;
    // 0x1f8ca0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC20u, 0x1F8C9Cu, 0x1F8CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CA4u;
label_1f8ca4:
    // 0x1f8ca4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f8ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f8ca8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f8ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cac: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F8CACu;
    SET_GPR_U32(ctx, 31, 0x1F8CB4u);
    ctx->pc = 0x1F8CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CACu;
    // 0x1f8cb0: 0x24847d60  addiu       $a0, $a0, 0x7D60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F8CACu, 0x1F8CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CB4u;
label_1f8cb4:
    // 0x1f8cb4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x1f8cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1f8cb8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8CB8u;
    {
        const bool branch_taken_0x1f8cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CB8u;
        // 0x1f8cbc: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8cb8) {
            ctx->pc = 0x1F8CCCu;
            goto label_1f8ccc;
        }
    }
    ctx->pc = 0x1F8CC0u;
    // 0x1f8cc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f8cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cc4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F8CC4u;
    SET_GPR_U32(ctx, 31, 0x1F8CCCu);
    ctx->pc = 0x1F8CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CC4u;
    // 0x1f8cc8: 0x24847cb0  addiu       $a0, $a0, 0x7CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F8CC4u, 0x1F8CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CCCu;
label_1f8ccc:
    // 0x1f8ccc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f8cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f8cd0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1f8cd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f8cd4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f8cd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f8cd8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f8cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f8cdc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f8cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CE0u;
        // 0x1f8ce4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8CE8u;
    // 0x1f8ce8: 0x0  nop
    ctx->pc = 0x1f8ce8u;
    // NOP
    // 0x1f8cec: 0x0  nop
    ctx->pc = 0x1f8cecu;
    // NOP
    ctx->pc = 0x1f8cf0u;
}
