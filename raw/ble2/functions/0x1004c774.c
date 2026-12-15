// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_1004c774
// address: 0x1004c774
// body: available
// range: 0x1004c774-0x1004c7c5 inclusive
// range: 0x1006ba6c-0x1006ba7d inclusive
// range: 0x1006ce68-0x1006ce85 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c774(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = DAT_1004c7cc;
  iVar1 = DAT_1004c7c8;
  uVar4 = 0;
  do {
    iVar3 = *(int *)(iVar1 + uVar4 * 4);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x244) != 0) {
        FUN_10048764();
      }
      if (*(int *)(*(int *)(iVar1 + uVar4 * 4) + 0x248) != 0) {
        FUN_10048764();
      }
      FUN_10048764(*(undefined4 *)(iVar1 + uVar4 * 4));
      *(undefined4 *)(iVar1 + uVar4 * 4) = 0;
    }
    *(undefined1 *)(iVar5 + uVar4) = 0;
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 5);
  FUN_1004f464(1);
  FUN_1004dee4();
  iVar1 = DAT_1006ce88;
  iVar5 = 0;
  do {
    if (*(int *)(iVar1 + iVar5 * 4) != 0) {
      FUN_10048764();
    }
    puVar2 = DAT_1006ba80;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  *(undefined4 *)(DAT_1006ba80 + 0xc) = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *puVar2 = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[1] = 0;
  return;
}

