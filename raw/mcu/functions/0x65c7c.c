// 功能：功能未能确认；函数体调用了 FUN_0005d820、FUN_0007b4b8。
// rea decompile_all
// name: FUN_00065c7c
// address: 0x65c7c
// body: available
// range: 0x65c7c-0x65d55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00065c7c(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = *(char *)(DAT_00065d58 + 0x175);
  iVar3 = FUN_0005d820();
  if (iVar3 == 0) {
    if (2 < (byte)(cVar4 - 1U)) {
      cVar4 = -1;
    }
  }
  else {
    cVar4 = -1;
  }
  if ((*(byte *)(DAT_00065d5c + 2) & 0x20) == 0) {
    if (*DAT_00065d64 != cVar4) {
      *DAT_00065d64 = cVar4;
      if (cVar4 != -1) {
        FUN_0007b4b8(cVar4);
      }
    }
  }
  else {
    *(byte *)(DAT_00065d5c + 2) = *(byte *)(DAT_00065d5c + 2) & 0xdf;
    bVar1 = *(byte *)(DAT_00065d60 + 0x1b);
    if (bVar1 < 2) {
      if (*DAT_00065d64 == cVar4) {
        FUN_0007757c(bVar1,0);
        if (cVar4 != -1) {
          FUN_0007b4b8(cVar4);
        }
        FUN_00046e10(1,DAT_00065d68,0x160c);
      }
      else {
        *DAT_00065d64 = cVar4;
        FUN_0007757c(bVar1,1);
        uVar2 = DAT_00065d68;
        FUN_00046e10(2,DAT_00065d68,0x15ff);
        FUN_00040c88(3,DAT_00065d70,uVar2,0x1600,DAT_00065d6c,cVar4);
      }
    }
    else if (*DAT_00065d64 == cVar4) {
      if (cVar4 != -1) {
        FUN_0007b4b8(cVar4);
      }
    }
    else {
      *DAT_00065d64 = cVar4;
      FUN_00040c88(3,DAT_00065d70,DAT_00065d68,0x1616,DAT_00065d74,cVar4);
    }
  }
  return;
}

