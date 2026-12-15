// 功能：功能未能确认；可见将 0 写入 *DAT_00029ba4 的操作。
// rea decompile_all
// name: FUN_00029974
// address: 0x29974
// body: available
// range: 0x29974-0x2999f inclusive
// range: 0x299ac-0x29a59 inclusive
// range: 0x29a8a-0x29b6d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029974(void)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int local_c [2];
  
  local_c[0] = 0;
  sVar1 = *(short *)((undefined4 *)*DAT_00029b9c + 1);
  if (sVar1 == 0) {
    bVar2 = *DAT_00029ba0;
    cVar4 = *(char *)(DAT_00029b9c + 3);
    switch(bVar2) {
    case 0x27:
      goto switchD_0002999c_caseD_27;
    default:
      goto switchD_00029b6a_caseD_28;
    case 0x2e:
      goto switchD_0002999c_caseD_2e;
    case 0x2f:
      goto switchD_0002999c_caseD_2f;
    case 0x31:
      goto switchD_0002999c_caseD_31;
    }
  }
  bVar2 = **(byte **)*DAT_00029b9c;
  *DAT_00029ba0 = bVar2;
  cVar4 = *(char *)(DAT_00029b9c + 3);
  switch(bVar2) {
  case 0x27:
    goto switchD_0002999c_caseD_27;
  default:
    goto switchD_0002999c_caseD_28;
  case 0x2e:
switchD_0002999c_caseD_2e:
    goto joined_r0x000299c4;
  case 0x2f:
switchD_0002999c_caseD_2f:
    if (cVar4 == '\x01') {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    break;
  case 0x31:
switchD_0002999c_caseD_31:
    bVar5 = cVar4 == '\x01';
  }
  if (bVar5) {
LAB_000299c6:
    FUN_00029ed4(*(undefined2 *)(DAT_00029b9c + 4),1);
    return;
  }
LAB_000299b0:
  if (sVar1 == 0) {
switchD_00029b6a_caseD_28:
    FUN_00029ed4(*(undefined2 *)(DAT_00029b9c + 4),1);
    return;
  }
switchD_0002999c_caseD_28:
  iVar3 = FUN_000298c8(bVar2,local_c);
  if (iVar3 == 0) {
    FUN_00029900(0x11);
    return;
  }
  iVar3 = FUN_0002ac4c(*(undefined4 *)(local_c[0] + 8));
  if (iVar3 == 0) {
    if ((*(char *)(DAT_00029b9c + 3) == '\x01') && (*(char *)(local_c[0] + 1) != '\x02')) {
      FUN_00029ed4(*(undefined2 *)(DAT_00029b9c + 4),1);
      return;
    }
    FUN_00029900(0x7f);
    return;
  }
  iVar3 = FUN_0002ac90(*(undefined4 *)(local_c[0] + 4));
  if (iVar3 == 0) {
    FUN_00029900(0x33);
    return;
  }
  if (*(char *)(local_c[0] + 1) == '\0') {
LAB_00029a3e:
    *DAT_00029ba4 = 0;
  }
  else {
    iVar3 = *(int *)*DAT_00029b9c;
    bVar2 = *(byte *)(iVar3 + 1);
    if (-1 < *(char *)(iVar3 + 1)) goto LAB_00029a3e;
    *DAT_00029ba4 = 1;
    *(byte *)(iVar3 + 1) = bVar2 & 0x7f;
  }
  bVar2 = *DAT_00029ba0;
  if (bVar2 < 0x3f) {
    switch(bVar2) {
    case 0x10:
      FUN_0002ad8c(*DAT_00029b9c,*(undefined2 *)((int)DAT_00029b9c + 0xe),DAT_00029b9c[1]);
      break;
    case 0x11:
      FUN_0002af04(*DAT_00029b9c,*(undefined2 *)((int)DAT_00029b9c + 0xe),DAT_00029b9c[1]);
      break;
    default:
      goto switchD_00029a56_caseD_12;
    case 0x14:
      FUN_0002af7c(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x19:
      FUN_0002afe4(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x22:
      FUN_0002b3c8(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x27:
      FUN_0002c2b8(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x28:
      FUN_0002bea0(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x2e:
      FUN_0002b6e4(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x2f:
      FUN_0002bbec(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x31:
      FUN_0002b890(*DAT_00029b9c,DAT_00029b9c[1]);
      break;
    case 0x3e:
      FUN_0002bad4(*DAT_00029b9c,DAT_00029b9c[1]);
    }
  }
  else {
    if (bVar2 == 0x85) {
      FUN_0002bb1c(*DAT_00029b9c,DAT_00029b9c[1]);
      return;
    }
switchD_00029a56_caseD_12:
    FUN_00029900(0x11);
  }
  return;
switchD_0002999c_caseD_27:
joined_r0x000299c4:
  if (cVar4 == '\x01') goto LAB_000299c6;
  goto LAB_000299b0;
}

