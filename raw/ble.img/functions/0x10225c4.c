// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_010225c4
// address: 0x10225c4
// body: available
// range: 0x10225c4-0x10226c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_010225c4(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = DAT_010226cc;
  if (*param_1 == '\x02') {
    iVar4 = FUN_01021b80(param_2 - 1 & 0xffff,0,param_3,2,param_4);
    *(undefined4 *)(iVar4 + 8) = 0;
    FUN_010182d8(iVar4 + 8 + (uint)*(ushort *)(iVar4 + 6),param_1 + 1,param_2 - 1);
    puVar2 = DAT_010226d8;
    FUN_0101ceb0(*DAT_010226d8);
    FUN_01021c0c(1,DAT_010226e8,iVar4,1);
    FUN_0101ceb2(*puVar2);
  }
  else if (*param_1 == '\x04') {
    if (param_1[1] == '\'') {
      while ((3 < param_2 && (param_1[param_2 - 1] == '\0'))) {
        param_2 = param_2 - 1;
      }
      param_1[2] = (char)param_2 + -3;
      piVar3 = (int *)FUN_010288dc(8,DAT_010226cc,DAT_010226e0);
      if (piVar3 != (int *)0x0) {
        iVar5 = param_2 - 1;
        iVar4 = FUN_010288dc(iVar5,DAT_010226cc,DAT_010226e4);
        *piVar3 = iVar4;
        if (iVar4 == 0) {
          FUN_01028908(piVar3,DAT_010226cc,0x250);
        }
        else {
          FUN_010182d8(iVar4,param_1 + 1,iVar5);
          piVar3[1] = iVar5 + *piVar3;
          puVar2 = DAT_010226d8;
          FUN_0101ceb0(*DAT_010226d8);
          FUN_01021c0c(1,DAT_010226dc,piVar3,1);
          FUN_0101ceb2(*puVar2);
        }
      }
    }
    else {
      piVar3 = (int *)FUN_010288dc(8,DAT_010226cc,DAT_010226d0);
      iVar5 = param_2 - 1;
      iVar4 = FUN_010288dc(iVar5,uVar1,DAT_010226d4);
      *piVar3 = iVar4;
      FUN_010182d8(iVar4,param_1 + 1,iVar5);
      piVar3[1] = iVar5 + *piVar3;
      puVar2 = DAT_010226d8;
      FUN_0101ceb0(*DAT_010226d8);
      FUN_01021c0c(1,DAT_010226dc,piVar3,1);
      FUN_0101ceb2(*puVar2);
    }
  }
  return 1;
}

