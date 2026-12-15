// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085231b0
// address: 0xffffff80085231b0
// body: available
// range: 0xffffff80085231b0-0xffffff800852330b inclusive
// range: 0xffffff8008523310-0xffffff8008523313 inclusive
// range: 0xffffff8008523318-0xffffff800852331b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085231b0
               (long param_1,ulong param_2,ulong param_3,uint param_4,undefined8 param_5,
               uint param_6)

{
  uint uVar1;
  long lVar2;
  short sVar3;
  ushort uVar4;
  code *pcVar5;
  long lVar6;
  
  param_3 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x7c) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008523314);
    (*pcVar5)();
  }
  lVar6 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  lVar2 = lVar6 + (param_2 & 0xffffffff);
  FUN_ffffff8008270480
            (lVar2 + param_3 + param_6,lVar2 + param_3 + param_4,
             (*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xb8)) -
             (lVar6 + (param_2 & 0xffffffff) + param_3 + param_4));
  FUN_ffffff8008270300(lVar2 + param_3,param_5,(ulong)param_6);
  if (param_4 < param_6) {
    FUN_ffffff80084cdec8(param_1,param_6 - param_4);
    uVar1 = *(uint *)(param_1 + 0x78);
    lVar6 = *(long *)(param_1 + 0xc0);
    sVar3 = *(short *)(*(long *)(param_1 + 0x70) + 0x32);
    uVar4 = *(ushort *)(param_1 + 0xb4);
  }
  else {
    uVar1 = (param_6 - param_4) + *(int *)(param_1 + 0x78);
    if (*(int *)(param_1 + 0x7c) != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800852331c);
      (*pcVar5)();
    }
    lVar6 = *(long *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0x78) = uVar1;
    *(uint *)(param_1 + 0xb8) = uVar1 + ((int)*(undefined8 *)(param_1 + 200) - (int)lVar6);
    sVar3 = *(short *)(*(long *)(param_1 + 0x70) + 0x32);
    uVar4 = *(ushort *)(param_1 + 0xb4);
  }
  if (sVar3 == 2) {
    *(ushort *)(lVar6 + (ulong)uVar4 + 2) =
         (ushort)((uVar1 & 0xffff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
    FUN_ffffff8008530198(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4));
    return;
  }
  *(ushort *)(lVar6 + (ulong)uVar4 + 4) =
       (ushort)(uVar1 - 0x28 >> 8) & 0xff | (ushort)((uVar1 - 0x28 & 0xff00ff) << 8);
  return;
}

