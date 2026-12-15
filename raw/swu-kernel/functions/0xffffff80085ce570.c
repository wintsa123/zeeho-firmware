// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_ffffff80085ce570
// address: 0xffffff80085ce570
// body: available
// range: 0xffffff80085ce570-0xffffff80085ce803 inclusive
// range: 0xffffff80085ce808-0xffffff80085ce813 inclusive
// range: 0xffffff80085ce818-0xffffff80085ce9db inclusive
// range: 0xffffff80085ce9e0-0xffffff80085ce9f3 inclusive
// range: 0xffffff80085ce9f8-0xffffff80085cea07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085ce570(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  byte bVar16;
  ushort uVar17;
  ushort uVar18;
  undefined2 uVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long lVar26;
  uint uVar27;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 local_44;
  
  uVar27 = (uint)((ulong)in_stack_ffffffffffffff08 >> 0x20);
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    FUN_ffffff8008184d80(param_1,s_sl_local_address_remote_address_s_ffffff80087eb480);
    return 0;
  }
  lVar26 = *(long *)(param_1 + 0x80);
  if (*(char *)(param_2 + 0x12) == '\x06') {
    uVar7 = *(undefined4 *)(lVar26 + 0x24);
    uVar5 = *(undefined4 *)(param_2 + 0x40);
    uVar3 = *(undefined4 *)(param_2 + 0x44);
    uVar1 = *(undefined4 *)(param_2 + 0x38);
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
    lVar26 = *(long *)(param_2 + 0xa8) - DAT_ffffff80089b6a80;
    if (lVar26 < 0) {
      lVar26 = 0;
    }
    uVar14 = *(undefined1 *)(param_2 + 0x8c);
    uVar17 = *(ushort *)(param_2 + 0xc);
    uVar18 = *(ushort *)(param_2 + 0x8e);
    uVar2 = *(undefined4 *)(param_2 + 0x48);
    uVar9 = *(undefined4 *)(param_2 + 0x4c);
    uVar4 = *(undefined4 *)(param_2 + 0x50);
    uVar11 = *(undefined4 *)(param_2 + 0x54);
    uVar22 = FUN_ffffff800808f488(lVar26);
    FUN_ffffff8008184a18
              (param_1,s__4d___08X_08X_08X_08X__04X__08X__ffffff80087eb518,uVar7,uVar2,uVar9,uVar4,
               uVar11,uVar18 >> 8 | uVar18 << 8,uVar1,uVar6,uVar5,uVar3,
               (uint)(byte)(uVar17 >> 8) | (uVar17 & 0xff) << 8,uVar14,0,0,3,uVar22,0,0,0,
               (ulong)uVar27 << 0x20,*(undefined4 *)(param_2 + 0x80),param_2);
    return 0;
  }
  if (*(char *)(param_2 + 0x12) == '\f') {
    uVar17 = *(ushort *)(param_2 + 0xc);
    uVar19 = *(undefined2 *)(param_2 + 0xe);
    uVar4 = *(undefined4 *)(lVar26 + 0x24);
    uVar5 = *(undefined4 *)(param_2 + 0x38);
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
    lVar26 = *(long *)(param_2 + 0xa8) - DAT_ffffff80089b6a80;
    uVar1 = *(undefined4 *)(param_2 + 0x40);
    uVar7 = *(undefined4 *)(param_2 + 0x44);
    uVar3 = *(undefined4 *)(param_2 + 0x50);
    uVar2 = *(undefined4 *)(param_2 + 0x54);
    if (lVar26 < 0) {
      lVar26 = 0;
    }
    uVar9 = *(undefined4 *)(param_2 + 0x48);
    uVar11 = *(undefined4 *)(param_2 + 0x4c);
    uVar22 = FUN_ffffff800808f488(lVar26);
    bVar16 = *(byte *)(param_2 + 0x93);
    iVar21 = FUN_ffffff80084c3bd0(*(undefined8 *)(param_2 + 0x60));
    if (iVar21 == -1) {
      iVar21 = DAT_ffffff80089cda98;
    }
    FUN_ffffff8008184a18
              (param_1,s__4d___08X_08X_08X_08X__04X__08X__ffffff80087eb580,uVar4,uVar9,uVar11,uVar3,
               uVar2,uVar19,uVar5,uVar6,uVar1,uVar7,(uint)(byte)(uVar17 >> 8) | (uVar17 & 0xff) << 8
               ,3,0,0,1,uVar22,bVar16 >> 1,iVar21,0,(ulong)uVar27 << 0x20,0,param_2);
    return 0;
  }
  uVar17 = *(ushort *)(param_2 + 0xc);
  uVar18 = *(ushort *)(param_2 + 0x2b8);
  cVar13 = *(char *)(param_2 + 0x43a);
  uVar5 = *(undefined4 *)(lVar26 + 0x24);
  if ((byte)(cVar13 - 4U) < 2 || cVar13 == '\x01') {
    lVar26 = *(long *)(param_2 + 0x3b0);
    local_44 = 1;
  }
  else if (cVar13 == '\x03') {
    lVar26 = *(long *)(param_2 + 0x3b0);
    local_44 = 4;
  }
  else {
    if (*(long *)(param_2 + 0x1f0) != 0) {
      lVar26 = *(long *)(param_2 + 0x1f8);
      local_44 = 2;
      cVar13 = *(char *)(param_2 + 0x12);
      goto joined_r0xffffff80085ce670;
    }
    local_44 = 0;
    lVar26 = DAT_ffffff80089b6a80;
  }
  cVar13 = *(char *)(param_2 + 0x12);
