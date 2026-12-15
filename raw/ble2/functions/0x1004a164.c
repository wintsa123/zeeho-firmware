// 功能：功能未能确认；函数体调用了 FUN_1006a274、FUN_10038650。
// rea decompile_all
// name: FUN_1004a164
// address: 0x1004a164
// body: available
// range: 0x1004a164-0x1004a19d inclusive
// range: 0x1004a744-0x1004a7df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a19a to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004a7dc to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a164(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(DAT_1004a1a0 + (param_1 >> 8) * 4);
  if (*(char *)(iVar2 + 0x2a8) == '\x01') {
    uVar3 = 0x5a;
  }
  else {
    if (*(char *)(iVar2 + 0x2aa) != '\0') {
      iVar2 = *(int *)(DAT_1004a7e0 + (param_1 >> 8) * 4);
      if (*(char *)(iVar2 + 0x2a8) == '\0') {
        if (*(char *)(iVar2 + 0x2ab) == '\0') {
          FUN_1006a274(iVar2 + 0x250,iVar2 + 0x260,iVar2 + 0x280,*(undefined4 *)(iVar2 + 0x2a0),
                       iVar2 + 0x6c,iVar2 + 0x72,*(undefined4 *)(iVar2 + 0x244),iVar2 + 0x290);
        }
        else {
          FUN_10038650(*(int *)(iVar2 + 0x248) + 0x40,iVar2 + 0x250,iVar2 + 0x260,iVar2 + 0x280,
                       iVar2 + 0x2a0,iVar2 + 0x6c,iVar2 + 0x72,iVar2 + 0x290);
        }
      }
      else {
        iVar5 = 0xf;
        do {
          uVar1 = FUN_10038118();
          iVar4 = iVar2 + iVar5;
          iVar5 = (int)(char)((char)iVar5 + -1);
          *(undefined1 *)(iVar4 + 0x290) = uVar1;
        } while (0 < iVar5);
      }
      FUN_1004e9cc(param_1 >> 8,iVar2 + 0x290,*(undefined1 *)(iVar2 + 0x2a9));
      FUN_100501e0(param_1);
      FUN_10048aac(param_1,0x48);
      return;
    }
    FUN_100501e0();
    uVar3 = 0x46;
  }
  FUN_10048aac(param_1,uVar3);
  return;
}

