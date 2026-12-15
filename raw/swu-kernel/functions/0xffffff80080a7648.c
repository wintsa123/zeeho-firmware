// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080a7648
// address: 0xffffff80080a7648
// body: available
// range: 0xffffff80080a7648-0xffffff80080a783b inclusive
// range: 0xffffff80080a7840-0xffffff80080a79db inclusive
// range: 0xffffff80080a79e0-0xffffff80080a7a33 inclusive
// range: 0xffffff80080a7a38-0xffffff80080a7aa3 inclusive
// range: 0xffffff80080a7aa8-0xffffff80080a7acf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080a7648
                (long param_1,ulong param_2,undefined4 param_3,undefined8 *param_4,long param_5)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  ulong *puVar4;
  int *piVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  int *local_128;
  long local_120;
  long local_118;
  undefined8 local_110;
  undefined1 auStack_108 [24];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 *******local_c0 [3];
  undefined8 *******local_a8 [3];
  undefined8 local_90;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  int *local_40;
  long local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined8 *******local_18;
  long *local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_120 = 0;
  local_118 = 0;
  local_110 = 0;
  local_10 = (long *)0x0;
  local_8 = 0xffffffff;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (int *)0x0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = (undefined8 *******)0x0;
  if (param_1 == param_5) {
    return 0xffffffea;
  }
  if (param_4 == (undefined8 *)0x0) {
    local_a8[0] = local_a8;
    local_90 = 0;
    local_c0[0] = local_c0;
    uVar11 = FUN_ffffff80080a5fb0(param_5,(uint)param_2 & 1,&local_120,1);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    local_8 = CONCAT44(local_8._4_4_,0xffffffff);
    local_18 = local_c0;
    local_10 = &local_120;
    uVar8 = FUN_ffffff80080a63b0(param_1,param_3,param_2 & 0xffffffff,&local_70,&local_128);
    if (uVar8 != 0) {
      FUN_ffffff80080a5e78(local_118,&local_110);
      return (ulong)uVar8;
    }
    puVar10 = (undefined1 *)0x0;
  }
  else {
    lVar3 = sp_el0;
    FUN_ffffff80080938e0(auStack_108,(param_2 & 0xffffffff ^ 2) >> 1 & 1,0);
    FUN_ffffff80080935a8(auStack_108,lVar3);
    local_e8 = *param_4;
    local_f0 = FUN_ffffff80080934f0(local_e8,*(undefined8 *)(lVar3 + 0x7a8));
    local_a8[0] = local_a8;
    local_90 = 0;
    local_c0[0] = local_c0;
    uVar8 = FUN_ffffff80080a5fb0(param_5,(uint)param_2 & 1,&local_120,1);
    uVar11 = (ulong)uVar8;
    if (uVar8 != 0) {
      puVar10 = auStack_108;
      goto LAB_ffffff80080a7850;
    }
    puVar10 = auStack_108;
    local_8 = CONCAT44(local_8._4_4_,0xffffffff);
    local_18 = local_c0;
    local_10 = &local_120;
    uVar8 = FUN_ffffff80080a63b0(param_1,param_3,param_2 & 0xffffffff,&local_70,&local_128);
    uVar11 = (ulong)uVar8;
    if (uVar8 != 0) {
      puVar10 = auStack_108;
      FUN_ffffff80080a5e78(local_118,&local_110);
      goto LAB_ffffff80080a7850;
    }
  }
  if ((local_38 == local_120) && (local_30 == local_118)) {
    if ((int)local_28 != (int)local_110) goto LAB_ffffff80080a7784;
    FUN_ffffff8008683fb8(local_128 + 1);
    Hint_Prefetch(local_128,2,0,1);
    do {
      cVar7 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_128,0x10);
      if (bVar2) {
        *local_128 = *local_128 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    uVar11 = 0xffffffea;
  }
  else {
LAB_ffffff80080a7784:
    FUN_ffffff80080a5728(local_128,&local_70,puVar10);
    FUN_ffffff8008683b40(local_128 + 1);
    piVar5 = local_128;
    if ((local_38 == local_120) && (local_30 == local_118)) {
      if ((int)local_28 == (int)local_110) {
        FUN_ffffff8008683fb8(local_128 + 1);
        lVar3 = local_20;
        if (local_18 == (undefined8 *******)0x0) {
          if ((local_20 == 0) || (uVar11 = sp_el0, *(ulong *)(local_20 + 0x30) == uVar11)) {
            uVar11 = 0;
            goto LAB_ffffff80080a7818;
          }
          FUN_ffffff8008683b40(local_40);
          uVar8 = FUN_ffffff80080a5be0(param_5,&local_40,&local_20,uVar11);
          if ((uVar8 != 0) && ((*(ulong *)(local_20 + 0x28) & 0xfffffffffffffffe) == uVar11)) {
            FUN_ffffff8008682460(local_20 + 0x10);
          }
          FUN_ffffff80080a6938(local_20);
          FUN_ffffff8008683fb8(local_40);
        }
        else {
          if (local_20 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a7aa4);
            (*pcVar6)();
          }
          lVar1 = local_20 + 0x10;
          uVar8 = FUN_ffffff8008073308(lVar1,puVar10,local_c0);
          FUN_ffffff8008683b40(local_40);
          if ((uVar8 == 0) || (cVar7 = FUN_ffffff80080733a8(lVar1,local_c0), cVar7 == '\0')) {
            uVar9 = FUN_ffffff80080a5d70(param_5,&local_70,1);
            if (uVar9 != 0) goto LAB_ffffff80080a7a08;
LAB_ffffff80080a79c0:
            uVar8 = 0;
          }
          else {
            uVar9 = FUN_ffffff80080a5d70(param_5,&local_70,0);
            if (uVar9 != 0) {
LAB_ffffff80080a7a08:
              if (0 < (int)uVar9) {
                uVar9 = 0;
              }
              uVar8 = uVar9;
              if (uVar9 == 0) goto LAB_ffffff80080a79c0;
            }
            uVar11 = sp_el0;
            if ((*(ulong *)(lVar3 + 0x28) & 0xfffffffffffffffe) == uVar11) {
              FUN_ffffff8008682460(lVar1);
            }
          }
          FUN_ffffff80080a72a8(&local_70);
        }
        if (uVar8 == 0xfffffffc) {
          uVar8 = 0xfffffff5;
        }
        uVar11 = (ulong)uVar8;
        goto LAB_ffffff80080a7818;
      }
    }
    if ((local_40 != (int *)0x0) && (local_40 != local_128 + 1)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a77c8);
      (*pcVar6)();
    }
    FUN_ffffff8008275958(&local_70,local_128 + 2);
    Hint_Prefetch(piVar5,2,0,1);
    do {
      cVar7 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = *piVar5 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((puVar10 == (undefined1 *)0x0) || (*(long *)(puVar10 + 0x40) != 0)) {
      puVar4 = (ulong *)sp_el0;
      uVar8 = 0xfffffdff;
      if ((*puVar4 & 1) == 0) {
        uVar8 = 0xfffffff5;
      }
      uVar11 = (ulong)uVar8;
    }
    else {
      uVar11 = 0xffffff92;
    }
    FUN_ffffff8008683fb8(local_128 + 1);
  }
LAB_ffffff80080a7818:
  FUN_ffffff80080a5e78(local_30,&local_28);
  FUN_ffffff80080a5e78(local_118,&local_110);
  if (puVar10 == (undefined1 *)0x0) {
    return uVar11;
  }
LAB_ffffff80080a7850:
  FUN_ffffff8008093d78(puVar10);
  return uVar11;
}

