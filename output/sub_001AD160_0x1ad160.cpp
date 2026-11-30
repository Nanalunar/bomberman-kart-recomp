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

// Function: sub_001AD160
// Address: 0x1ad160 - 0x1ad570
void sub_001AD160_0x1ad160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD160_0x1ad160");
#endif

    switch (ctx->pc) {
        case 0x1ad1d4u: goto label_1ad1d4;
        case 0x1ad1f0u: goto label_1ad1f0;
        case 0x1ad1f8u: goto label_1ad1f8;
        case 0x1ad2b8u: goto label_1ad2b8;
        case 0x1ad2ccu: goto label_1ad2cc;
        case 0x1ad2f8u: goto label_1ad2f8;
        case 0x1ad300u: goto label_1ad300;
        case 0x1ad38cu: goto label_1ad38c;
        case 0x1ad394u: goto label_1ad394;
        case 0x1ad3bcu: goto label_1ad3bc;
        case 0x1ad3c4u: goto label_1ad3c4;
        case 0x1ad3ecu: goto label_1ad3ec;
        case 0x1ad3fcu: goto label_1ad3fc;
        case 0x1ad420u: goto label_1ad420;
        case 0x1ad460u: goto label_1ad460;
        case 0x1ad480u: goto label_1ad480;
        case 0x1ad4a4u: goto label_1ad4a4;
        case 0x1ad4c0u: goto label_1ad4c0;
        case 0x1ad4dcu: goto label_1ad4dc;
        case 0x1ad504u: goto label_1ad504;
        case 0x1ad524u: goto label_1ad524;
        case 0x1ad540u: goto label_1ad540;
        default: break;
    }

    ctx->pc = 0x1ad160u;

    // 0x1ad160: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1ad160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1ad164: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1ad164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1ad168: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ad168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ad16c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad16cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad170: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ad170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1ad174: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1ad174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1ad178: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ad178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ad17c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ad17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ad180: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ad180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ad184: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad188: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ad188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ad18c: 0x24e74848  addiu       $a3, $a3, 0x4848
    ctx->pc = 0x1ad18cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18504));
    // 0x1ad190: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ad190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ad194: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1ad194u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad198: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ad198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ad19c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ad19cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad1a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ad1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ad1a4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1ad1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ad1a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ad1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ad1ac: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ad1acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad1b0: 0x2818821  addu        $s1, $s4, $at
    ctx->pc = 0x1ad1b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1ad1b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ad1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ad1b8: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ad1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ad1bc: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1ad1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1ad1c0: 0x3421d38c  ori         $at, $at, 0xD38C
    ctx->pc = 0x1ad1c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54156);
    // 0x1ad1c4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ad1c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad1c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ad1c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad1cc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD1CCu;
    SET_GPR_U32(ctx, 31, 0x1AD1D4u);
    ctx->pc = 0x1AD1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD1CCu;
    // 0x1ad1d0: 0x281b021  addu        $s6, $s4, $at (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD1CCu, 0x1AD1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD1D4u;
label_1ad1d4:
    // 0x1ad1d4: 0x8e88134c  lw          $t0, 0x134C($s4)
    ctx->pc = 0x1ad1d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ad1d8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad1dc: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ad1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ad1e0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ad1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ad1e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad1e8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD1E8u;
    SET_GPR_U32(ctx, 31, 0x1AD1F0u);
    ctx->pc = 0x1AD1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD1E8u;
    // 0x1ad1ec: 0x24e74858  addiu       $a3, $a3, 0x4858 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD1E8u, 0x1AD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD1F0u;
label_1ad1f0:
    // 0x1ad1f0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AD1F0u;
    SET_GPR_U32(ctx, 31, 0x1AD1F8u);
    ctx->pc = 0x1AD1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD1F0u;
    // 0x1ad1f4: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AD1F0u, 0x1AD1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD1F8u;
