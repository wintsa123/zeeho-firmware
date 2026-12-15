// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar6 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_ffffff80085e8b98
// address: 0xffffff80085e8b98
// body: available
// range: 0xffffff80085e8b98-0xffffff80085e8cdb inclusive
// range: 0xffffff80085e8ce0-0xffffff80085e8d03 inclusive
// range: 0xffffff80085e8d08-0xffffff80085e8d33 inclusive
// range: 0xffffff80085e8d38-0xffffff80085e8dd3 inclusive
// range: 0xffffff80085e8dd8-0xffffff80085e8df3 inclusive
// range: 0xffffff80085e8df8-0xffffff80085e8e17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085e8b98(long param_1,int param_2,ushort *param_3,uint param_4,int *param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined2 *puVar7;
  uint uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0x10) == 2) {
    if (param_2 != 0x10) goto LAB_ffffff80085e8d10;
  }
  else {
    if (*(short *)(param_1 + 0x10) != 10) {
      *param_5 = -0x16;
      return 0;
    }
    if (param_2 != 0x22) {
LAB_ffffff80085e8d10:
      *param_5 = -0x5f;
      return 0;
    }
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  *param_5 = -0x16;
  if (((param_4 < 0x10) || ((int)param_4 < (int)((uint)*param_3 * 8))) || (4 < param_3[2])) {
    return 0;
  }
  if (1 < (byte)((char)param_3[3] - 1U)) {
    return 0;
  }
  lVar6 = FUN_ffffff800858dba0(uVar5,0x2080020);
  if (lVar6 == 0) {
    *param_5 = -0x69;
    return 0;
  }
  uVar2 = param_3[2];
  *(undefined8 *)(lVar6 + 0xb8) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0xc0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 200) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0xd0) = 0xffffffffffffffff;
  *(bool *)(lVar6 + 0x181) = uVar2 == 0;
  uVar3 = *(undefined2 *)(param_1 + 0x10);
  *(undefined1 *)(lVar6 + 0x183) = 0;
  *(undefined2 *)(lVar6 + 0x184) = uVar3;
  if (param_3[2] == 2) {
    iVar4 = FUN_ffffff80085e8810(lVar6,param_3);
    *param_5 = iVar4;
    if (iVar4 < 0) goto LAB_ffffff80085e8cc4;
  }
  iVar4 = (uint)*param_3 << 3;
  lVar9 = (long)iVar4;
  if ((ulong)(long)(int)param_4 < lVar9 + 8U) {
LAB_ffffff80085e8dac:
    *param_5 = (byte)param_3[3] - 1;
    return lVar6;
  }
  uVar8 = (uint)*(ushort *)((long)param_3 + (long)iVar4);
  if ((((int)param_4 < (int)((*param_3 + uVar8) * 8)) ||
      (uVar2 = *(ushort *)((long)param_3 + lVar9 + 6), 0x1000 < uVar2)) ||
     (uVar8 != (uint)((ulong)uVar2 + 0xf >> 3))) {
    *param_5 = -0x16;
  }
  else {
    *param_5 = 0;
    puVar7 = (undefined2 *)
             FUN_ffffff8008150d68((ulong)*(ushort *)((long)param_3 + lVar9 + 6) + 8,0x2080020);
    if (puVar7 != (undefined2 *)0x0) {
      uVar2 = *(ushort *)((long)param_3 + lVar9 + 6);
      uVar3 = *(undefined2 *)((long)param_3 + lVar9 + 2);
      *(undefined1 *)((long)puVar7 + 5) = *(undefined1 *)((long)param_3 + lVar9 + 5);
      uVar1 = *(undefined1 *)((long)param_3 + lVar9 + 4);
      puVar7[1] = uVar3;
      *(undefined1 *)(puVar7 + 2) = uVar1;
      puVar7[3] = uVar2;
      *puVar7 = (short)((ulong)uVar2 + 0xf >> 3);
      FUN_ffffff8008270300(puVar7 + 4,(long)param_3 + lVar9 + 8,(ulong)uVar2);
    }
    *param_5 = 0;
    FUN_ffffff8008151e68(puVar7);
    if (*param_5 == 0) goto LAB_ffffff80085e8dac;
  }
LAB_ffffff80085e8cc4:
  *(undefined1 *)(lVar6 + 0x128) = 1;
  FUN_ffffff800858e680(lVar6);
  return 0;
}

