// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x13a 处的操作。
// rea decompile_all
// name: FUN_ffffff80083503c0
// address: 0xffffff80083503c0
// body: available
// range: 0xffffff80083503c0-0xffffff80083504c3 inclusive
// range: 0xffffff80083504c8-0xffffff800835054b inclusive
// range: 0xffffff8008350550-0xffffff80083505cb inclusive
// range: 0xffffff80083505d0-0xffffff800835067b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083503c0(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long local_40;
  long lStack_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_2 + 0x114) * 0x1a8;
  lVar1 = lVar6 + 0x100;
  local_40 = param_2;
  lStack_38 = param_1;
  FUN_ffffff8008681820(lVar1);
  lVar3 = FUN_ffffff8008370678(*(undefined8 *)(param_2 + 0x130),&local_40,FUN_ffffff800834cf40);
  if (((*(char *)(param_2 + 0x139) == '\0') && ((*(byte *)(lVar3 + 0xac) & 1) != 0)) &&
     (*(long *)(lVar3 + 0xe8) != 0)) {
    if (*(char *)(param_2 + 0x13a) != '\0') {
      FUN_ffffff800807d470(*(undefined4 *)(param_2 + 0x80),0);
      *(undefined1 *)(param_2 + 0x13a) = 0;
    }
    FUN_ffffff80083704c8(lVar3);
    FUN_ffffff8008681908(lVar1);
    return 0;
  }
  FUN_ffffff80083704c8(lVar3);
  *(undefined1 *)(param_2 + 0x139) = 0;
  lVar3 = *(long *)(param_2 + 0xe0);
  if ((lVar3 != 0) && ((int)*(short *)(lVar3 + 0x42) == *(int *)(param_2 + 0x114))) {
    local_10 = 0;
    local_8 = 0;
    lVar4 = *(long *)(lVar6 + 0x90);
    local_30 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_28 = (ulong)*(uint *)(lVar3 + 0x44);
    if (lVar4 != 0 && *(uint *)(lVar3 + 0x44) == 0) {
      local_8 = *(undefined4 *)(lVar4 + 0x158);
      local_10 = *(undefined8 *)(lVar4 + 0x150);
      local_30 = *(undefined8 *)(lVar4 + 0x130);
      local_28 = *(ulong *)(lVar4 + 0x138);
      local_20 = *(undefined8 *)(lVar4 + 0x140);
      uStack_18 = *(undefined8 *)(lVar4 + 0x148);
    }
    if ((DAT_ffffff8008aa388c != '\0') && (*(int *)(lVar6 + 0x168) != 0)) {
      lVar3 = *(long *)(lVar6 + 0x1a0);
      if ((lVar3 != 0) &&
         (pcVar5 = *(code **)(*(long *)(lVar3 + 0x108) + 0x80), pcVar5 != (code *)0x0)) {
        (*pcVar5)(lVar3,0);
      }
      *(undefined4 *)(lVar6 + 0x168) = 0;
    }
    (**(code **)(*(long *)(param_2 + 0x108) + 0x70))(param_2,&local_30,0);
    if (DAT_ffffff8008aa388c != '\0') {
      FUN_ffffff800807aeb0(*(undefined8 *)(param_2 + 0xe0));
    }
  }
  if (((uint)*(undefined8 *)(lVar6 + 0xf0) >> 1 & 1) != 0) {
    lVar3 = *(long *)(param_2 + 0x108);
    if (*(int *)(lVar6 + 0x168) != 0) {
      lVar4 = *(long *)(lVar6 + 0x1a0);
      if ((lVar4 != 0) &&
         (pcVar5 = *(code **)(*(long *)(lVar4 + 0x108) + 0x80), pcVar5 != (code *)0x0)) {
        (*pcVar5)(lVar4,0);
      }
      *(undefined4 *)(lVar6 + 0x168) = 0;
    }
    FUN_ffffff8008683ba8(param_2);
    (**(code **)(lVar3 + 8))(param_2,0);
    FUN_ffffff8008684060(param_2);
    if (((DAT_ffffff8008aa388c != '\0') || (*(long *)(param_2 + 0xe0) == 0)) ||
       ((int)*(short *)(*(long *)(param_2 + 0xe0) + 0x42) != *(int *)(param_2 + 0x114))) {
      lVar4 = *(long *)(lVar6 + 0x90);
      iVar2 = (**(code **)(lVar3 + 0x58))(param_2);
      if (iVar2 == 0) {
        if (lVar4 != 0) {
          FUN_ffffff8008350130(lVar4,*(undefined8 *)(lVar6 + 0x1a0),0);
        }
        FUN_ffffff8008683ba8(param_2);
        (**(code **)(lVar3 + 8))(param_2,*(undefined4 *)(param_2 + 0xfc));
        (**(code **)(lVar3 + 0x20))(param_2);
        FUN_ffffff8008684060(param_2);
        FUN_ffffff800826f480(0,lVar6 + 0xf0);
      }
      else {
        FUN_ffffff800834e6e8(lVar4,lVar6);
      }
    }
    FUN_ffffff800826f450(1,lVar6 + 0xf0);
  }
  FUN_ffffff8008681908(lVar1);
  return 0;
}

