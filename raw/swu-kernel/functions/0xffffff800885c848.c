// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800885c848
// address: 0xffffff800885c848
// body: available
// range: 0xffffff800885c848-0xffffff800885c9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800885c848(undefined8 *param_1,char param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d7dd0);
  FUN_ffffff8008272a08(param_1 + 0x14);
  param_1[0x19] = param_1 + 0x19;
  param_1[0x1a] = param_1 + 0x19;
  uVar6 = 0xffffff8008aacca0;
  param_1[0x13] = &DAT_ffffff8008aacc90;
  if (param_1 != (undefined8 *)0x0) {
    uVar6 = *(undefined8 *)(((long)*(int *)((long)param_1 + 0x84) + 0x1e) * 8 + -0x7ff7553360);
  }
  uVar7 = (*(code *)*param_1)(uVar6);
  if (0xfffffffffffff000 < uVar7) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800885c8cc);
    (*pcVar4)();
  }
  FUN_ffffff80080b84d0(uVar7,param_1,0xffffff8008aacca0);
  *(uint *)(uVar7 + 0x74) = *(uint *)(uVar7 + 0x74) | 1;
  if (param_2 == '\0') {
    iVar5 = FUN_ffffff80080bad20(param_1 + 0x14,uVar7,1,2);
    *(int *)(uVar7 + 0x70) = iVar5;
    if (iVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800885c918);
      (*pcVar4)();
    }
  }
  else {
    *(undefined4 *)(uVar7 + 0x70) = 1;
  }
  uVar3 = *(uint *)((long)param_1 + 0x84);
  lVar1 = param_1[0xc];
  lVar2 = param_1[0xd];
  lVar8 = param_1[0xe];
  (&DAT_ffffff80089d7d58)[(int)uVar3] = uVar7;
  DAT_ffffff80089bda06 = (ushort)(lVar2 != 0) << (ulong)(uVar3 & 0x1f) | DAT_ffffff80089bda06;
  DAT_ffffff80089bda04 = (ushort)(lVar1 != 0) << (ulong)(uVar3 & 0x1f) | DAT_ffffff80089bda04;
  DAT_ffffff80089bda08 = (ushort)(lVar8 != 0) << (ulong)(uVar3 & 0x1f) | DAT_ffffff80089bda08;
  DAT_ffffff80089bda0a = (ushort)(param_1[10] != 0) << (ulong)(uVar3 & 0x1f) | DAT_ffffff80089bda0a;
  if ((undefined **)PTR_DAT_ffffff80089c5288 != &PTR_DAT_ffffff80089c5288) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800885c9bc);
    (*pcVar4)();
  }
  iVar5 = FUN_ffffff80080b67c0(uVar7);
  if (iVar5 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800885c9cc);
    (*pcVar4)();
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
  return;
}

