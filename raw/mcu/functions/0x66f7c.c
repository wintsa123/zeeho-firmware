// 功能：功能未能确认；函数体调用了 FUN_0005d8b8、FUN_00046a30。
// rea decompile_all
// name: FUN_00066f7c
// address: 0x66f7c
// body: available
// range: 0x66f7c-0x6708b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00066f7c(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  
  cVar1 = *(char *)(DAT_0006708c + 0xca);
  iVar3 = FUN_0005d8b8();
  if (iVar3 == 0) {
    bVar4 = cVar1 - 1;
    if (1 < bVar4) {
      bVar4 = 0xff;
    }
  }
  else {
    bVar4 = 0xff;
  }
  if (*(char *)(DAT_00067090 + 5) < '\0') {
    *(byte *)(DAT_00067090 + 5) = *(byte *)(DAT_00067090 + 5) & 0x7f;
    if (*(byte *)(DAT_00067098 + 0x35) < 2) {
      if (*DAT_00067094 == bVar4) {
        FUN_00046a30(0x11e);
        FUN_00077384(*(undefined1 *)(DAT_00067098 + 0x35),0);
        FUN_00046e10(1,DAT_000670a0,0x20ab);
      }
      else {
        *DAT_00067094 = bVar4;
        FUN_00046a30(0x11e);
        FUN_00077384(*(undefined1 *)(DAT_00067098 + 0x35),1);
        uVar2 = DAT_000670a0;
        FUN_00046e10(2,DAT_000670a0,0x209f);
        FUN_00040c88(3,DAT_000670a4,uVar2,0x20a0,DAT_000670a8,bVar4);
      }
      FUN_0007a354(*DAT_00067094);
    }
    else if (*DAT_00067094 == bVar4) {
      FUN_00046a30(0x11e);
      if (bVar4 != 0xff) {
        FUN_0007a354(*DAT_00067094);
      }
    }
    else {
      *DAT_00067094 = bVar4;
      FUN_00046a30(0x11e);
      FUN_00040c88(3,DAT_000670a4,DAT_000670a0,0x20b6,DAT_0006709c,bVar4);
    }
  }
  else if (*DAT_00067094 != bVar4) {
    *DAT_00067094 = bVar4;
    FUN_00046a30(0x11e);
    if (bVar4 != 0xff) {
      FUN_0007a354(*DAT_00067094);
    }
  }
  return;
}

