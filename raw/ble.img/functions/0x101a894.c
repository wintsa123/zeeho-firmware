// 功能：功能未能确认；函数体调用了 FUN_0101a7e4、FUN_0101a824。
// rea decompile_all
// name: FUN_0101a894
// address: 0x101a894
// body: available
// range: 0x101a894-0x101a919 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0101a894(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar1;
  undefined4 extraout_r2_01;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0101a7e4();
  iVar3 = *DAT_0101a91c;
  uVar1 = extraout_r2;
  if (*(int *)(iVar3 + 0x18) == 0) {
    FUN_0101a824(iVar3);
    uVar1 = extraout_r2_00;
  }
  piVar4 = (int *)(iVar3 + 0x48);
  do {
    puVar2 = (undefined4 *)piVar4[2];
    iVar3 = piVar4[1];
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      uVar1 = 0xc;
      if (*(short *)(puVar2 + 3) == 0) {
        puVar2[3] = DAT_0101a920;
        puVar2[0x19] = 0;
        FUN_0101a970(puVar2 + 0x16);
        FUN_0101a7f4();
        *puVar2 = 0;
        puVar2[2] = 0;
        puVar2[1] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        FUN_010182ea(puVar2 + 0x17,0,8);
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        return puVar2;
      }
      puVar2 = puVar2 + 0x1a;
    }
    if (*piVar4 == 0) {
      iVar3 = FUN_0101a7b8(param_1,4,uVar1,0,param_4);
      *piVar4 = iVar3;
      uVar1 = extraout_r2_01;
      if (iVar3 == 0) {
        FUN_0101a7f4();
        *param_1 = 0xc;
        return (undefined4 *)0x0;
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}

