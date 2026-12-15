// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_10075954
// address: 0x10075954
// body: available
// range: 0x10075954-0x10075b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10075954(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 unaff_r7;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr13;
  int in_stack_00000034;
  int in_stack_00000254;
  undefined1 auStack_18 [24];
  
  *(undefined2 *)(param_4 + 0x16) = unaff_r7;
  *(undefined1 *)(param_3 + 0x13) = 0;
  DAT_000000a4 = (undefined1)uRam00000022;
  _DAT_000000b1 = 0;
  *(ushort *)(bRam00000001 + 0x10) = (ushort)bRam00000001;
  *(ushort *)(in_stack_00000254 * 0x10000 + 8) = (ushort)bRam00000001;
  uRam00000016 = *(undefined1 *)(in_stack_00000034 + 0x11);
  *(undefined2 *)(bRam00000013 + 2) = 0;
  bRam00000019 = (byte)uRam00000010;
  uRam0000002c = 0;
  uRam00000030 = 0;
  _DAT_00000034 = 0;
  uRam00000003 = 0;
  bRam00000001 = 0;
  uRam00000010 = (ushort)(byte)uRam00000010;
  uRam0000000f = 0;
  uRam0000001f = 0;
  uRam0000003a = uRam00000004;
  coprocessor_function2(0,2,0,in_cr1,in_cr13,in_cr6);
  coprocessor_loadlong(0,in_cr1,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

