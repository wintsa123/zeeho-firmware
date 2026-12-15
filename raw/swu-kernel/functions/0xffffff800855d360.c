// 功能：功能未能确认；函数体调用了 FUN_ffffff800855cfb0、FUN_ffffff800855d240。
// rea decompile_all
// name: FUN_ffffff800855d360
// address: 0xffffff800855d360
// body: available
// range: 0xffffff800855d360-0xffffff800855d493 inclusive
// range: 0xffffff800855d498-0xffffff800855d50f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800855d360
               (undefined8 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 param_5,undefined4 param_6,long *param_7,undefined8 param_8)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int local_8;
  
  FUN_ffffff8008014090();
  if ((*param_7 == 0) || (lVar11 = *param_7 + -0x18, lVar11 == 0)) {
    return 0;
  }
  uVar9 = 0;
  bVar1 = 0;
  iVar7 = 0;
  lVar8 = 0;
  local_8 = 0;
  do {
    iVar3 = FUN_ffffff800855cfb0(lVar11,param_1,param_2,param_3,param_4,param_5,param_6);
    bVar2 = iVar3 == iVar7;
    if (bVar2 || iVar3 < iVar7) {
      iVar3 = iVar7;
      if (!(bool)(bVar2 & bVar1)) goto LAB_ffffff800855d3e4;
      local_8 = local_8 + 1;
      bVar1 = 1;
      uVar10 = (ulong)((int)uVar9 * 0x19660d + 0x3c6ef35f);
      uVar5 = uVar9 * (long)local_8;
      lVar6 = *(long *)(lVar11 + 0x18);
      uVar9 = uVar10;
      if (uVar5 >> 0x20 == 0) {
        lVar8 = lVar11;
      }
    }
    else {
      bVar1 = 0;
      lVar8 = lVar11;
      if ((*(byte *)(lVar11 + 0x13) >> 4 & 1) != 0) {
        bVar1 = 1;
        local_8 = 1;
        uVar4 = FUN_ffffff800855d240(param_1,param_4,param_5,param_2,param_3);
        uVar9 = (ulong)uVar4;
        lVar6 = FUN_ffffff80084ff338(lVar11,uVar4,param_8,8);
        if (lVar6 != 0) {
          return lVar6;
        }
      }
LAB_ffffff800855d3e4:
      lVar6 = *(long *)(lVar11 + 0x18);
      iVar7 = iVar3;
    }
    if ((lVar6 == 0) || (lVar11 = lVar6 + -0x18, lVar11 == 0)) {
      return lVar8;
    }
  } while( true );
}

