// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800820d638
// address: 0xffffff800820d638
// body: available
// range: 0xffffff800820d638-0xffffff800820d8a3 inclusive
// range: 0xffffff800820d8a8-0xffffff800820d9e3 inclusive
// range: 0xffffff800820d9e8-0xffffff800820dacb inclusive
// range: 0xffffff800820dad0-0xffffff800820daeb inclusive
// range: 0xffffff800820daf0-0xffffff800820db0b inclusive
// range: 0xffffff800820db10-0xffffff800820dbbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800820d638(long *param_1,uint *param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  FUN_ffffff8008014090();
  if ((*param_2 >> 7 & 0x1fff) < 0x1001) {
    bVar5 = *(byte *)((long)param_2 + 2);
  }
  else {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1bf,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
    bVar5 = *(byte *)((long)param_2 + 2);
  }
  if (4 < bVar5 >> 4) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1c0,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((ushort)param_2[1] & 0x7fff) < 0x4001) {
    uVar3 = *param_2;
  }
  else {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1c1,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
    uVar3 = *param_2;
  }
  if ((uVar3 & 0x380) != 0) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1c2,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
  }
  uVar6 = (ushort)param_2[1];
  if ((uVar6 & 7) != 0) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1c3,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
    uVar6 = (ushort)param_2[1];
  }
  bVar5 = (byte)*param_2;
  iVar11 = 0;
  if ((bVar5 >> 6 & 1) != 0) {
    iVar11 = *(int *)((long)param_1 + 0xa34);
  }
  if ((bVar5 >> 2 & 1) != 0) {
    iVar11 = iVar11 + (int)param_1[0x146];
  }
  if ((bVar5 >> 4 & 1) != 0) {
    iVar11 = iVar11 + (int)param_1[0x147];
  }
  iVar10 = 0;
  uVar3 = (*param_2 >> 7 & 0x1fff) + iVar11;
  if ((bVar5 >> 3 & 1) != 0) {
    iVar10 = (int)param_1[0x146];
  }
  if ((*(byte *)((long)param_2 + 2) & 0xf0) != 0) {
    iVar10 = iVar10 + (*(int *)((long)param_1 + 0xa34) <<
                      (ulong)((*(byte *)((long)param_2 + 2) >> 4) - 1 & 0x1f));
  }
  if ((bVar5 >> 5 & 1) != 0) {
    iVar10 = iVar10 + (int)param_1[0x147];
  }
  uVar2 = (uVar6 & 0x7fff) + iVar10;
  iVar11 = 0;
  if (uVar2 != 0 || uVar3 != 0) {
    bVar5 = (byte)*param_2;
    plVar1 = param_1 + 0x138;
    bVar9 = false;
    uVar7 = ((bVar5 >> 6 & 1) + (bVar5 >> 2 & 1) + (bVar5 >> 4 & 1)) *
            *(int *)((long)param_1 + 0xa54);
    lVar8 = sp_el0;
LAB_ffffff800820d770:
    FUN_ffffff8008683b40(plVar1);
    if (param_1[0x140] < 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1cd,
                 *(undefined4 *)(lVar8 + 0x408));
      FUN_ffffff8008271810();
    }
    if (param_1[0x141] < 0) {
      lVar13 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1ce,
                 *(undefined4 *)(lVar13 + 0x408));
      FUN_ffffff8008271810();
    }
    if (param_1[0x142] < 0) {
      lVar13 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_budget_space_ffffff80086b9b58,0x1cf,
                 *(undefined4 *)(lVar13 + 0x408));
      FUN_ffffff8008271810();
    }
    if (((*(byte *)((long)param_1 + 0xa2c) & 1) != 0) &&
       (((*(byte *)((long)param_1 + 0xa2c) >> 1 & 1) != 0 ||
        (iVar11 = FUN_ffffff800820d4e0(param_1), iVar11 == 0)))) {
      FUN_ffffff8008683fb8(plVar1);
      return -0x1c;
    }
    lVar13 = (long)(int)uVar7 + param_1[0x140];
    uVar4 = *(uint *)(param_1 + 0x132);
    lVar16 = (long)(int)uVar3 + param_1[0x141];
    param_1[0x140] = lVar13;
    param_1[0x141] = lVar16;
    iVar11 = 0;
    if ((ulong)uVar4 != 0) {
      iVar11 = (int)((((param_1[0x144] + param_1[0x143] + lVar13) * 3 + (long)(int)uVar4) - 1U) /
                    (ulong)uVar4);
    }
    iVar11 = iVar11 + 1;
    if (iVar11 < 2) {
      iVar11 = 2;
    }
    iVar10 = iVar11 - (int)param_1[0x13a];
    if (iVar11 <= (int)param_1[0x13a]) {
      iVar10 = 0;
    }
    lVar15 = (long)(int)uVar2 + param_1[0x142];
    param_1[0x142] = lVar15;
    if (iVar10 <= ((int)param_1[0x139] + (int)param_1[0x1ae] + (int)param_1[0x17f]) -
                  *(int *)((long)param_1 + 0x9cc)) {
      lVar12 = FUN_ffffff800820d5b8(param_1,iVar11);
      if (lVar16 + lVar15 <= lVar12) {
        if ((param_1[0x1b6] < lVar12 - (lVar16 + lVar15)) ||
           (iVar10 = FUN_ffffff800820d4e0(param_1), iVar10 != 0)) {
          *(int *)(param_1 + 0x145) = iVar11;
          param_2[2] = uVar7;
          param_2[3] = uVar3;
          param_2[4] = uVar2;
          FUN_ffffff8008683fb8(plVar1);
          return 0;
        }
        lVar13 = param_1[0x140];
        lVar16 = param_1[0x141];
        lVar15 = param_1[0x142];
      }
    }
    param_1[0x140] = lVar13 - (int)uVar7;
    param_1[0x141] = lVar16 - (int)uVar3;
    param_1[0x142] = lVar15 - (int)uVar2;
    FUN_ffffff8008683fb8(plVar1);
    if ((*param_2 & 1) != 0) {
      return -0x1c;
    }
    iVar11 = 4;
    do {
      FUN_ffffff8008683b40(plVar1);
      lVar17 = param_1[0x142];
      lVar15 = param_1[0x140];
      lVar13 = param_1[0x141];
      FUN_ffffff8008683fb8(plVar1);
      FUN_ffffff8008681d60(*param_1 + 0x70);
      FUN_ffffff800818e070(*param_1,6);
      FUN_ffffff8008071a08(*param_1 + 0x70);
      FUN_ffffff8008683b40(plVar1);
      lVar14 = param_1[0x140];
      lVar12 = param_1[0x141];
      lVar16 = param_1[0x142];
      FUN_ffffff8008683fb8(plVar1);
      if (lVar14 + lVar12 + lVar16 < lVar15 + lVar13 + lVar17) goto LAB_ffffff800820d770;
      FUN_ffffff8008681d60(param_1 + 0x73);
      iVar10 = FUN_ffffff800820b820(param_1,1);
      FUN_ffffff8008071a08(param_1 + 0x73);
      if ((-1 < iVar10) &&
         (iVar10 = FUN_ffffff80082172c0(param_1,iVar10,0x80000001,0x80000001,0,0x10,0), iVar10 == 0)
         ) goto LAB_ffffff800820d770;
      if (iVar10 != -0xb && iVar10 != -0x1c) {
LAB_ffffff800820db64:
        FUN_ffffff80082239b8(param_1,s_cannot_budget_space__error__d_ffffff800879f008,iVar10);
        return iVar10;
      }
      iVar10 = FUN_ffffff800820a9b8(param_1);
      iVar11 = iVar11 + -1;
      if (iVar10 != 0) {
        if (iVar10 == -0xb) goto LAB_ffffff800820d770;
        if (iVar10 != -0x1c) goto LAB_ffffff800820db64;
        break;
      }
    } while (iVar11 != 0);
    if (!bVar9) {
      bVar9 = true;
      goto LAB_ffffff800820d770;
    }
    *(byte *)((long)param_1 + 0xa2c) = *(byte *)((long)param_1 + 0xa2c) | 1;
    iVar11 = FUN_ffffff800820d4e0(param_1);
    if ((iVar11 != 0) || (param_1[0x1b6] == 0)) {
      *(byte *)((long)param_1 + 0xa2c) = *(byte *)((long)param_1 + 0xa2c) | 2;
    }
    DataMemoryBarrier(2,2);
    iVar11 = -0x1c;
  }
  return iVar11;
}

