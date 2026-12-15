// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081613e4
// address: 0xffffff80081613e4
// body: available
// range: 0xffffff80081613e4-0xffffff80081613e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081613e4(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  ulong uStack_68;
  long lStack_60;
  uint uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  ulong uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  ulong uStack_30;
  long lStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  long lStack_8;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 1);
  uVar4 = *(uint *)((long)param_1 + 0x1c);
  lStack_8 = *param_1;
  uStack_48 = (ulong)((uVar4 & 0xfff00) << 0xc | (uVar4 >> 0x14) << 8 | uVar4 & 0xff);
  uStack_40 = 0;
  uStack_68 = (ulong)((uVar3 & 0xfff00) << 0xc | (uVar3 >> 0x14) << 8 | uVar3 & 0xff);
  uStack_54 = (undefined4)param_1[2];
  uStack_58 = (uint)*(ushort *)((long)param_1 + 0xc);
  lStack_60 = lStack_8 << 0x20;
  iStack_50 = *(int *)((long)param_1 + 0x14);
  if (*(int *)((long)param_1 + 0x14) == -1) {
    iStack_50 = DAT_ffffff80089cda98;
  }
  iStack_4c = (int)param_1[3];
  if ((int)param_1[3] == -1) {
    iStack_4c = DAT_ffffff80089cda9c;
  }
  lStack_38 = param_1[4];
  uStack_20 = (undefined4)param_1[5];
  uStack_1c = (undefined4)param_1[6];
  lStack_28 = param_1[0xc];
  uStack_18 = (undefined4)param_1[7];
  uStack_14 = (undefined4)param_1[8];
  uStack_30 = param_1[0xb] & 0xffffffff;
  uStack_10 = (undefined4)param_1[9];
  uStack_c = (undefined4)param_1[10];
  lVar6 = sp_el0;
  bVar5 = 0xffffffffffffff97 < param_2;
  uVar1 = param_2 + 0x68;
  uVar2 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) && uVar1 != uVar2 + !bVar5) ||
     (lVar6 = FUN_ffffff800826fd00(param_2,&uStack_68,0x68), lVar6 != 0)) {
    return 0xfffffffffffffff2;
  }
  return 0;
}

