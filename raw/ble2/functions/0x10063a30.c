// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、thunk_EXT_FUN_1fffe176。
// rea decompile_all
// name: FUN_10063a30
// address: 0x10063a30
// body: available
// range: 0x10063a30-0x10063ab1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_10063a30(int param_1,undefined1 *param_2,undefined2 *param_3,undefined4 *param_4,
            undefined2 *param_5,undefined4 *param_6,undefined2 *param_7,undefined4 *param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0xc;
  uVar2 = thunk_EXT_FUN_1fffe168();
  iVar3 = *(int *)(DAT_10063ab4 + param_1 * 4);
  if (iVar3 != 0) {
    *param_2 = *(undefined1 *)(iVar3 + 0x59);
    *param_3 = (short)(*(uint *)(iVar3 + 0x44) >> 2);
    *param_4 = *(undefined4 *)(iVar3 + 0x2c);
    *param_5 = *(undefined2 *)(iVar3 + 0x30);
    *(undefined1 *)(param_5 + 1) = *(undefined1 *)(iVar3 + 0x32);
    *param_6 = *(undefined4 *)(iVar3 + 4);
    *param_7 = *(undefined2 *)(iVar3 + 0x50);
    if ((*(char *)(iVar3 + 0x41) == '\0') || (*(short *)(iVar3 + 0x50) != *(short *)(iVar3 + 0x3e)))
    {
      *param_8 = *(undefined4 *)(iVar3 + 0x33);
      uVar1 = *(undefined1 *)(iVar3 + 0x37);
    }
    else {
      *param_8 = *(undefined4 *)(iVar3 + 0x38);
      uVar1 = *(undefined1 *)(iVar3 + 0x3c);
    }
    *(undefined1 *)(param_8 + 1) = uVar1;
    uVar4 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar2);
  return uVar4;
}

