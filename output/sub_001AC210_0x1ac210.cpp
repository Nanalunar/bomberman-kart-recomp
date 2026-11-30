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

// Function: sub_001AC210
// Address: 0x1ac210 - 0x1ac860
void sub_001AC210_0x1ac210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC210_0x1ac210");
#endif

    switch (ctx->pc) {
        case 0x1ac258u: goto label_1ac258;
        case 0x1ac260u: goto label_1ac260;
        case 0x1ac2f4u: goto label_1ac2f4;
        case 0x1ac318u: goto label_1ac318;
        case 0x1ac348u: goto label_1ac348;
        case 0x1ac3ecu: goto label_1ac3ec;
        case 0x1ac404u: goto label_1ac404;
        case 0x1ac41cu: goto label_1ac41c;
        case 0x1ac450u: goto label_1ac450;
        case 0x1ac468u: goto label_1ac468;
        case 0x1ac484u: goto label_1ac484;
        case 0x1ac4acu: goto label_1ac4ac;
        case 0x1ac624u: goto label_1ac624;
        case 0x1ac63cu: goto label_1ac63c;
        case 0x1ac654u: goto label_1ac654;
        case 0x1ac658u: goto label_1ac658;
        case 0x1ac698u: goto label_1ac698;
        case 0x1ac6b4u: goto label_1ac6b4;
        case 0x1ac6c8u: goto label_1ac6c8;
        case 0x1ac6e4u: goto label_1ac6e4;
        case 0x1ac6f8u: goto label_1ac6f8;
        case 0x1ac714u: goto label_1ac714;
        case 0x1ac728u: goto label_1ac728;
        case 0x1ac744u: goto label_1ac744;
        case 0x1ac758u: goto label_1ac758;
        case 0x1ac774u: goto label_1ac774;
        case 0x1ac788u: goto label_1ac788;
        case 0x1ac7a4u: goto label_1ac7a4;
        case 0x1ac7b8u: goto label_1ac7b8;
        case 0x1ac7d4u: goto label_1ac7d4;
        case 0x1ac7e8u: goto label_1ac7e8;
        case 0x1ac804u: goto label_1ac804;
        default: break;
    }

    ctx->pc = 0x1ac210u;

    // 0x1ac210: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1ac210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1ac214: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1ac214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1ac218: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1ac218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1ac21c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ac21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ac220: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ac220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ac224: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ac224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ac228: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ac228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ac22c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ac22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ac230: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ac230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ac234: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ac234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ac238: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ac238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ac23c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1ac23cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1ac240: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1ac240u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ac244: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ac244u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ac248: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ac248u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ac24c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ac24cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ac250: 0xc047380  jal         func_11CE00
    ctx->pc = 0x1AC250u;
    SET_GPR_U32(ctx, 31, 0x1AC258u);
    ctx->pc = 0x1AC254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC250u;
    // 0x1ac254: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE00u, 0x1AC250u, 0x1AC258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC258u;
label_1ac258:
    // 0x1ac258: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1ac258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ac25c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1ac25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1ac260:
    // 0x1ac260: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1ac260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac264: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1ac264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1ac268: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1ac268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ac26c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1ac26cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1ac270: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1ac270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1ac274: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1ac274u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x1ac278: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AC278u;
    {
        const bool branch_taken_0x1ac278 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1AC27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC278u;
        // 0x1ac27c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac278) {
            ctx->pc = 0x1AC260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac260;
        }
    }
    ctx->pc = 0x1AC280u;
    // 0x1ac280: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1ac280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac284: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1ac284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1ac288: 0x27be00c0  addiu       $fp, $sp, 0xC0
    ctx->pc = 0x1ac288u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ac28c: 0x27b10104  addiu       $s1, $sp, 0x104
    ctx->pc = 0x1ac28cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1ac290: 0x27b700c4  addiu       $s7, $sp, 0xC4
    ctx->pc = 0x1ac290u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1ac294: 0x27b2010c  addiu       $s2, $sp, 0x10C
    ctx->pc = 0x1ac294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1ac298: 0x27b600c8  addiu       $s6, $sp, 0xC8
    ctx->pc = 0x1ac298u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ac29c: 0x27b30114  addiu       $s3, $sp, 0x114
    ctx->pc = 0x1ac29cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1ac2a0: 0x27b500cc  addiu       $s5, $sp, 0xCC
    ctx->pc = 0x1ac2a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1ac2a4: 0x27b0011c  addiu       $s0, $sp, 0x11C
    ctx->pc = 0x1ac2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1ac2a8: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1ac2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1ac2ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac2b0: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x1ac2b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x1ac2b4: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x1ac2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1ac2b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac2bc: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1ac2bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1ac2c0: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x1ac2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1ac2c4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac2c8: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x1ac2c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x1ac2cc: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1ac2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac2d0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1ac2d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1ac2d4: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1ac2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac2d8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1ac2d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1ac2dc: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x1ac2dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac2e0: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1ac2e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1ac2e4: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1ac2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac2e8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1ac2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1ac2ec: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AC2ECu;
    SET_GPR_U32(ctx, 31, 0x1AC2F4u);
    ctx->pc = 0x1AC2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2ECu;
    // 0x1ac2f0: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AC2ECu, 0x1AC2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2F4u;
