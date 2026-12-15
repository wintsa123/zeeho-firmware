// 功能：功能未能确认；函数体调用了 FUN_0102d314、FUN_01005f6c。
// rea decompile_all
// name: FUN_01027e30
// address: 0x1027e30
// body: available
// range: 0x1027e30-0x1027f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01027e30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort local_1c [4];
  int local_14;
  
  if (*DAT_01027fa0 == -1) {
    FUN_0102d314(0x3000,local_1c,0xc);
    iVar4 = *DAT_01027fc4;
    if (DAT_01027fa8 < (uint)(iVar4 + DAT_01027fa4)) {
      if ((local_1c[0] == DAT_01027fd0) && ((uint)(local_14 + DAT_01027fa4) <= DAT_01027fa8)) {
        *DAT_01027fa0 = local_14;
        iVar4 = DAT_01027fc8 - local_14;
        uVar1 = FUN_01005f6c(iVar4);
        uVar2 = FUN_01006000(local_14);
        uVar1 = FUN_010055e0(uVar1,uVar2);
        if (iVar4 < 1) {
          if (iVar4 < 0) {
            uVar1 = FUN_0100598c(uVar1,DAT_01027fcc);
            FUN_010052f0(uVar1,0x48000000);
            uVar3 = FUN_010050b4();
            *DAT_01027fac = uVar3 >> 0x10 & 1 | 2;
            *DAT_01027fb4 = uVar3 >> 8 & 0xff;
            *DAT_01027fbc = uVar3 & 0xff;
          }
        }
        else {
          FUN_0100598c(uVar1,DAT_01027fcc);
          uVar3 = FUN_010050b4();
          *DAT_01027fac = uVar3 >> 0x10 & 1;
          *DAT_01027fb4 = uVar3 >> 8 & 0xff;
          *DAT_01027fbc = uVar3 & 0xff;
        }
      }
      else {
        *DAT_01027fa0 = -2;
      }
    }
    else {
      *DAT_01027fa0 = iVar4;
      iVar5 = DAT_01027fc8 - iVar4;
      uVar1 = FUN_01005f6c(iVar5);
      uVar2 = FUN_01006000(iVar4);
      uVar1 = FUN_010055e0(uVar1,uVar2);
      if (iVar5 < 1) {
        if (iVar5 < 0) {
          uVar1 = FUN_0100598c(uVar1,DAT_01027fcc);
          FUN_010052f0(uVar1,0x48000000);
          uVar3 = FUN_010050b4();
          *DAT_01027fac = uVar3 >> 0x10 & 1 | 2;
          *DAT_01027fb4 = uVar3 >> 8 & 0xff;
          *DAT_01027fbc = uVar3 & 0xff;
        }
      }
      else {
        FUN_0100598c(uVar1,DAT_01027fcc);
        uVar3 = FUN_010050b4();
        *DAT_01027fac = uVar3 >> 0x10 & 1;
        *DAT_01027fb4 = uVar3 >> 8 & 0xff;
        *DAT_01027fbc = uVar3 & 0xff;
      }
    }
  }
  if ((uint)(*DAT_01027fa0 + DAT_01027fa4) <= DAT_01027fa8) {
    *DAT_01027fb0 = *DAT_01027fac;
    *DAT_01027fb8 = *DAT_01027fb4;
    *DAT_01027fc0 = *DAT_01027fbc;
  }
  return;
}

