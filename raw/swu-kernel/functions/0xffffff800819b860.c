// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800819b860
// address: 0xffffff800819b860
// body: available
// range: 0xffffff800819b860-0xffffff800819b913 inclusive
// range: 0xffffff800819b918-0xffffff800819b97b inclusive
// range: 0xffffff800819b980-0xffffff800819ba1b inclusive
// range: 0xffffff800819ba20-0xffffff800819ba9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800819b860(long param_1,undefined4 param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_20 [32];
  
  lVar1 = param_1 + 0x18;
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x88);
  FUN_ffffff8008681820(lVar1);
  if (param_3 != 0) {
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
  }
  iVar2 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 == 0) {
    if ((*(int *)(param_1 + 0x50) != 0) && (DAT_ffffff8008a8b623 == '\0')) {
      DAT_ffffff8008a8b623 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800819ba9c);
      (*pcVar6)();
    }
    if (param_1 != 0) {
      FUN_ffffff8008101640(*(undefined8 *)(*(long *)(param_1 + 8) + 0x30));
    }
    FUN_ffffff800819ab88(param_1);
    lVar8 = *(long *)(param_1 + 8);
    lVar7 = lVar8 + 0x80;
    FUN_ffffff8008683b40(lVar7);
    uVar4 = *(ulong *)(lVar8 + 0x98);
    while ((uVar4 & 7) != 0) {
      FUN_ffffff8008683fb8(lVar7);
      iVar2 = FUN_ffffff800818e568(lVar8,1);
      if ((iVar2 != 0) &&
         (iVar3 = FUN_ffffff8008277110(&DAT_ffffff80089ea060,s_bdev_write_inode_ffffff80086ab1b8),
         iVar3 != 0)) {
        uVar5 = FUN_ffffff8008261948(param_1,auStack_20);
        FUN_ffffff80080fcfec(&DAT_ffffff8008799270,uVar5,iVar2);
      }
      FUN_ffffff8008683b40(lVar7);
      uVar4 = *(ulong *)(lVar8 + 0x98);
    }
    FUN_ffffff8008683fb8(lVar7);
    if (param_1 == *(long *)(param_1 + 0x68)) goto LAB_ffffff800819ba64;
  }
  else {
    if (param_1 != *(long *)(param_1 + 0x68)) goto LAB_ffffff800819ba2c;
LAB_ffffff800819ba64:
    pcVar6 = *(code **)(*(long *)(lVar9 + 0x398) + 8);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(lVar9,param_2);
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = *(undefined8 *)(*(long *)(lVar9 + 0x398) + 0x60);
    if (*(long *)(param_1 + 0x78) != 0) {
      FUN_ffffff80083704c8(*(long *)(param_1 + 0x78) + 0x28);
    }
    lVar7 = *(long *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    if (param_1 != lVar7) {
      FUN_ffffff800825de40(lVar9);
      FUN_ffffff80080ac0f8(uVar5);
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff8008179be0(*(undefined8 *)(param_1 + 8));
      if (lVar7 == 0) {
        return;
      }
      FUN_ffffff800819b860(lVar7,param_2,1);
      return;
    }
    FUN_ffffff800825de40(lVar9);
    FUN_ffffff80080ac0f8(uVar5);
  }
LAB_ffffff800819ba2c:
  FUN_ffffff8008681908(lVar1);
  FUN_ffffff8008179be0(*(undefined8 *)(param_1 + 8));
  return;
}

