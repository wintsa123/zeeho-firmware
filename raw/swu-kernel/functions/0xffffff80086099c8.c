// 功能：功能未能确认；根据 *(undefined2 *)(plVar6 + 2) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086099c8
// address: 0xffffff80086099c8
// body: available
// range: 0xffffff80086099c8-0xffffff8008609aa3 inclusive
// range: 0xffffff8008609aa8-0xffffff8008609afb inclusive
// range: 0xffffff8008609b00-0xffffff8008609bbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086099c8(undefined8 param_1,long param_2,byte *param_3,undefined2 param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_2 + 0x26a) >> 5 & 1) != 0) {
    uVar4 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0xe,0xc);
    return uVar4;
  }
  lVar1 = param_2 + 0x10;
  FUN_ffffff8008681820(lVar1);
  plVar6 = *(long **)(param_2 + 0xb48);
  while ((long *)(param_2 + 0xb48) != plVar6) {
    switch(*(undefined2 *)(plVar6 + 2)) {
    case 5:
    case 0xe:
    case 0x10:
    case 0x11:
      uVar4 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0xe,10);
      uVar4 = uVar4 & 0xffffffff;
      goto LAB_ffffff8008609ac0;
    default:
      plVar6 = (long *)*plVar6;
    }
  }
  if (((param_3[1] & 3) != 0) || ((*param_3 & 0xe0) != 0)) {
    uVar4 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0xe,0xd);
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_ffffff8008609ac0;
  }
  *(byte *)(param_2 + 0x263) = *param_3;
  *(byte *)(param_2 + 0x264) = param_3[1];
  if (((*(ulong *)(param_2 + 0x40) & 1) != 0) &&
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) == 0)) {
    FUN_ffffff8008623bb8(auStack_28,param_2);
    iVar2 = FUN_ffffff800826f4f0(6,param_2 + 0xf08);
    if (iVar2 != 0) {
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff800803d770(param_2 + 0x768);
      FUN_ffffff8008681820(lVar1);
      FUN_ffffff8008624c20(auStack_28);
    }
    FUN_ffffff8008626630(auStack_28);
    uVar3 = FUN_ffffff8008623c00(auStack_28,FUN_ffffff8008600ea8);
    uVar4 = (ulong)uVar3;
    if (-1 < (int)uVar3) {
      lVar5 = FUN_ffffff8008627738(param_1,0xe,param_2,param_3,param_4);
      uVar3 = 0xfffffff4;
      if (lVar5 != 0) {
        uVar3 = 0;
      }
      uVar4 = (ulong)uVar3;
      goto LAB_ffffff8008609ac0;
    }
    if (uVar3 != 0xffffffc3) goto LAB_ffffff8008609ac0;
  }
  uVar4 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0xe,0,param_2 + 0x260,3);
  uVar4 = uVar4 & 0xffffffff;
LAB_ffffff8008609ac0:
  FUN_ffffff8008681908(lVar1);
  return uVar4;
}