label_1ac2f4:
    // 0x1ac2f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac2f8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ac2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ac2fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac300: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ac300u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac304: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ac304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ac308: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AC308u;
    {
        const bool branch_taken_0x1ac308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac308) {
            ctx->pc = 0x1AC3A8u;
            goto label_1ac3a8;
        }
    }
    ctx->pc = 0x1AC310u;
    // 0x1ac310: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AC310u;
    SET_GPR_U32(ctx, 31, 0x1AC318u);
    ctx->pc = 0x1AC314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC310u;
    // 0x1ac314: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AC310u, 0x1AC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC318u;
label_1ac318:
    // 0x1ac318: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac31c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ac31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ac320: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac324: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ac324u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac328: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1ac328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1ac32c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC32Cu;
    {
        const bool branch_taken_0x1ac32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac32c) {
            ctx->pc = 0x1AC340u;
            goto label_1ac340;
        }
    }
    ctx->pc = 0x1AC334u;
    // 0x1ac334: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x1ac334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x1ac338: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ac338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ac33c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ac33cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ac340:
    // 0x1ac340: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AC340u;
    SET_GPR_U32(ctx, 31, 0x1AC348u);
    ctx->pc = 0x1AC344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC340u;
    // 0x1ac344: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AC340u, 0x1AC348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC348u;
label_1ac348:
    // 0x1ac348: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac34c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ac34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ac350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac354: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ac354u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac358: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1ac358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1ac35c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC35Cu;
    {
        const bool branch_taken_0x1ac35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac35c) {
            ctx->pc = 0x1AC370u;
            goto label_1ac370;
        }
    }
    ctx->pc = 0x1AC364u;
    // 0x1ac364: 0x3c02bba3  lui         $v0, 0xBBA3
    ctx->pc = 0x1ac364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48035 << 16));
    // 0x1ac368: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ac368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ac36c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ac36cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ac370:
    // 0x1ac370: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ac370u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ac374: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ac374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ac378: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC378u;
    {
        const bool branch_taken_0x1ac378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac378) {
            ctx->pc = 0x1AC38Cu;
            goto label_1ac38c;
        }
    }
    ctx->pc = 0x1AC380u;
    // 0x1ac380: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ac380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ac384: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ac384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ac388: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1ac388u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1ac38c:
    // 0x1ac38c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1ac38cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ac390: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ac390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ac394: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC394u;
    {
        const bool branch_taken_0x1ac394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac394) {
            ctx->pc = 0x1AC3A8u;
            goto label_1ac3a8;
        }
    }
    ctx->pc = 0x1AC39Cu;
    // 0x1ac39c: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ac39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ac3a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ac3a4: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1ac3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1ac3a8:
    // 0x1ac3a8: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ac3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ac3ac: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x1ac3acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ac3b0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC3B0u;
    {
        const bool branch_taken_0x1ac3b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac3b0) {
            ctx->pc = 0x1AC3BCu;
            goto label_1ac3bc;
        }
    }
    ctx->pc = 0x1AC3B8u;
    // 0x1ac3b8: 0xae80132c  sw          $zero, 0x132C($s4)
    ctx->pc = 0x1ac3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 0));
