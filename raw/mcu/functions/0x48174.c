// 功能：功能未能确认；函数体调用了 FUN_0001e650、FUN_0001e608。
// rea decompile_all
// name: FUN_00048174
// address: 0x48174
// body: available
// range: 0x48174-0x48205 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00048174(void)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char local_60 [4];
  undefined4 local_5c;
  undefined1 auStack_58 [64];
  undefined1 local_18;
  
  iVar2 = DAT_00048210;
  if (*DAT_00048208 == *DAT_0004820c) {
    return;
  }
  cVar5 = '\x02';
  do {
    iVar4 = FUN_0001e650(*(undefined4 *)(iVar2 + 0xc),cVar5);
    iVar3 = DAT_00048210;
    if (iVar4 != 0xc) {
      FUN_0001e608(*(undefined4 *)(DAT_00048210 + 0xc),cVar5);
      puVar1 = DAT_0004820c;
      local_5c = *(undefined4 *)(DAT_00048214 + (uint)*DAT_0004820c * 0x10);
      local_18 = *(undefined1 *)(DAT_00048214 + (uint)*DAT_0004820c * 0x10 + 4);
      local_60[0] = cVar5;
      FUN_00030416(auStack_58,DAT_00048214 + (uint)*DAT_0004820c * 0x10 + 5,
                   *(undefined1 *)(DAT_00048214 + (uint)*DAT_0004820c * 0x10 + 4));
      FUN_0001e140(*(undefined4 *)(iVar3 + 0xc),local_60);
      FUN_0001dec4(*(undefined4 *)(iVar3 + 0xc),local_60);
      *puVar1 = *puVar1 + 1 & 0x1f;
      return;
    }
    cVar5 = cVar5 + '\x01';
  } while (cVar5 != '\x19');
  return;
}