joined_r0xffffff80085ce670:
  if (cVar13 == '\n') {
    iVar21 = *(int *)(param_2 + 0x1b4);
  }
  else {
    iVar21 = *(int *)(param_2 + 0x4e0) - *(int *)(param_2 + 0x4e4);
    if (iVar21 < 0) {
      iVar21 = 0;
    }
  }
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  uVar3 = *(undefined4 *)(param_2 + 0x48);
  uVar6 = *(undefined4 *)(param_2 + 0x4c);
  uVar7 = *(undefined4 *)(param_2 + 0x50);
  lVar26 = lVar26 - DAT_ffffff80089b6a80;
  iVar8 = *(int *)(param_2 + 0x500);
  if (lVar26 < 0) {
    lVar26 = 0;
  }
  uVar9 = *(undefined4 *)(param_2 + 0x54);
  iVar10 = *(int *)(param_2 + 0x64c);
  uVar11 = *(undefined4 *)(param_2 + 0x38);
  uVar2 = *(undefined4 *)(param_2 + 0x3c);
  uVar4 = *(undefined4 *)(param_2 + 0x40);
  uVar22 = FUN_ffffff800808f488(lVar26);
  uVar14 = *(undefined1 *)(param_2 + 0x439);
  iVar20 = FUN_ffffff80084c3bd0(param_2);
  if (iVar20 == -1) {
    iVar20 = DAT_ffffff80089cda98;
  }
  uVar15 = *(undefined1 *)(param_2 + 0x43d);
  uVar23 = FUN_ffffff80084c3c38(param_2);
  uVar12 = *(undefined4 *)(param_2 + 0x80);
  uVar24 = FUN_ffffff800808f488(*(undefined4 *)(param_2 + 0x418));
  uVar25 = FUN_ffffff800808f488(*(undefined4 *)(param_2 + 0x444));
  if (cVar13 == '\n') {
    uVar27 = *(uint *)(param_2 + 0x3a0);
  }
  else {
    uVar27 = *(uint *)(param_2 + 0x600);
    if (0x7ffffffe < uVar27) {
      uVar27 = 0xffffffff;
    }
  }
  FUN_ffffff8008184a18
            (param_1,s__4d___08X_08X_08X_08X__04X__08X__ffffff80087eb5e8,uVar5,uVar3,uVar6,uVar7,
             uVar9,(uint)(byte)(uVar18 >> 8) | (uVar18 & 0xff) << 8,uVar11,uVar2,uVar4,uVar1,
             (uint)(byte)(uVar17 >> 8) | (uVar17 & 0xff) << 8,cVar13,iVar10 - iVar8,iVar21,local_44,
             uVar22,uVar14,iVar20,uVar15,uVar23,uVar12,param_2,uVar24,uVar25,
             (uint)*(byte *)(param_2 + 0x442) | (uint)*(byte *)(param_2 + 0x441) << 1,
             *(undefined4 *)(param_2 + 0x604),uVar27);
  return 0;
}