label_1ac3bc:
    // 0x1ac3bc: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1ac3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ac3c0: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC3C0u;
    {
        const bool branch_taken_0x1ac3c0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AC3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3C0u;
        // 0x1ac3c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3c0) {
            ctx->pc = 0x1AC3CCu;
            goto label_1ac3cc;
        }
    }
    ctx->pc = 0x1AC3C8u;
    // 0x1ac3c8: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1ac3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1ac3cc:
    // 0x1ac3cc: 0x8e83132c  lw          $v1, 0x132C($s4)
    ctx->pc = 0x1ac3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ac3d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ac3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ac3d4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC3D4u;
    {
        const bool branch_taken_0x1ac3d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac3d4) {
            ctx->pc = 0x1AC3ECu;
            goto label_1ac3ec;
        }
    }
    ctx->pc = 0x1AC3DCu;
    // 0x1ac3dc: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x1ac3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac3e0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac3e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac3e4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1AC3E4u;
    {
        const bool branch_taken_0x1ac3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3E4u;
        // 0x1ac3e8: 0xe7a00118  swc1        $f0, 0x118($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3e4) {
            ctx->pc = 0x1AC434u;
            goto label_1ac434;
        }
    }
    ctx->pc = 0x1AC3ECu;
label_1ac3ec:
    // 0x1ac3ec: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC3ECu;
    {
        const bool branch_taken_0x1ac3ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3ECu;
        // 0x1ac3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3ec) {
            ctx->pc = 0x1AC404u;
            goto label_1ac404;
        }
    }
    ctx->pc = 0x1AC3F4u;
    // 0x1ac3f4: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x1ac3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac3f8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac3f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac3fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1AC3FCu;
    {
        const bool branch_taken_0x1ac3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3FCu;
        // 0x1ac400: 0xe7a00100  swc1        $f0, 0x100($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3fc) {
            ctx->pc = 0x1AC434u;
            goto label_1ac434;
        }
    }
    ctx->pc = 0x1AC404u;
label_1ac404:
    // 0x1ac404: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC404u;
    {
        const bool branch_taken_0x1ac404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac404) {
            ctx->pc = 0x1AC41Cu;
            goto label_1ac41c;
        }
    }
    ctx->pc = 0x1AC40Cu;
    // 0x1ac40c: 0xc7a00108  lwc1        $f0, 0x108($sp)
    ctx->pc = 0x1ac40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac410: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac410u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac414: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AC414u;
    {
        const bool branch_taken_0x1ac414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC414u;
        // 0x1ac418: 0xe7a00108  swc1        $f0, 0x108($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac414) {
            ctx->pc = 0x1AC434u;
            goto label_1ac434;
        }
    }
    ctx->pc = 0x1AC41Cu;
label_1ac41c:
    // 0x1ac41c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ac41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ac420: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC420u;
    {
        const bool branch_taken_0x1ac420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC420u;
        // 0x1ac424: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac420) {
            ctx->pc = 0x1AC438u;
            goto label_1ac438;
        }
    }
    ctx->pc = 0x1AC428u;
    // 0x1ac428: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1ac428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac42c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac42cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac430: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1ac430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_1ac434:
    // 0x1ac434: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ac434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1ac438:
    // 0x1ac438: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC438u;
    {
        const bool branch_taken_0x1ac438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC438u;
        // 0x1ac43c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac438) {
            ctx->pc = 0x1AC450u;
            goto label_1ac450;
        }
    }
    ctx->pc = 0x1AC440u;
    // 0x1ac440: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1ac440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac444: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac444u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac448: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1AC448u;
    {
        const bool branch_taken_0x1ac448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC448u;
        // 0x1ac44c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac448) {
            ctx->pc = 0x1AC498u;
            goto label_1ac498;
        }
    }
    ctx->pc = 0x1AC450u;
label_1ac450:
    // 0x1ac450: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC450u;
    {
        const bool branch_taken_0x1ac450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac450) {
            ctx->pc = 0x1AC468u;
            goto label_1ac468;
        }
    }
    ctx->pc = 0x1AC458u;
    // 0x1ac458: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1ac458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac45c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac45cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac460: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1AC460u;
    {
        const bool branch_taken_0x1ac460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC460u;
        // 0x1ac464: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac460) {
            ctx->pc = 0x1AC498u;
            goto label_1ac498;
        }
    }
    ctx->pc = 0x1AC468u;