label_1ad1f8:
    // 0x1ad1f8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ad1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad1fc: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ad1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ad200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad204: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ad204u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ad208: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ad208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ad20c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1AD20Cu;
    {
        const bool branch_taken_0x1ad20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad20c) {
            ctx->pc = 0x1AD274u;
            goto label_1ad274;
        }
    }
    ctx->pc = 0x1AD214u;
    // 0x1ad214: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1ad214u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ad218: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x1ad218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1ad21c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD21Cu;
    {
        const bool branch_taken_0x1ad21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD21Cu;
        // 0x1ad220: 0x30624000  andi        $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad21c) {
            ctx->pc = 0x1AD228u;
            goto label_1ad228;
        }
    }
    ctx->pc = 0x1AD224u;
    // 0x1ad224: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ad224u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad228:
    // 0x1ad228: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD228u;
    {
        const bool branch_taken_0x1ad228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad228) {
            ctx->pc = 0x1AD234u;
            goto label_1ad234;
        }
    }
    ctx->pc = 0x1AD230u;
    // 0x1ad230: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1ad230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ad234:
    // 0x1ad234: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1ad234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1ad238: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD238u;
    {
        const bool branch_taken_0x1ad238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD238u;
        // 0x1ad23c: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad238) {
            ctx->pc = 0x1AD24Cu;
            goto label_1ad24c;
        }
    }
    ctx->pc = 0x1AD240u;
    // 0x1ad240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ad240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad244: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ad244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ad248: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x1ad248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_1ad24c:
    // 0x1ad24c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD24Cu;
    {
        const bool branch_taken_0x1ad24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD24Cu;
        // 0x1ad250: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad24c) {
            ctx->pc = 0x1AD258u;
            goto label_1ad258;
        }
    }
    ctx->pc = 0x1AD254u;
    // 0x1ad254: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1ad254u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad258:
    // 0x1ad258: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD258u;
    {
        const bool branch_taken_0x1ad258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad258) {
            ctx->pc = 0x1AD264u;
            goto label_1ad264;
        }
    }
    ctx->pc = 0x1AD260u;
    // 0x1ad260: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1ad260u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad264:
    // 0x1ad264: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1ad264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1ad268: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD268u;
    {
        const bool branch_taken_0x1ad268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad268) {
            ctx->pc = 0x1AD274u;
            goto label_1ad274;
        }
    }
    ctx->pc = 0x1AD270u;
    // 0x1ad270: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1ad270u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad274:
    // 0x1ad274: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1ad274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ad278: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ad278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ad27c: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1ad27cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
    // 0x1ad280: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1ad280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ad284: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x1ad284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ad288: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD288u;
    {
        const bool branch_taken_0x1ad288 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad288) {
            ctx->pc = 0x1AD294u;
            goto label_1ad294;
        }
    }
    ctx->pc = 0x1AD290u;
    // 0x1ad290: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1ad290u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
label_1ad294:
    // 0x1ad294: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1ad294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ad298: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AD298u;
    {
        const bool branch_taken_0x1ad298 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AD29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD298u;
        // 0x1ad29c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad298) {
            ctx->pc = 0x1AD2A4u;
            goto label_1ad2a4;
        }
    }
    ctx->pc = 0x1AD2A0u;
    // 0x1ad2a0: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1ad2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1ad2a4:
    // 0x1ad2a4: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1ad2a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1ad2a8: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x1ad2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ad2ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad2b0: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AD2B0u;
    SET_GPR_U32(ctx, 31, 0x1AD2B8u);
    ctx->pc = 0x1AD2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD2B0u;
    // 0x1ad2b4: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AD2B0u, 0x1AD2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD2B8u;
label_1ad2b8:
    // 0x1ad2b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ad2b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad2bc: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1ad2bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1ad2c0: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x1AD2C0u;
    {
        const bool branch_taken_0x1ad2c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2C0u;
        // 0x1ad2c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2c0) {
            ctx->pc = 0x1AD3D4u;
            goto label_1ad3d4;
        }
    }
    ctx->pc = 0x1AD2C8u;
    // 0x1ad2c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ad2c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad2cc:
    // 0x1ad2cc: 0x2332021  addu        $a0, $s1, $s3
    ctx->pc = 0x1ad2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1ad2d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ad2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ad2d4: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1ad2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1ad2d8: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1AD2D8u;
    {
        const bool branch_taken_0x1ad2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ad2d8) {
            ctx->pc = 0x1AD3C4u;
            goto label_1ad3c4;
        }
    }
    ctx->pc = 0x1AD2E0u;
    // 0x1ad2e0: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1ad2e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ad2e4: 0x27a601c0  addiu       $a2, $sp, 0x1C0
    ctx->pc = 0x1ad2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ad2e8: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x1ad2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1ad2ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ad2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad2f0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AD2F0u;
    SET_GPR_U32(ctx, 31, 0x1AD2F8u);
    ctx->pc = 0x1AD2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD2F0u;
    // 0x1ad2f4: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AD2F0u, 0x1AD2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD2F8u;
