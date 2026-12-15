// 功能：功能未能确认；函数体调用了 FUN_0001a898、FUN_00042730。
// rea decompile_all
// name: FUN_00061530
// address: 0x61530
// body: available
// range: 0x61530-0x615cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00061530(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_e4;
  undefined1 auStack_e3 [32];
  undefined1 auStack_c3 [171];
  
  iVar4 = FUN_0001a898();
  iVar5 = FUN_00042730();
  iVar3 = DAT_000615d0;
  if (((iVar5 == 1) && (sVar1 = *(short *)(DAT_000615d0 + 0xfb8), sVar1 != 0)) &&
     (99 < (uint)(iVar4 - *DAT_000615d4))) {
    uVar2 = *(ushort *)(DAT_000615d0 + 0xfb4);
    FUN_00030416(&uStack_e4,(uint)uVar2 * 0xc9 + DAT_000615d0,0xc9);
    iVar5 = uVar2 + 1;
    *(short *)(iVar3 + 0xfb4) =
         (short)iVar5 + (short)((longlong)DAT_000615d8 * (longlong)iVar5 >> 0x23) * -0x14;
    *(short *)(iVar3 + 0xfb8) = sVar1 + -1;
    FUN_00030416(DAT_000615dc,&uStack_e4,0xc9);
    FUN_00046a30(0x100);
    *DAT_000615d4 = iVar4;
    FUN_00060f34(auStack_c3);
    FUN_00040c88(3,DAT_000615e8,DAT_000615e4,0x116,DAT_000615e0,auStack_e3,auStack_c3,
                 *(undefined2 *)(iVar3 + 0xfb8));
  }
  return;
}

