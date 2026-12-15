// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b66d8
// address: 0xffffff80085b66d8
// body: available
// range: 0xffffff80085b66d8-0xffffff80085b689b inclusive
// range: 0xffffff80085b68a0-0xffffff80085b698f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085b66d8(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long local_60;
  long lStack_58;
  ulong local_50;
  long lStack_48;
  undefined1 auStack_40 [16];
  long local_30;
  
  FUN_ffffff8008014090();
  iVar6 = (*(int *)(param_3 + 0xb8) - (uint)*(ushort *)(param_3 + 0xb2)) + -0x28;
  lVar2 = *(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb2);
  if (iVar6 < 0) {
    return;
  }
  if (*(char *)(lVar2 + 0x18) == -1) {
    return;
  }
  bVar4 = true;
  if (*(long *)(lVar2 + 0x18) != *(long *)(lVar2 + 8) ||
      *(long *)(lVar2 + 0x20) != *(long *)(lVar2 + 0x10)) {
    sVar5 = FUN_ffffff80085ddc70(lVar2 + 8);
    if (sVar5 != 0x21) {
      return;
    }
    bVar4 = false;
  }
  lVar8 = *(long *)(*(long *)(param_3 + 0x20) + 0x2f0);
  if (lVar8 == 0) {
    return;
  }
  if (*(int *)(lVar8 + 0x130) != 0) {
    return;
  }
  if (*(int *)(lVar8 + 0x140) == 0) {
    return;
  }
  lVar8 = FUN_ffffff80085bdb90(*(long *)(param_3 + 0x20),lVar2 + 0x28,iVar6,auStack_40);
  if (lVar8 == 0) {
    return;
  }
  if (local_30 == 0) {
    lVar8 = 0;
  }
  else {
    iVar6 = 0;
    if (*(short *)(*(long *)(param_3 + 0x20) + 0x244) == 0x20) {
      iVar6 = 2;
    }
    if (((uint)*(byte *)(*(long *)(param_3 + 0x20) + 0x26f) + iVar6 + 9 & 0xfffffff8) !=
        (uint)*(byte *)(local_30 + 1) * 8) {
      return;
    }
    lVar8 = local_30 + (long)iVar6 + 2;
    if (lVar8 == 0) {
      return;
    }
  }
  if ((*(uint *)(param_1 + 0x114) >> 9 & 1) != 0) {
    return;
  }
  *(undefined2 *)(param_1 + 0x62) = 1;
  uVar9 = *(undefined8 *)(param_3 + 0x20);
  uVar7 = FUN_ffffff80084ed6a0(&DAT_ffffff8008a75c38,lVar2 + 8,uVar9);
  if ((uVar7 == 0) &&
     (uVar7 = FUN_ffffff80084f0880(&DAT_ffffff8008a75c38,lVar2 + 8,uVar9,1),
     uVar7 == 0 || 0xfffffffffffff000 < uVar7)) {
    return;
  }
  if (bVar4) {
    FUN_ffffff80085be5c8(*(undefined8 *)(param_3 + 0x20),uVar7,lVar8,4,3,0xffffff89,auStack_40);
    lVar8 = FUN_ffffff80085b43f0(param_1,lVar2 + 0x18);
    if (lVar8 == 0) goto LAB_ffffff80085b6858;
    *(undefined4 *)(lVar8 + 0x114) = 0x1000011;
  }
  else {
    FUN_ffffff80085be5c8
              (*(undefined8 *)(param_3 + 0x20),uVar7,lVar8,4,0x40000007,0xffffff89,auStack_40);
    lVar8 = FUN_ffffff80085b43f0(param_1,lVar2 + 0x18);
    if (lVar8 == 0) goto LAB_ffffff80085b6858;
    *(undefined4 *)(lVar8 + 0x114) = 0x1000013;
  }
  uVar9 = *(undefined8 *)(uVar7 + 0x158);
  *(undefined8 *)(lVar8 + 0xb0) = *(undefined8 *)(uVar7 + 0x150);
  *(undefined8 *)(lVar8 + 0xb8) = uVar9;
  iVar6 = FUN_ffffff80085b6360(lVar8);
  if ((iVar6 == 0) &&
     (local_60 = param_1, lStack_58 = lVar8, local_50 = uVar7, lStack_48 = lVar2 + 0x18,
     FUN_ffffff80084ecdc0(2,&local_60), (*(uint *)(param_1 + 0x114) >> 0x18 & 1) != 0)) {
    if (param_1 != 0) {
      piVar1 = (int *)(param_1 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    FUN_ffffff80085b3320(param_1);
  }
LAB_ffffff80085b6858:
  piVar1 = (int *)(uVar7 + 0x2c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar6 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_ffffff80084eff40(uVar7);
  }
  return;
}

