// 功能：功能未能确认；函数体调用了 FUN_000581a0、FUN_0005e974。
// rea decompile_all
// name: FUN_0006ee00
// address: 0x6ee00
// body: available
// range: 0x6ee00-0x6ef0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006ee00(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  
  uVar4 = FUN_000581a0(0x91,DAT_0006ef10);
  uVar5 = FUN_000581a0(0x113,DAT_0006ef14);
  if ((*(byte *)(DAT_0006ef18 + 0xdd) & 3) == 2) {
    uVar3 = FUN_0005e974();
    puVar1 = DAT_0006ef24;
    *DAT_0006ef24 = uVar3;
    uVar3 = FUN_0005e980();
    puVar1[1] = uVar3;
    uVar3 = FUN_0005e98c();
    puVar1[2] = uVar3;
    uVar3 = FUN_0005e998();
    puVar1[3] = uVar3;
    uVar3 = FUN_0005e9a4();
    puVar1[4] = uVar3;
    uVar3 = FUN_0005e9b0();
    puVar1[5] = uVar3;
    uVar3 = FUN_0005e9bc();
    puVar1[6] = uVar3;
    uVar3 = FUN_0005e9c8();
    puVar1[7] = uVar3;
  }
  iVar6 = FUN_00042730();
  if (iVar6 == 1) {
    if (*DAT_0006ef1c != '\0') {
      *DAT_0006ef1c = '\0';
      puVar2 = DAT_0006ef28;
      iVar6 = DAT_0006ef18;
      uVar7 = *(undefined4 *)(DAT_0006ef18 + 0x198);
      puVar10 = (undefined2 *)(DAT_0006ef18 + 0x19c);
      *DAT_0006ef28 = *(undefined4 *)(DAT_0006ef18 + 0x194);
      puVar2[1] = uVar7;
      *(undefined2 *)(puVar2 + 2) = *puVar10;
      uVar7 = *(undefined4 *)(iVar6 + 0x14a);
      uVar8 = *(undefined4 *)(iVar6 + 0x14e);
      *(undefined4 *)((int)puVar2 + 0x1d) = *(undefined4 *)(iVar6 + 0x146);
      *(undefined4 *)((int)puVar2 + 0x21) = uVar7;
      *(undefined4 *)((int)puVar2 + 0x25) = uVar8;
      uVar3 = *(undefined1 *)(iVar6 + 0x154);
      *(undefined2 *)((int)puVar2 + 0x29) = *(undefined2 *)(iVar6 + 0x152);
      *(undefined1 *)((int)puVar2 + 0x2b) = uVar3;
      uVar9 = *(undefined4 *)(iVar6 + 0x159);
      uVar7 = *(undefined4 *)(iVar6 + 0x15d);
      uVar8 = *(undefined4 *)(iVar6 + 0x161);
      *(undefined4 *)((int)puVar2 + 0xb) = *(undefined4 *)(iVar6 + 0x155);
      *(undefined4 *)((int)puVar2 + 0xf) = uVar9;
      *(undefined4 *)((int)puVar2 + 0x13) = uVar7;
      *(undefined4 *)((int)puVar2 + 0x17) = uVar8;
      *(undefined1 *)((int)puVar2 + 0x1b) = *(undefined1 *)(iVar6 + 0x165);
      FUN_00046a30(0xab);
      uVar7 = FUN_00054558();
      FUN_00040c88(1,PTR_s_DATA_HANDLE_0006ef34,PTR_s____Application_src_App_DASH_DASH_0006ef30,
                   0x396b,PTR_s_systemInfo_update_handle_LABMS___0006ef2c,uVar4,uVar5,uVar7);
    }
    if (*DAT_0006ef20 != '\0') {
      *DAT_0006ef20 = '\0';
      FUN_00046a30(0xb8);
    }
  }
  return;
}

