// 功能：功能未能确认；可见对 *DAT_000655ec 执行掩码为 3 的按位或操作。
// rea decompile_all
// name: FUN_0006547c
// address: 0x6547c
// body: available
// range: 0x6547c-0x655c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006547c(void)

{
  undefined4 uVar1;
  byte bVar2;
  char local_11 [5];
  
  local_11[0] = '\0';
  FUN_000581a0(0xca,local_11);
  if ((*DAT_000655c8 & 4) == 0) {
    bVar2 = local_11[0] - 1;
    if (3 < bVar2) {
      bVar2 = 0xff;
    }
  }
  else {
    bVar2 = 0xff;
  }
  if ((*(byte *)(DAT_000655cc + 1) & 2) == 0) {
    if (*DAT_000655d4 != bVar2) {
      *DAT_000655d4 = bVar2;
      FUN_00046a30(0x77);
      if (bVar2 != 0xff) {
        FUN_0007a0ec(DAT_000655e8,bVar2);
      }
    }
  }
  else {
    *(byte *)(DAT_000655cc + 1) = *(byte *)(DAT_000655cc + 1) & 0xfd;
    if (*(byte *)(DAT_000655d0 + 10) < 2) {
      if (*DAT_000655d4 == bVar2) {
        FUN_00046a30(0x77);
        FUN_00075994(*(undefined1 *)(DAT_000655d0 + 10),0);
        if (bVar2 != 0xff) {
          FUN_0007a0ec(DAT_000655e8,bVar2);
        }
        FUN_00046e10(1,DAT_000655dc,0xfb2);
      }
      else {
        *DAT_000655d4 = bVar2;
        FUN_00046a30(0x77);
        FUN_00075994(*(undefined1 *)(DAT_000655d0 + 10),1);
        uVar1 = DAT_000655dc;
        FUN_00046e10(2,DAT_000655dc,0xfa6);
        FUN_00040c88(3,DAT_000655e0,uVar1,0xfa7,DAT_000655e4,bVar2);
      }
    }
    else if (*DAT_000655d4 == bVar2) {
      FUN_00046a30(0x77);
      if (bVar2 != 0xff) {
        FUN_0007a0ec(DAT_000655e8,bVar2);
      }
      if (*(char *)(DAT_000655d0 + 10) == '\x04') {
        *DAT_000655ec = *DAT_000655ec & 0xfc | bVar2 & 3;
        FUN_00046a30(0xe5);
      }
    }
    else {
      *DAT_000655d4 = bVar2;
      FUN_00046a30(0x77);
      if (*(char *)(DAT_000655d0 + 10) == '\x04') {
        *DAT_000655ec = *DAT_000655ec | 3;
        FUN_00046a30(0xe5);
      }
      FUN_00040c88(3,DAT_000655e0,DAT_000655dc,0xfc2,DAT_000655d8,bVar2);
    }
  }
  return;
}

