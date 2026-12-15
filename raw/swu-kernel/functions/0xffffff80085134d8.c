// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085134d8
// address: 0xffffff80085134d8
// body: available
// range: 0xffffff80085134d8-0xffffff8008513563 inclusive
// range: 0xffffff8008513568-0xffffff8008513663 inclusive
// range: 0xffffff8008513668-0xffffff80085137b3 inclusive
// range: 0xffffff80085137b8-0xffffff8008513847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085134d8(long param_1,long param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 local_40;
  code *local_38;
  code *local_30;
  uint *local_28;
  long local_20;
  undefined *puStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  puVar9 = *(undefined **)(*(long *)(param_2 + 0x18) + 0x30);
  if (*(byte *)(param_1 + 0x20) < (puVar9 != &DAT_ffffff8008a6a400)) {
    return -2;
  }
  iVar6 = *(int *)(param_1 + 4);
  uVar1 = iVar6 + 0x14;
  if (*param_3 < uVar1) {
    return -0x16;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x60) == 0) {
    return -0x5f;
  }
  if (*(char *)(puVar7 + 5) == (char)param_3[4]) {
    puVar8 = puVar7;
  }
  else {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (iVar4 == *(int *)(param_1 + 0x60)) {
        return -0x5f;
      }
      puVar8 = puVar7 + (long)iVar4 * 6;
    } while (*(char *)(puVar7 + (long)iVar4 * 6 + 5) != (char)param_3[4]);
  }
  if (puVar8 == (undefined8 *)0x0) {
    return -0x5f;
  }
  bVar2 = *(byte *)((long)puVar8 + 0x2a);
  if ((bVar2 & 1) != 0) {
    cVar3 = FUN_ffffff800850e8a8(param_2,0xc);
    if (cVar3 == '\0') {
      return -1;
    }
    bVar2 = *(byte *)((long)puVar8 + 0x2a);
  }
  if (((bVar2 >> 4 & 1) != 0) &&
     (cVar3 = FUN_ffffff800850e860(param_2,*(undefined8 *)(puVar9 + 0x48),0xc), cVar3 == '\0')) {
    return -1;
  }
  if ((*(ushort *)((long)param_3 + 6) & 0x300) == 0x300) {
    if (puVar8[3] == 0) {
      return -0x5f;
    }
    if (*(char *)(param_1 + 0x21) == '\0') {
      local_20 = *(undefined8 *)(param_1 + 0x80);
      puStack_18 = (undefined *)0x0;
      local_40 = FUN_ffffff8008512a98;
      local_38 = FUN_ffffff8008512a30;
      local_30 = FUN_ffffff80085129b0;
      local_28 = (uint *)puVar8;
      FUN_ffffff8008681908(&DAT_ffffff8008a6f048);
      iVar6 = FUN_ffffff8008510500(*(undefined8 *)(puVar9 + 0x118),param_2,param_3,&local_40);
      FUN_ffffff8008681820(&DAT_ffffff8008a6f048);
      return iVar6;
    }
    local_28 = (uint *)0x0;
    puStack_18 = (undefined *)0x0;
    local_20 = *(undefined8 *)(param_1 + 0x80);
    local_40 = (code *)puVar8[2];
    local_38 = (code *)puVar8[3];
    local_30 = (code *)puVar8[4];
    iVar6 = FUN_ffffff8008510500(*(undefined8 *)(puVar9 + 0x118),param_2,param_3,&local_40);
    return iVar6;
  }
  if (puVar8[1] == 0) {
    return -0x5f;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  if ((iVar4 == 0) || (*(char *)(param_1 + 0x21) == '\0')) {
    lVar10 = *(long *)(param_1 + 0x48);
    if (lVar10 != 0) goto LAB_ffffff80085135e8;
  }
  else {
    lVar10 = FUN_ffffff8008150d68((ulong)(iVar4 + 1) << 3,0x24000c0);
    if (lVar10 == 0) {
      return -0xc;
    }
    iVar4 = *(int *)(param_1 + 0x1c);
LAB_ffffff80085135e8:
    iVar5 = -0x16;
    if ((*param_3 < uVar1) ||
       (uVar1 = iVar6 + 7U & 0xfffffffc,
       iVar5 = FUN_ffffff8008298710
                         (lVar10,iVar4,(long)param_3 + (ulong)uVar1 + 0x10,(*param_3 - 0x10) - uVar1
                          ,*puVar8), iVar5 < 0)) goto LAB_ffffff80085135f8;
  }
  local_30 = (code *)(param_3 + 4);
  local_40 = (code *)CONCAT44(*(undefined4 *)(param_2 + 0x34),param_3[2]);
  local_28 = param_3 + 5;
  local_10 = 0;
  uStack_8 = 0;
  local_38 = (code *)param_3;
  local_20 = lVar10;
  puStack_18 = puVar9;
  if ((*(code **)(param_1 + 0x28) == (code *)0x0) ||
     (iVar5 = (**(code **)(param_1 + 0x28))(puVar8,param_2,&local_40), iVar5 == 0)) {
    iVar5 = (*(code *)puVar8[1])(param_2,&local_40);
    if (*(code **)(param_1 + 0x30) != (code *)0x0) {
      (**(code **)(param_1 + 0x30))(puVar8,param_2,&local_40);
    }
  }
LAB_ffffff80085135f8:
  if (*(char *)(param_1 + 0x21) == '\0') {
    return iVar5;
  }
  FUN_ffffff8008151e68(lVar10);
  return iVar5;
}

