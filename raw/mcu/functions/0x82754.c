// 功能：功能未能确认；可见将 0 写入 *DAT_000828bc 的操作。
// rea decompile_all
// name: FUN_00082754
// address: 0x82754
// body: available
// range: 0x82754-0x828a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00082754(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*DAT_000828a8 == '\x01') {
    (**(code **)*DAT_000828ac)();
  }
  else if (*DAT_000828a8 == '\x02') {
    (**(code **)(*DAT_000828ac + 4))();
  }
  (**(code **)(*DAT_000828ac + 8))();
  iVar2 = FUN_0001a898();
  bVar1 = *(byte *)(DAT_000828b0 + 0x3cb);
  if ((bVar1 & 2) == 0) {
    if ((bVar1 & 4) == 0) {
      if (((bVar1 & 8) != 0) &&
         (uVar4 = *(int *)(DAT_000828b0 + 0x3d4) + 1, *(uint *)(DAT_000828b0 + 0x3d4) = uVar4,
         iVar3 = DAT_000828b0, DAT_000828b4 < uVar4)) {
        *(byte *)(DAT_000828b0 + 0x3cb) = *(byte *)(DAT_000828b0 + 0x3cb) & 0xf7;
        *(undefined4 *)(iVar3 + 0x3d4) = 0;
      }
    }
    else {
      uVar4 = *(int *)(DAT_000828b0 + 0x3d0) + 1;
      *(uint *)(DAT_000828b0 + 0x3d0) = uVar4;
      iVar3 = DAT_000828b0;
      if (DAT_000828b4 < uVar4) {
        *(byte *)(DAT_000828b0 + 0x3cb) = *(byte *)(DAT_000828b0 + 0x3cb) & 0xfb;
        *(undefined4 *)(iVar3 + 0x3d0) = 0;
      }
    }
  }
  else {
    uVar4 = *(int *)(DAT_000828b0 + 0x3cc) + 1;
    *(uint *)(DAT_000828b0 + 0x3cc) = uVar4;
    iVar3 = DAT_000828b0;
    if (DAT_000828b4 < uVar4) {
      *(byte *)(DAT_000828b0 + 0x3cb) = *(byte *)(DAT_000828b0 + 0x3cb) & 0xfd;
      *(undefined4 *)(iVar3 + 0x3cc) = 0;
    }
  }
  if (*DAT_000828b8 == '\0') {
    *DAT_000828bc = 0;
  }
  else if (*DAT_000828a8 == '\0') {
    iVar3 = FUN_0005b328(0x12);
    if (iVar3 == 1) {
      if (*DAT_000828bc == 0) {
        *DAT_000828bc = iVar2;
      }
      else if (99 < (uint)(iVar2 - *DAT_000828bc)) {
        if ((*(byte *)(DAT_000828b0 + 0x3cb) & 8) == 0) {
          FUN_00040c88(3,DAT_000828c8,DAT_000828c4,0x3c8,DAT_000828c0);
          *(byte *)(DAT_000828b0 + 0x3cb) = *(byte *)(DAT_000828b0 + 0x3cb) | 8;
          FUN_000611b8(1,DAT_000828d4,DAT_000828d0,DAT_000828cc);
        }
        FUN_0005a01c(7,1);
        FUN_0008230c(1);
        *DAT_000828bc = 0;
      }
    }
    else {
      *DAT_000828bc = 0;
    }
  }
  else {
    *DAT_000828bc = 0;
  }
  return;
}

