// 功能：功能未能确认；检查条件 *param_2 < 0x1c。
// rea decompile_all
// name: FUN_ffffff80084f7d90
// address: 0xffffff80084f7d90
// body: available
// range: 0xffffff80084f7d90-0xffffff80084f7ee3 inclusive
// range: 0xffffff80084f7ee8-0xffffff80084f7f53 inclusive
// range: 0xffffff80084f7f58-0xffffff80084f7fbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084f7d90(long param_1,uint *param_2)

{
  short *psVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined2 local_5a;
  undefined1 auStack_58 [16];
  short *local_48;
  undefined8 local_30;
  
  FUN_ffffff8008014090();
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
  cVar3 = FUN_ffffff800850e8a8(param_1,0xc);
  if (cVar3 == '\0') {
    return -1;
  }
  if (*param_2 < 0x1c) {
    return -0x16;
  }
  iVar4 = FUN_ffffff8008298710(auStack_58,10,param_2 + 7,*param_2 - 0x1c,0);
  if (iVar4 < 0) {
    return iVar4;
  }
  if (param_2[5] == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e4898);
    return -0x16;
  }
  lVar5 = FUN_ffffff80084d8d08(uVar9);
  if (lVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e48c8);
    return -0x13;
  }
  if ((local_48 == (short *)0x0) || (*local_48 != 10)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e48f8);
    return -0x16;
  }
  if (*(short *)(lVar5 + 0x244) != 1) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e4928);
    return -0x16;
  }
  iVar4 = FUN_ffffff80084f43b0(local_30,&local_5a);
  if (iVar4 != 0) {
    return iVar4;
  }
  bVar2 = *(byte *)((long)param_2 + 0x1a);
  uVar7 = (uint)bVar2;
  psVar1 = local_48 + 2;
  if (bVar2 == 0) {
    if ((*(uint *)(lVar5 + 0x234) >> 9 & 1) == 0) {
      return -0x5f;
    }
  }
  else {
    if ((bVar2 >> 2 & 1) == 0) {
      iVar4 = -0x5f;
      goto LAB_ffffff80084f7e7c;
    }
    iVar4 = -0x5f;
    if ((*(uint *)(lVar5 + 0x234) >> 9 & 1) == 0) goto LAB_ffffff80084f7e7c;
  }
  lVar6 = FUN_ffffff80084da4b8(lVar5);
  pcVar8 = *(code **)(*(long *)(lVar6 + 0x210) + 0x160);
  if (pcVar8 == (code *)0x0) {
    return -0x5f;
  }
  iVar4 = (*pcVar8)(param_2 + 4,auStack_58,lVar5,psVar1,local_5a);
  if (iVar4 != 0) {
    return iVar4;
  }
  bVar2 = *(byte *)((long)param_2 + 0x1a) & 0xfb;
  uVar7 = (uint)bVar2;
  *(byte *)((long)param_2 + 0x1a) = bVar2;
  iVar4 = 0;
LAB_ffffff80084f7e7c:
  if ((uVar7 >> 1 & 1) == 0) {
    return iVar4;
  }
  pcVar8 = *(code **)(*(long *)(lVar5 + 0x210) + 0x160);
  if (pcVar8 == (code *)0x0) {
    iVar4 = FUN_ffffff80084f5060(param_2 + 4,auStack_58,lVar5,psVar1,local_5a);
  }
  else {
    iVar4 = (*pcVar8)();
  }
  if (iVar4 == 0) {
    FUN_ffffff80084f7a58(lVar5,psVar1,local_5a,0x1d,(short)param_2[6]);
    *(byte *)((long)param_2 + 0x1a) = *(byte *)((long)param_2 + 0x1a) & 0xfd;
    return 0;
  }
  return iVar4;
}

