// 功能：功能未能确认；检查 local_58 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082aeb60
// address: 0xffffff80082aeb60
// body: available
// range: 0xffffff80082aeb60-0xffffff80082aec1b inclusive
// range: 0xffffff80082aec20-0xffffff80082aec3b inclusive
// range: 0xffffff80082aec40-0xffffff80082aecbb inclusive
// range: 0xffffff80082aecc0-0xffffff80082aed33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082aeb60
                (undefined8 *param_1,long param_2,undefined8 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  uint local_58;
  int local_54;
  long local_50;
  int local_48;
  undefined1 auStack_44 [68];
  
  FUN_ffffff8008014090();
  local_50 = *(long *)(param_2 + 0xe8);
  if (local_50 == 0) {
    return 0xffffffffffffffea;
  }
  *param_4 = 0;
  *param_5 = 0;
  local_58 = 0;
  iVar1 = FUN_ffffff800846bb20(local_50,s__gpio_cells_ffffff80087a9830,&local_54,1,0);
  if (-1 < iVar1) {
    local_48 = local_54;
    iVar1 = FUN_ffffff800846bb20(param_1,s_gpios_ffffff80087a92d0,auStack_44,local_54,0);
    if (-1 < iVar1) {
      if (*(int *)(param_2 + 0xf0) != local_48) {
        return 0xffffffffffffffea;
      }
      uVar3 = FUN_ffffff80082aeaf0(param_2,&local_50,&local_58);
      if (0xfffffffffffff000 < uVar3) {
        return uVar3;
      }
      if ((local_58 & 1) != 0) {
        *param_4 = *param_4 | 1;
      }
      lVar4 = FUN_ffffff800846b6f8(param_1,s_power_d_input_ffffff80087d78a8 + 8,0);
      if (lVar4 == 0) {
        lVar4 = FUN_ffffff800846b6f8(param_1,s_output_low_ffffff80087a8490,0);
        if (lVar4 == 0) {
          lVar4 = FUN_ffffff800846b6f8(param_1,s_output_high_ffffff80087a8480,0);
          if (lVar4 == 0) {
            uVar2 = FUN_ffffff80082a8dc8(uVar3);
            FUN_ffffff80080fcfec(&DAT_ffffff80087a99c8,uVar2,*param_1);
            return 0xffffffffffffffea;
          }
          *param_5 = *param_5 | 7;
        }
        else {
          *param_5 = *param_5 | 3;
        }
      }
      else {
        *param_5 = *param_5 | 1;
      }
      if (param_3 == (undefined8 *)0x0) {
        return uVar3;
      }
      iVar1 = FUN_ffffff800846ca58(param_1,s_line_name_ffffff80087a9a08,param_3);
      if (iVar1 == 0) {
        return uVar3;
      }
      *param_3 = *param_1;
      return uVar3;
    }
  }
  return (long)iVar1;
}

