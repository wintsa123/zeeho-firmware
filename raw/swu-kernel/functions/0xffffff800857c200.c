// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_ffffff800857c200
// address: 0xffffff800857c200
// body: available
// range: 0xffffff800857c200-0xffffff800857c3c3 inclusive
// range: 0xffffff800857c3c8-0xffffff800857c41f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800857c200
               (undefined8 param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
               undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined2 param_9,
               undefined1 param_10)

{
  long lVar1;
  long lVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  FUN_ffffff8008014090();
  uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x498);
  iVar4 = *(int *)(param_3 + 0x78) -
          (((int)*(undefined8 *)(param_3 + 0xc0) + (uint)*(ushort *)(param_3 + 0xac)) -
          (int)*(undefined8 *)(param_3 + 200));
  lVar7 = *(long *)(param_3 + 0x20);
  FUN_ffffff80084cb238(param_3,param_10);
  if ((*(byte *)(param_3 + 0x89) >> 3 & 1) == 0) {
    *(undefined4 *)(param_3 + 0x98) = 0;
    *(byte *)(param_3 + 0x89) = *(byte *)(param_3 + 0x89) & 0xe7;
  }
  *(undefined8 *)(param_3 + 0x38) = 0;
  *(long *)(param_3 + 0x58) = param_2;
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined8 *)(param_3 + 0x30) = 0;
  FUN_ffffff80084d0e60(param_3,0x14);
  lVar2 = *(long *)(param_3 + 0xc0);
  uVar6 = *(long *)(param_3 + 200) - lVar2;
  *(short *)(param_3 + 0xb4) = (short)uVar6;
  uVar6 = uVar6 & 0xffff;
  lVar1 = lVar2 + uVar6;
  *(undefined1 *)(lVar2 + uVar6) = 0x45;
  uVar8 = 0;
  if (((*(byte *)(param_2 + 0xb4) & 1) == 0) &&
     (uVar8 = param_9, (*(uint *)(*(ulong *)(param_2 + 0x28) & 0xfffffffffffffffc) & 4) != 0)) {
    uVar8 = 0;
  }
  *(undefined2 *)(lVar1 + 6) = uVar8;
  *(undefined1 *)(lVar1 + 9) = param_6;
  *(undefined1 *)(lVar1 + 1) = param_7;
  *(undefined1 *)(lVar1 + 8) = param_8;
  *(undefined4 *)(lVar1 + 0xc) = param_4;
  *(undefined4 *)(lVar1 + 0x10) = param_5;
  sVar3 = *(short *)(*(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xbc) + 4);
  if (sVar3 == 0) {
    sVar3 = 1;
  }
  FUN_ffffff80085279f0(uVar9,lVar1,sVar3);
  uVar6 = FUN_ffffff8008532248(uVar9,param_1,param_3);
  if ((uVar6 & 0xfffffffd) != 0) {
LAB_ffffff800857c3c8:
    *(long *)(lVar7 + 0x168) = *(long *)(lVar7 + 0x168) + 1;
    return;
  }
  if (iVar4 < 1) {
    if (iVar4 == 0) goto LAB_ffffff800857c3c8;
    *(long *)(lVar7 + 0x158) = *(long *)(lVar7 + 0x158) + 1;
    *(long *)(lVar7 + 0x1b0) = *(long *)(lVar7 + 0x1b0) + 1;
  }
  else {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar1 = tpidr_el1;
    lVar1 = *(long *)(lVar7 + 0x4a0) + lVar1;
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + 1;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + (long)iVar4;
    iVar4 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  return;
}

