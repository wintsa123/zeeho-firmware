// 功能：功能未能确认；函数体调用了 FUN_ffffff800846ca58、FUN_ffffff800831c0f0。
// rea decompile_all
// name: FUN_ffffff80088708b4
// address: 0xffffff80088708b4
// body: available
// range: 0xffffff80088708b4-0xffffff8008870a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80088708b4(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_50;
  ulong uStack_48;
  ulong local_40;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = 0;
  local_10 = 0;
  local_28 = *param_1;
  local_8 = 0;
  local_20 = 0;
  iVar1 = FUN_ffffff800846ca58(param_1,s_clock_output_names_ffffff80087b01c8,&local_28);
  if (iVar1 == 0) {
    lVar2 = FUN_ffffff800831c0f0(local_28);
    if (lVar2 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b0690,local_28,s_of_sunxi_pll_clk_setup_ffffff80086dd4d0)
      ;
    }
    else {
      iVar1 = FUN_ffffff800846ca58(param_1,s_lock_mode_ffffff80087b06d8,&local_20);
      if (iVar1 == 0) {
        FUN_ffffff8008318048(lVar2,local_20);
      }
      iVar1 = FUN_ffffff80083169d8(local_28,&local_18);
      if (iVar1 == 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b06e8,local_28,local_10 & 0xffffffff,local_10._4_4_,
                   local_8 & 0xffffffff,local_8._4_4_);
      }
      else {
        local_10 = CONCAT44(local_10._4_4_,2);
      }
      local_40 = local_8;
      local_50 = local_18;
      uStack_48 = local_10;
      FUN_ffffff80083180c8(lVar2,&local_50);
      uVar3 = FUN_ffffff8008318108(0,_DAT_ffffff8008acceb8,0xffffff8008accf68,lVar2);
      if (uVar3 < 0xfffffffffffff001) {
        FUN_ffffff800830c228(uVar3,local_28,0);
        FUN_ffffff800830f670(param_1,FUN_ffffff80083118e0,uVar3);
      }
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b0660,s_of_sunxi_pll_clk_setup_ffffff80086dd4d0,param_1[3])
    ;
  }
  return;
}