label_1ac468:
    // 0x1ac468: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ac468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ac46c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC46Cu;
    {
        const bool branch_taken_0x1ac46c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC46Cu;
        // 0x1ac470: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac46c) {
            ctx->pc = 0x1AC484u;
            goto label_1ac484;
        }
    }
    ctx->pc = 0x1AC474u;
    // 0x1ac474: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1ac474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac478: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac478u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac47c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC47Cu;
    {
        const bool branch_taken_0x1ac47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC47Cu;
        // 0x1ac480: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac47c) {
            ctx->pc = 0x1AC498u;
            goto label_1ac498;
        }
    }
    ctx->pc = 0x1AC484u;
label_1ac484:
    // 0x1ac484: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC484u;
    {
        const bool branch_taken_0x1ac484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac484) {
            ctx->pc = 0x1AC498u;
            goto label_1ac498;
        }
    }
    ctx->pc = 0x1AC48Cu;
    // 0x1ac48c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1ac48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac490: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ac490u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ac494: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1ac494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_1ac498:
    // 0x1ac498: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ac498u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac49c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac4a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ac4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ac4a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ac4a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ac4a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1ac4a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ac4ac:
    // 0x1ac4ac: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1ac4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1ac4b0: 0x24450100  addiu       $a1, $v0, 0x100
    ctx->pc = 0x1ac4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1ac4b4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1ac4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac4b8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ac4b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac4bc: 0x0  nop
    ctx->pc = 0x1ac4bcu;
    // NOP
    // 0x1ac4c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC4C0u;
    {
        const bool branch_taken_0x1ac4c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac4c0) {
            ctx->pc = 0x1AC4CCu;
            goto label_1ac4cc;
        }
    }
    ctx->pc = 0x1AC4C8u;
    // 0x1ac4c8: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x1ac4c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_1ac4cc:
    // 0x1ac4cc: 0x0  nop
    ctx->pc = 0x1ac4ccu;
    // NOP
    // 0x1ac4d0: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1ac4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1ac4d4: 0x24460108  addiu       $a2, $v0, 0x108
    ctx->pc = 0x1ac4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 264));
    // 0x1ac4d8: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1ac4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac4dc: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ac4dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac4e0: 0x0  nop
    ctx->pc = 0x1ac4e0u;
    // NOP
    // 0x1ac4e4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC4E4u;
    {
        const bool branch_taken_0x1ac4e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac4e4) {
            ctx->pc = 0x1AC4F0u;
            goto label_1ac4f0;
        }
    }
    ctx->pc = 0x1AC4ECu;
    // 0x1ac4ec: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x1ac4ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_1ac4f0:
    // 0x1ac4f0: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1ac4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1ac4f4: 0x24470110  addiu       $a3, $v0, 0x110
    ctx->pc = 0x1ac4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x1ac4f8: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1ac4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac4fc: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ac4fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac500: 0x0  nop
    ctx->pc = 0x1ac500u;
    // NOP
    // 0x1ac504: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC504u;
    {
        const bool branch_taken_0x1ac504 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac504) {
            ctx->pc = 0x1AC510u;
            goto label_1ac510;
        }
    }
    ctx->pc = 0x1AC50Cu;
    // 0x1ac50c: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x1ac50cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_1ac510:
    // 0x1ac510: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1ac510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1ac514: 0x24420118  addiu       $v0, $v0, 0x118
    ctx->pc = 0x1ac514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 280));
    // 0x1ac518: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac51c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ac51cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac520: 0x0  nop
    ctx->pc = 0x1ac520u;
    // NOP
    // 0x1ac524: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC524u;
    {
        const bool branch_taken_0x1ac524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac524) {
            ctx->pc = 0x1AC530u;
            goto label_1ac530;
        }
    }
    ctx->pc = 0x1AC52Cu;
    // 0x1ac52c: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1ac52cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1ac530:
    // 0x1ac530: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1ac530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac534: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ac534u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac538: 0x0  nop
    ctx->pc = 0x1ac538u;
    // NOP
    // 0x1ac53c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC53Cu;
    {
        const bool branch_taken_0x1ac53c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac53c) {
            ctx->pc = 0x1AC548u;
            goto label_1ac548;
        }
    }
    ctx->pc = 0x1AC544u;
    // 0x1ac544: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x1ac544u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_1ac548:
    // 0x1ac548: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1ac548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac54c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ac54cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac550: 0x0  nop
    ctx->pc = 0x1ac550u;
    // NOP
    // 0x1ac554: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC554u;
    {
        const bool branch_taken_0x1ac554 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac554) {
            ctx->pc = 0x1AC560u;
            goto label_1ac560;
        }
    }
    ctx->pc = 0x1AC55Cu;
    // 0x1ac55c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1ac55cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_1ac560:
    // 0x1ac560: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1ac560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac564: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ac564u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac568: 0x0  nop
    ctx->pc = 0x1ac568u;
    // NOP
    // 0x1ac56c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC56Cu;
    {
        const bool branch_taken_0x1ac56c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac56c) {
            ctx->pc = 0x1AC578u;
            goto label_1ac578;
        }
    }
    ctx->pc = 0x1AC574u;
    // 0x1ac574: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x1ac574u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_1ac578:
    // 0x1ac578: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac57c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ac57cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac580: 0x0  nop
    ctx->pc = 0x1ac580u;
    // NOP
    // 0x1ac584: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC584u;
    {
        const bool branch_taken_0x1ac584 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac584) {
            ctx->pc = 0x1AC590u;
            goto label_1ac590;
        }
    }
    ctx->pc = 0x1AC58Cu;
    // 0x1ac58c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1ac58cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1ac590:
    // 0x1ac590: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ac590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ac594: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x1ac594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ac598: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1AC598u;
    {
        const bool branch_taken_0x1ac598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC598u;
        // 0x1ac59c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac598) {
            ctx->pc = 0x1AC4ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac4ac;
        }
    }
    ctx->pc = 0x1AC5A0u;
    // 0x1ac5a0: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x1ac5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac5a4: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1ac5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1ac5a8: 0xc7a00108  lwc1        $f0, 0x108($sp)
    ctx->pc = 0x1ac5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac5ac: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ac5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ac5b0: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x1ac5b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1ac5b4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac5b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ac5b8: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1ac5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac5bc: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x1ac5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1ac5c0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ac5c4: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x1ac5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac5c8: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x1ac5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1ac5cc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ac5ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ac5d0: 0xc6340000  lwc1        $f20, 0x0($s1)
    ctx->pc = 0x1ac5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ac5d4: 0xe7d40000  swc1        $f20, 0x0($fp)
    ctx->pc = 0x1ac5d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1ac5d8: 0xc6550000  lwc1        $f21, 0x0($s2)
    ctx->pc = 0x1ac5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ac5dc: 0xe6f50000  swc1        $f21, 0x0($s7)
    ctx->pc = 0x1ac5dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x1ac5e0: 0xc6760000  lwc1        $f22, 0x0($s3)
    ctx->pc = 0x1ac5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ac5e4: 0xe6d60000  swc1        $f22, 0x0($s6)
    ctx->pc = 0x1ac5e4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1ac5e8: 0xc6170000  lwc1        $f23, 0x0($s0)
    ctx->pc = 0x1ac5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1ac5ec: 0xe6b70000  swc1        $f23, 0x0($s5)
    ctx->pc = 0x1ac5ecu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1ac5f0: 0xc7a30100  lwc1        $f3, 0x100($sp)
    ctx->pc = 0x1ac5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ac5f4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1ac5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1ac5f8: 0xc7a20108  lwc1        $f2, 0x108($sp)
    ctx->pc = 0x1ac5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac5fc: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1ac5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x1ac600: 0xc7a10110  lwc1        $f1, 0x110($sp)
    ctx->pc = 0x1ac600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac604: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1ac604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1ac608: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x1ac608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac60c: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1ac60cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x1ac610: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x1ac610u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1ac614: 0xe7a200e4  swc1        $f2, 0xE4($sp)
    ctx->pc = 0x1ac614u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1ac618: 0xe7a100e8  swc1        $f1, 0xE8($sp)
    ctx->pc = 0x1ac618u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1ac61c: 0xc047370  jal         func_11CDC0
    ctx->pc = 0x1AC61Cu;
    SET_GPR_U32(ctx, 31, 0x1AC624u);
    ctx->pc = 0x1AC620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC61Cu;
    // 0x1ac620: 0xe7a000ec  swc1        $f0, 0xEC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CDC0u, 0x1AC61Cu, 0x1AC624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC624u;
