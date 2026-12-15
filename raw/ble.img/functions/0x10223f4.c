// 功能：功能未能确认；函数体调用了 FUN_01022d0c、FUN_01022974。
// rea decompile_all
// name: FUN_010223f4
// address: 0x10223f4
// body: available
// range: 0x10223f4-0x10224c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010223f4(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  
  puVar5 = (undefined1 *)*param_2;
  if (((puVar5 <= (undefined1 *)(param_2[1] + -2)) && (uVar1 = FUN_01022d0c(*puVar5), uVar1 < 0x42))
     && (uVar1 != 0x26)) {
    iVar7 = (uint)*(byte *)(DAT_010224d0 + uVar1) + DAT_010224d4;
    iVar2 = FUN_01022974(puVar5 + 2,param_2[1],iVar7,0);
    if (iVar2 == 0) {
      puVar6 = (undefined1 *)0x0;
    }
    else {
      uVar4 = param_2[1];
      puVar6 = (undefined1 *)FUN_010288dc(iVar2,DAT_010224c8,DAT_010224dc);
      FUN_01022b34(puVar5 + 2,uVar4,puVar6,iVar7,0);
    }
    iVar7 = FUN_01022174(*(undefined4 *)*DAT_010224d8,uVar1,0);
    if (iVar7 == 0) {
      FUN_01022d34(puVar6,iVar2,uVar1);
    }
    else {
      if (uVar1 == 0x2f) {
        uVar3 = 0;
      }
      else if (uVar1 == 0x41) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar6;
      }
      FUN_0102228c(iVar7,puVar6,iVar2,uVar3,uVar1 & 0xffff);
    }
  }
  uVar4 = DAT_010224c8;
  FUN_01028908(*param_2,DAT_010224c8,0x220);
  FUN_01028908(param_2,uVar4,DAT_010224cc);
  return;
}

