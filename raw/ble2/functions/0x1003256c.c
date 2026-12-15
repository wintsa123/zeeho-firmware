// 功能：功能未能确认；函数体调用了 FUN_100326f4、FUN_10032704。
// rea decompile_all
// name: FUN_1003256c
// address: 0x1003256c
// body: available
// range: 0x1003256c-0x1003261b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10032618 to 0x10034088 thunk_FUN_10040194 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003256c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar4 = DAT_10032620;
  puVar1 = DAT_1003261c;
  FUN_100326f4(&local_20,&uStack_1c,*DAT_1003261c,param_1);
  iVar2 = FUN_10032704(local_20,uStack_1c,uVar4);
  uVar5 = (iVar2 + 1U & 0x1ff) >> 1;
  if (0x1f < uVar5) {
    uVar5 = 0x20;
  }
  if (uVar5 < 0x12) {
    uVar5 = 0x12;
  }
  thunk_FUN_10040194(0,0x7f,1,uVar5 - 2 | 0x20);
  thunk_FUN_10040194(0,0x6f,1,uVar5 - 1 | 0xa0);
  thunk_FUN_10040194(0,0x80,1,uVar5 - 1 | 0x20);
  FUN_100326f4(&local_20,&uStack_1c,*puVar1,param_2);
  uVar3 = FUN_10032704(local_20,uStack_1c,uVar4);
  thunk_FUN_10040194(0,10,2,uVar3);
  FUN_100326f4(&local_20,&uStack_1c,*puVar1,param_3);
  uVar4 = FUN_10032704(local_20,uStack_1c,uVar4);
  thunk_FUN_10040194(0,0xc,4,uVar4);
  return;
}

