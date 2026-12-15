// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085f2138
// address: 0xffffff80085f2138
// body: available
// range: 0xffffff80085f2138-0xffffff80085f219b inclusive
// range: 0xffffff80085f21a0-0xffffff80085f2203 inclusive
// range: 0xffffff80085f2208-0xffffff80085f23ab inclusive
// range: 0xffffff80085f23b0-0xffffff80085f242b inclusive
// range: 0xffffff80085f2430-0xffffff80085f243f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085f2138(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  undefined2 local_10;
  ushort local_e;
  byte local_9;
  byte local_8;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  bVar4 = 0xfffffffffffffff5 < param_1;
  uVar1 = param_1 + 10;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) ||
     (lVar7 = FUN_ffffff800826f680(&local_10,param_1,10), lVar7 != 0)) {
    return -0xe;
  }
  lVar7 = FUN_ffffff80085f1c68(local_10);
  if (lVar7 == 0) {
    return -0x13;
  }
  if (((uint)*(undefined8 *)(lVar7 + 0xf08) >> 0xb & 1) != 0) {
    iVar5 = -0x10;
    goto LAB_ffffff80085f21e0;
  }
  if ((((uint)*(undefined8 *)(lVar7 + 0xf08) >> 10 & 1) != 0) || (*(char *)(lVar7 + 0x4b) != '\0'))
  {
    iVar5 = -0x5f;
    goto LAB_ffffff80085f21e0;
  }
  iVar5 = -0x5f;
  if ((*(ulong *)(lVar7 + 0xf08) >> 0x20 & 1) == 0) goto LAB_ffffff80085f21e0;
  lVar10 = lVar7 + 0x10;
  FUN_ffffff8008681820(lVar10);
  if ((((long)(DAT_ffffff80089b6a80 - (ulong)*(uint *)(lVar7 + 0xad0)) < 0x1d4d) &&
      (lVar7 + 0xaa0 != *(long *)(lVar7 + 0xaa0))) && ((local_e & 1) == 0)) {
    iVar5 = 0;
    FUN_ffffff8008681908(lVar10);
  }
  else {
    FUN_ffffff80085f1dd0(lVar7);
    FUN_ffffff8008681908(lVar10);
    iVar5 = FUN_ffffff8008623ed8(lVar7,FUN_ffffff80085eea68,&local_10,(uint)local_9 * 500,0);
    if (iVar5 < 0) goto LAB_ffffff80085f21e0;
    if ((((uint)*(undefined8 *)(lVar7 + 0x40) >> 7 & 1) != 0) &&
       (iVar6 = FUN_ffffff80086802c8(lVar7 + 0x40,7,FUN_ffffff8008680588,1), iVar6 != 0)) {
      return -4;
    }
  }
  uVar13 = (uint)local_8;
  if (local_8 == 0) {
    iVar6 = 0xdf2;
    uVar13 = 0xff;
  }
  else {
    iVar6 = (uint)local_8 * 0xe;
  }
  puVar8 = (undefined4 *)FUN_ffffff8008150d68(iVar6,0x24000c0);
  if (puVar8 == (undefined4 *)0x0) {
    iVar5 = -0xc;
    goto LAB_ffffff80085f21e0;
  }
  FUN_ffffff8008681820(lVar10);
  plVar11 = *(long **)(lVar7 + 0xaa0);
  local_8 = 0;
  if ((long *)(lVar7 + 0xaa0) != plVar11) {
    iVar6 = 0;
    puVar9 = puVar8;
    do {
      iVar6 = iVar6 + 1;
      *puVar9 = (int)plVar11[5];
      *(undefined4 *)((long)puVar9 + 2) = *(undefined4 *)((long)plVar11 + 0x2a);
      *(undefined1 *)((long)puVar9 + 6) = *(undefined1 *)((long)plVar11 + 0x2e);
      *(undefined1 *)((long)puVar9 + 7) = *(undefined1 *)((long)plVar11 + 0x2f);
      *(char *)(puVar9 + 2) = (char)plVar11[6];
      *(undefined2 *)((long)puVar9 + 9) = *(undefined2 *)((long)plVar11 + 0x31);
      *(undefined1 *)((long)puVar9 + 0xb) = *(undefined1 *)((long)plVar11 + 0x33);
      *(undefined2 *)(puVar9 + 3) = *(undefined2 *)((long)plVar11 + 0x34);
      plVar11 = (long *)*plVar11;
      puVar9 = (undefined4 *)((long)puVar9 + 0xe);
    } while (iVar6 < (int)uVar13 && plVar11 != (long *)(lVar7 + 0xaa0));
    local_8 = (byte)iVar6;
  }
  lVar3 = sp_el0;
  FUN_ffffff8008681908(lVar10);
  bVar4 = 0xfffffffffffffff5 < param_1;
  uVar1 = param_1 + 10;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar3 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) ||
     (lVar10 = FUN_ffffff800826fd00(param_1,&local_10,10), lVar10 != 0)) {
LAB_ffffff80085f233c:
    iVar5 = -0xe;
  }
  else {
    param_1 = param_1 + 10;
    uVar12 = (ulong)local_8 * 0xe;
    bVar4 = CARRY8(param_1,uVar12);
    uVar1 = param_1 + uVar12;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      uVar12 = FUN_ffffff800826fd00(param_1,puVar8);
    }
    if (uVar12 != 0) goto LAB_ffffff80085f233c;
  }
  FUN_ffffff8008151e68(puVar8);
LAB_ffffff80085f21e0:
  FUN_ffffff80083704c8(lVar7 + 0xc50);
  return iVar5;
}

