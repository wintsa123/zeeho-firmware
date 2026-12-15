// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0007a0ec
// address: 0x7a0ec
// body: available
// range: 0x7a0ec-0x7a139 inclusive
// range: 0x7a204-0x7a2a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007a0ec(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_0007a2a8;
  *(int *)(DAT_0007a2a8 + 200) = param_1;
  *(uint *)(iVar1 + 0xcc) = param_2;
  if (param_1 == DAT_0007a2ac) {
switchD_0007a136_caseD_f1b64:
    FUN_00079b74(param_2 & 0xff);
  }
  else {
    FUN_00040c00(DAT_0007a2b0);
    FUN_00040c88(4,DAT_0007a2bc,DAT_0007a2b8,0x927,DAT_0007a2b4,param_1,param_2);
    iVar1 = DAT_0007a2c0;
    switch(param_1) {
    case 0xf1b33:
      FUN_00079a1c(param_2 & 0xff);
      break;
    case 0xf1b34:
      FUN_00079c08(param_2 & 0xff);
      break;
    case 0xf1b35:
      FUN_00079c2c(param_2 & 0xff);
      break;
    case 0xf1b36:
      FUN_0007a0d4(param_2 & 0xff);
      break;
    case 0xf1b37:
      FUN_00079d30(param_2 & 0xff);
      break;
    case 0xf1b3d:
      FUN_00079e5c(param_2 & 0xff);
      break;
    case 0xf1b3f:
      FUN_00079eb4(param_2 & 0xff);
      break;
    case 0xf1b40:
      FUN_00079e9c(param_2 & 0xff);
      break;
    case 0xf1b41:
      FUN_00079ab4(param_2 & 0xffff);
      break;
    case 0xf1b42:
      FUN_00079ae4(param_2 & 0xffff);
      break;
    case 0xf1b43:
      FUN_00079b14(param_2 & 0xffff);
      break;
    case 0xf1b49:
      FUN_00079800(param_2 & 0xff);
      break;
    case 0xf1b4b:
      FUN_00079d18(param_2 & 0xff);
      break;
    case 0xf1b4c:
      *(char *)(DAT_0007a2c0 + 0x140) = (char)param_2;
      FUN_0004bcb0(9,iVar1 + 300);
      FUN_000797d0(param_2 & 0xff);
      break;
    case 0xf1b4d:
      FUN_00079c50(param_2 & 0xff);
      break;
    case 0xf1b5c:
      FUN_00079a5c(param_2 & 0xff);
      break;
    case 0xf1b5e:
      FUN_00079a04(param_2 & 0xff);
      break;
    case 0xf1b61:
      FUN_00079fc8(param_2 & 0xff);
      break;
    case 0xf1b64:
      goto switchD_0007a136_caseD_f1b64;
    }
  }
  return;
}

