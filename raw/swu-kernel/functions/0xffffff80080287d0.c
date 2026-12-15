// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080287d0
// address: 0xffffff80080287d0
// body: available
// range: 0xffffff80080287d0-0xffffff80080288e3 inclusive
// range: 0xffffff80080288e8-0xffffff8008028943 inclusive
// range: 0xffffff8008028948-0xffffff800802896b inclusive
// range: 0xffffff8008028970-0xffffff80080289a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080287d0(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  ulong *puVar5;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  local_40 = *param_2;
  local_38 = param_2[1];
  local_30 = param_2[2];
  local_28 = param_2[3];
  local_20 = param_2[4];
  uStack_18 = param_2[5];
  local_10 = param_2[6];
  uStack_8 = param_2[7];
  FUN_ffffff8008683cd8(0xffffff8008aa0000);
  iVar2 = FUN_ffffff8008028600(param_1,param_2,&local_40,param_3,param_4);
  if (iVar2 == 0) {
    if (((local_28 & 0x1f00) == (param_2[3] & 0x1f00)) &&
       ((((uint)local_28 | (uint)param_2[3]) >> 0x1d & 1) == 0)) {
      if (local_40 <= *param_2) {
        if (param_2[1] <= local_38) {
          *param_2 = local_40;
          param_2[1] = local_38;
          goto LAB_ffffff8008028924;
        }
      }
      if (param_2[7] != 0) goto LAB_ffffff8008028948;
      if (*param_2 <= local_40) {
        if (local_38 <= param_2[1]) {
          *param_2 = local_40;
          param_2[1] = local_38;
LAB_ffffff8008028924:
          FUN_ffffff80086840b8(0xffffff8008aa0000);
          return 0;
        }
      }
    }
    else if (param_2[7] != 0) {
LAB_ffffff8008028948:
      FUN_ffffff80086840b8(0xffffff8008aa0000);
      return -0x10;
    }
    puVar5 = *(ulong **)(param_2[5] + 0x38);
    if (puVar5 != (ulong *)0x0) {
      if (param_2 == puVar5) {
        puVar5 = (ulong *)(param_2[5] + 0x38);
        puVar3 = param_2;
LAB_ffffff8008028974:
        *puVar5 = puVar3[6];
      }
      else {
        while (puVar3 = (ulong *)puVar5[6], puVar3 != (ulong *)0x0) {
          if (param_2 == puVar3) {
            puVar5 = puVar5 + 6;
            goto LAB_ffffff8008028974;
          }
          puVar5 = puVar3;
        }
      }
    }
    param_2[2] = local_30;
    param_2[3] = local_28;
    *param_2 = local_40;
    param_2[1] = local_38;
    param_2[4] = local_20;
    param_2[5] = uStack_18;
    param_2[6] = local_10;
    param_2[7] = uStack_8;
    lVar4 = FUN_ffffff8008026fa8(param_1,param_2);
    if (lVar4 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800802899c);
      (*pcVar1)();
    }
  }
  FUN_ffffff80086840b8(0xffffff8008aa0000);
  return iVar2;
}

