// 功能：功能未能确认；函数体调用了 FUN_0102852c、FUN_0102859c。
// rea decompile_all
// name: FUN_01028668
// address: 0x1028668
// body: available
// range: 0x1028668-0x1028725 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01028668(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  DAT_01028728[7] = DAT_01028728[7] | 0x10000000;
  *(undefined4 *)(DAT_0102872c + 0x30) = 0x81000000;
  *DAT_01028730 = DAT_01028734;
  *DAT_01028738 = DAT_0102873c;
  *DAT_01028740 = DAT_01028744 & *DAT_01028740;
  puVar2 = DAT_01028748;
  FUN_0102852c(DAT_01028748,0x34);
  puVar3 = DAT_01028748;
  puVar1 = DAT_01028728;
  if (puVar2[4] - 1 < 0xfffffffd || puVar2[4] == 0xfffffffe) {
    *(uint *)(DAT_0102872c + 0x18) =
         *DAT_01028748 & 0x1f | *(uint *)(DAT_0102872c + 0x18) & 0xffffffe0;
    puVar1 = DAT_01028728;
    *DAT_01028728 = *DAT_01028728 & DAT_0102874c;
    *puVar1 = puVar3[4] << 8 | DAT_01028750 & *puVar1;
    puVar1[1] = puVar1[1] | 0x10000;
    puVar1[1] = puVar1[1] & DAT_01028754;
    puVar1[1] = puVar1[1] | 0x400;
    puVar1[8] = puVar1[8] & DAT_01028758;
    puVar1[8] = puVar1[8] | puVar3[3] << 8;
  }
  else {
    DAT_01028728[1] = DAT_01028728[1] | 0x10000;
    puVar1[1] = puVar1[1] & DAT_01028754;
    puVar1[1] = puVar1[1] | 0x400;
    FUN_0102859c(DAT_0102875c);
  }
  return;
}

