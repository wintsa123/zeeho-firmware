// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085df260
// address: 0xffffff80085df260
// body: available
// range: 0xffffff80085df260-0xffffff80085df323 inclusive
// range: 0xffffff80085df340-0xffffff80085df35f inclusive
// range: 0xffffff80085df378-0xffffff80085df38b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085df260(long param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  byte *pbVar9;
  
  FUN_ffffff8008014090();
  pbVar9 = (byte *)(*(long *)(param_1 + 200) + (long)param_2);
  sVar3 = (short)param_2;
  if ((*(byte *)(param_1 + 0x8a) & 1) == 0) {
    uVar2 = ((short)*(undefined4 *)(param_1 + 0x78) + -0x28) - sVar3;
  }
  else {
    uVar2 = ((short)*(undefined4 *)(param_1 + 0x78) + -0x28) - sVar3;
    *(undefined2 *)(param_1 + 0xa8) = 0xdd86;
    *(byte *)(param_1 + 0x8b) = *(byte *)(param_1 + 0x8b) & 0xf7;
    *(short *)(param_1 + 0xac) =
         sVar3 + ((short)*(long *)(param_1 + 200) - (short)*(undefined8 *)(param_1 + 0xc0));
  }
  *(ushort *)(pbVar9 + 4) = uVar2 >> 8 | uVar2 << 8;
  FUN_ffffff8008086b80();
  bVar1 = pbVar9[6];
  iVar5 = 0x28;
  iVar8 = 0;
  do {
    pbVar9 = pbVar9 + iVar5;
    if (bVar1 != 0) {
      lVar7 = *(long *)(&DAT_ffffff80089c42b8 + (long)(int)(uint)bVar1 * 8);
      if (lVar7 == 0) goto LAB_ffffff80085df320;
      if ((*(uint *)(lVar7 + 0x18) & 1) == 0) {
        if (*(code **)(lVar7 + 0x10) != (code *)0x0) {
          uVar6 = (**(code **)(lVar7 + 0x10))(param_1,iVar8 + param_2 + 0x28);
          FUN_ffffff8008086d88();
          return uVar6;
        }
LAB_ffffff80085df320:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80085df324);
        (*pcVar4)();
      }
    }
    bVar1 = *pbVar9;
    iVar5 = (pbVar9[1] + 1) * 8;
    iVar8 = iVar8 + iVar5;
  } while( true );
}

