// 功能：功能未能确认；可见将 0xff 写入 iVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_1001fce0
// address: 0x1001fce0
// body: available
// range: 0x1001fce0-0x1001fd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001fce0(char *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = DAT_1001fd6c;
  iVar4 = *DAT_1001fd6c;
  if ((((iVar4 != 0) && (*(char *)(iVar4 + 0x30) == '\x02')) && (*(char *)(iVar4 + 0x32) != '\0'))
     && (*(char *)(iVar4 + 0x33) != '\0')) {
    iVar4 = FUN_10020e78(param_2 + 0xb);
    cVar1 = *param_1;
    *(char *)(iVar4 + 7) = cVar1;
    *(undefined2 *)(iVar4 + 4) = 0xff;
    *(short *)(iVar4 + 10) = (short)param_2 + -1;
    *(bool *)(iVar4 + 8) = cVar1 != '\x03';
    *(undefined1 *)(iVar4 + 9) = 1;
    FUN_10028468(iVar4 + 0xc,param_1 + 1);
    uVar3 = thunk_EXT_FUN_1fffe168(0x20);
    FUN_10020cc4(*piVar2 + 0x1c,iVar4);
    iVar4 = *piVar2;
    *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
    thunk_EXT_FUN_1fffe176(uVar3);
    iVar4 = thunk_EXT_FUN_200031fc(9,0);
    if (iVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10029f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_10029f2c)(iVar4,1);
      return;
    }
  }
  return;
}

