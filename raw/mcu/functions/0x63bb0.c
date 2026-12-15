// 功能：功能未能确认；检查 bVar1 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00063bb0
// address: 0x63bb0
// body: available
// range: 0x63bb0-0x63d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00063bb0(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 local_c;
  undefined1 local_9 [5];
  
  local_9[0] = 0;
  local_c = 0;
  bVar1 = *DAT_00063d30;
  *DAT_00063d30 = bVar1 + 1;
  if ((bVar1 & 7) == 0) {
    if (*(char *)(DAT_00063d34 + 0xdc) == '\a') {
      uVar2 = FUN_0005e04c();
      FUN_000570e4(0x33,uVar2);
    }
    else if ((*(char *)(DAT_00063d34 + 0xdc) == '\x01') &&
            ((*(byte *)(DAT_00063d34 + 0xdd) & 3) == 2)) {
      uVar2 = FUN_0005e5bc();
      FUN_000570e4(0x10,uVar2);
      uVar2 = FUN_0005e63c();
      FUN_000570e4(0x11,uVar2);
      uVar2 = FUN_0005df6c();
      FUN_000570e4(0x12,uVar2);
      uVar2 = FUN_0005df78();
      FUN_000570e4(0x16,uVar2);
      uVar2 = FUN_0005df84();
      FUN_000570e4(0x14,uVar2);
      uVar2 = FUN_0005df90();
      FUN_000570e4(0x18,uVar2);
      uVar2 = FUN_0005df00();
      FUN_000570e4(0x13,uVar2);
      uVar2 = FUN_0005e304();
      FUN_000570e4(0x15,uVar2);
      uVar3 = FUN_0005e310();
      FUN_000570e4(0x19,(uint)((ulonglong)DAT_00063d38 * (ulonglong)uVar3 >> 0x23));
      uVar2 = FUN_0005e164();
      FUN_000570e4(0x17,uVar2);
      uVar2 = FUN_0005e170();
      FUN_000570e4(0x1a,uVar2);
      uVar2 = FUN_0005e92c();
      FUN_000570e4(0x1b,uVar2);
      uVar2 = FUN_0005e938();
      FUN_000570e4(0x1c,uVar2);
      uVar2 = FUN_0005e944();
      FUN_000570e4(0x1d,uVar2);
      if ((*(char *)(DAT_00063d3c + 0x468) == '\0') || (iVar4 = FUN_0005dae0(), iVar4 != 0)) {
        FUN_000570e4(0x1e,0);
      }
      else {
        uVar2 = FUN_0005e95c();
        FUN_000570e4(0x1e,uVar2);
      }
      uVar2 = FUN_0005e968();
      FUN_000570e4(0x20,uVar2);
      uVar2 = FUN_0005e950();
      FUN_000570e4(0x1f,uVar2);
      FUN_000584d0(0xa2,&local_c,local_9);
      FUN_000581a0(0xa1,local_9);
      if ((*DAT_00063d40 & 4) == 0) {
        FUN_00047290(0x35,local_9[0]);
        FUN_00047290(0x36,local_c);
      }
      else {
        FUN_00047290(0x35,0);
        FUN_00047290(0x36,0x1fff);
      }
    }
  }
  return;
}

