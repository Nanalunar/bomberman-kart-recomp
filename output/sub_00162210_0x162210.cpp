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

// Function: sub_00162210
// Address: 0x162210 - 0x162470
void sub_00162210_0x162210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162210_0x162210");
#endif

    switch (ctx->pc) {
        case 0x16224cu: goto label_16224c;
        case 0x162260u: goto label_162260;
        case 0x162278u: goto label_162278;
        case 0x162280u: goto label_162280;
        case 0x162294u: goto label_162294;
        case 0x1622acu: goto label_1622ac;
        case 0x1622b8u: goto label_1622b8;
        case 0x1622d0u: goto label_1622d0;
        case 0x162300u: goto label_162300;
        case 0x162318u: goto label_162318;
        case 0x162390u: goto label_162390;
        case 0x1623c0u: goto label_1623c0;
        case 0x1623e8u: goto label_1623e8;
        case 0x1623f8u: goto label_1623f8;
        case 0x162420u: goto label_162420;
        default: break;
    }

    ctx->pc = 0x162210u;

    // 0x162210: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x162210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x162214: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x162214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x162218: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x162218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16221c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x162220: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x162220u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162224: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x162224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x162228: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x162228u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16222c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x162230: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x162230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x162234: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x162234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162238: 0x90821d81  lbu         $v0, 0x1D81($a0)
    ctx->pc = 0x162238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7553)));
    // 0x16223c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x16223Cu;
    {
        const bool branch_taken_0x16223c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16223Cu;
        // 0x162240: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16223c) {
            ctx->pc = 0x1622ACu;
            goto label_1622ac;
        }
    }
    ctx->pc = 0x162244u;
    // 0x162244: 0xc051b20  jal         func_146C80
    ctx->pc = 0x162244u;
    SET_GPR_U32(ctx, 31, 0x16224Cu);
    ctx->pc = 0x162248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162244u;
    // 0x162248: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x162244u, 0x16224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16224Cu;
label_16224c:
    // 0x16224c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16224cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162250: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x162250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162254: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x162254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x162258: 0xc054060  jal         func_150180
    ctx->pc = 0x162258u;
    SET_GPR_U32(ctx, 31, 0x162260u);
    ctx->pc = 0x16225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162258u;
    // 0x16225c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x162258u, 0x162260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162260u;
label_162260:
    // 0x162260: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x162260u;
    {
        const bool branch_taken_0x162260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162260u;
        // 0x162264: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162260) {
            ctx->pc = 0x162278u;
            goto label_162278;
        }
    }
    ctx->pc = 0x162268u;
    // 0x162268: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x162268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x16226c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16226cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162270: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x162270u;
    {
        const bool branch_taken_0x162270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162270u;
        // 0x162274: 0xa0641d75  sb          $a0, 0x1D75($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7541), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162270) {
            ctx->pc = 0x16244Cu;
            goto label_16244c;
        }
    }
    ctx->pc = 0x162278u;
label_162278:
    // 0x162278: 0xc051b20  jal         func_146C80
    ctx->pc = 0x162278u;
    SET_GPR_U32(ctx, 31, 0x162280u);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x162278u, 0x162280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162280u;
label_162280:
    // 0x162280: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x162280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162284: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x162284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162288: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x162288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16228c: 0xc054060  jal         func_150180
    ctx->pc = 0x16228Cu;
    SET_GPR_U32(ctx, 31, 0x162294u);
    ctx->pc = 0x162290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16228Cu;
    // 0x162290: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x16228Cu, 0x162294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162294u;
label_162294:
    // 0x162294: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162294u;
    {
        const bool branch_taken_0x162294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162294u;
        // 0x162298: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162294) {
            ctx->pc = 0x1622B0u;
            goto label_1622b0;
        }
    }
    ctx->pc = 0x16229Cu;
    // 0x16229c: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x16229cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1622a0: 0x90621d82  lbu         $v0, 0x1D82($v1)
    ctx->pc = 0x1622a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7554)));
    // 0x1622a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1622a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1622a8: 0xa0621d82  sb          $v0, 0x1D82($v1)
    ctx->pc = 0x1622a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7554), (uint8_t)GPR_U32(ctx, 2));
label_1622ac:
    // 0x1622ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1622acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1622b0:
    // 0x1622b0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1622B0u;
    SET_GPR_U32(ctx, 31, 0x1622B8u);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1622B0u, 0x1622B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1622B8u;
label_1622b8:
    // 0x1622b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1622b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1622bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1622bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1622c0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1622c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1622c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1622c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1622c8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1622C8u;
    SET_GPR_U32(ctx, 31, 0x1622D0u);
    ctx->pc = 0x1622CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1622C8u;
    // 0x1622cc: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1622C8u, 0x1622D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1622D0u;
