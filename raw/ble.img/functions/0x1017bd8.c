// 功能：功能未能确认；函数体调用了 FUN_01017bcc、FUN_01017bb4。
// rea decompile_all
// name: FUN_01017bd8
// address: 0x1017bd8
// body: available
// range: 0x1017bd8-0x1017cb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01017bd8(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  FUN_01017bcc(0);
  FUN_01017bb4(0);
  FUN_01017bc0(0);
  puVar1 = (ushort *)FUN_01010420(param_1);
  uVar4 = FUN_01007cf8(*(undefined4 *)(param_2 + 8));
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_01004f5c((int)uVar4,uVar3,DAT_01017cb4,DAT_01017cb8);
  if ((iVar2 == 0) &&
     ((iVar2 = FUN_01004f98((int)uVar4,uVar3,DAT_01017cbc,DAT_01017cc0), iVar2 == 0 ||
      (*(char *)(DAT_01017cc4 + param_1 * 0xd + 8) != '\x01')))) {
    if ((((*puVar1 <= *(ushort *)(param_2 + 0xd)) && (*(ushort *)(param_2 + 0xd) <= puVar1[1])) &&
        (iVar2 = FUN_010178c0(param_2,puVar1), iVar2 == 0)) &&
       (iVar2 = FUN_01017910(param_2,puVar1), iVar2 == 0)) {
      if (*(char *)(param_2 + 0xc) < 'L') {
        if ('F' < *(char *)(param_2 + 0xc)) {
          return;
        }
        if (*(char *)(DAT_01017cc8 + param_1 * 10 + 8) != '\x01') {
          return;
        }
      }
      FUN_01017bc0(1);
      return;
    }
    FUN_01017bb4(1);
  }
  else {
    FUN_01017bcc(1);
  }
  return;
}

