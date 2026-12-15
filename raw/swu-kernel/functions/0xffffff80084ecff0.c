// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80084ecff0
// address: 0xffffff80084ecff0
// body: available
// range: 0xffffff80084ecff0-0xffffff80084ed0eb inclusive
// range: 0xffffff80084ed0f0-0xffffff80084ed1f3 inclusive
// range: 0xffffff80084ed1f8-0xffffff80084ed1fb inclusive
// range: 0xffffff80084ed200-0xffffff80084ed20b inclusive
// range: 0xffffff80084ed210-0xffffff80084ed217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80084ecff0
          (long param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int iStack_14;
  
  FUN_ffffff8008014090();
  lVar4 = DAT_ffffff80089b6a80;
  if (*(int *)(param_1 + 0x7c) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x1c) {
    return 0xffffffa6;
  }
  piVar7 = (int *)FUN_ffffff800850eb20(param_1,param_3,param_4,param_5,0xc,param_6);
  if (piVar7 == (int *)0x0) {
    return 0xffffffa6;
  }
  uVar2 = **(undefined4 **)(param_2 + 0x130);
  *(undefined1 *)((long)piVar7 + 0x11) = 0;
  *(char *)(piVar7 + 4) = (char)uVar2;
  *(undefined2 *)((long)piVar7 + 0x12) = 0;
  *(undefined1 *)((long)piVar7 + 0x1a) = *(undefined1 *)(param_2 + 0x8c);
  *(undefined1 *)((long)piVar7 + 0x1b) = *(undefined1 *)(param_2 + 0x8e);
  piVar7[5] = *(int *)(*(long *)(param_2 + 0x148) + 0x128);
  iVar6 = FUN_ffffff8008298b38
                    (param_1,1,*(undefined4 *)(*(long *)(param_2 + 8) + 8),param_2 + 0x150);
  if (iVar6 == 0) {
    lVar1 = param_2 + 0x28;
    FUN_ffffff8008683f08(lVar1);
    *(ushort *)(piVar7 + 6) = (ushort)*(byte *)(param_2 + 0x8d);
    if ((*(byte *)(param_2 + 0x8d) & 0xde) != 0) {
      lVar9 = *(long *)(param_2 + 0x148);
      do {
        while (uVar3 = *(uint *)(param_2 + 0x90), (uVar3 & 1) != 0) {
          Yield();
        }
        DataMemoryBarrier(2,1);
        FUN_ffffff8008270300(&local_20,param_2 + 0x98,*(undefined1 *)(lVar9 + 0x26f));
        DataMemoryBarrier(2,1);
      } while (*(uint *)(param_2 + 0x90) != uVar3);
      iVar6 = FUN_ffffff8008298b38
                        (param_1,2,*(undefined1 *)(*(long *)(param_2 + 0x148) + 0x26f),&local_20);
      if (iVar6 < 0) {
        FUN_ffffff80086842f0(lVar1);
        goto LAB_ffffff80084ed0b8;
      }
    }
    local_1c = FUN_ffffff800808f488(lVar4 - *(long *)(param_2 + 0x80));
    local_20 = FUN_ffffff800808f488(lVar4 - *(long *)(param_2 + 0x18));
    local_18 = FUN_ffffff800808f488(lVar4 - *(long *)(param_2 + 0x20));
    iStack_14 = *(int *)(param_2 + 0x2c) + -1;
    FUN_ffffff80086842f0(lVar1);
    iVar6 = FUN_ffffff8008298b38(param_1,4);
    if ((iVar6 == 0) && (uVar8 = FUN_ffffff8008298b38(param_1,3,0x10,&local_20), (int)uVar8 == 0)) {
      *piVar7 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - (int)piVar7;
      return uVar8;
    }
  }
LAB_ffffff80084ed0b8:
  if (piVar7 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ed1fc);
    (*pcVar5)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar7 - (int)*(int **)(param_1 + 200));
  return 0xffffffa6;
}