label_1622d0:
    // 0x1622d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1622D0u;
    {
        const bool branch_taken_0x1622d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1622d0) {
            ctx->pc = 0x1622F4u;
            goto label_1622f4;
        }
    }
    ctx->pc = 0x1622D8u;
    // 0x1622d8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1622d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1622dc: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x1622dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1622e0: 0xa6821d34  sh          $v0, 0x1D34($s4)
    ctx->pc = 0x1622e0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7476), (uint16_t)GPR_U32(ctx, 2));
    // 0x1622e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1622e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1622e8: 0x80621d69  lb          $v0, 0x1D69($v1)
    ctx->pc = 0x1622e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7529)));
    // 0x1622ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1622ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1622f0: 0xa0621d69  sb          $v0, 0x1D69($v1)
    ctx->pc = 0x1622f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7529), (uint8_t)GPR_U32(ctx, 2));
label_1622f4:
    // 0x1622f4: 0x0  nop
    ctx->pc = 0x1622f4u;
    // NOP
    // 0x1622f8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1622F8u;
    SET_GPR_U32(ctx, 31, 0x162300u);
    ctx->pc = 0x1622FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1622F8u;
    // 0x1622fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1622F8u, 0x162300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162300u;
label_162300:
    // 0x162300: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x162300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162304: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x162304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x162308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16230c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16230cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x162310: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x162310u;
    SET_GPR_U32(ctx, 31, 0x162318u);
    ctx->pc = 0x162314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162310u;
    // 0x162314: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x162310u, 0x162318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162318u;
label_162318:
    // 0x162318: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x162318u;
    {
        const bool branch_taken_0x162318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162318) {
            ctx->pc = 0x16233Cu;
            goto label_16233c;
        }
    }
    ctx->pc = 0x162320u;
    // 0x162320: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x162320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x162324: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x162324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x162328: 0xa6821d36  sh          $v0, 0x1D36($s4)
    ctx->pc = 0x162328u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7478), (uint16_t)GPR_U32(ctx, 2));
    // 0x16232c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x16232cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162330: 0x80621d69  lb          $v0, 0x1D69($v1)
    ctx->pc = 0x162330u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7529)));
    // 0x162334: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x162334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x162338: 0xa0621d69  sb          $v0, 0x1D69($v1)
    ctx->pc = 0x162338u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7529), (uint8_t)GPR_U32(ctx, 2));
label_16233c:
    // 0x16233c: 0x0  nop
    ctx->pc = 0x16233cu;
    // NOP
    // 0x162340: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x162340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x162344: 0x24521d69  addiu       $s2, $v0, 0x1D69
    ctx->pc = 0x162344u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 7529));
    // 0x162348: 0x80421d69  lb          $v0, 0x1D69($v0)
    ctx->pc = 0x162348u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7529)));
    // 0x16234c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16234Cu;
    {
        const bool branch_taken_0x16234c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x162350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16234Cu;
        // 0x162350: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16234c) {
            ctx->pc = 0x162358u;
            goto label_162358;
        }
    }
    ctx->pc = 0x162354u;
    // 0x162354: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x162354u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_162358:
    // 0x162358: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x162358u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16235c: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x16235cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x162360: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x162360u;
    {
        const bool branch_taken_0x162360 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x162360) {
            ctx->pc = 0x16236Cu;
            goto label_16236c;
        }
    }
    ctx->pc = 0x162368u;
    // 0x162368: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x162368u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_16236c:
    // 0x16236c: 0x0  nop
    ctx->pc = 0x16236cu;
    // NOP
    // 0x162370: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x162370u;
    {
        const bool branch_taken_0x162370 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x162370) {
            ctx->pc = 0x1623D4u;
            goto label_1623d4;
        }
    }
    ctx->pc = 0x162378u;
    // 0x162378: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x162378u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16237c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16237cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x162380: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x162380u;
    {
        const bool branch_taken_0x162380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x162384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162380u;
        // 0x162384: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162380) {
            ctx->pc = 0x1623A4u;
            goto label_1623a4;
        }
    }
    ctx->pc = 0x162388u;
    // 0x162388: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x162388u;
    SET_GPR_U32(ctx, 31, 0x162390u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x162388u, 0x162390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162390u;
label_162390:
    // 0x162390: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x162390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x162394: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x162394u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x162398: 0x9022f138  lbu         $v0, -0xEC8($at)
    ctx->pc = 0x162398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963512)));
    // 0x16239c: 0x1040ffc3  beqz        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x16239Cu;
    {
        const bool branch_taken_0x16239c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16239c) {
            ctx->pc = 0x1622ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1622ac;
        }
    }
    ctx->pc = 0x1623A4u;
