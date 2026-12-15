// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1006d0e4
// address: 0x1006d0e4
// body: available
// range: 0x1006d0e4-0x1006d171 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006d0e4(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_1006c772(param_2,1);
  uVar5 = 0;
  uVar4 = *(byte *)(param_2 + 4) & 0xf;
  do {
    if ((uVar4 == 0) && (uVar1 <= uVar5 + 4)) {
      if (uVar1 + 1 < uVar5) {
        return 0;
      }
      *param_3 = uVar5;
      return 1;
    }
    uVar2 = 0;
    if ((uVar4 & 1) != 0) {
      if ((int)(uVar4 << 0x1c) < 0) {
        uVar2 = uVar4 - 0x10;
        if (uVar1 <= uVar5 + 4) {
          uVar2 = uVar4 & 7;
        }
      }
      else {
        uVar2 = uVar4;
      }
      if ((int)uVar2 < -7) {
        return 0;
      }
      if (7 < (int)uVar2) {
        return 0;
      }
      if ((uVar2 & 1) == 0) {
        return 0;
      }
      uVar4 = uVar4 - uVar2;
      if (((uVar4 != 0) && (uVar4 != 0x10)) && (uVar4 != 8)) {
        return 0;
      }
    }
    *(char *)(param_1 + uVar5) = (char)uVar2;
    uVar2 = uVar5 + 4;
    uVar5 = uVar5 + 1;
    iVar3 = FUN_1006c724(param_2,uVar2 & 0xffff,1);
    uVar4 = ((int)uVar4 >> 1) + iVar3 * 8;
    if (0x10 < (int)uVar4) {
      return 0;
    }
  } while( true );
}

