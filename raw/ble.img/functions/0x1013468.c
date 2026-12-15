// 功能：功能未能确认；函数体调用了 FUN_0100011c、FUN_01009eb0。
// rea decompile_all
// name: FUN_01013468
// address: 0x1013468
// body: available
// range: 0x1013468-0x1013579 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01013468(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = FUN_0100011c(param_2);
  uVar3 = FUN_01009eb0();
  if (uVar3 < uVar1) {
    FUN_0100b004(PTR_LAB_0101358c,1,0x30,PTR_LAB_01013588,uVar1);
    uVar5 = 0x108;
  }
  else {
    iVar4 = FUN_0100a948((uVar1 + 1) * 2 + 0x1b & 0xffff);
    if (iVar4 == 0) {
      FUN_0100b004(PTR_LAB_0101358c,1,0x36,PTR_LAB_01013590);
      uVar5 = 0x103;
    }
    else {
      *(char *)(iVar4 + 0xc) = (char)param_1;
      *(char *)(iVar4 + 0xd) = (char)((uint)param_1 >> 8);
      *(char *)(iVar4 + 0xe) = (char)((uint)param_1 >> 0x10);
      *(char *)(iVar4 + 0xf) = (char)((uint)param_1 >> 0x18);
      *(byte *)(iVar4 + 0x10) = *(byte *)(iVar4 + 0x10) & 0xf0 | param_3 & 1 | (param_4 & 1) << 1;
      uVar2 = FUN_0100011c(param_2);
      *(char *)(iVar4 + 0x11) = (char)uVar2;
      *(char *)(iVar4 + 0x12) = (char)(uVar2 >> 8);
      iVar6 = iVar4 + 0x1b;
      *(char *)(iVar4 + 0x13) = (char)iVar6;
      *(char *)(iVar4 + 0x14) = (char)((uint)iVar6 >> 8);
      *(char *)(iVar4 + 0x15) = (char)((uint)iVar6 >> 0x10);
      *(char *)(iVar4 + 0x16) = (char)((uint)iVar6 >> 0x18);
      FUN_01019530(iVar6,param_2);
      iVar6 = iVar6 + uVar1 + 1;
      *(char *)(iVar4 + 0x17) = (char)iVar6;
      *(char *)(iVar4 + 0x18) = (char)((uint)iVar6 >> 8);
      *(char *)(iVar4 + 0x19) = (char)((uint)iVar6 >> 0x10);
      *(char *)(iVar4 + 0x1a) = (char)((uint)iVar6 >> 0x18);
      FUN_010182ea(iVar6,0,uVar2 + 1);
      iVar6 = FUN_0100abfc(DAT_01013580,DAT_0101357c,iVar4);
      *(char *)(iVar4 + 8) = (char)iVar6;
      *(char *)(iVar4 + 9) = (char)((uint)iVar6 >> 8);
      *(char *)(iVar4 + 10) = (char)((uint)iVar6 >> 0x10);
      *(char *)(iVar4 + 0xb) = (char)((uint)iVar6 >> 0x18);
      if (iVar6 == 0) {
        FUN_0100b004(PTR_LAB_0101358c,1,0x47,PTR_LAB_01013594);
        FUN_0100a95c(iVar4);
        uVar5 = 0x103;
      }
      else {
        FUN_0100acc2();
        FUN_0100a922(iVar4,DAT_01013584);
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}

