// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_01027d50
// address: 0x1027d50
// body: available
// range: 0x1027d50-0x1027e01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01027d50(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar5 = *DAT_01027e04;
  FUN_0102dee0(8);
  FUN_0102dd20(1);
  iVar1 = DAT_01027e08;
  uVar4 = iVar5 + *(int *)(DAT_01027e08 + 0x10);
  *(uint *)(DAT_01027e08 + 0x10) = uVar4;
  uVar3 = uVar4 >> 1;
  *(uint *)(iVar1 + 0x10) = uVar4 + uVar3 * -2;
  uVar6 = FUN_01007c98(*DAT_01027e0c);
  uVar6 = FUN_0100676c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,DAT_01027e10);
  uVar4 = iVar5 * 0x3e;
  uVar7 = FUN_01005120(uVar4 + uVar3,CARRY4(uVar4,uVar3));
  FUN_01006f60((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20)
              );
  uVar6 = FUN_010050e4();
  uVar4 = FUN_01005020((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_01027e14,0);
  *DAT_01027e18 = uVar4 | 0x80000000;
  *DAT_01027e1c = (uVar4 * 0x271 - (int)uVar6 & 0xffff) + 0x270 & 0xffff;
  *DAT_01027e20 = *DAT_01027e20 & 0xfffffff7 | 8;
  puVar2 = DAT_01027e24;
  *DAT_01027e24 = *DAT_01027e24 & DAT_01027e28;
  *puVar2 = *puVar2 & 0xfffffffe | 1;
  *DAT_01027e2c = 1;
  return;
}

