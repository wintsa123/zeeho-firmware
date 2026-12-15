// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// rea decompile_all
// name: FUN_0001a2d6
// address: 0x1a2d6
// body: available
// range: 0x1a2d6-0x1a441 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001a2d6(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined1 auStack_20 [12];
  
  if (param_1 == (int *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1[0x10] != 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar3 = 0;
  bVar1 = false;
  local_24 = param_2;
  while( true ) {
    FUN_00019a44();
    if (param_1[0xe] != 0) {
      param_1[0xe] = param_1[0xe] + -1;
      if (*param_1 == 0) {
        iVar3 = FUN_0001af74();
        param_1[2] = iVar3;
      }
      if (param_1[4] != 0) {
        FUN_0001ac38(param_1 + 4);
      }
      FUN_00019a88();
      return 1;
    }
    if (local_24 == 0) break;
    if (!bVar1) {
      FUN_0001acc0(auStack_20);
    }
    FUN_00019a88();
    FUN_0001a87c();
    FUN_00019a44();
    if ((char)param_1[0x11] == -1) {
      *(undefined1 *)(param_1 + 0x11) = 0;
    }
    if (*(char *)((int)param_1 + 0x45) == -1) {
      *(undefined1 *)((int)param_1 + 0x45) = 0;
    }
    FUN_00019a88();
    iVar2 = FUN_0001acd8(auStack_20,&local_24);
    if (iVar2 == 0) {
      iVar2 = FUN_00019d7c(param_1);
      if (iVar2 == 0) {
        FUN_00019e2c(param_1);
        FUN_0001a99c();
      }
      else {
        if (*param_1 == 0) {
          FUN_00019a44();
          iVar3 = FUN_0001ad68(param_1[2]);
          FUN_00019a88();
        }
        FUN_0001ac08(param_1 + 9,local_24);
        FUN_00019e2c(param_1);
        iVar2 = FUN_0001a99c();
        if (iVar2 == 0) {
          _DAT_e000ed04 = 0x10000000;
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
      }
    }
    else {
      FUN_00019e2c(param_1);
      FUN_0001a99c();
      iVar2 = FUN_00019d7c(param_1);
      if (iVar2 != 0) {
        if (iVar3 == 0) {
          return 0;
        }
        FUN_00019a44();
        iVar3 = 0;
        if (param_1[9] != 0) {
          iVar3 = 5 - *(int *)param_1[0xc];
        }
        FUN_0001aec0(param_1[2],iVar3);
        FUN_00019a88();
        return 0;
      }
    }
    bVar1 = true;
  }
  if (iVar3 == 0) {
    FUN_00019a88();
    return 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

