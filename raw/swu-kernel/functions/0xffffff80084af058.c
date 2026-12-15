// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084af058
// address: 0xffffff80084af058
// body: available
// range: 0xffffff80084af058-0xffffff80084af173 inclusive
// range: 0xffffff80084af178-0xffffff80084af1b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084af058(long param_1,long param_2)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  undefined4 local_140 [2];
  long local_138;
  long lStack_130;
  undefined4 local_f0;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x10) != *(long *)(param_2 + 0x10)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80084af174);
    (*pcVar1)();
  }
  FUN_ffffff8008270600(local_140,0,0x140);
  lVar2 = *(long *)(param_2 + 0x18);
  local_f0 = 0xffffffff;
  local_138 = *(long *)(lVar2 + 0xb0);
  if (local_138 != 0) {
    local_140[0] = 0x1a;
    lStack_130 = local_138;
    uVar3 = FUN_ffffff80084adda8(param_1,local_140);
    if (0xfffffffffffff000 < uVar3) goto LAB_ffffff80084af148;
    if (uVar3 == 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),s_ASoC__Failed_to_create__s_widget_ffffff80087e00b8
                 ,*(undefined8 *)(*(long *)(param_2 + 0x18) + 0xb0));
      return 0xfffffff4;
    }
    *(long *)(uVar3 + 0x30) = param_2;
    *(ulong *)(param_2 + 0x30) = uVar3;
    lVar2 = *(long *)(param_2 + 0x18);
  }
  local_138 = *(long *)(lVar2 + 0x88);
  if (local_138 == 0) {
    return 0;
  }
  local_140[0] = 0x1b;
  lStack_130 = local_138;
  uVar3 = FUN_ffffff80084adda8(param_1,local_140);
  if (uVar3 < 0xfffffffffffff001) {
    if (uVar3 == 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),s_ASoC__Failed_to_create__s_widget_ffffff80087e00b8
                 ,*(undefined8 *)(*(long *)(param_2 + 0x18) + 0x88));
      return 0xfffffff4;
    }
    *(long *)(uVar3 + 0x30) = param_2;
    *(ulong *)(param_2 + 0x38) = uVar3;
    return 0;
  }
LAB_ffffff80084af148:
  if ((int)uVar3 != -0x205) {
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x10),s_ASoC__Failed_to_create__s_widget_ffffff80087e0090,
               *(undefined8 *)(*(long *)(param_2 + 0x18) + 0xb0));
  }
  return uVar3 & 0xffffffff;
}

