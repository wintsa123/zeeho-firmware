// 功能：功能未能确认；函数体调用了 FUN_1001d834、FUN_1001d6fc。
// rea decompile_all
// name: FUN_1001c810
// address: 0x1001c810
// body: available
// range: 0x1001c810-0x1001c8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c810(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [12];
  uint local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [32];
  
  FUN_1001d834(param_1,*(undefined4 *)(param_2 + 0x14),auStack_50,0x18);
  cVar1 = FUN_1001d6fc(auStack_50,6);
  *(uint *)(param_2 + 0xc) = local_44;
  *param_2 = cVar1;
  if (((local_44 == 0xffffffff) || (*(uint *)(param_1 + 0x10) < local_44)) || (local_44 < 0x14)) {
    param_2[0xc] = '\x18';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    if (cVar1 != '\x05') {
      *param_2 = '\x05';
      FUN_1001d730(param_1,*(undefined4 *)(param_2 + 0x14),auStack_50,6,5,1);
    }
  }
  else {
    if ((*(int *)(param_1 + 0xc) - 0x14U < local_44) && (local_44 < *(uint *)(param_1 + 0x10))) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar4 = local_44 - 0x14;
    iVar2 = 0;
    if (uVar4 != 0) {
      uVar5 = 0;
      uVar3 = 0;
      while( true ) {
        if (uVar4 <= uVar3 + 0x20) break;
        FUN_1001d834(param_1,uVar3 + *(int *)(param_2 + 0x14) + 0x14,auStack_38);
        uVar5 = FUN_1001d6ac(uVar5,auStack_38);
        uVar3 = uVar3 + 0x20;
      }
      FUN_1001d834(param_1,uVar3 + *(int *)(param_2 + 0x14) + 0x14,auStack_38,uVar4 - uVar3);
      iVar2 = FUN_1001d6ac(uVar5,auStack_38,uVar4 - uVar3);
    }
    if (local_40 == iVar2) {
      iVar2 = *(int *)(param_2 + 0x14);
      param_2[1] = '\x01';
      FUN_1001d834(param_1,iVar2 + 0x18,param_2 + 4);
      *(int *)(param_2 + 0x18) = iVar2 + 0x1c;
      *(undefined4 *)(param_2 + 0x10) = local_3c;
      return;
    }
  }
  param_2[1] = '\0';
  return;
}

