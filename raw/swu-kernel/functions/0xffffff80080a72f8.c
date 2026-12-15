// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080a72f8
// address: 0xffffff80080a72f8
// body: available
// range: 0xffffff80080a72f8-0xffffff80080a7523 inclusive
// range: 0xffffff80080a7528-0xffffff80080a756b inclusive
// range: 0xffffff80080a7570-0xffffff80080a7573 inclusive
// range: 0xffffff80080a7580-0xffffff80080a75fb inclusive
// range: 0xffffff80080a7600-0xffffff80080a7643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080a72f8(undefined8 param_1,uint param_2,undefined8 *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_70;
  undefined8 *******local_68;
  undefined8 *******local_60;
  undefined8 *******local_58;
  undefined8 *******local_50;
  long local_48;
  int *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20 [4];
  
  FUN_ffffff8008014090();
  local_70 = 0;
  local_68 = (undefined8 *******)0x0;
  lVar4 = sp_el0;
  local_20[2] = 0;
  local_60 = (undefined8 *******)0x0;
  local_58 = (undefined8 *******)0x0;
  local_50 = (undefined8 *******)0x0;
  local_48 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_40 = (int *)0x0;
  uStack_38 = 0;
  local_20[3] = 0xffffffff;
  local_20[0] = 0;
  local_20[1] = 0;
  if ((*(long *)(lVar4 + 0x720) == 0) && (iVar8 = FUN_ffffff80080a5b78(), iVar8 != 0)) {
    return -0xc;
  }
  puVar11 = (undefined1 *)0x0;
  if (param_3 != (undefined8 *)0x0) {
    puVar11 = auStack_b8;
    FUN_ffffff80080938e0(puVar11,0,0);
    uVar5 = sp_el0;
    FUN_ffffff80080935a8(auStack_b8,uVar5);
    local_a0 = *param_3;
    uStack_98 = local_a0;
  }
  lVar4 = sp_el0;
LAB_ffffff80080a73b4:
  do {
    iVar8 = FUN_ffffff80080a5fb0(param_1,param_2 & 1,&uStack_38,1);
    if (iVar8 != 0) {
LAB_ffffff80080a74cc:
      if (iVar8 == -4) {
        iVar8 = -0x201;
      }
      return iVar8;
    }
LAB_ffffff80080a73d0:
    piVar10 = (int *)FUN_ffffff80080a5190(&uStack_38);
    Hint_Prefetch(piVar10,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = *piVar10 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    piVar1 = piVar10 + 1;
    local_40 = piVar1;
    FUN_ffffff8008683b40(piVar1);
    iVar8 = FUN_ffffff80080a5a28(param_1,piVar10,&uStack_38,local_20,lVar4,0);
    if (iVar8 == 0) {
      iVar8 = *(int *)(lVar4 + 0x70);
      local_68 = &local_68;
      if (100 < iVar8) {
        iVar8 = 100;
      }
      local_58 = &local_58;
      local_70 = CONCAT44(local_70._4_4_,iVar8);
      local_60 = local_68;
      local_50 = local_58;
      FUN_ffffff8008275868(&local_70,piVar10 + 2);
      local_48 = lVar4;
      FUN_ffffff8008683fb8(piVar1);
      if (local_20[0] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a7574);
        (*pcVar7)();
      }
      if (param_4 == 0) {
        iVar8 = FUN_ffffff8008073140(local_20[0] + 0x10,puVar11);
        FUN_ffffff8008683b40(local_40);
        iVar9 = FUN_ffffff80080a5d70(param_1,&local_70,iVar8 == 0);
        if (iVar9 != 0) goto LAB_ffffff80080a74a8;
LAB_ffffff80080a74b0:
        if (iVar8 == 0) goto LAB_ffffff80080a74b4;
LAB_ffffff80080a7548:
        uVar6 = sp_el0;
        if (uVar6 == (*(ulong *)(local_20[0] + 0x28) & 0xfffffffffffffffe)) {
          FUN_ffffff8008682460(local_20[0] + 0x10);
        }
      }
      else {
        iVar8 = FUN_ffffff8008681fc8(local_20[0] + 0x10);
        if (iVar8 == 0) {
          iVar8 = -0xb;
          FUN_ffffff8008683b40(local_40);
          iVar9 = FUN_ffffff80080a5d70(param_1,&local_70,0);
          if (iVar9 != 0) goto LAB_ffffff80080a74a8;
          goto LAB_ffffff80080a7548;
        }
        FUN_ffffff8008683b40(local_40);
        iVar9 = FUN_ffffff80080a5d70(param_1,&local_70,1);
        if (iVar9 != 0) {
LAB_ffffff80080a74a8:
          if (0 < iVar9) {
            iVar9 = 0;
          }
          iVar8 = iVar9;
          goto LAB_ffffff80080a74b0;
        }
LAB_ffffff80080a74b4:
        iVar8 = 0;
      }
      FUN_ffffff80080a72a8(&local_70);
      goto LAB_ffffff80080a74c0;
    }
    if (iVar8 != -0xb) {
      if (iVar8 == 1) {
        iVar8 = 0;
LAB_ffffff80080a75a8:
        FUN_ffffff8008683fb8(piVar1);
        Hint_Prefetch(piVar10,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = *piVar10 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
LAB_ffffff80080a74c0:
        FUN_ffffff80080a5e78(local_30,&uStack_28);
        goto LAB_ffffff80080a74cc;
      }
      if (iVar8 != -0xe) goto LAB_ffffff80080a75a8;
      FUN_ffffff8008683fb8(piVar1);
      Hint_Prefetch(piVar10,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = *piVar10 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar8 = FUN_ffffff80080a55b0(param_1);
      if (iVar8 != 0) goto LAB_ffffff80080a74c0;
      if ((param_2 & 1) != 0) break;
      goto LAB_ffffff80080a73d0;
    }
    FUN_ffffff8008683fb8(piVar1);
    Hint_Prefetch(piVar10,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = *piVar10 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    FUN_ffffff80080a5e78(local_30,&uStack_28);
  } while( true );
  FUN_ffffff80080a5e78(local_30,&uStack_28);
  goto LAB_ffffff80080a73b4;
}

