// 功能：功能未能确认；函数体调用了 FUN_1001d834。
// rea decompile_all
// name: FUN_1001c5d4
// address: 0x1001c5d4
// body: available
// range: 0x1001c5d4-0x1001c67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001c5d4(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int local_40 [7];
  int aiStack_24 [2];
  
  iVar2 = DAT_1001c680;
  iVar5 = 0;
  do {
    if ((-*(int *)(param_1 + 0xc) & param_2) == *(uint *)(param_1 + 0x268 + iVar5 * 8)) {
      if (param_2 == *(uint *)(param_1 + iVar5 * 8 + 0x26c)) {
        return 0xffffffff;
      }
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  if ((param_3 <= param_2) || (param_3 <= param_2 + 0x20)) {
    return 0xffffffff;
  }
  uVar6 = param_2;
  do {
    FUN_1001d834(param_1,uVar6,local_40,0x20);
    uVar3 = uVar6 - 8;
    piVar4 = local_40;
    do {
      if (param_3 <= uVar3 + 8) break;
      piVar1 = (int *)((int)piVar4 + 1);
      if ((*piVar4 == iVar2) && (param_2 <= uVar3)) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar1;
    } while (aiStack_24 != piVar1);
    if (param_3 <= uVar6 + 0x1c) {
      return 0xffffffff;
    }
    if (param_3 <= uVar6 + 0x3c) {
      return 0xffffffff;
    }
    uVar6 = uVar6 + 0x1c;
  } while( true );
}

