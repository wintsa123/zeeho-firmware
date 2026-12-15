// 功能：功能未能确认；可见将 0 写入 *DAT_000678d0 的操作。
// rea decompile_all
// name: FUN_000677c0
// address: 0x677c0
// body: available
// range: 0x677c0-0x678c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000677c0(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 local_11;
  short local_10 [2];
  char local_b;
  ushort local_a;
  
  local_a = 0;
  local_b = '\0';
  local_10[1] = 0;
  local_10[0] = 0;
  local_11 = 0;
  uVar3 = (*(byte *)(DAT_000678c4 + 0xdd) & 0x3f) >> 2;
  if (uVar3 == 6) {
    if (*(char *)(DAT_000678c4 + 0xde) < '\0') {
      uVar4 = 0x2d;
    }
    else {
      uVar4 = 0x32;
    }
  }
  else {
    uVar4 = 299;
    if (uVar3 == 5) {
      uVar4 = 0x19;
    }
  }
  FUN_000581a0(0xa3,&local_a);
  FUN_000581a0(0xa1,&local_b);
  FUN_000581a0(0xa2,local_10 + 1);
  FUN_000584d0(0xa2,local_10,&local_11);
  iVar2 = FUN_0007c0dc();
  if (iVar2 == 2) {
    if ((*DAT_000678d4 & 4) == 0) {
      uVar3 = (uint)local_a;
      if (uVar3 == 0x1ff) {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 <= uVar4) {
    uVar4 = uVar3;
  }
  iVar2 = FUN_0001a898();
  if (0x167 < (uint)(iVar2 - *DAT_000678c8)) {
    iVar2 = FUN_0001a898();
    *DAT_000678c8 = iVar2;
  }
  puVar1 = DAT_000678cc;
  *DAT_000678cc = uVar4;
  *(char *)(puVar1 + 1) = local_b;
  if (*DAT_000678d0 + 1 < 0x29) {
    *DAT_000678d0 = *DAT_000678d0 + 1;
  }
  else {
    *DAT_000678d0 = 0;
    if ((local_10[0] == 0x1fff) || (local_b != '\x01')) {
      FUN_00078160(0);
    }
    else {
      uVar5 = FUN_000187cc();
      FUN_000188a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,DAT_000678d8);
      FUN_00018e00();
      FUN_00078160();
    }
  }
  return;
}