label_1623a4:
    // 0x1623a4: 0x0  nop
    ctx->pc = 0x1623a4u;
    // NOP
    // 0x1623a8: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x1623a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1623ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1623acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1623b0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1623B0u;
    {
        const bool branch_taken_0x1623b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1623b0) {
            ctx->pc = 0x1623D4u;
            goto label_1623d4;
        }
    }
    ctx->pc = 0x1623B8u;
    // 0x1623b8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1623B8u;
    SET_GPR_U32(ctx, 31, 0x1623C0u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1623B8u, 0x1623C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623C0u;
label_1623c0:
    // 0x1623c0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1623c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1623c4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1623c4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1623c8: 0x9022f139  lbu         $v0, -0xEC7($at)
    ctx->pc = 0x1623c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963513)));
    // 0x1623cc: 0x1040ffb7  beqz        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1623CCu;
    {
        const bool branch_taken_0x1623cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1623cc) {
            ctx->pc = 0x1622ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1622ac;
        }
    }
    ctx->pc = 0x1623D4u;
label_1623d4:
    // 0x1623d4: 0x0  nop
    ctx->pc = 0x1623d4u;
    // NOP
    // 0x1623d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1623d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1623dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1623dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1623e0: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x1623E0u;
    SET_GPR_U32(ctx, 31, 0x1623E8u);
    ctx->pc = 0x1623E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1623E0u;
    // 0x1623e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x1623E0u, 0x1623E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623E8u;
label_1623e8:
    // 0x1623e8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1623E8u;
    {
        const bool branch_taken_0x1623e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1623e8) {
            ctx->pc = 0x16244Cu;
            goto label_16244c;
        }
    }
    ctx->pc = 0x1623F0u;
    // 0x1623f0: 0xc046658  jal         func_119960
    ctx->pc = 0x1623F0u;
    SET_GPR_U32(ctx, 31, 0x1623F8u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1623F0u, 0x1623F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623F8u;
label_1623f8:
    // 0x1623f8: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x1623f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1623fc: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1623fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x162400: 0xa0601d44  sb          $zero, 0x1D44($v1)
    ctx->pc = 0x162400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7492), (uint8_t)GPR_U32(ctx, 0));
    // 0x162404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x162404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162408: 0xa0601d38  sb          $zero, 0x1D38($v1)
    ctx->pc = 0x162408u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7480), (uint8_t)GPR_U32(ctx, 0));
    // 0x16240c: 0xa0601d5c  sb          $zero, 0x1D5C($v1)
    ctx->pc = 0x16240cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7516), (uint8_t)GPR_U32(ctx, 0));
    // 0x162410: 0xa0601d75  sb          $zero, 0x1D75($v1)
    ctx->pc = 0x162410u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7541), (uint8_t)GPR_U32(ctx, 0));
    // 0x162414: 0xa2821d9b  sb          $v0, 0x1D9B($s4)
    ctx->pc = 0x162414u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7579), (uint8_t)GPR_U32(ctx, 2));
    // 0x162418: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x162418u;
    SET_GPR_U32(ctx, 31, 0x162420u);
    ctx->pc = 0x16241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162418u;
    // 0x16241c: 0xae801c20  sw          $zero, 0x1C20($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 7200), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x162418u, 0x162420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162420u;
label_162420:
    // 0x162420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x162420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162424: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x162424u;
    {
        const bool branch_taken_0x162424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x162424) {
            ctx->pc = 0x16244Cu;
            goto label_16244c;
        }
    }
    ctx->pc = 0x16242Cu;
    // 0x16242c: 0xa2831d9c  sb          $v1, 0x1D9C($s4)
    ctx->pc = 0x16242cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7580), (uint8_t)GPR_U32(ctx, 3));
    // 0x162430: 0xae901d04  sw          $s0, 0x1D04($s4)
    ctx->pc = 0x162430u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7428), GPR_U32(ctx, 16));
    // 0x162434: 0xae901d08  sw          $s0, 0x1D08($s4)
    ctx->pc = 0x162434u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7432), GPR_U32(ctx, 16));
    // 0x162438: 0xae901d0c  sw          $s0, 0x1D0C($s4)
    ctx->pc = 0x162438u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7436), GPR_U32(ctx, 16));
    // 0x16243c: 0xae901d10  sw          $s0, 0x1D10($s4)
    ctx->pc = 0x16243cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7440), GPR_U32(ctx, 16));
    // 0x162440: 0xae901d14  sw          $s0, 0x1D14($s4)
    ctx->pc = 0x162440u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7444), GPR_U32(ctx, 16));
    // 0x162444: 0xae901d18  sw          $s0, 0x1D18($s4)
    ctx->pc = 0x162444u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7448), GPR_U32(ctx, 16));
    // 0x162448: 0xae901d1c  sw          $s0, 0x1D1C($s4)
    ctx->pc = 0x162448u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7452), GPR_U32(ctx, 16));
label_16244c:
    // 0x16244c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16244cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162450: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x162450u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x162454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x162454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x162458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x162458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16245c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16245cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162464: 0x3e00008  jr          $ra
    ctx->pc = 0x162464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162464u;
        // 0x162468: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16246Cu;
    // 0x16246c: 0x0  nop
    ctx->pc = 0x16246cu;
    // NOP
    ctx->pc = 0x162470u;
}
