// 功能：功能未能确认；函数体调用了 FUN_0001b146、FUN_0001b476。
// rea decompile_all
// name: FUN_00058a14
// address: 0x58a14
// body: available
// range: 0x58a14-0x58b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00058a14(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined1 local_1a;
  undefined1 local_19 [5];
  
  local_19[0] = 0;
  local_1a = 0;
  iVar5 = FUN_0001b146(DAT_00058b08,0x20);
  if (((iVar5 != 0) && (iVar5 = FUN_0001b476(DAT_00058b08,0x20), iVar5 != 0)) &&
     (uVar6 = FUN_0001bad4(DAT_00058b08), uVar3 = DAT_00058b0c, uVar1 = DAT_00058b08, uVar6 != 0)) {
    bVar7 = 0;
    do {
      local_19[0] = FUN_0001b132(uVar1);
      FUN_00030632(uVar3,local_19,1);
      bVar7 = bVar7 + 1;
    } while (bVar7 < uVar6);
  }
  iVar5 = FUN_0001b146(DAT_00058b08,0x80);
  if ((iVar5 != 0) && (iVar5 = FUN_0001b476(DAT_00058b08,2), iVar5 != 0)) {
    cVar4 = FUN_0001bade(DAT_00058b08);
    uVar3 = DAT_00058b10;
    uVar1 = DAT_00058b08;
    if (-cVar4 != -4) {
      bVar7 = 0;
      do {
        iVar5 = FUN_00030732(uVar3,&local_1a,1);
        uVar2 = DAT_00058b08;
        if (iVar5 != 0) {
          FUN_0001b1de(DAT_00058b08,2,0);
          FUN_0001b1de(uVar2,4,1);
          break;
        }
        FUN_0005b304(0x41,1);
        FUN_0001b11c(uVar1,local_1a);
        bVar7 = bVar7 + 1;
      } while (bVar7 < (byte)(-cVar4 + 4U));
    }
  }
  iVar5 = FUN_0001b146(DAT_00058b08,0x40);
  if ((iVar5 != 0) && (iVar5 = FUN_0001b476(DAT_00058b08,4), iVar5 != 0)) {
    FUN_0001b1de(DAT_00058b08,4,0);
    FUN_0005b304(0x41,0);
  }
  return;
}

