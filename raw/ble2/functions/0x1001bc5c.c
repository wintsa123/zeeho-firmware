// 功能：功能未能确认；可见将 0xffffff00 写入 iVar1 偏移 0x100 处的操作。
// rea decompile_all
// name: FUN_1001bc5c
// address: 0x1001bc5c
// body: available
// range: 0x1001bc5c-0x1001bcdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001bc5c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = DAT_1001bce0;
  uVar2 = 1;
  do {
    uVar3 = 0x8235;
    do {
      *(undefined4 *)(iVar1 + 0x100) = 0xffffff00;
      *(undefined4 *)(iVar1 + 300) = 0;
      *(undefined4 *)(iVar1 + 0x138) = 0;
      *(uint *)(iVar1 + 0x10c) = uVar2;
      do {
      } while ((uVar2 & ~*(uint *)(iVar1 + 0x10c)) != 0);
      *(uint *)(iVar1 + 0x130) = uVar3;
      do {
      } while ((uVar3 & ~*(uint *)(iVar1 + 0x130)) != 0);
      *(undefined4 *)(iVar1 + 0x134) = 0;
      *(undefined4 *)(iVar1 + 300) = 1;
      do {
      } while (*(int *)(iVar1 + 0x104) == 0);
      if (*(int *)(iVar1 + 0x104) << 0x1f < 0) {
        *(undefined4 *)(iVar1 + 0x108) = 0xffffffff;
        goto LAB_1001bcba;
      }
      bVar4 = uVar3 != 0xfffffecd;
      *(undefined4 *)(iVar1 + 0x140) = 1;
      *(undefined4 *)(iVar1 + 0x108) = 0xffffffff;
      uVar3 = uVar3 + 0x6f;
    } while (bVar4);
    uVar2 = uVar2 + 1;
    if (uVar2 == 4) {
LAB_1001bcba:
      *(undefined4 *)(DAT_1001bce0 + 300) = 0;
      return;
    }
  } while( true );
}

