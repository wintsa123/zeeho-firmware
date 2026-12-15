// 功能：功能未能确认；可见将 0xffff 写入 piVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0102372c
// address: 0x102372c
// body: available
// range: 0x102372c-0x10237b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0102372c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  
  if (param_2 == 1) {
    iVar6 = *DAT_010237b8;
    if (*(byte *)(iVar6 + 0x27) <= *(byte *)(iVar6 + 0x24)) {
      return (int *)0x0;
    }
    *(byte *)(iVar6 + 0x24) = *(byte *)(iVar6 + 0x24) + 1;
    uVar3 = 0x40;
  }
  else {
    if (param_2 != 0xc2) {
      return (int *)0x0;
    }
    bVar1 = *(byte *)(*DAT_010237b8 + 0x25);
    if (3 < bVar1) {
      return (int *)0x0;
    }
    *(byte *)(*DAT_010237b8 + 0x25) = bVar1 + 1;
    uVar3 = 0x24;
  }
  iVar6 = *DAT_010237b8;
  piVar2 = (int *)FUN_01021984(uVar3);
  FUN_010219c6(iVar6 + 0xc,piVar2);
  *(char *)((int)piVar2 + 6) = (char)param_2;
  *piVar2 = param_1;
  *(undefined2 *)(piVar2 + 1) = 0xffff;
  uVar4 = 0x6b;
  uVar5 = *(byte *)(param_1 + 0x6b) + 1;
  *(char *)(param_1 + 0x6b) = (char)uVar5;
  if (param_2 == 1) {
    uVar4 = *(ushort *)(piVar2 + 10);
    uVar5 = uVar4 | 0x200;
    *(ushort *)(piVar2 + 10) = uVar5;
  }
  FUN_010236a8(piVar2,0,uVar4,uVar5,param_4);
  return piVar2;
}