label_1ac624:
    // 0x1ac624: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac624u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac628: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1ac628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ac62c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1ac62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ac630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac634: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC634u;
    SET_GPR_U32(ctx, 31, 0x1AC63Cu);
    ctx->pc = 0x1AC638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC634u;
    // 0x1ac638: 0x24e74798  addiu       $a3, $a3, 0x4798 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC634u, 0x1AC63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC63Cu;
label_1ac63c:
    // 0x1ac63c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac63cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac640: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1ac640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ac644: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1ac644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ac648: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac64c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC64Cu;
    SET_GPR_U32(ctx, 31, 0x1AC654u);
    ctx->pc = 0x1AC650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC64Cu;
    // 0x1ac650: 0x24e747a0  addiu       $a3, $a3, 0x47A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC64Cu, 0x1AC654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC654u;
label_1ac654:
    // 0x1ac654: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ac654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac658:
    // 0x1ac658: 0x8e83132c  lw          $v1, 0x132C($s4)
    ctx->pc = 0x1ac658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ac65c: 0x10710002  beq         $v1, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC65Cu;
    {
        const bool branch_taken_0x1ac65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC65Cu;
        // 0x1ac660: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac65c) {
            ctx->pc = 0x1AC668u;
            goto label_1ac668;
        }
    }
    ctx->pc = 0x1AC664u;
    // 0x1ac664: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ac664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ac668:
    // 0x1ac668: 0x2e210008  sltiu       $at, $s1, 0x8
    ctx->pc = 0x1ac668u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ac66c: 0x10200065  beqz        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x1AC66Cu;
    {
        const bool branch_taken_0x1ac66c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC66Cu;
        // 0x1ac670: 0x3c060027  lui         $a2, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac66c) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC674u;
    // 0x1ac674: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x1ac674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1ac678: 0x24c647d0  addiu       $a2, $a2, 0x47D0
    ctx->pc = 0x1ac678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18384));
    // 0x1ac67c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ac67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ac680: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ac680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ac684: 0x600008  jr          $v1
    ctx->pc = 0x1AC684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AC68Cu: goto label_1ac68c;
            case 0x1AC6BCu: goto label_1ac6bc;
            case 0x1AC6ECu: goto label_1ac6ec;
            case 0x1AC71Cu: goto label_1ac71c;
            case 0x1AC74Cu: goto label_1ac74c;
            case 0x1AC77Cu: goto label_1ac77c;
            case 0x1AC7ACu: goto label_1ac7ac;
            case 0x1AC7DCu: goto label_1ac7dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC684u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AC68Cu;
