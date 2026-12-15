// 功能：功能未能确认；可见对 *DAT_0008323c 执行掩码为 0xfd 的按位与操作。
// rea decompile_all
// name: FUN_00082fe0
// address: 0x82fe0
// body: available
// range: 0x82fe0-0x8321b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00082fe0(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  uVar3 = DAT_00083220;
  uVar2 = DAT_0008321c;
  FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x324,DAT_00083228,DAT_00083224);
  FUN_00040c88(3,uVar3,uVar2,0x325,DAT_00083230,DAT_0008322c);
  FUN_00040c88(3,uVar3,uVar2,0x326,DAT_00083238,*DAT_00083234);
  FUN_00040c88(3,uVar3,uVar2,0x327,DAT_00083240,*(undefined4 *)DAT_0008323c);
  pbVar4 = DAT_00083244;
  FUN_00040c88(3,uVar3,uVar2,0x328,DAT_00083248,*(undefined4 *)DAT_00083244);
  if ((*pbVar4 & 1) != 0) {
    FUN_000611b8(1,DAT_00083254,DAT_00083250,DAT_0008324c);
  }
  if ((*DAT_0008323c & 1) != 0) {
    FUN_0004f934(0);
    pbVar4 = DAT_0008323c;
    bVar1 = *DAT_0008323c;
    *DAT_0008323c = bVar1 & 0xfd;
    if ((bVar1 & 1) != 0) {
      FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x338,DAT_00083258,bVar1 & 1);
      FUN_0005b304(0x26,1);
      FUN_0007c11c();
      FUN_0007be98(0);
      FUN_0007be80(7);
      FUN_0007c07c();
      if ((pbVar4[1] & 8) == 0) {
        FUN_00079578(4);
      }
      *DAT_0008323c = *DAT_0008323c & 0xfd;
    }
  }
  if ((*DAT_0008323c & 2) != 0) {
    FUN_0007b926();
    FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x34d,DAT_0008325c,(*DAT_0008323c & 3) >> 1);
  }
  if ((*DAT_0008323c & 4) != 0) {
    FUN_0007b94e();
    FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x355,DAT_00083260,(*DAT_0008323c & 7) >> 2);
  }
  if ((*DAT_0008323c & 8) != 0) {
    FUN_0007b904();
    FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x35c,DAT_00083264,(*DAT_0008323c & 0xf) >> 3);
  }
  if ((*DAT_0008323c & 0x10) != 0) {
    FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x363,DAT_00083268,(*DAT_0008323c & 0x1f) >> 4);
  }
  if ((*DAT_0008323c & 0x20) != 0) {
    FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x36a,DAT_0008326c,(*DAT_0008323c & 0x3f) >> 5);
  }
  if ((DAT_0008323c[1] & 2) != 0) {
    FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x370,DAT_00083270,(DAT_0008323c[1] & 3) >> 1);
  }
  if ((DAT_0008323c[1] & 4) != 0) {
    FUN_000739dc(1);
    FUN_00040c88(3,DAT_00083220,DAT_0008321c,0x377,DAT_00083274,(DAT_0008323c[1] & 7) >> 2);
  }
  return;
}

