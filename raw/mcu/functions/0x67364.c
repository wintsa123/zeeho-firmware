// 功能：功能未能确认；可见将 0 写入 *DAT_00067454 的操作。
// rea decompile_all
// name: FUN_00067364
// address: 0x67364
// body: available
// range: 0x67364-0x67447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00067364(void)

{
  int iVar1;
  byte bVar2;
  char local_d;
  ushort local_c;
  byte local_9 [5];
  
  local_9[0] = 0;
  FUN_000581a0(0x9e,local_9);
  if ((*DAT_00067448 & 4) == 0) {
    bVar2 = local_9[0] & 0xf;
  }
  else {
    bVar2 = 0;
  }
  *(byte *)(DAT_0006744c + 2) = *(byte *)(DAT_0006744c + 2) & 0xe1 | bVar2 << 1;
  if (*DAT_00067450 != bVar2) {
    *DAT_00067450 = bVar2;
    FUN_00040c88(3,PTR_s_DATA_HANDLE_00067460,PTR_s____Application_src_App_DASH_DASH_0006745c,0x27b3
                 ,PTR_s_Gear__d_00067458,bVar2);
    FUN_00079478((*(byte *)(DAT_0006744c + 2) & 0x1f) >> 1);
  }
  local_c = 0;
  local_d = '\0';
  FUN_000581a0(0xa2,&local_c);
  FUN_000581a0(0xa1,&local_d);
  iVar1 = FUN_0007c0dc();
  if ((local_d == '\x01') && (local_c < 3)) {
    if (iVar1 == 2) {
      if (*DAT_00067454 == 0) {
        iVar1 = FUN_0001a898();
        *DAT_00067454 = iVar1;
      }
      if (((*DAT_00067464 == '\0') && (*DAT_00067454 != 0)) &&
         (iVar1 = FUN_0001a898(), DAT_00067468 < (uint)(iVar1 - *DAT_00067454))) {
        FUN_0007805c();
        *DAT_00067464 = '\x01';
      }
    }
    else {
      *DAT_00067454 = 0;
    }
  }
  else {
    *DAT_00067454 = 0;
  }
  return;
}

