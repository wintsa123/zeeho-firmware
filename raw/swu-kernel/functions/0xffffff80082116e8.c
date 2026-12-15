// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80082116e8
// address: 0xffffff80082116e8
// body: available
// range: 0xffffff80082116e8-0xffffff800821199b inclusive
// range: 0xffffff80082119a0-0xffffff80082119eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082116e8(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  
  FUN_ffffff8008014090();
  iVar8 = *(int *)(param_1 + 0x944);
  iVar10 = *(int *)(param_1 + 0x998);
  *(undefined4 *)(param_1 + 0xc74) = 1;
  iVar3 = (iVar8 + iVar10) - *(int *)(param_1 + 0x994);
  iVar2 = iVar3 + 3;
  iVar3 = iVar3 + 6;
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  if (iVar3 >> 2 < 5) {
    iVar2 = iVar8 + 6;
    if (-1 < iVar8 + 3) {
      iVar2 = iVar8 + 3;
    }
    iVar2 = iVar2 >> 2;
    iVar3 = iVar2 + 6;
    if (-1 < iVar2 + 3) {
      iVar3 = iVar2 + 3;
    }
    *(int *)(param_1 + 0xc6c) = iVar2;
    *(int *)(param_1 + 0xc70) = iVar3 >> 2;
  }
  else {
    iVar2 = 4;
    iVar9 = 2;
    do {
      iVar6 = iVar9;
      iVar2 = iVar2 * 4;
      iVar9 = iVar6 + 1;
    } while (iVar2 < iVar3 >> 2);
    iVar2 = iVar8 + 6;
    if (-1 < iVar8 + 3) {
      iVar2 = iVar8 + 3;
    }
    *(int *)(param_1 + 0xc74) = iVar6;
    iVar2 = iVar2 >> 2;
    iVar3 = iVar2 + 6;
    if (-1 < iVar2 + 3) {
      iVar3 = iVar2 + 3;
    }
    *(int *)(param_1 + 0xc6c) = iVar2;
    iVar3 = iVar3 >> 2;
    *(int *)(param_1 + 0xc70) = iVar3;
    if (1 < iVar6) {
      iVar8 = 1;
      iVar9 = iVar3;
      do {
        iVar4 = iVar3 + 6;
        if (-1 < iVar3 + 3) {
          iVar4 = iVar3 + 3;
        }
        iVar8 = iVar8 + 1;
        iVar3 = iVar4 >> 2;
        iVar9 = iVar9 + iVar3;
      } while (iVar6 != iVar8);
      *(int *)(param_1 + 0xc70) = iVar9;
    }
  }
  iVar3 = *(int *)(param_1 + 0x984);
  if (iVar3 == 0) {
    iVar8 = *(int *)(param_1 + 0x92c);
    *(undefined4 *)(param_1 + 0xc44) = 0xfffffffd;
    if (iVar8 != 0) {
      iVar9 = -0x18;
      goto LAB_ffffff800821194c;
    }
    iVar6 = 0;
    iVar9 = -0x18;
    *(undefined4 *)(param_1 + 0xc48) = 0;
    iVar4 = 0x20;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x92c);
    iVar9 = 0x1d - (int)LZCOUNT(iVar3);
    *(int *)(param_1 + 0xc44) = iVar9;
    iVar6 = 0;
    iVar9 = iVar9 * 8;
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0xc48) = 0;
    }
    else {
LAB_ffffff800821194c:
      iVar6 = 0x20 - (int)LZCOUNT(iVar8);
      *(int *)(param_1 + 0xc48) = iVar6;
    }
    if (iVar3 == 1) {
      iVar4 = 0;
      *(undefined4 *)(param_1 + 0xc4c) = 0;
      goto joined_r0xffffff8008211974;
    }
    iVar4 = 0x20 - (int)LZCOUNT(iVar3 + -1);
  }
  *(int *)(param_1 + 0xc4c) = iVar4;
joined_r0xffffff8008211974:
  if (iVar3 == 0) {
    lVar11 = 3;
    iVar12 = 0;
    iVar8 = 3;
  }
  else {
    iVar12 = 0x20 - (int)LZCOUNT(iVar3);
    iVar8 = (iVar8 * iVar12 + 10) * 2;
    iVar13 = iVar8 + 7;
    iVar8 = iVar8 + 0xe;
    if (-1 < iVar13) {
      iVar8 = iVar13;
    }
    iVar8 = iVar8 >> 3;
    lVar11 = (long)iVar8;
  }
  *(int *)(param_1 + 0xc50) = iVar12;
  iVar12 = iVar10 + 6;
  if (-1 < iVar10 + 3) {
    iVar12 = iVar10 + 3;
  }
  iVar13 = 0;
  iVar12 = (iVar12 >> 2) + -1;
  if (iVar12 != 0) {
    iVar13 = 0x20 - (int)LZCOUNT(iVar12);
  }
  *(int *)(param_1 + 0xc54) = iVar13;
  iVar12 = 0;
  if (iVar10 + -1 != 0) {
    iVar12 = 0x20 - (int)LZCOUNT(iVar10 + -1);
  }
  *(int *)(param_1 + 0xc58) = iVar12;
  if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
    iVar13 = 0x14;
    iVar10 = iVar9 + 0x1f >> 3;
    *(int *)(param_1 + 0xc60) = iVar10;
  }
  else {
    iVar13 = iVar13 + 0x14;
    iVar10 = iVar13 + iVar9 + 0xb >> 3;
    *(int *)(param_1 + 0xc60) = iVar10;
  }
  *(int *)(param_1 + 0xc64) = iVar8;
  iVar12 = iVar12 * *(int *)(param_1 + 0xd90);
  iVar9 = iVar13 + (iVar6 + iVar4) * 4 + 7 >> 3;
  iVar8 = iVar12 + 0x1b;
  iVar6 = iVar12 + 0x22;
  if (-1 < iVar8) {
    iVar6 = iVar8;
  }
  *(int *)(param_1 + 0xc5c) = iVar9;
  lVar11 = (long)*(int *)(param_1 + 0xc70) * (long)iVar9 + (long)iVar2 * (long)iVar10 + lVar11;
  *(int *)(param_1 + 0xc68) = iVar6 >> 3;
  lVar1 = lVar11 + (iVar6 >> 3);
  if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
    lVar1 = lVar11;
  }
  if (iVar9 < iVar10) {
    iVar9 = iVar10;
  }
  lVar7 = (long)iVar9;
  lVar11 = lVar7;
  for (lVar5 = lVar1; lVar5 = lVar7 + lVar5, iVar3 < lVar5; lVar5 = lVar5 - iVar3) {
    lVar11 = lVar11 + lVar7;
  }
  *(long *)(param_1 + 0xcc8) =
       (((long)*(int *)(param_1 + 0x974) + -1 + lVar5 & -(long)*(int *)(param_1 + 0x974)) - lVar5) +
       lVar11 + lVar1;
  return;
}

