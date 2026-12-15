// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c80、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff8008036c80
// address: 0xffffff8008036c80
// body: available
// range: 0xffffff8008036c80-0xffffff8008036dbb inclusive
// range: 0xffffff8008036dc0-0xffffff8008036de3 inclusive
// range: 0xffffff8008036de8-0xffffff8008036e2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008036c80(long param_1,uint param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  ulong *puVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  if (0xf < param_2) {
    return 0xffffffea;
  }
  if (param_3 == (ulong *)0x0) {
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    if (*(long *)(param_1 + 0x618) == 0) goto LAB_ffffff8008036d58;
    puVar4 = (ulong *)(*(long *)(param_1 + 0x610) + 600 + (ulong)param_2 * 0x10);
    FUN_ffffff8008683b40(*(long *)(param_1 + 0x440) + 0x680);
    if (param_4 == (ulong *)0x0) {
      uVar5 = 0;
    }
    else {
LAB_ffffff8008036d7c:
      uVar1 = puVar4[1];
      *param_4 = *puVar4;
      param_4[1] = uVar1;
      if (param_3 != (ulong *)0x0) goto LAB_ffffff8008036d88;
      uVar5 = 0;
    }
  }
  else {
    if (param_3[1] < *param_3) {
      return 0xffffffea;
    }
    if ((param_2 == 7) && ((ulong)DAT_ffffff80089be998 < param_3[1])) {
      return 0xffffffff;
    }
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    if (*(long *)(param_1 + 0x618) == 0) {
LAB_ffffff8008036d58:
      uVar5 = 0xfffffffd;
      goto LAB_ffffff8008036d38;
    }
    puVar4 = (ulong *)(*(long *)(param_1 + 0x610) + 600 + (ulong)param_2 * 0x10);
    FUN_ffffff8008683b40(*(long *)(param_1 + 0x440) + 0x680);
    if ((param_3[1] <= puVar4[1]) || (cVar2 = FUN_ffffff800802b418(0x18), cVar2 != '\0')) {
      if ((param_2 == 0) && (iVar3 = 0, *param_3 == 0)) goto LAB_ffffff8008036d1c;
LAB_ffffff8008036d78:
      if (param_4 != (ulong *)0x0) goto LAB_ffffff8008036d7c;
LAB_ffffff8008036d88:
      uVar1 = param_3[1];
      uVar5 = 0;
      *puVar4 = *param_3;
      puVar4[1] = uVar1;
      FUN_ffffff8008683fb8(*(long *)(param_1 + 0x440) + 0x680);
      if ((param_2 == 0) && (*param_3 != 0xffffffffffffffff)) {
        FUN_ffffff8008099638(param_1);
      }
      goto LAB_ffffff8008036d38;
    }
    if ((param_2 == 0) && (*param_3 == 0)) {
      iVar3 = -1;
LAB_ffffff8008036d1c:
      *param_3 = 1;
      if (iVar3 == 0) goto LAB_ffffff8008036d78;
    }
    uVar5 = 0xffffffff;
  }
  FUN_ffffff8008683fb8(*(long *)(param_1 + 0x440) + 0x680);
LAB_ffffff8008036d38:
  FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  return uVar5;
}