label_1ad2f8:
    // 0x1ad2f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AD2F8u;
    SET_GPR_U32(ctx, 31, 0x1AD300u);
    ctx->pc = 0x1AD2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD2F8u;
    // 0x1ad2fc: 0x27a401b0  addiu       $a0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AD2F8u, 0x1AD300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD300u;
label_1ad300:
    // 0x1ad300: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ad300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ad304: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ad304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ad308: 0x0  nop
    ctx->pc = 0x1ad308u;
    // NOP
    // 0x1ad30c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ad30cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ad310: 0x0  nop
    ctx->pc = 0x1ad310u;
    // NOP
    // 0x1ad314: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x1AD314u;
    {
        const bool branch_taken_0x1ad314 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ad314) {
            ctx->pc = 0x1AD3C4u;
            goto label_1ad3c4;
        }
    }
    ctx->pc = 0x1AD31Cu;
    // 0x1ad31c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1ad31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ad320: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AD320u;
    {
        const bool branch_taken_0x1ad320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD320u;
        // 0x1ad324: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad320) {
            ctx->pc = 0x1AD348u;
            goto label_1ad348;
        }
    }
    ctx->pc = 0x1AD328u;
    // 0x1ad328: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1ad328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1ad32c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ad32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ad330: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ad330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ad334: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1ad334u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad338: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ad338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ad33c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ad33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad340: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1ad340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1ad344: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1ad348:
    // 0x1ad348: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1ad348u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad34c: 0x0  nop
    ctx->pc = 0x1ad34cu;
    // NOP
    // 0x1ad350: 0x0  nop
    ctx->pc = 0x1ad350u;
    // NOP
    // 0x1ad354: 0x1010  mfhi        $v0
    ctx->pc = 0x1ad354u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ad358: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1AD358u;
    {
        const bool branch_taken_0x1ad358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD358u;
        // 0x1ad35c: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad358) {
            ctx->pc = 0x1AD394u;
            goto label_1ad394;
        }
    }
    ctx->pc = 0x1AD360u;
    // 0x1ad360: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1ad360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1ad364: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad364u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad368: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ad368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ad36c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad370: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ad370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ad374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad378: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ad378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad37c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad380: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x1ad380u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ad384: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD384u;
    SET_GPR_U32(ctx, 31, 0x1AD38Cu);
    ctx->pc = 0x1AD388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD384u;
    // 0x1ad388: 0x24e74868  addiu       $a3, $a3, 0x4868 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD384u, 0x1AD38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD38Cu;
label_1ad38c:
    // 0x1ad38c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1AD38Cu;
    {
        const bool branch_taken_0x1ad38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad38c) {
            ctx->pc = 0x1AD3D4u;
            goto label_1ad3d4;
        }
    }
    ctx->pc = 0x1AD394u;
label_1ad394:
    // 0x1ad394: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad394u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad398: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ad398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ad39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3a0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ad3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ad3a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3a8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ad3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad3ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad3b0: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x1ad3b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ad3b4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD3B4u;
    SET_GPR_U32(ctx, 31, 0x1AD3BCu);
    ctx->pc = 0x1AD3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD3B4u;
    // 0x1ad3b8: 0x24e74880  addiu       $a3, $a3, 0x4880 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD3B4u, 0x1AD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD3BCu;
label_1ad3bc:
    // 0x1ad3bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD3BCu;
    {
        const bool branch_taken_0x1ad3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad3bc) {
            ctx->pc = 0x1AD3D4u;
            goto label_1ad3d4;
        }
    }
    ctx->pc = 0x1AD3C4u;
