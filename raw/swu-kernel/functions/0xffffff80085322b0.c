// 功能：功能未能确认；可见将 param_3 写入 lVar1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_ffffff80085322b0
// address: 0xffffff80085322b0
// body: available
// range: 0xffffff80085322b0-0xffffff800853245b inclusive
// range: 0xffffff8008532460-0xffffff8008532467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085322b0
               (long param_1,long param_2,undefined4 param_3,undefined4 param_4,long param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  uVar6 = *(undefined8 *)(param_2 + 0x30);
  uVar7 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  if (param_5 == 0) {
    iVar3 = 0x14;
  }
  else {
    iVar3 = *(byte *)(param_5 + 0x18) + 0x14;
  }
  FUN_ffffff80084d0e60(param_1,iVar3);
  lVar2 = *(long *)(param_1 + 0xc0);
  uVar5 = *(long *)(param_1 + 200) - lVar2;
  uVar8 = uVar5 & 0xffff;
  *(short *)(param_1 + 0xb4) = (short)uVar5;
  lVar1 = lVar2 + uVar8;
  *(undefined1 *)(lVar2 + uVar8) = 0x45;
  *(undefined1 *)(lVar1 + 1) = *(undefined1 *)(param_2 + 0x2cc);
  iVar3 = (int)*(short *)(param_2 + 0x2b4);
  if ((*(short *)(param_2 + 0x2b4) < 0) &&
     (iVar3 = *(int *)((*(ulong *)(uVar7 + 0x28) & 0xfffffffffffffffc) + 0x24), iVar3 == 0)) {
    *(char *)(lVar1 + 8) = (char)*(undefined4 *)(*(long *)(*(long *)(uVar7 + 0x18) + 0x498) + 0x5dc)
    ;
  }
  else {
    *(char *)(lVar1 + 8) = (char)iVar3;
  }
  uVar4 = param_4;
  if ((param_5 != 0) && (*(char *)(param_5 + 0x19) != '\0')) {
    uVar4 = *(undefined4 *)(param_5 + 0x10);
  }
  *(undefined4 *)(lVar1 + 0xc) = param_3;
  *(undefined4 *)(lVar1 + 0x10) = uVar4;
  *(undefined1 *)(lVar1 + 9) = *(undefined1 *)(param_2 + 0x149);
  if ((*(char *)(param_2 + 0x2cf) == '\x02') ||
     (((*(char *)(param_2 + 0x2cf) == '\x01' && ((*(byte *)(uVar7 + 0xb4) & 1) == 0)) &&
      ((*(uint *)(*(ulong *)(uVar7 + 0x28) & 0xfffffffffffffffc) >> 2 & 1) == 0)))) {
    *(undefined2 *)(lVar1 + 4) = 0;
    *(undefined2 *)(lVar1 + 6) = 0x40;
  }
  else {
    *(undefined2 *)(lVar1 + 6) = 0;
    FUN_ffffff80085279f0(uVar6,lVar1,1);
  }
  if ((param_5 != 0) && (*(byte *)(param_5 + 0x18) != 0)) {
    *(byte *)(lVar2 + uVar8) =
         *(byte *)(lVar2 + uVar8) & 0xf0 |
         (*(byte *)(lVar2 + uVar8) & 0xf) + (*(byte *)(param_5 + 0x18) >> 2) & 0xf;
    FUN_ffffff800852f058(param_1,param_5 + 0x10,param_4,uVar7,0);
  }
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x1c0);
  FUN_ffffff8008532248(uVar6,*(undefined8 *)(param_1 + 0x18),param_1);
  return;
}

