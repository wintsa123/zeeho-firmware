// 功能：功能未能确认；函数体调用了 FUN_000581a0、FUN_00040c88。
// rea decompile_all
// name: FUN_00028338
// address: 0x28338
// body: available
// range: 0x28338-0x28341 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00028338(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_9;
  
  if (*DAT_00028520 != -1) {
    return;
  }
  FUN_000581a0(0xce,&bStack_9);
  pbVar2 = DAT_00028528;
  uVar3 = (*(byte *)(DAT_00028524 + 0x13a) & 0xf) >> 3;
  uVar4 = (uint)bStack_9;
  uVar5 = (uint)*DAT_00028528;
  FUN_00040c88(3,DAT_00028534,DAT_00028530,0x323,DAT_0002852c,uVar5,uVar4,uVar3);
  bVar1 = *pbVar2;
  if (bVar1 == 2) {
    FUN_00040c88(3,DAT_00028534,DAT_00028530,0x34d,DAT_0002855c,uVar5,uVar4,uVar3);
    if ((*(byte *)(DAT_00028524 + 0x13a) & 8) == 0) {
      if (bStack_9 == 1) {
        FUN_00040c88(3,DAT_00028534,DAT_00028530,0x352,DAT_00028564,uVar5,uVar4,uVar3);
        *DAT_00028520 = '\0';
      }
      else {
        FUN_00040c88(3,DAT_00028534,DAT_00028530,0x357,DAT_00028560,bStack_9,uVar4,uVar3);
        *DAT_00028520 = '\x01';
      }
    }
    else {
      FUN_00040c88(3,DAT_00028534,DAT_00028530,0x35d,DAT_00028568,
                   (*(byte *)(DAT_00028524 + 0x13a) & 0xf) >> 3,uVar4,uVar3);
      *DAT_00028520 = '\x01';
    }
  }
  else if (bVar1 == 3) {
    FUN_00040c88(3,DAT_00028534,DAT_00028530,0x329,DAT_00028540,uVar5,uVar4,uVar3);
    if ((*(byte *)(DAT_00028524 + 0x13a) & 8) == 0) {
      FUN_00040c88(3,DAT_00028534,DAT_00028530,0x339,DAT_0002854c,
                   (*(byte *)(DAT_00028524 + 0x13a) & 0xf) >> 3,uVar4,uVar3);
      *DAT_00028520 = '\x01';
    }
    else if (bStack_9 == 0) {
      FUN_00040c88(3,DAT_00028534,DAT_00028530,0x32e,DAT_00028544,uVar5,uVar4,uVar3);
      *DAT_00028520 = '\0';
    }
    else {
      FUN_00040c88(3,DAT_00028534,DAT_00028530,0x333,DAT_00028548,bStack_9,uVar4,uVar3);
      *DAT_00028520 = '\x01';
    }
  }
  else if (bVar1 == 1) {
    FUN_00040c88(3,DAT_00028534,DAT_00028530,0x33f,DAT_00028550,uVar5,uVar4,uVar3);
    if ((*(byte *)(DAT_00028524 + 0x13a) & 8) == 0) {
      FUN_00040c88(3,DAT_00028534,DAT_00028530,0x342,DAT_00028554,uVar5,uVar4,uVar3);
      *DAT_00028520 = '\0';
    }
    else {
      FUN_00040c88(3,DAT_00028534,DAT_00028530,0x347,DAT_00028558,
                   (*(byte *)(DAT_00028524 + 0x13a) & 0xf) >> 3,uVar4,uVar3);
      *DAT_00028520 = '\x01';
    }
  }
  else {
    *DAT_00028520 = '\x01';
    FUN_00040c88(3,DAT_00028534,DAT_00028530,0x364,DAT_00028538,bVar1,uVar4,uVar3);
  }
  FUN_00040c88(3,DAT_00028534,DAT_00028530,0x367,DAT_0002853c,*DAT_00028520,uVar4,uVar3);
  return;
}

