// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084247c0
// address: 0xffffff80084247c0
// body: available
// range: 0xffffff80084247c0-0xffffff8008424853 inclusive
// range: 0xffffff8008424858-0xffffff8008424a4b inclusive
// range: 0xffffff8008424a50-0xffffff8008424a7b inclusive
// range: 0xffffff8008424a80-0xffffff8008424b83 inclusive
// range: 0xffffff8008424b88-0xffffff8008424bdb inclusive
// range: 0xffffff8008424be0-0xffffff8008424c4b inclusive
// range: 0xffffff8008424c50-0xffffff8008424cfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084247c0(long param_1,undefined4 param_2,ulong param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  
  uVar12 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar11 = (uint)param_3;
  switch(param_2) {
  case 0:
    if (uVar11 == 1) {
      bVar6 = false;
LAB_ffffff80084248d4:
      if (*(code **)(param_1 + 0x1e0) != (code *)0x0) {
        (**(code **)(param_1 + 0x1e0))(param_1,param_2,uVar12,param_4);
      }
      goto LAB_ffffff80084248f0;
    }
    if (uVar11 == 0) {
      bVar5 = true;
    }
    else {
      if (uVar11 != 2) break;
      bVar5 = false;
    }
    bVar6 = false;
    lVar8 = *(long *)(param_1 + 0x500);
    goto joined_r0xffffff80084248f4;
  case 1:
    if (uVar11 < 0x300) {
      uVar2 = uVar11 & 0x3f;
      lVar8 = (long)((int)uVar11 >> 6);
      if ((*(ulong *)(param_1 + 0x30 + lVar8 * 8) >> uVar2 & 1) != 0) {
        if (param_4 == 2) goto LAB_ffffff8008424a68;
        lVar1 = param_1 + 0x150;
        if ((uint)(param_4 != 0) != ((uint)(*(ulong *)(lVar1 + lVar8 * 8) >> uVar2) & 1)) {
          bVar6 = false;
          *(ulong *)(lVar1 + lVar8 * 8) = *(ulong *)(lVar1 + lVar8 * 8) ^ 1L << uVar2;
          bVar5 = false;
          goto LAB_ffffff80084248c4;
        }
        break;
      }
    }
    goto LAB_ffffff8008424a2c;
  case 2:
    if ((uVar11 < 0x10) && ((*(ulong *)(param_1 + 0x90) >> (param_3 & 0x3f) & 1) != 0)) {
      if (param_4 == 0) break;
LAB_ffffff8008424a68:
      bVar6 = false;
      bVar5 = false;
      goto LAB_ffffff80084248c4;
    }
    goto LAB_ffffff8008424a2c;
  case 3:
    if ((uVar11 < 0x40) && ((*(ulong *)(param_1 + 0x98) >> (param_3 & 0x3f) & 1) != 0)) {
      lVar8 = *(long *)(param_1 + 0x140);
      if (uVar11 == 0x2f) {
        if ((-1 < param_4 && lVar8 != 0) && (param_4 < *(int *)(lVar8 + 4))) {
          *(int *)(lVar8 + 8) = param_4;
        }
        break;
      }
      uVar11 = uVar11 - 0x30;
      if (uVar11 < 0xe) {
        if (lVar8 == 0) {
          bVar6 = false;
          bVar5 = false;
          goto LAB_ffffff80084248c4;
        }
        piVar10 = (int *)(*(long *)(param_1 + 0x148) + uVar12 * 0x18);
        piVar9 = (int *)(lVar8 + ((long)*(int *)(lVar8 + 8) * 0x10 + (ulong)uVar11 + 8) * 4);
LAB_ffffff8008424ac8:
        iVar3 = piVar10[3];
        iVar7 = *piVar9;
        if (iVar3 == 0) {
LAB_ffffff8008424c74:
          iVar7 = param_4;
        }
        else if ((param_4 <= iVar7 - iVar3 / 2) || (iVar7 + iVar3 / 2 <= param_4)) {
          if ((iVar7 - iVar3 < param_4) && (param_4 < iVar7 + iVar3)) {
            param_4 = iVar7 * 3 + param_4;
            iVar3 = param_4 + 3;
            if (-1 < param_4) {
              iVar3 = param_4;
            }
            iVar7 = iVar3 >> 2;
          }
          else {
            if ((param_4 <= (iVar7 - iVar3) - iVar3) || (iVar7 + iVar3 * 2 <= param_4))
            goto LAB_ffffff8008424c74;
            iVar7 = (iVar7 + param_4) / 2;
          }
        }
        param_4 = iVar7;
        *piVar9 = param_4;
      }
      else {
        piVar9 = (int *)(*(long *)(param_1 + 0x148) + uVar12 * 0x18);
        piVar10 = piVar9;
        if (piVar9 != (int *)0x0) goto LAB_ffffff8008424ac8;
      }
      if (uVar11 < 0xe && lVar8 != 0) {
        iVar3 = *(int *)(lVar8 + 8);
        if (*(long *)(param_1 + 0x148) == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(*(long *)(param_1 + 0x148) + 0x468);
        }
        if (iVar3 != iVar7) {
          FUN_ffffff8008424748(param_1);
          if (*(long *)(param_1 + 0x148) != 0) {
            *(int *)(*(long *)(param_1 + 0x148) + 0x468) = iVar3;
          }
          bVar6 = true;
          bVar5 = false;
          goto LAB_ffffff80084248c4;
        }
      }
      bVar6 = false;
      bVar5 = false;
      goto LAB_ffffff80084248c4;
    }
    goto LAB_ffffff8008424a2c;
  case 4:
    if ((uVar11 < 8) && ((*(ulong *)(param_1 + 0xa0) >> (param_3 & 0x3f) & 1) != 0))
    goto switchD_ffffff800842486c_caseD_16;
    goto LAB_ffffff8008424a2c;
  case 5:
    if ((0xf < uVar11) || ((*(ulong *)(param_1 + 200) >> (param_3 & 0x3f) & 1) == 0))
    goto LAB_ffffff8008424a2c;
    if ((uint)(param_4 != 0) != ((uint)(*(ulong *)(param_1 + 0x1c0) >> (param_3 & 0x3f)) & 1)) {
      bVar6 = false;
      *(ulong *)(param_1 + 0x1c0) = *(ulong *)(param_1 + 0x1c0) ^ 1L << (param_3 & 0x3f);
      bVar5 = false;
      goto LAB_ffffff80084248c4;
    }
    break;
  case 0x11:
    if ((0xf < uVar11) || ((*(ulong *)(param_1 + 0xa8) >> (param_3 & 0x3f) & 1) == 0))
    goto LAB_ffffff8008424a2c;
    if ((uint)(param_4 != 0) != ((uint)(*(ulong *)(param_1 + 0x1b0) >> (param_3 & 0x3f)) & 1)) {
      *(ulong *)(param_1 + 0x1b0) = *(ulong *)(param_1 + 0x1b0) ^ 1L << (param_3 & 0x3f);
      goto switchD_ffffff800842486c_caseD_16;
    }
    break;
  case 0x12:
    if ((uVar11 < 8) && ((*(ulong *)(param_1 + 0xb0) >> (param_3 & 0x3f) & 1) != 0)) {
      if ((uint)(param_4 != 0) != ((uint)(*(ulong *)(param_1 + 0x1b8) >> (param_3 & 0x3f)) & 1)) {
        *(ulong *)(param_1 + 0x1b8) = *(ulong *)(param_1 + 0x1b8) ^ 1L << (param_3 & 0x3f);
      }
      goto switchD_ffffff800842486c_caseD_16;
    }
LAB_ffffff8008424a2c:
    bVar5 = false;
    if (*(long *)(param_1 + 0x500) == 0) {
      return;
    }
LAB_ffffff8008424954:
    if (!bVar5) goto LAB_ffffff80084247fc;
    if (1 < *(uint *)(param_1 + 0x4f8)) goto LAB_ffffff8008424964;
    goto LAB_ffffff800842483c;
  case 0x14:
    if (((1 >= uVar11 && param_4 < 0) == 1 < uVar11) &&
       (lVar8 = param_1 + uVar12 * 4, *(int *)(lVar8 + 0x138) != param_4)) {
      *(int *)(lVar8 + 0x138) = param_4;
      goto switchD_ffffff800842486c_caseD_16;
    }
    break;
  case 0x15:
    if (-1 < param_4) goto switchD_ffffff800842486c_caseD_16;
    break;
  case 0x16:
switchD_ffffff800842486c_caseD_16:
    bVar6 = false;
    bVar5 = true;
LAB_ffffff80084248c4:
    FUN_ffffff8008357e28(param_2,uVar12,param_4);
    if (bVar5) goto LAB_ffffff80084248d4;
LAB_ffffff80084248f0:
    bVar5 = false;
    lVar8 = *(long *)(param_1 + 0x500);
joined_r0xffffff80084248f4:
    if (lVar8 == 0) {
      return;
    }
    if (bVar6) {
      lVar4 = (ulong)*(uint *)(param_1 + 0x4f8) * 8;
      *(uint *)(param_1 + 0x4f8) = *(uint *)(param_1 + 0x4f8) + 1;
      lVar1 = lVar8 + lVar4;
      *(undefined2 *)(lVar8 + lVar4) = 3;
      *(undefined2 *)(lVar1 + 2) = 0x2f;
      *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(*(long *)(param_1 + 0x140) + 8);
      lVar8 = *(long *)(param_1 + 0x500);
    }
    lVar4 = (ulong)*(uint *)(param_1 + 0x4f8) * 8;
    lVar1 = lVar8 + lVar4;
    *(uint *)(param_1 + 0x4f8) = *(uint *)(param_1 + 0x4f8) + 1;
    *(short *)(lVar8 + lVar4) = (short)param_2;
    *(short *)(lVar1 + 2) = (short)uVar12;
    *(int *)(lVar1 + 4) = param_4;
    goto LAB_ffffff8008424954;
  }
  if (*(long *)(param_1 + 0x500) != 0) {
LAB_ffffff80084247fc:
    uVar11 = *(uint *)(param_1 + 0x4f8);
    if (*(int *)(param_1 + 0x4fc) - 2U <= uVar11) {
      lVar8 = *(long *)(param_1 + 0x500) + (ulong)uVar11 * 8;
      *(uint *)(param_1 + 0x4f8) = uVar11 + 1;
      *(undefined2 *)(*(long *)(param_1 + 0x500) + (ulong)uVar11 * 8) = 0;
      *(undefined2 *)(lVar8 + 2) = 0;
      *(undefined4 *)(lVar8 + 4) = 1;
      if (*(int *)(param_1 + 0x4f8) == 0) {
LAB_ffffff800842483c:
        *(undefined4 *)(param_1 + 0x4f8) = 0;
      }
      else {
LAB_ffffff8008424964:
        FUN_ffffff80084243e8(param_1,*(undefined8 *)(param_1 + 0x500));
        *(undefined4 *)(param_1 + 0x4f8) = 0;
      }
    }
  }
  return;
}

