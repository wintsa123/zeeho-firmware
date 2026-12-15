// 功能：功能未能确认；检查 *param_2 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0101b75c
// address: 0x101b75c
// body: available
// range: 0x101b75c-0x101b80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0101b75c(undefined4 param_1,uint *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *unaff_r7;
  
  if (param_2[2] == 0) {
    uVar2 = 1;
    if (param_2[6] != 0) {
      uVar2 = 0xffffffff;
    }
    param_2[2] = uVar2;
  }
  if (-1 < (int)(*param_2 << 0x1b)) {
    puVar3 = (undefined4 *)*param_4;
    *param_4 = puVar3 + 1;
    unaff_r7 = (undefined1 *)*puVar3;
  }
  iVar5 = 0;
  do {
    uVar2 = param_2[6];
    if (uVar2 != 0) {
      if (uVar2 == 1) {
        if (*(char *)(param_2[5] + (uint)*(byte *)*param_3) == '\0') {
          uVar1 = 1;
          if (iVar5 == 0) goto LAB_0101b7a0;
LAB_0101b7f0:
          if (((*param_2 & 0x10) == 0) && (param_2[3] = param_2[3] + 1, param_2[6] != 0)) {
            *unaff_r7 = 0;
          }
          uVar1 = 0;
          param_2[4] = param_2[4] + iVar5;
LAB_0101b7a0:
          return CONCAT44(param_1,uVar1);
        }
      }
      else if ((uVar2 != 2) || ((*(byte *)(DAT_0101b810 + (uint)*(byte *)*param_3) & 8) != 0))
      goto LAB_0101b7f0;
    }
    iVar5 = iVar5 + 1;
    if ((*param_2 & 0x10) == 0) {
      *unaff_r7 = *(undefined1 *)*param_3;
      unaff_r7 = unaff_r7 + 1;
    }
    iVar4 = param_3[1];
    *param_3 = *param_3 + 1;
    uVar2 = param_2[2];
    param_3[1] = iVar4 + -1;
    param_2[2] = uVar2 - 1;
    if ((uVar2 - 1 == 0) ||
       ((iVar4 + -1 < 1 && (iVar4 = (*(code *)param_2[0x60])(param_1,param_3), iVar4 != 0))))
    goto LAB_0101b7f0;
  } while( true );
}

