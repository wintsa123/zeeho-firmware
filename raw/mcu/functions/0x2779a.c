// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0002779a
// address: 0x2779a
// body: available
// range: 0x2779a-0x277ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002779a(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  
  pcVar4 = *(char **)(*(int *)(param_3 + 4) + 0x10);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\x01')) {
    return param_1;
  }
  pcVar4 = *(char **)(*(int *)(*(int *)(*param_2 + 4) + 0x10) + 4);
  uVar1 = 1;
  switch(param_1) {
  case 0:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 0xc);
    break;
  case 1:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 10);
    break;
  case 2:
    if (*(short *)(pcVar4 + 0xc) < *(short *)((int)param_2 + 0xe)) {
      if (pcVar4[1] == '\x01') {
        if (*(short *)(pcVar4 + 6) < *(short *)((int)param_2 + 0xe)) {
          *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 6);
        }
      }
      iVar2 = (int)*(short *)((int)param_2 + 0xe) - (uint)*(ushort *)(pcVar4 + 4);
      if (*(short *)(pcVar4 + 0xc) < iVar2) {
        *(short *)((int)param_2 + 0xe) = (short)iVar2;
      }
      else {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 0xc);
      }
    }
    break;
  case 3:
    iVar5 = (int)*(short *)((int)param_2 + 0xe);
    iVar2 = (int)*(short *)(pcVar4 + 10);
    if (iVar2 <= iVar5) goto LAB_00027850;
    if (*pcVar4 == '\x01') {
      if (iVar5 < *(short *)(pcVar4 + 8)) {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 8);
      }
    }
    iVar2 = (int)*(short *)((int)param_2 + 0xe) + (uint)*(ushort *)(pcVar4 + 2);
    if (iVar2 < *(short *)(pcVar4 + 10)) {
      *(short *)((int)param_2 + 0xe) = (short)iVar2;
    }
    else {
      *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 10);
    }
  }
  iVar5 = (int)*(short *)((int)param_2 + 0xe);
  iVar2 = (int)*(short *)(pcVar4 + 10);
  if ((iVar5 < iVar2) && (uVar1 = param_1, iVar5 <= *(short *)(pcVar4 + 0xc))) {
    uVar1 = 0;
  }
LAB_00027850:
  iVar2 = iVar2 - *(short *)(pcVar4 + 0xc);
  cVar3 = (char)(((iVar5 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar2 * -0x80) / iVar2);
  *(char *)(param_2 + 2) = cVar3;
  if (cVar3 < *(char *)((int)param_2 + 9)) {
    cVar3 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar3;
  return uVar1;
}

