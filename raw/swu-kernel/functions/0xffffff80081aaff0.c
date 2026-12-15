// 功能：功能未能确认；可见发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff80081aaff0
// address: 0xffffff80081aaff0
// body: available
// range: 0xffffff80081aaff0-0xffffff80081ab063 inclusive
// range: 0xffffff80081ab068-0xffffff80081ab0ab inclusive
// range: 0xffffff80081ab0b0-0xffffff80081ab2fb inclusive
// range: 0xffffff80081ab300-0xffffff80081ab3af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80081aaff0(undefined4 param_1,uint param_2,long *param_3,undefined1 (*param_4) [16])

{
  long lVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  uVar9 = param_2 & 0xfffffffc;
  if (((((param_2 & 0xfffffffc) != 0) || (param_3[2] < 0)) || (999999999 < (ulong)param_3[3])) ||
     ((*param_3 < 0 || (999999999 < (ulong)param_3[1])))) {
    return 0xffffffea;
  }
  uVar4 = FUN_ffffff80081aaa90(param_1,&local_10);
  if (uVar4 != 0) {
    return uVar4;
  }
  lVar8 = *(long *)(local_10 + 200);
  cVar3 = FUN_ffffff800802b418(0x23);
  if ((cVar3 == '\0') && (*(int *)(lVar8 + 0xa8) - 8U < 2)) {
    uVar9 = 0xffffffff;
    if ((local_8 & 1) == 0) {
      return 0xffffffff;
    }
    goto LAB_ffffff80081ab24c;
  }
  FUN_ffffff8008683b40(lVar8 + 0xd0);
  if (((*(uint *)(lVar8 + 0xa8) & 0xfffffff7) == 0) && (param_2 == 3)) {
    if (*(char *)(lVar8 + 0xd4) == '\0') {
      *(undefined1 *)(lVar8 + 0xd4) = 1;
      FUN_ffffff8008683b40(0xffffff8008ab7ed0);
      *(undefined ***)(lVar8 + 200) = &PTR_DAT_ffffff80089ea760;
      *(undefined **)(lVar8 + 0xc0) = PTR_DAT_ffffff80089ea760;
      plVar2 = (long *)(PTR_DAT_ffffff80089ea760 + 8);
      PTR_DAT_ffffff80089ea760 = (undefined *)(lVar8 + 0xc0);
      *plVar2 = lVar8 + 0xc0;
      FUN_ffffff8008683fb8(0xffffff8008ab7ed0);
    }
  }
  else if (*(char *)(lVar8 + 0xd4) != '\0') {
    *(undefined1 *)(lVar8 + 0xd4) = 0;
    FUN_ffffff8008683b40(0xffffff8008ab7ed0);
    lVar1 = *(long *)(lVar8 + 0xc0);
    plVar2 = *(long **)(lVar8 + 200);
    *(long **)(lVar1 + 8) = plVar2;
    *plVar2 = lVar1;
    *(undefined1 **)(lVar8 + 200) = &DAT_dead000000000200;
    FUN_ffffff8008683fb8(0xffffff8008ab7ed0);
  }
  lVar1 = lVar8 + 0x88;
  FUN_ffffff8008683fb8(lVar8 + 0xd0);
  while( true ) {
    FUN_ffffff8008683ba8(lVar1);
    if (*(int *)(lVar8 + 0xa8) - 8U < 2) {
      iVar5 = FUN_ffffff80080a02a0();
    }
    else {
      iVar5 = FUN_ffffff8008093c00(lVar8);
    }
    if (-1 < iVar5) break;
    FUN_ffffff8008684060(lVar1);
    Yield();
  }
  if ((*(short *)(lVar8 + 0xac) != 0) && (lVar10 = *(long *)(lVar8 + 0x78), lVar10 != 0)) {
    if (*(int *)(lVar8 + 0xa8) - 8U < 2) {
      FUN_ffffff800809fb20(lVar8,lVar10);
    }
    else {
      uVar7 = (**(code **)(*(long *)(lVar8 + 0x30) + 0x20))();
      FUN_ffffff8008093680(lVar8,uVar7,lVar10);
    }
  }
  uVar4 = param_2 & 1 ^ 1;
  FUN_ffffff80081aa988(lVar8);
  auVar11 = FUN_ffffff800808f7c0();
  param_4[1] = auVar11;
  auVar11 = FUN_ffffff800808f7c0(*(undefined8 *)(lVar8 + 0x78));
  *param_4 = auVar11;
  iVar5 = *(int *)(lVar8 + 0xa8);
  if (param_3[2] < 0x225c17d04) {
    lVar10 = param_3[3] + param_3[2] * 1000000000;
  }
  else {
    lVar10 = 0x7fffffffffffffff;
  }
  *(undefined2 *)(lVar8 + 0xac) = 0;
  *(undefined8 *)(lVar8 + 0xa0) = 0;
  if (*param_3 < 0x225c17d04) {
    lVar6 = param_3[1] + *param_3 * 1000000000;
  }
  else {
    lVar6 = 0x7fffffffffffffff;
  }
  *(long *)(lVar8 + 0x78) = lVar6;
  if (iVar5 - 8U < 2) {
    FUN_ffffff800809f838(lVar8,iVar5 != 8,FUN_ffffff80081aa928);
  }
  else {
    FUN_ffffff80080938e0(lVar8,iVar5,uVar4);
    *(long *)(lVar8 + 0x18) = lVar10;
    *(long *)(lVar8 + 0x20) = lVar10;
    *(code **)(lVar8 + 0x28) = FUN_ffffff80081aa958;
  }
  if (lVar10 == 0) {
LAB_ffffff80081ab238:
    *(short *)(lVar8 + 0xae) = (short)param_2;
  }
  else {
    if (*(int *)(lVar8 + 0xa8) - 8U < 2) {
      if ((param_2 & 1) == 0) {
        FUN_ffffff800809fa10(lVar8,lVar10);
      }
      else {
        FUN_ffffff800809f900();
      }
    }
    else {
      FUN_ffffff80080940d0(lVar8,lVar10,0,uVar4);
    }
    if ((*(char *)(lVar8 + 0xd4) == '\0') || (*(long *)(lVar8 + 0x80) != 0x7fffffffffffffff))
    goto LAB_ffffff80081ab238;
    uVar9 = 0xffffff83;
    uVar7 = FUN_ffffff8008099850(0,0);
    *(undefined8 *)(lVar8 + 0x80) = uVar7;
  }
  FUN_ffffff8008684060(lVar1);
  if ((local_8 & 1) == 0) {
    return uVar9;
  }
LAB_ffffff80081ab24c:
  FUN_ffffff800815d7d8(local_10);
  return uVar9;
}

