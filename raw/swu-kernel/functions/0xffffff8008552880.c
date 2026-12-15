// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184d80、FUN_ffffff800808f488。
// rea decompile_all
// name: FUN_ffffff8008552880
// address: 0xffffff8008552880
// body: available
// range: 0xffffff8008552880-0xffffff8008552aeb inclusive
// range: 0xffffff8008552af0-0xffffff8008552afb inclusive
// range: 0xffffff8008552b00-0xffffff8008552c53 inclusive
// range: 0xffffff8008552c58-0xffffff8008552c6b inclusive
// range: 0xffffff8008552c70-0xffffff8008552c7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008552880(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uVar20;
  long lVar21;
  char cVar22;
  ulong in_stack_ffffffffffffff28;
  undefined4 local_2c;
  
  FUN_ffffff8008014090();
  uVar20 = (uint)(in_stack_ffffffffffffff28 >> 0x20);
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + 0x95;
  if (param_2 == (undefined4 *)0x1) {
    FUN_ffffff8008184d80(param_1,s_sl_local_address_rem_address_st_t_ffffff80087e7390);
    goto LAB_ffffff8008552aa8;
  }
  lVar21 = *(long *)(param_1 + 0x80);
  if (*(char *)((long)param_2 + 0x12) == '\x06') {
    uVar10 = *(ushort *)(param_2 + 3);
    uVar11 = *(ushort *)((long)param_2 + 0x8e);
    uVar1 = *(undefined4 *)(lVar21 + 0x24);
    lVar21 = *(long *)(param_2 + 0x2a) - DAT_ffffff80089b6a80;
    uVar7 = *(undefined1 *)(param_2 + 0x23);
    if (lVar21 < 0) {
      lVar21 = 0;
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar16 = FUN_ffffff800808f488(lVar21);
    FUN_ffffff8008184a18
              (param_1,s__4d___08X__04X__08X__04X__02X__0_ffffff80087e73f8,uVar1,uVar3,
               uVar11 >> 8 | uVar11 << 8,uVar2,uVar10 >> 8 | uVar10 << 8,uVar7,0,0,3,uVar16,0,0,0,
               in_stack_ffffffffffffff28 & 0xffffffff00000000,param_2[0x20],param_2);
    goto LAB_ffffff8008552aa8;
  }
  if (*(char *)((long)param_2 + 0x12) == '\f') {
    uVar12 = *(undefined2 *)(param_2 + 3);
    uVar1 = *(undefined4 *)(lVar21 + 0x24);
    uVar13 = *(undefined2 *)((long)param_2 + 0xe);
    lVar21 = *(long *)(param_2 + 0x2a) - DAT_ffffff80089b6a80;
    if (lVar21 < 0) {
      lVar21 = 0;
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar16 = FUN_ffffff800808f488(lVar21);
    bVar9 = *(byte *)((long)param_2 + 0x93);
    iVar15 = FUN_ffffff80084c3bd0(*(undefined8 *)(param_2 + 0x18));
    if (iVar15 == -1) {
      iVar15 = DAT_ffffff80089cda98;
    }
    FUN_ffffff8008184a18
              (param_1,s__4d___08X__04X__08X__04X__02X__0_ffffff80087e7448,uVar1,uVar3,uVar13,uVar2,
               (short)CONCAT21(uVar12,(char)((ushort)uVar12 >> 8)),3,0,0,1,uVar16,bVar9 >> 1,iVar15,
               0,(ulong)uVar20 << 0x20,0,param_2);
    goto LAB_ffffff8008552aa8;
  }
  cVar22 = *(char *)((long)param_2 + 0x43a);
  uVar10 = *(ushort *)(param_2 + 0xae);
  uVar11 = *(ushort *)(param_2 + 3);
  uVar3 = *(undefined4 *)(lVar21 + 0x24);
  uVar1 = *param_2;
  uVar2 = param_2[1];
  if ((byte)(cVar22 - 4U) < 2 || cVar22 == '\x01') {
    lVar21 = *(long *)(param_2 + 0xec);
    local_2c = 1;
LAB_ffffff8008552978:
    cVar22 = *(char *)((long)param_2 + 0x12);
    if (cVar22 == '\n') goto LAB_ffffff8008552960;
LAB_ffffff800855298c:
    iVar15 = param_2[0x138] - param_2[0x139];
    if (iVar15 < 0) {
      iVar15 = 0;
    }
  }
  else {
    if (cVar22 == '\x03') {
      lVar21 = *(long *)(param_2 + 0xec);
      local_2c = 4;
      goto LAB_ffffff8008552978;
    }
    if (*(long *)(param_2 + 0x7c) == 0) {
      local_2c = 0;
      lVar21 = DAT_ffffff80089b6a80;
      goto LAB_ffffff8008552978;
    }
    lVar21 = *(long *)(param_2 + 0x7e);
    local_2c = 2;
    cVar22 = *(char *)((long)param_2 + 0x12);
    if (cVar22 != '\n') goto LAB_ffffff800855298c;
LAB_ffffff8008552960:
    iVar15 = param_2[0x6d];
  }
  iVar4 = param_2[0x193];
  lVar21 = lVar21 - DAT_ffffff80089b6a80;
  iVar5 = param_2[0x140];
  if (lVar21 < 0) {
    lVar21 = 0;
  }
  uVar16 = FUN_ffffff800808f488(lVar21);
  uVar7 = *(undefined1 *)((long)param_2 + 0x439);
  iVar14 = FUN_ffffff80084c3bd0(param_2);
  if (iVar14 == -1) {
    iVar14 = DAT_ffffff80089cda98;
  }
  uVar8 = *(undefined1 *)((long)param_2 + 0x43d);
  uVar17 = FUN_ffffff80084c3c38(param_2);
  uVar6 = param_2[0x20];
  uVar18 = FUN_ffffff800808f488(param_2[0x106]);
  uVar19 = FUN_ffffff800808f488(param_2[0x111]);
  if (cVar22 == '\n') {
    uVar20 = param_2[0xe8];
  }
  else {
    uVar20 = param_2[0x180];
    if (0x7ffffffe < uVar20) {
      uVar20 = 0xffffffff;
    }
  }
  FUN_ffffff8008184a18
            (param_1,s__4d___08X__04X__08X__04X__02X__0_ffffff80087e7498,uVar3,uVar2,
             (uint)(byte)(uVar10 >> 8) | (uVar10 & 0xff) << 8,uVar1,uVar11 >> 8 | uVar11 << 8,cVar22
             ,iVar4 - iVar5,iVar15,local_2c,uVar16,uVar7,iVar14,uVar8,uVar17,uVar6,param_2,uVar18,
             uVar19,(uint)*(byte *)((long)param_2 + 0x442) |
                    (uint)*(byte *)((long)param_2 + 0x441) << 1,param_2[0x181],uVar20);
LAB_ffffff8008552aa8:
  FUN_ffffff8008185568(param_1,10);
  return 0;
}

