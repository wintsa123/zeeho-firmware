// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085af188
// address: 0xffffff80085af188
// body: available
// range: 0xffffff80085af188-0xffffff80085af1e3 inclusive
// range: 0xffffff80085af1e8-0xffffff80085af2d3 inclusive
// range: 0xffffff80085af2d8-0xffffff80085af2e3 inclusive
// range: 0xffffff80085af2e8-0xffffff80085af3d3 inclusive
// range: 0xffffff80085af3d8-0xffffff80085af3eb inclusive
// range: 0xffffff80085af3f0-0xffffff80085af463 inclusive
// range: 0xffffff80085af468-0xffffff80085af493 inclusive
// range: 0xffffff80085af498-0xffffff80085af4df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085af188(long param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  long local_18;
  long local_8;
  
  FUN_ffffff8008014090();
  if (*param_2 < 0x18) {
    return -0x16;
  }
  uVar13 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
  iVar5 = FUN_ffffff8008298710(auStack_48,8,param_2 + 6,*param_2 - 0x18,&DAT_ffffff8008709788);
  if (iVar5 < 0) {
    return iVar5;
  }
  lVar6 = FUN_ffffff80085a93c0(local_40,uStack_38,&local_58);
  if (lVar6 == 0) {
    return -0x16;
  }
  if (local_18 == 0) {
    uVar12 = 0xffffffff;
    uVar11 = 0xffffffff;
  }
  else {
    uVar12 = *(uint *)(local_18 + 4);
    uVar11 = *(uint *)(local_18 + 8);
  }
  lVar7 = FUN_ffffff80084d8d08(uVar13,param_2[5]);
  if (lVar7 == 0) {
    return -0x13;
  }
  if (local_8 == 0) {
    uVar9 = (uint)*(byte *)((long)param_2 + 0x12);
  }
  else {
    uVar9 = *(uint *)(local_8 + 4);
  }
  uVar8 = uVar9 & 0x712;
  lVar7 = FUN_ffffff80085ac720(uVar13,lVar6,lVar7,1);
  if (lVar7 == 0) {
    iVar5 = FUN_ffffff80085aed08
                      (uVar13,param_2[5],lVar6,local_58,*(undefined1 *)((long)param_2 + 0x11),uVar8,
                       uVar12,uVar11);
    return iVar5;
  }
  iVar5 = -0x11;
  if ((*(ushort *)((long)param_2 + 6) & 0x300) != 0x100) goto LAB_ffffff80085af28c;
  iVar5 = FUN_ffffff80084f3220();
  if (iVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0x1156);
    FUN_ffffff8008271810();
  }
  if ((uVar11 == 0 || uVar11 < uVar12) ||
     (((uVar9 >> 8 & 1) != 0 &&
      (((*(uint *)(lVar7 + 0x28) & 1) != 0 || (*(int *)(lVar7 + 0x10) != 0x40)))))) {
    iVar5 = -0x16;
    goto LAB_ffffff80085af28c;
  }
  if (uVar11 == 0xffffffff) {
    uVar8 = uVar8 | 0x80;
    uVar13 = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = 0x400000;
    uVar13 = FUN_ffffff800808f488((ulong)uVar11 * 0xfa);
  }
  uVar9 = uVar8;
  if ((uVar12 != 0xffffffff) && (uVar9 = uVar8 | 0x20, uVar12 != 0)) {
    uVar9 = uVar8;
  }
  FUN_ffffff8008683ea0(lVar7 + 0x20);
  uVar8 = *(uint *)(lVar7 + 0x28);
  *(uint *)(lVar7 + 0x14) = uVar11;
  *(uint *)(lVar7 + 0x18) = uVar12;
  *(uint *)(lVar7 + 0x28) = uVar8 & 0xfffffc4d | uVar9;
  *(undefined8 *)(lVar7 + 0x38) = DAT_ffffff80089b6a80;
  FUN_ffffff80086842b0(lVar7 + 0x20);
  if ((*(uint *)(lVar7 + 0x28) >> 6 & 1) == 0) {
    FUN_ffffff80085ad378(0,lVar7);
  }
  if ((uVar9 >> 9 & 1) == 0) {
    FUN_ffffff80085acd70
              (lVar7,*(undefined4 *)(lVar7 + 0x10),**(undefined8 **)(lVar7 + 0xa0),uVar13,uVar10);
  }
  else if ((uVar8 & 0x280) == 0x80) {
    FUN_ffffff8008683f60(*(long *)(lVar7 + 0xa0) + 0xe8);
    iVar5 = FUN_ffffff80085a79a0(lVar7,&local_50);
    FUN_ffffff8008684338(*(long *)(lVar7 + 0xa0) + 0xe8);
    if (iVar5 != 0) {
      FUN_ffffff80085ade40(lVar7,local_50,iVar5 == 1);
    }
  }
  uVar9 = *(uint *)(lVar7 + 0x28);
  if ((uVar8 & 0x100) == 0) {
    if ((uVar9 >> 8 & 1) != 0) goto LAB_ffffff80085af3a8;
  }
  else {
    if ((uVar9 & 0x100) == 0) {
      uVar11 = 0;
    }
    if ((uVar9 & 0x100) == 0) {
      uVar12 = 0;
    }
LAB_ffffff80085af3a8:
    FUN_ffffff80085ad3d8
              (*(undefined8 *)(lVar7 + 0xa0),lVar7,uVar11,uVar12,(uVar8 & 0x100) == 0,
               DAT_ffffff80089b6a80);
  }
  FUN_ffffff80085ae268();
  iVar5 = 0;
LAB_ffffff80085af28c:
  piVar1 = (int *)(lVar7 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 + -1 == 0) {
    FUN_ffffff80085ab910(lVar7);
    return iVar5;
  }
  return iVar5;
}