label_1ac68c:
    // 0x1ac68c: 0x0  nop
    ctx->pc = 0x1ac68cu;
    // NOP
    // 0x1ac690: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC690u;
    SET_GPR_U32(ctx, 31, 0x1AC698u);
    ctx->pc = 0x1AC694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC690u;
    // 0x1ac694: 0xc7ac0100  lwc1        $f12, 0x100($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC690u, 0x1AC698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC698u;
label_1ac698:
    // 0x1ac698: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac698u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac69c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac6a0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac6a4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ac6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ac6a8: 0x24e747a8  addiu       $a3, $a3, 0x47A8
    ctx->pc = 0x1ac6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18344));
    // 0x1ac6ac: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC6ACu;
    SET_GPR_U32(ctx, 31, 0x1AC6B4u);
    ctx->pc = 0x1AC6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC6ACu;
    // 0x1ac6b0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC6ACu, 0x1AC6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC6B4u;
label_1ac6b4:
    // 0x1ac6b4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1AC6B4u;
    {
        const bool branch_taken_0x1ac6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac6b4) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC6BCu;
label_1ac6bc:
    // 0x1ac6bc: 0x0  nop
    ctx->pc = 0x1ac6bcu;
    // NOP
    // 0x1ac6c0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC6C0u;
    SET_GPR_U32(ctx, 31, 0x1AC6C8u);
    ctx->pc = 0x1AC6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC6C0u;
    // 0x1ac6c4: 0xc7ac0108  lwc1        $f12, 0x108($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC6C0u, 0x1AC6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC6C8u;
