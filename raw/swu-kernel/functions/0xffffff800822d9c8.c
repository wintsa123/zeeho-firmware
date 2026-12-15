// 功能：功能未能确认；检查 puVar9[2] 与掩码 0x800 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800822d9c8
// address: 0xffffff800822d9c8
// body: available
// range: 0xffffff800822d9c8-0xffffff800822da4b inclusive
// range: 0xffffff800822da50-0xffffff800822db77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800822d9c8(long *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  ushort *puVar8;
  ushort *puVar9;
  long lVar10;
  ushort *puVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  iVar2 = *(int *)(param_2 + 0x38);
  puVar11 = *(ushort **)(param_2 + 0x28);
  lVar12 = *(long *)(param_2 + 0x18);
  if (puVar11 < puVar11 + (long)iVar2 * 3) {
    uVar4 = *puVar11;
    uVar5 = puVar11[1];
    piVar1 = (int *)(*param_1 + (ulong)uVar4 * 0x80);
    iVar3 = *(int *)(*param_1 + (ulong)uVar4 * 0x80);
    puVar9 = puVar11;
    if ((!((short)uVar5 == 0 && iVar3 != 0)) && (iVar3 = (short)uVar5 + iVar3, -1 < iVar3)) {
      do {
        if (0x7fff < iVar3) {
LAB_ffffff800822db68:
          uVar7 = 0xffffffde;
          goto LAB_ffffff800822db0c;
        }
        if ((puVar9[2] >> 0xc & 1) != 0) {
          lVar10 = *(long *)(lVar12 + 0x40);
          iVar6 = (int)*(short *)(lVar10 + (ulong)uVar4 * 2) - (int)(short)uVar5;
          if (0xffff < iVar6 + 0x8000U) goto LAB_ffffff800822db68;
          *(short *)(lVar10 + (ulong)uVar4 * 2) = (short)iVar6;
        }
        puVar8 = puVar9 + 3;
        *piVar1 = iVar3;
        if (puVar11 + (long)iVar2 * 3 <= puVar8) goto LAB_ffffff800822dabc;
        uVar4 = *puVar8;
        uVar5 = puVar9[4];
        piVar1 = (int *)(*param_1 + (ulong)uVar4 * 0x80);
        iVar3 = *(int *)(*param_1 + (ulong)uVar4 * 0x80);
        puVar9 = puVar8;
      } while (((short)uVar5 != 0 || iVar3 == 0) && (iVar3 = (short)uVar5 + iVar3, -1 < iVar3));
    }
    *(ushort **)(param_2 + 0x30) = puVar9;
    uVar7 = 0xfffffff5;
    if ((puVar9[2] & 0x800) == 0) {
      uVar7 = 1;
    }
LAB_ffffff800822db0c:
    while (puVar9 = puVar9 + -3, puVar11 <= puVar9) {
      while( true ) {
        uVar4 = puVar9[1];
        *(int *)(*param_1 + (ulong)*puVar9 * 0x80) =
             *(int *)(*param_1 + (ulong)*puVar9 * 0x80) - (int)(short)uVar4;
        if ((puVar9[2] >> 0xc & 1) == 0) break;
        uVar5 = *puVar9;
        puVar9 = puVar9 + -3;
        lVar10 = *(long *)(lVar12 + 0x40);
        *(ushort *)(lVar10 + (ulong)uVar5 * 2) = uVar4 + *(short *)(lVar10 + (ulong)uVar5 * 2);
        if (puVar9 < puVar11) {
          return uVar7;
        }
      }
    }
  }
  else {
    puVar8 = puVar11;
LAB_ffffff800822dabc:
    uVar7 = *(undefined4 *)(param_2 + 0x20);
    while (puVar8 = puVar8 + -3, puVar11 <= puVar8) {
      *(undefined4 *)(*param_1 + (ulong)*puVar8 * 0x80 + 4) = uVar7;
    }
    uVar7 = 0;
  }
  return uVar7;
}

