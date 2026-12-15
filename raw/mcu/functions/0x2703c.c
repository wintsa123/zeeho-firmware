// 功能：功能未能确认；函数体调用了 FUN_00026808、FUN_00026958。
// rea decompile_all
// name: FUN_0002703c
// address: 0x2703c
// body: available
// range: 0x2703c-0x270af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002703c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (*DAT_000270b0 == '\x02') {
    uVar4 = FUN_00026808();
    if ((param_1 < 5) && (param_2 == 2)) {
      piVar5 = DAT_000270b4 + 0xa0;
      piVar3 = DAT_000270b4;
      do {
        if (((((short)piVar3[1] != 0) && (*piVar3 != 0)) &&
            (iVar2 = *(int *)(*piVar3 + 4), iVar2 != 0)) &&
           ((*(char *)(iVar2 + 4) == '\x01' &&
            (uVar1 = (uint)*(byte *)(iVar2 + 6), uVar1 == param_1)))) {
          if (*(char *)(iVar2 + 1) == '\x04') {
            FUN_00026958(piVar3,4,uVar1,4,param_4);
          }
          else if (*(char *)(iVar2 + 1) == '\x01') {
            FUN_00026958(piVar3,1,uVar1,1,param_4);
          }
        }
        piVar3 = piVar3 + 4;
      } while (piVar3 != piVar5);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

