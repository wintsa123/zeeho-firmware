// 功能：功能未能确认；可见将 0 写入 *DAT_00058ca0 的操作。
// rea decompile_all
// name: FUN_00058bd4
// address: 0x58bd4
// body: available
// range: 0x58bd4-0x58c91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00058bd4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined1 local_1a;
  undefined1 local_19 [5];
  
  local_19[0] = 0;
  local_1a = 0;
  iVar4 = FUN_0001b146(DAT_00058c94,0x20);
  if (((iVar4 != 0) && (iVar4 = FUN_0001b476(DAT_00058c94,0x20), iVar4 != 0)) &&
     (uVar5 = FUN_0001bad4(DAT_00058c94), uVar2 = DAT_00058c98, uVar1 = DAT_00058c94, uVar5 != 0)) {
    bVar6 = 0;
    do {
      local_19[0] = FUN_0001b132(uVar1);
      FUN_00030632(uVar2,local_19,1);
      bVar6 = bVar6 + 1;
    } while (bVar6 < uVar5);
  }
  iVar4 = FUN_0001b146(DAT_00058c94,0x80);
  if ((iVar4 != 0) && (iVar4 = FUN_0001b476(DAT_00058c94,2), iVar4 != 0)) {
    cVar3 = FUN_0001bade(DAT_00058c94);
    uVar2 = DAT_00058c9c;
    uVar1 = DAT_00058c94;
    if (-cVar3 != -4) {
      bVar6 = 0;
      do {
        iVar4 = FUN_00030732(uVar2,&local_1a,1);
        if (iVar4 != 0) {
          *DAT_00058ca0 = 0;
          FUN_0001b1de(DAT_00058c94,2);
          break;
        }
        FUN_0001b11c(uVar1,local_1a);
        bVar6 = bVar6 + 1;
      } while (bVar6 < (byte)(-cVar3 + 4U));
    }
    *DAT_00058ca4 = 0;
  }
  return;
}