label_1ad3c4:
    // 0x1ad3c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ad3c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ad3c8: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x1ad3c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1ad3cc: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1AD3CCu;
    {
        const bool branch_taken_0x1ad3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3CCu;
        // 0x1ad3d0: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3cc) {
            ctx->pc = 0x1AD2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad2cc;
        }
    }
    ctx->pc = 0x1AD3D4u;
label_1ad3d4:
    // 0x1ad3d4: 0x0  nop
    ctx->pc = 0x1ad3d4u;
    // NOP
    // 0x1ad3d8: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD3D8u;
    {
        const bool branch_taken_0x1ad3d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3D8u;
        // 0x1ad3dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3d8) {
            ctx->pc = 0x1AD3ECu;
            goto label_1ad3ec;
        }
    }
    ctx->pc = 0x1AD3E0u;
    // 0x1ad3e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ad3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3e4: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AD3E4u;
    SET_GPR_U32(ctx, 31, 0x1AD3ECu);
    ctx->pc = 0x1AD3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD3E4u;
    // 0x1ad3e8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AD3E4u, 0x1AD3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD3ECu;
label_1ad3ec:
    // 0x1ad3ec: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD3ECu;
    {
        const bool branch_taken_0x1ad3ec = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3ECu;
        // 0x1ad3f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3ec) {
            ctx->pc = 0x1AD3FCu;
            goto label_1ad3fc;
        }
    }
    ctx->pc = 0x1AD3F4u;
    // 0x1ad3f4: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AD3F4u;
    SET_GPR_U32(ctx, 31, 0x1AD3FCu);
    ctx->pc = 0x1AD3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD3F4u;
    // 0x1ad3f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AD3F4u, 0x1AD3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD3FCu;
label_1ad3fc:
    // 0x1ad3fc: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1ad3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1ad400: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ad400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ad404: 0xae821310  sw          $v0, 0x1310($s4)
    ctx->pc = 0x1ad404u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 2));
    // 0x1ad408: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1ad408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1ad40c: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1ad40cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ad410: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1AD410u;
    {
        const bool branch_taken_0x1ad410 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD410u;
        // 0x1ad414: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad410) {
            ctx->pc = 0x1AD478u;
            goto label_1ad478;
        }
    }
    ctx->pc = 0x1AD418u;
    // 0x1ad418: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AD418u;
    SET_GPR_U32(ctx, 31, 0x1AD420u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AD418u, 0x1AD420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD420u;
label_1ad420:
    // 0x1ad420: 0x12e00015  beqz        $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AD420u;
    {
        const bool branch_taken_0x1ad420 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad420) {
            ctx->pc = 0x1AD478u;
            goto label_1ad478;
        }
    }
    ctx->pc = 0x1AD428u;
    // 0x1ad428: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1ad428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1ad42c: 0x28610400  slti        $at, $v1, 0x400
    ctx->pc = 0x1ad42cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ad430: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AD430u;
    {
        const bool branch_taken_0x1ad430 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad430) {
            ctx->pc = 0x1AD474u;
            goto label_1ad474;
        }
    }
    ctx->pc = 0x1AD438u;
    // 0x1ad438: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1ad438u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1ad43c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ad43cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad440: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ad440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ad444: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1ad444u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ad448: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1ad448u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1ad44c: 0x7e430010  sq          $v1, 0x10($s2)
    ctx->pc = 0x1ad44cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 3));
    // 0x1ad450: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1ad450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1ad454: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1ad454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1ad458: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AD458u;
    SET_GPR_U32(ctx, 31, 0x1AD460u);
    ctx->pc = 0x1AD45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD458u;
    // 0x1ad45c: 0x26460010  addiu       $a2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AD458u, 0x1AD460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD460u;
label_1ad460:
    // 0x1ad460: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1ad460u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1ad464: 0x8e83134c  lw          $v1, 0x134C($s4)
    ctx->pc = 0x1ad464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ad468: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1ad468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad46c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1ad46cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1ad470: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1ad470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_1ad474:
    // 0x1ad474: 0xae801310  sw          $zero, 0x1310($s4)
    ctx->pc = 0x1ad474u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
