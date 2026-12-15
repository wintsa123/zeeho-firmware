// 功能：功能未能确认；检查条件 param_1 < 0x10。
// rea decompile_all
// name: FUN_010275e4
// address: 0x10275e4
// body: available
// range: 0x10275e4-0x102770b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010275e4(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = (param_3 - param_2) + -6;
  uVar4 = param_2 >> 1 & 0x1f;
  FUN_010182d8(param_4,param_2 & 0xffffffc0,0x40);
  if (DAT_01027710 < DAT_0102770c + (param_3 - param_2)) {
    *(short *)(param_4 + uVar4 * 2) = (short)DAT_01027714;
    *(short *)(param_4 + (uVar4 + 1) * 2) = (short)DAT_01027718;
    *(short *)(param_4 + (uVar4 + 2) * 2) = (short)DAT_0102771c;
    *(short *)(param_4 + (uVar4 + 3) * 2) = (short)DAT_01027720;
    *(short *)(param_4 + (uVar4 + 4) * 2) = (short)DAT_01027724;
    *(short *)(param_4 + (uVar4 + 5) * 2) = (short)DAT_01027728;
    *(short *)(param_4 + (uVar4 + 6) * 2) = (short)param_3;
    *(short *)(param_4 + (uVar4 + 7) * 2) = (short)((uint)param_3 >> 0x10);
  }
  else {
    uVar2 = iVar3 >> 0x18 & 1;
    uVar2 = (iVar3 >> 0x17 == 0 ^ uVar2) << 0x1d | (iVar3 >> 0x16 == 0 ^ uVar2) << 0x1b |
            (iVar3 >> 1) << 0x10 & DAT_01027734 | iVar3 >> 0xc & 0x3ffU | uVar2 << 10 | DAT_01027738
    ;
    param_4 = (param_2 & 2) + param_4;
    *(short *)(param_4 + uVar4 * 2) = (short)DAT_0102773c;
    *(short *)(param_4 + (uVar4 + 1) * 2) = (short)uVar2;
    *(short *)(param_4 + (uVar4 + 2) * 2) = (short)(uVar2 >> 0x10);
    *(short *)(param_4 + (uVar4 + 3) * 2) = (short)DAT_01027728;
  }
  puVar1 = DAT_0102772c;
  if (param_1 < 0x10) {
    DAT_0102772c[param_1 + 1] = param_2 >> 6 & 0xfff | DAT_0102772c[param_1 + 1] & 0xfffff000;
    puVar1[param_1 + 1] = (param_4 >> 6 & 0x3ff) << 0xc | puVar1[param_1 + 1] & DAT_01027730;
    *puVar1 = 1 << (param_1 & 0xff) | *puVar1;
  }
  return;
}