label_1ac6c8:
    // 0x1ac6c8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac6cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac6d0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac6d4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ac6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ac6d8: 0x24e747b0  addiu       $a3, $a3, 0x47B0
    ctx->pc = 0x1ac6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18352));
    // 0x1ac6dc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC6DCu;
    SET_GPR_U32(ctx, 31, 0x1AC6E4u);
    ctx->pc = 0x1AC6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC6DCu;
    // 0x1ac6e0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC6DCu, 0x1AC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC6E4u;
label_1ac6e4:
    // 0x1ac6e4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1AC6E4u;
    {
        const bool branch_taken_0x1ac6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac6e4) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC6ECu;
label_1ac6ec:
    // 0x1ac6ec: 0x0  nop
    ctx->pc = 0x1ac6ecu;
    // NOP
    // 0x1ac6f0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC6F0u;
    SET_GPR_U32(ctx, 31, 0x1AC6F8u);
    ctx->pc = 0x1AC6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC6F0u;
    // 0x1ac6f4: 0xc7ac0110  lwc1        $f12, 0x110($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC6F0u, 0x1AC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC6F8u;
label_1ac6f8:
    // 0x1ac6f8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac6fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac700: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac704: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1ac704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ac708: 0x24e747b8  addiu       $a3, $a3, 0x47B8
    ctx->pc = 0x1ac708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18360));
    // 0x1ac70c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC70Cu;
    SET_GPR_U32(ctx, 31, 0x1AC714u);
    ctx->pc = 0x1AC710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC70Cu;
    // 0x1ac710: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC70Cu, 0x1AC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC714u;
label_1ac714:
    // 0x1ac714: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1AC714u;
    {
        const bool branch_taken_0x1ac714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac714) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC71Cu;
label_1ac71c:
    // 0x1ac71c: 0x0  nop
    ctx->pc = 0x1ac71cu;
    // NOP
    // 0x1ac720: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC720u;
    SET_GPR_U32(ctx, 31, 0x1AC728u);
    ctx->pc = 0x1AC724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC720u;
    // 0x1ac724: 0xc7ac0118  lwc1        $f12, 0x118($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC720u, 0x1AC728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC728u;
label_1ac728:
    // 0x1ac728: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac728u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac72c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac730: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac734: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x1ac734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1ac738: 0x24e747c0  addiu       $a3, $a3, 0x47C0
    ctx->pc = 0x1ac738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18368));
    // 0x1ac73c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC73Cu;
    SET_GPR_U32(ctx, 31, 0x1AC744u);
    ctx->pc = 0x1AC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC73Cu;
    // 0x1ac740: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC73Cu, 0x1AC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC744u;
label_1ac744:
    // 0x1ac744: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1AC744u;
    {
        const bool branch_taken_0x1ac744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac744) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC74Cu;
label_1ac74c:
    // 0x1ac74c: 0x0  nop
    ctx->pc = 0x1ac74cu;
    // NOP
    // 0x1ac750: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC750u;
    SET_GPR_U32(ctx, 31, 0x1AC758u);
    ctx->pc = 0x1AC754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC750u;
    // 0x1ac754: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC750u, 0x1AC758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC758u;
label_1ac758:
    // 0x1ac758: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac758u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac75c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac760: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac764: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x1ac764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1ac768: 0x24e747a8  addiu       $a3, $a3, 0x47A8
    ctx->pc = 0x1ac768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18344));
    // 0x1ac76c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC76Cu;
    SET_GPR_U32(ctx, 31, 0x1AC774u);
    ctx->pc = 0x1AC770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC76Cu;
    // 0x1ac770: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC76Cu, 0x1AC774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC774u;
label_1ac774:
    // 0x1ac774: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1AC774u;
    {
        const bool branch_taken_0x1ac774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac774) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC77Cu;