label_1ad478:
    // 0x1ad478: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AD478u;
    SET_GPR_U32(ctx, 31, 0x1AD480u);
    ctx->pc = 0x1AD47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD478u;
    // 0x1ad47c: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AD478u, 0x1AD480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD480u;
label_1ad480:
    // 0x1ad480: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ad480u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad484: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1ad484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ad488: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ad488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ad48c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1ad48cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ad490: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ad490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ad494: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AD494u;
    {
        const bool branch_taken_0x1ad494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD494u;
        // 0x1ad498: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad494) {
            ctx->pc = 0x1AD540u;
            goto label_1ad540;
        }
    }
    ctx->pc = 0x1AD49Cu;
    // 0x1ad49c: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AD49Cu;
    SET_GPR_U32(ctx, 31, 0x1AD4A4u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AD49Cu, 0x1AD4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD4A4u;
label_1ad4a4:
    // 0x1ad4a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ad4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad4a8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ad4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad4ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ad4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ad4b0: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1ad4b0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ad4b4: 0x2339021  addu        $s2, $s1, $s3
    ctx->pc = 0x1ad4b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1ad4b8: 0xc046112  jal         func_118448
    ctx->pc = 0x1AD4B8u;
    SET_GPR_U32(ctx, 31, 0x1AD4C0u);
    ctx->pc = 0x1AD4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD4B8u;
    // 0x1ad4bc: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AD4B8u, 0x1AD4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD4C0u;
label_1ad4c0:
    // 0x1ad4c0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1ad4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ad4c4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x1ad4c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad4c8: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x1ad4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x1ad4cc: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1ad4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ad4d0: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x1ad4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x1ad4d4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AD4D4u;
    SET_GPR_U32(ctx, 31, 0x1AD4DCu);
    ctx->pc = 0x1AD4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD4D4u;
    // 0x1ad4d8: 0xae821344  sw          $v0, 0x1344($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AD4D4u, 0x1AD4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD4DCu;
label_1ad4dc:
    // 0x1ad4dc: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ad4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ad4e0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ad4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ad4e4: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ad4e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ad4e8: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ad4e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ad4ec: 0x0  nop
    ctx->pc = 0x1ad4ecu;
    // NOP
    // 0x1ad4f0: 0x0  nop
    ctx->pc = 0x1ad4f0u;
    // NOP
    // 0x1ad4f4: 0x1010  mfhi        $v0
    ctx->pc = 0x1ad4f4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ad4f8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ad4f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ad4fc: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AD4FCu;
    SET_GPR_U32(ctx, 31, 0x1AD504u);
    ctx->pc = 0x1AD500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD4FCu;
    // 0x1ad500: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AD4FCu, 0x1AD504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD504u;
label_1ad504:
    // 0x1ad504: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ad504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ad508: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ad508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ad50c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ad50cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad510: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ad510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad514: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ad514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ad518: 0x3810  mfhi        $a3
    ctx->pc = 0x1ad518u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ad51c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AD51Cu;
    SET_GPR_U32(ctx, 31, 0x1AD524u);
    ctx->pc = 0x1AD520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD51Cu;
    // 0x1ad520: 0x24a54890  addiu       $a1, $a1, 0x4890 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AD51Cu, 0x1AD524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD524u;
label_1ad524:
    // 0x1ad524: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ad524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ad528: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ad528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad52c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ad52cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ad530: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ad530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ad534: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad538: 0xc044620  jal         func_111880
    ctx->pc = 0x1AD538u;
    SET_GPR_U32(ctx, 31, 0x1AD540u);
    ctx->pc = 0x1AD53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD538u;
    // 0x1ad53c: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AD538u, 0x1AD540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD540u;
label_1ad540:
    // 0x1ad540: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ad540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ad544: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1ad544u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ad548: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ad548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ad54c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ad54cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ad550: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ad550u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ad554: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ad554u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ad558: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ad558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ad55c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ad55cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad560: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ad560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ad564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad568: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD568u;
        // 0x1ad56c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD570u;
}
