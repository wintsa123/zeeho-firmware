// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_ffffff80085dfc98
// address: 0xffffff80085dfc98
// body: available
// range: 0xffffff80085dfc98-0xffffff80085dfe33 inclusive
// range: 0xffffff80085dfe38-0xffffff80085dfe53 inclusive
// range: 0xffffff80085dfe58-0xffffff80085dfe77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085dfc98(undefined8 param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_2 + 0x38) != 0) goto LAB_ffffff80085dfdcc;
  if ((*(byte *)(param_2 + 0x89) & 3) == 3) {
    uVar4 = *(uint *)(param_2 + 0x34);
    if ((uint)*(ushort *)(param_2 + 0x8c) -
        ((int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0)) < uVar4)
    goto LAB_ffffff80085dfcd8;
    bVar2 = *(byte *)(param_2 + 0x4a) >> 3;
    if ((bVar2 & 7) == 0) goto LAB_ffffff80085dfdcc;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x34);
LAB_ffffff80085dfcd8:
    if ((uVar4 != *(ushort *)(param_2 + 0x3e)) && ((*(byte *)(param_2 + 0x4a) & 0x38) == 0)) {
      lVar8 = *(long *)(param_2 + 0x28);
      if (lVar8 == 0) {
        lVar8 = *(long *)(param_2 + 200);
        iVar7 = (int)lVar8;
      }
      else {
        iVar7 = (int)*(undefined8 *)(param_2 + 200);
      }
      lVar8 = lVar8 + (int)(((int)*(undefined8 *)(param_2 + 0xc0) +
                            (uint)*(ushort *)(param_2 + 0xb4)) - iVar7);
      uVar4 = FUN_ffffff80085de400(lVar8 + 8,lVar8 + 0x18,*(int *)(param_2 + 0x78) - uVar4,6,0);
      if ((*(byte *)(param_2 + 0x4a) >> 2 & 1) != 0) {
        uVar1 = *(uint *)(param_2 + 0x4c) + ~(uVar4 & 0xffff);
        if (uVar1 < *(uint *)(param_2 + 0x4c)) {
          uVar1 = uVar1 + 1;
        }
        if ((uVar1 >> 0x10 | uVar1 << 0x10) + uVar1 >> 0x10 == 0xffff) goto LAB_ffffff80085dfde8;
      }
      *(uint *)(param_2 + 0x4c) = ~(uVar4 & 0xffff);
      sVar3 = FUN_ffffff80084e2d20(param_2);
      if (sVar3 != 0) {
        if ((*(byte *)(param_2 + 0x89) & 3) < 2) {
          *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) | 0x40;
        }
        *(undefined2 *)(param_2 + 0x38) = 1;
        return 0;
      }
    }
LAB_ffffff80085dfde8:
    bVar2 = *(byte *)(param_2 + 0x4a) >> 3;
    if ((bVar2 & 7) == 0) {
      bVar2 = *(byte *)(param_2 + 0x89);
      if ((bVar2 & 3) == 1) {
        bVar2 = *(byte *)(param_2 + 0x8a);
        bVar6 = bVar2 >> 4 & 3;
        if (bVar6 != 3) {
          *(byte *)(param_2 + 0x8a) = bVar2 & 0xc0 | bVar2 & 0xf | (bVar6 + 1) * '\x10' & 0x30;
        }
      }
      else if ((bVar2 & 3) == 0) {
        *(byte *)(param_2 + 0x89) = bVar2 & 0xfc | 1;
        *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) & 0xcf;
      }
      goto LAB_ffffff80085dfdcc;
    }
  }
  *(byte *)(param_2 + 0x4a) =
       *(byte *)(param_2 + 0x4a) & 0xc0 |
       *(byte *)(param_2 + 0x4a) & 7 | ((bVar2 & 7) + 7) * '\b' & 0x38;
LAB_ffffff80085dfdcc:
  uVar5 = FUN_ffffff800855a668(param_1,param_2);
  return uVar5;
}