label_1ac77c:
    // 0x1ac77c: 0x0  nop
    ctx->pc = 0x1ac77cu;
    // NOP
    // 0x1ac780: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC780u;
    SET_GPR_U32(ctx, 31, 0x1AC788u);
    ctx->pc = 0x1AC784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC780u;
    // 0x1ac784: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC780u, 0x1AC788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC788u;
label_1ac788:
    // 0x1ac788: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac788u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac78c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac78cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac790: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac794: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1ac794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ac798: 0x24e747b0  addiu       $a3, $a3, 0x47B0
    ctx->pc = 0x1ac798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18352));
    // 0x1ac79c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC79Cu;
    SET_GPR_U32(ctx, 31, 0x1AC7A4u);
    ctx->pc = 0x1AC7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC79Cu;
    // 0x1ac7a0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC79Cu, 0x1AC7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7A4u;
label_1ac7a4:
    // 0x1ac7a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1AC7A4u;
    {
        const bool branch_taken_0x1ac7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac7a4) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC7ACu;
label_1ac7ac:
    // 0x1ac7ac: 0x0  nop
    ctx->pc = 0x1ac7acu;
    // NOP
    // 0x1ac7b0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC7B0u;
    SET_GPR_U32(ctx, 31, 0x1AC7B8u);
    ctx->pc = 0x1AC7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC7B0u;
    // 0x1ac7b4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC7B0u, 0x1AC7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7B8u;
label_1ac7b8:
    // 0x1ac7b8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac7bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac7c0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac7c4: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x1ac7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1ac7c8: 0x24e747b8  addiu       $a3, $a3, 0x47B8
    ctx->pc = 0x1ac7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18360));
    // 0x1ac7cc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC7CCu;
    SET_GPR_U32(ctx, 31, 0x1AC7D4u);
    ctx->pc = 0x1AC7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC7CCu;
    // 0x1ac7d0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC7CCu, 0x1AC7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7D4u;
label_1ac7d4:
    // 0x1ac7d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1AC7D4u;
    {
        const bool branch_taken_0x1ac7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac7d4) {
            ctx->pc = 0x1AC804u;
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1AC7DCu;
label_1ac7dc:
    // 0x1ac7dc: 0x0  nop
    ctx->pc = 0x1ac7dcu;
    // NOP
    // 0x1ac7e0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AC7E0u;
    SET_GPR_U32(ctx, 31, 0x1AC7E8u);
    ctx->pc = 0x1AC7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC7E0u;
    // 0x1ac7e4: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AC7E0u, 0x1AC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7E8u;
label_1ac7e8:
    // 0x1ac7e8: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ac7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ac7ec: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ac7ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ac7f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac7f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ac7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac7f8: 0x24e747c0  addiu       $a3, $a3, 0x47C0
    ctx->pc = 0x1ac7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18368));
    // 0x1ac7fc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AC7FCu;
    SET_GPR_U32(ctx, 31, 0x1AC804u);
    ctx->pc = 0x1AC800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC7FCu;
    // 0x1ac800: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AC7FCu, 0x1AC804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC804u;
label_1ac804:
    // 0x1ac804: 0x0  nop
    ctx->pc = 0x1ac804u;
    // NOP
    // 0x1ac808: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ac80c: 0x2a230008  slti        $v1, $s1, 0x8
    ctx->pc = 0x1ac80cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ac810: 0x1460ff91  bnez        $v1, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1AC810u;
    {
        const bool branch_taken_0x1ac810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac810) {
            ctx->pc = 0x1AC658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac658;
        }
    }
    ctx->pc = 0x1AC818u;
    // 0x1ac818: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ac818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ac81c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1ac81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1ac820: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1ac820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ac824: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ac824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ac828: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ac828u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ac82c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ac82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ac830: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ac830u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ac834: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ac834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ac838: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ac838u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac83c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ac83cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac840: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ac840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac844: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ac844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ac848: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ac848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac84c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ac84cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac850: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC850u;
        // 0x1ac854: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC858u;
    // 0x1ac858: 0x0  nop
    ctx->pc = 0x1ac858u;
    // NOP
    // 0x1ac85c: 0x0  nop
    ctx->pc = 0x1ac85cu;
    // NOP
    ctx->pc = 0x1ac860u;
}
