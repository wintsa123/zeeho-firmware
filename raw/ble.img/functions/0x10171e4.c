// 功能：功能未能确认；可见将 1 写入 *DAT_010172d0 的操作。
// rea decompile_all
// name: FUN_010171e4
// address: 0x10171e4
// body: available
// range: 0x10171e4-0x10172c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010171e4(void)

{
  undefined2 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 local_2c;
  undefined2 local_2a;
  char local_28;
  char local_27;
  undefined1 auStack_26 [6];
  undefined1 auStack_20 [12];
  
  FUN_01016fac();
  puVar1 = (undefined2 *)FUN_01010438();
  pcVar2 = (char *)FUN_01010344(0);
  pcVar3 = (char *)FUN_01010344(1);
  if ((*pcVar2 == '\x01') || (*pcVar3 == '\x01')) {
    if (*pcVar2 == '\x01') {
      uVar4 = DAT_010172d8;
    }
    else {
      uVar4 = DAT_010172c4;
    }
    if (*pcVar3 == '\x01') {
      uVar6 = DAT_010172dc;
    }
    else {
      uVar6 = DAT_010172c4;
    }
    FUN_0100b004(DAT_010172cc,3,0xe7,DAT_010172c8,uVar4,uVar6);
    FUN_010182d8(auStack_26,pcVar2 + 2,6);
    FUN_010182d8(auStack_20,pcVar3 + 2,6);
    local_28 = *pcVar2;
    local_27 = *pcVar3;
    local_2c = *puVar1;
    local_2a = puVar1[1];
    FUN_01009ec4(&local_2c);
    *DAT_010172d0 = 1;
    if (*DAT_010172d4 == 0) {
      iVar5 = FUN_0100abfc(DAT_010172e4,DAT_010172e0,0);
      *DAT_010172d4 = iVar5;
    }
    if (*DAT_010172d4 != 0) {
      FUN_0100acc2();
    }
    iVar5 = FUN_0100f0c0();
    if (iVar5 == 0) {
      iVar5 = FUN_010176fc();
      if (iVar5 == 0) {
        uVar4 = 0x103;
      }
      else {
        FUN_010171b8();
        uVar4 = 0;
      }
    }
    else {
      FUN_01018070();
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

