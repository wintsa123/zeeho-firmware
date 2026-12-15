// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_00007e36、FUN_010386d8。
// rea decompile_all
// name: FUN_01038a64
// address: 0x1038a64
// body: available
// range: 0x1038a64-0x1038b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01038a64(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(DAT_01038b2c + param_1 * 4);
  iVar1 = thunk_EXT_FUN_00007e36(*(char *)(iVar7 + 0x8a) + '\x04',*(undefined1 *)(iVar7 + 0x92));
  uVar2 = thunk_EXT_FUN_00007e36
                    (*(char *)(DAT_01038b30 + param_1 * 2) + '\x04',*(undefined1 *)(iVar7 + 0x91));
  if (*(ushort *)(iVar7 + 0x88) <= uVar2) {
    uVar2 = (uint)*(ushort *)(iVar7 + 0x88);
  }
  uVar3 = FUN_010386d8(iVar1 + uVar2 + 0x39c,DAT_01038b34);
  uVar6 = (*(int *)(iVar7 + 100) - (uint)*DAT_01038b38) - 2 >> 1;
  if (uVar3 < uVar6) {
    uVar6 = uVar6 - uVar3;
  }
  if ((*(byte *)(iVar7 + 0x82) & 1) != 0) {
    iVar4 = iVar7 + 0x40;
    iVar5 = FUN_010386d8(*(int *)(iVar7 + 100) *
                         ((uint)*(ushort *)(DAT_01038b3c + 8) + (uint)*(ushort *)(iVar7 + 0x76)),
                         0x640);
    iVar5 = FUN_010386d8(iVar5 + DAT_01038b34 + 0xf);
    uVar6 = uVar6 - iVar5;
    uVar3 = (uint)*(ushort *)(iVar4 + 0x34);
    if ((uVar3 != 0) && (uVar3 <= uVar6)) {
      uVar6 = uVar3;
    }
  }
  *(short *)(param_1 * 0x70 + DAT_01038b40) = (short)uVar6;
  *(short *)(param_1 * 0x70 + DAT_01038b44 + 0x3e) = (short)uVar6;
  uVar2 = (iVar1 + uVar2) * 2 + 0x2a8;
  *(uint *)(iVar7 + 0x5c) = uVar2;
  *(uint *)(iVar7 + 0x10) = uVar2;
  thunk_EXT_FUN_0002c834
            (4,*(undefined1 *)(iVar7 + 0x8c),*(undefined4 *)(iVar7 + 100),uVar2 & 0xffff,0);
  return;
}

