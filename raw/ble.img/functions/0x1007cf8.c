// 功能：功能未能确认；函数体调用了 FUN_01007eac。
// rea decompile_all
// name: FUN_01007cf8
// address: 0x1007cf8
// body: available
// range: 0x1007cf8-0x1007d8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01007cf8(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  uVar3 = param_1 & 0x7fffff;
  if ((uVar2 + 1 & 0xfe) == 0) {
    if (uVar2 == 0) {
      if (uVar3 == 0) {
        uVar4 = 0;
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_01007eac(uVar3);
        if (iVar1 < 0xb) {
          uVar4 = uVar3 >> (0xbU - iVar1 & 0xff);
          uVar3 = uVar3 << (iVar1 + 0x15U & 0xff);
        }
        else {
          uVar4 = uVar3 << (iVar1 - 0xbU & 0xff);
          uVar3 = 0;
        }
        uVar4 = uVar4 & 0xfffff;
        uVar2 = DAT_01007d94 - iVar1 & 0x7ff;
      }
    }
    else {
      uVar2 = DAT_01007d98;
      if (uVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar3 = param_1 << 0x1d;
        uVar4 = (param_1 & 0x7fffff) >> 3 | 0x80000;
      }
    }
  }
  else {
    uVar3 = param_1 << 0x1d;
    uVar4 = (param_1 & 0x7fffff) >> 3;
    uVar2 = uVar2 + 0x380;
  }
  return CONCAT44((uVar2 & 0x7ff) << 0x14 | uVar4 & DAT_01007d90 | param_1 & 0x80000000,uVar3);
}

