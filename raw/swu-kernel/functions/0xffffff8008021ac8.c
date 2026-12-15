// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008021ac8
// address: 0xffffff8008021ac8
// body: available
// range: 0xffffff8008021ac8-0xffffff8008021bb3 inclusive
// range: 0xffffff8008021bb8-0xffffff8008021c1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008021ac8(ulong param_1,uint param_2,byte param_3,undefined8 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_2 != 0x5f && 0x2e < param_2) {
    ppuVar4 = (undefined **)(&DAT_ffffff80089c84e0 + (ulong)param_2 * 0x28);
    if (param_3 == 0) goto LAB_ffffff8008021bd0;
LAB_ffffff8008021b28:
    puVar3 = ppuVar4[1];
  }
  else {
    ppuVar4 = &PTR_DAT_ffffff80089c9c50 + (ulong)param_2 * 5;
    if (param_3 != 0) goto LAB_ffffff8008021b28;
LAB_ffffff8008021bd0:
    puVar3 = ppuVar4[2];
  }
  if (puVar3 == (undefined *)0x0) {
    return 0;
  }
  iVar6 = (int)param_1;
  if (param_2 != 0x5f && 0x2e < param_2) {
    iVar1 = iVar6 + 0x3f;
    if (-1 < iVar6) {
      iVar1 = iVar6;
    }
    uVar5 = (ulong)(&DAT_ffffff80089bd8c8)[iVar1 >> 6] >> (param_1 & 0x3f);
    if ((uVar5 & 1) == 0) {
      return (ulong)((uint)uVar5 & 1);
    }
    lVar7 = (&DAT_ffffff80089be8c8)[iVar6];
    if (*(long *)(&DAT_ffffff800897ca10 + lVar7) != 0) {
      (&DAT_ffffff800897ca1b)[lVar7] = param_3;
      *(undefined8 *)(&DAT_ffffff800897ca20 + lVar7) = param_4;
      (&DAT_ffffff800897ca1a)[lVar7] = 1;
      *(uint *)(&DAT_ffffff800897ca28 + lVar7) = param_2;
      DataMemoryBarrier(2,3);
      (&DAT_ffffff800897ca18)[lVar7] = 1;
      FUN_ffffff8008050330(*(undefined8 *)(&DAT_ffffff800897ca10 + lVar7));
      FUN_ffffff8008680900(&DAT_ffffff800897ca30 + lVar7);
      uVar5 = (ulong)*(uint *)(&DAT_ffffff800897ca2c + lVar7);
      goto LAB_ffffff8008021bf4;
    }
  }
  uVar5 = FUN_ffffff8008020278(param_1 & 0xffffffff,param_2,param_3,param_4);
LAB_ffffff8008021bf4:
  if (param_3 < ((int)uVar5 != 0)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008021c1c);
    (*pcVar2)();
  }
  return uVar5;
}

