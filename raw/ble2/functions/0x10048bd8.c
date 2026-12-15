// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1fffe168、FUN_1003b2c2。
// rea decompile_all
// name: FUN_10048bd8
// address: 0x10048bd8
// body: available
// range: 0x10048bd8-0x10048c81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048c7a to 0x1003828e <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048bd8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  code *pcVar7;
  
  uVar4 = thunk_EXT_FUN_1fffe168();
  puVar5 = (undefined4 *)FUN_1003b2c2(DAT_10048c84);
  thunk_EXT_FUN_1fffe176(uVar4);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0xffffffff;
    uVar1 = *(undefined2 *)(puVar5 + 1);
    uVar2 = *(undefined2 *)(puVar5 + 2);
    uVar3 = *(undefined2 *)((int)puVar5 + 6);
    iVar6 = FUN_10048868(puVar5);
    if (iVar6 == 0) {
      pcVar7 = (code *)FUN_10048b44(uVar1,uVar3);
      if ((code *)*DAT_10048c88 != (code *)0x0) {
        pcVar7 = (code *)(*(code *)*DAT_10048c88)(uVar1,uVar3,uVar2,pcVar7);
      }
      if (pcVar7 == (code *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (*pcVar7)(uVar1,puVar5 + 3,uVar3,uVar2);
      }
      if (iVar6 == 0) {
        thunk_FUN_10048764(puVar5);
      }
      else if ((iVar6 != 1) && (iVar6 == 2)) {
        FUN_1003b2d6(DAT_10048c84 + 2,puVar5);
      }
    }
  }
  uVar4 = thunk_EXT_FUN_1fffe168();
  if (*DAT_10048c84 == 0) {
    FUN_10048618(3);
  }
  thunk_EXT_FUN_1fffe176(uVar4);
  return;
}

