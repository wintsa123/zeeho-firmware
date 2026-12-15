// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081a6fc8
// address: 0xffffff80081a6fc8
// body: available
// range: 0xffffff80081a6fc8-0xffffff80081a71c3 inclusive
// range: 0xffffff80081a71c8-0xffffff80081a71d3 inclusive
// range: 0xffffff80081a71d8-0xffffff80081a71e3 inclusive
// range: 0xffffff80081a71e8-0xffffff80081a720b inclusive
// range: 0xffffff80081a7210-0xffffff80081a723b inclusive
// range: 0xffffff80081a7240-0xffffff80081a729b inclusive
// range: 0xffffff80081a72a0-0xffffff80081a737b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081a6fc8(undefined4 param_1,undefined8 param_2,ulong param_3)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint *puVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *local_28;
  undefined8 local_20;
  long local_18;
  undefined8 uStack_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (((param_3 & 0x18ff1000) != 0) || ((param_3 & 0xe700efff) == 0)) {
    return -0x16;
  }
  uVar10 = FUN_ffffff800817c7b8(param_1);
  uVar2 = uVar10 & 0xfffffffffffffffc;
  if (uVar2 == 0) {
    return -9;
  }
  if (*(undefined **)(uVar2 + 0x28) != &DAT_ffffff80086ab5a8) {
    lVar13 = -0x16;
    goto joined_r0xffffff80081a7198;
  }
  uVar7 = (uint)((param_3 ^ 0x2000000) >> 0x19) & 1;
  uVar9 = uVar7 | 2;
  if ((param_3 & 0x1000000) == 0) {
    uVar9 = uVar7;
  }
  iVar8 = FUN_ffffff800816c7f0(0xffffff9c,param_2,uVar9,&local_20,0);
  lVar13 = (long)iVar8;
  if (iVar8 != 0) goto joined_r0xffffff80081a7198;
  iVar8 = FUN_ffffff8008167998(local_20,*(undefined8 *)(local_18 + 0x30),4);
  lVar13 = (long)iVar8;
  if (iVar8 != 0) {
    FUN_ffffff8008166990(&local_20);
    goto joined_r0xffffff80081a7198;
  }
  if (((local_18 == 0) || (*(long *)(local_18 + 0x60) == 0)) ||
     (pcVar12 = *(code **)(*(long *)(local_18 + 0x60) + 0x68), pcVar12 == (code *)0x0)) {
    local_28 = &local_20;
    local_8 = local_18;
  }
  else {
    local_28 = &uStack_10;
    (*pcVar12)(&local_20);
    FUN_ffffff8008166990(&local_20);
  }
  lVar14 = *(long *)(uVar2 + 200);
  lVar15 = *(long *)(local_8 + 0x30);
  FUN_ffffff8008681820(lVar14 + 0x50);
  uVar9 = (uint)param_3 & 0x84000fff | 0x800a000;
  puVar11 = (uint *)FUN_ffffff80081a4730(lVar14,lVar15);
  if (puVar11 == (uint *)0x0) {
LAB_ffffff80081a7240:
    puVar11 = (uint *)FUN_ffffff8008150870(DAT_ffffff80089bea18,0x24000c0);
    if (puVar11 == (uint *)0x0) {
      lVar13 = -0xc;
    }
    else {
      FUN_ffffff80081a55d8(puVar11,FUN_ffffff80081a69c8);
      *puVar11 = uVar9;
      iVar8 = DAT_ffffff80089bea28;
      lVar13 = -0x1c;
      puVar11[0x14] = 0xffffffff;
      if (*(int *)(*(long *)(lVar14 + 0xd0) + 0xc) < iVar8) {
        FUN_ffffff80082721b8(0x24000c0);
        FUN_ffffff8008683b40(lVar14 + 0xa0);
        uVar9 = FUN_ffffff80082731b0(lVar14 + 0xa8,puVar11,1,0,0x2000000);
        if (-1 < (int)uVar9) {
          puVar11[0x14] = uVar9;
          FUN_ffffff80081a4ad0(puVar11);
        }
        FUN_ffffff8008683fb8(lVar14 + 0xa0);
        puVar6 = (undefined8 *)sp_el0;
        iVar8 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar8 + -1;
        if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        if (0 < (int)uVar9) {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          iVar8 = FUN_ffffff80081a5078(puVar11,lVar14,lVar15,0,0);
          lVar13 = (long)iVar8;
          if (iVar8 == 0) {
            piVar1 = (int *)(*(long *)(lVar14 + 0xd0) + 0xc);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = *piVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            lVar13 = (long)(int)puVar11[0x14];
          }
          else {
            FUN_ffffff80081a6740(lVar14,puVar11);
          }
        }
        else {
          lVar13 = (long)(int)uVar9;
        }
      }
      FUN_ffffff80081a4b10(puVar11);
    }
  }
  else {
    FUN_ffffff8008683b40(puVar11 + 8);
    uVar7 = *puVar11;
    if ((param_3 & 0x20000000) == 0) {
      FUN_ffffff80081a4e08(puVar11,uVar9);
    }
    else {
      FUN_ffffff80081a4e08(puVar11,uVar9 | uVar7);
    }
    uVar3 = *puVar11;
    FUN_ffffff8008683fb8(puVar11 + 8);
    if ((uVar7 != uVar3) &&
       ((uVar3 & (*(uint *)(lVar15 + 0x214) ^ 0xffffffff)) != 0 ||
        (uVar7 & (uVar3 ^ 0xffffffff)) != 0)) {
      FUN_ffffff80081a4608(lVar15);
    }
    uVar7 = puVar11[0x14];
    FUN_ffffff80081a4b10(puVar11);
    if (uVar7 == 0xfffffffe) goto LAB_ffffff80081a7240;
    lVar13 = (long)(int)uVar7;
  }
  FUN_ffffff8008681908(lVar14 + 0x50);
  FUN_ffffff8008166990(local_28);
joined_r0xffffff80081a7198:
  if ((uVar10 & 1) == 0) {
    return lVar13;
  }
  FUN_ffffff800815d7d8(uVar2);
  return lVar13;
}

