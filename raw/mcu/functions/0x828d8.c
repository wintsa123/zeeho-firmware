// 功能：功能未能确认；可见将 1 写入 *DAT_00082b5c 的操作。
// rea decompile_all
// name: FUN_000828d8
// address: 0x828d8
// body: available
// range: 0x828d8-0x828e7 inclusive
// range: 0x828f6-0x82b59 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000828d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  switch(*DAT_00082b5c) {
  case 0:
    if (*DAT_00082b60 != '\0') {
      *DAT_00082b5c = 1;
      iVar3 = FUN_0001a898();
      *DAT_00082b64 = iVar3;
    }
    break;
  case 1:
    FUN_0005b304(9,0);
    FUN_0005b304(10,1);
    uVar2 = DAT_00082b6c;
    uVar1 = DAT_00082b68;
    FUN_00040c88(3,DAT_00082b6c,DAT_00082b68,0x46d,DAT_00082b70);
    FUN_00040c88(3,uVar2,uVar1,0x499,DAT_00082b74);
    *DAT_00082b5c = 2;
    iVar3 = FUN_0001a898();
    *DAT_00082b64 = iVar3;
    break;
  case 2:
    iVar3 = FUN_0001a898();
    if (799 < (uint)(iVar3 - *DAT_00082b64)) {
      FUN_0005b304(9,0);
      FUN_0005b304(10,0);
      uVar2 = DAT_00082b6c;
      uVar1 = DAT_00082b68;
      FUN_00040c88(3,DAT_00082b6c,DAT_00082b68,0x478,DAT_00082b78);
      FUN_00040c88(3,uVar2,uVar1,0x4a1,DAT_00082b7c);
      *DAT_00082b5c = 3;
      iVar3 = FUN_0001a898();
      *DAT_00082b64 = iVar3;
    }
    break;
  case 3:
    iVar3 = FUN_0001a898();
    if (499 < (uint)(iVar3 - *DAT_00082b64)) {
      FUN_0005b304(9,1);
      FUN_0005b304(10,0);
      uVar2 = DAT_00082b6c;
      uVar1 = DAT_00082b68;
      FUN_00040c88(3,DAT_00082b6c,DAT_00082b68,0x472,DAT_00082b80);
      FUN_00040c88(3,uVar2,uVar1,0x4aa,DAT_00082b84);
      *DAT_00082b5c = 4;
      iVar3 = FUN_0001a898();
      *DAT_00082b64 = iVar3;
    }
    break;
  case 4:
    iVar3 = FUN_0001a898();
    if (799 < (uint)(iVar3 - *DAT_00082b64)) {
      FUN_0005b304(9,0);
      FUN_0005b304(10,0);
      FUN_00040c88(3,DAT_00082b6c,DAT_00082b68,0x478,DAT_00082b78);
      iVar3 = FUN_000824ac();
      if (iVar3 == 0) {
        FUN_00040c88(3,DAT_00082b6c,DAT_00082b68,0x4b7,DAT_00082b88);
        *DAT_00082b5c = 5;
        iVar3 = FUN_0001a898();
        *DAT_00082b64 = iVar3;
      }
      else {
        FUN_00040c88(1,DAT_00082b6c,DAT_00082b68,0x4bc,DAT_00082b8c);
        *DAT_00082b5c = 6;
        iVar3 = FUN_0001a898();
        *DAT_00082b64 = iVar3;
      }
    }
    break;
  case 5:
    if (*DAT_00082b60 == '\x03') {
      FUN_00040c88(3,DAT_00082b6c,DAT_00082b68,0x4c6,DAT_00082b98);
      FUN_00075634(*DAT_00082b9c,0);
    }
    if ((*DAT_00082b60 != '\x04') &&
       (*DAT_00082b90 = *DAT_00082b90 & 0xfc | 1, *DAT_00082b94 == '\x01')) {
      FUN_00046a30(0xe7);
    }
    *DAT_00082b60 = '\0';
    *DAT_00082b5c = 0;
    iVar3 = FUN_0001a898();
    *DAT_00082b64 = iVar3;
    break;
  case 6:
    iVar3 = FUN_0001a898();
    if (799 < (uint)(iVar3 - *DAT_00082b64)) {
      if (*DAT_00082b60 == '\x03') {
        FUN_00040c88(3,DAT_00082b6c,DAT_00082b68,0x4de,DAT_00082ba0);
        FUN_00075634(*DAT_00082b9c,2);
      }
      if ((*DAT_00082b60 != '\x04') &&
         (*DAT_00082b90 = *DAT_00082b90 & 0xfc, *DAT_00082b94 == '\x01')) {
        FUN_00046a30(0xe7);
      }
      *DAT_00082b60 = '\0';
      *DAT_00082b5c = 0;
      iVar3 = FUN_0001a898();
      *DAT_00082b64 = iVar3;
    }
  }
  FUN_000825f4();
  return;
}

