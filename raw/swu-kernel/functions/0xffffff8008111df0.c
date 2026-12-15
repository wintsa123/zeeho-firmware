// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008111df0
// address: 0xffffff8008111df0
// body: available
// range: 0xffffff8008111df0-0xffffff8008111ff3 inclusive
// range: 0xffffff8008111ff8-0xffffff8008111ffb inclusive
// range: 0xffffff8008112000-0xffffff800811200b inclusive
// range: 0xffffff8008112010-0xffffff80081120cb inclusive
// range: 0xffffff80081120d0-0xffffff80081120e3 inclusive
// range: 0xffffff80081120e8-0xffffff80081120fb inclusive
// range: 0xffffff8008112100-0xffffff8008112383 inclusive
// range: 0xffffff8008112388-0xffffff8008112393 inclusive
// range: 0xffffff8008112398-0xffffff80081123af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008111df0(long param_1,ulong param_2,long param_3)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  uint local_100;
  ulong local_f0;
  ulong auStack_e8 [13];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 auStack_68 [13];
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0x50) == 0) && (*(long *)(param_1 + 0x58) == 0)) {
    return;
  }
  uVar13 = (uint)param_2 & 0xfff;
  uVar2 = (int)param_3 + 1U & 0xfff;
  uVar17 = param_2 + 0xfff >> 0xc;
  if (param_3 == -1) {
    uVar16 = 0xffffffffffffffff;
  }
  else {
    local_80 = 0;
    uStack_78 = 0;
    uVar16 = param_3 + 1 >> 0xc;
    if (uVar16 <= uVar17) goto LAB_ffffff8008111f64;
  }
  uStack_78 = 0;
  local_80 = 0;
  uVar12 = uVar17;
  do {
    uVar11 = uVar16 - uVar12;
    if (0xe < uVar11) {
      uVar11 = 0xe;
    }
    iVar8 = FUN_ffffff80081115d8(&local_80,param_1,uVar12,uVar11,&local_f0);
    if (iVar8 == 0) break;
    if (((int)local_80 != 0) && (uVar12 = local_f0, local_f0 < uVar16)) {
      iVar8 = 0;
      puVar10 = auStack_e8;
      puVar15 = auStack_68;
      puVar18 = local_70;
      do {
        if (((uint)puVar18 >> 1 & 1) == 0) {
          puVar3 = puVar18;
          if ((puVar18[4] & 1) != 0) {
            puVar3 = (undefined8 *)(puVar18[4] - 1);
          }
          iVar9 = FUN_ffffff800826f530(0,puVar3);
          if (iVar9 == 0) {
            if (puVar18[2] != uVar12) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008111ffc);
              (*pcVar7)();
            }
            if (((uint)*puVar18 >> 0xf & 1) == 0) {
              FUN_ffffff8008111cb8(param_1,puVar18);
            }
            FUN_ffffff80080fe170(puVar18);
          }
          if ((uint)local_80 <= iVar8 + 1U) break;
        }
        else {
          FUN_ffffff80081116a8(param_1,uVar12,puVar18);
          if ((uint)local_80 <= iVar8 + 1U) break;
        }
        iVar8 = iVar8 + 1;
        uVar12 = *puVar10;
        puVar18 = (undefined8 *)*puVar15;
        puVar10 = puVar10 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar12 < uVar16);
    }
    FUN_ffffff8008111640(&local_80);
    if ((int)local_80 != 0) {
      FUN_ffffff8008111400(&local_80);
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < uVar16);
LAB_ffffff8008111f64:
  local_100 = uVar2;
  if (((param_2 & 0xfff) != 0) &&
     (puVar10 = (ulong *)FUN_ffffff80080ffc18(param_1,uVar17 - 1,2,0), puVar10 != (ulong *)0x0)) {
    uVar14 = 0x1000;
    if (uVar16 < uVar17) {
      local_100 = 0;
      uVar14 = uVar2;
    }
    if (((uint)*puVar10 >> 0xf & 1) != 0) {
      FUN_ffffff80080fe308(puVar10,0xf);
    }
    lVar6 = sp_el0;
    *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
    *(int *)(lVar6 + 0x7e8) = *(int *)(lVar6 + 0x7e8) + 1;
    if (uVar13 < uVar14) {
      FUN_ffffff8008270600
                ((((ulong)puVar10 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar13,0,
                 uVar14 - uVar13);
    }
    lVar6 = sp_el0;
    iVar8 = *(int *)(lVar6 + 0x7e8) + -1;
    *(int *)(lVar6 + 0x7e8) = iVar8;
    if (iVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008112384);
      (*pcVar7)();
    }
    puVar15 = (undefined8 *)sp_el0;
    iVar8 = *(int *)(puVar15 + 2);
    *(int *)(puVar15 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff800801a8c8(puVar10);
    if ((*puVar10 & 0x6000) != 0) {
      pcVar7 = *(code **)(*(long *)(puVar10[1] + 0x68) + 0x40);
      if (pcVar7 == (code *)0x0) {
        pcVar7 = FUN_ffffff8008195ab8;
      }
      (*pcVar7)(puVar10,uVar13,uVar14 - uVar13);
    }
    FUN_ffffff80080fe170(puVar10);
    if ((puVar10[4] & 1) != 0) {
      puVar10 = (ulong *)(puVar10[4] - 1);
    }
    piVar1 = (int *)((long)puVar10 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar8 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 == 0) {
      FUN_ffffff8008110880(puVar10);
    }
  }
  if ((local_100 != 0) &&
     (puVar10 = (ulong *)FUN_ffffff80080ffc18(param_1,uVar16,2,0), puVar10 != (ulong *)0x0)) {
    if (((uint)*puVar10 >> 0xf & 1) != 0) {
      FUN_ffffff80080fe308(puVar10,0xf);
    }
    lVar6 = sp_el0;
    *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
    *(int *)(lVar6 + 0x7e8) = *(int *)(lVar6 + 0x7e8) + 1;
    FUN_ffffff8008270600(((ulong)puVar10 & 0xffffffff) << 6 | 0xffffffc000000000,0,local_100);
    iVar8 = *(int *)(lVar6 + 0x7e8) + -1;
    *(int *)(lVar6 + 0x7e8) = iVar8;
    if (iVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008112394);
      (*pcVar7)();
    }
    puVar15 = (undefined8 *)sp_el0;
    iVar8 = *(int *)(puVar15 + 2);
    *(int *)(puVar15 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff800801a8c8(puVar10);
    if ((*puVar10 & 0x6000) != 0) {
      pcVar7 = *(code **)(*(long *)(puVar10[1] + 0x68) + 0x40);
      if (pcVar7 == (code *)0x0) {
        pcVar7 = FUN_ffffff8008195ab8;
      }
      (*pcVar7)(puVar10,0,local_100);
    }
    FUN_ffffff80080fe170(puVar10);
    if ((puVar10[4] & 1) != 0) {
      puVar10 = (ulong *)(puVar10[4] - 1);
    }
    piVar1 = (int *)((long)puVar10 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar8 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 == 0) {
      FUN_ffffff8008110880(puVar10);
    }
  }
  if (uVar16 <= uVar17) {
    return;
  }
  uVar12 = uVar17;
  do {
    while( true ) {
      uVar11 = uVar16 - uVar12;
      if (0xe < uVar11) {
        uVar11 = 0xe;
      }
      iVar8 = FUN_ffffff80081115d8(&local_80,param_1,uVar12,uVar11,&local_f0);
      if (iVar8 != 0) break;
      if (uVar12 == uVar17) {
        return;
      }
      uVar12 = uVar17;
    }
    if (uVar12 == uVar17) {
      if (uVar16 <= local_f0) {
        FUN_ffffff8008111640(&local_80);
        if ((int)local_80 == 0) {
          return;
        }
        FUN_ffffff8008111400(&local_80);
        return;
      }
      if ((int)local_80 != 0) {
LAB_ffffff800811202c:
        uVar13 = 0;
        uVar12 = local_f0;
        puVar10 = auStack_e8;
        puVar15 = auStack_68;
        puVar18 = local_70;
        do {
          if (((uint)puVar18 >> 1 & 1) == 0) {
            puVar3 = puVar18;
            if ((puVar18[4] & 1) != 0) {
              puVar3 = (undefined8 *)(puVar18[4] - 1);
            }
            iVar8 = FUN_ffffff800826f530(0,puVar3);
            if (iVar8 != 0) {
              FUN_ffffff80080fe6a0(puVar18);
            }
            if (uVar12 != puVar18[2]) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081120fc);
              (*pcVar7)();
            }
            if (((uint)*puVar18 >> 0xf & 1) != 0) {
              FUN_ffffff80080fe308(puVar18,0xf);
            }
            FUN_ffffff8008111cb8(param_1,puVar18);
            FUN_ffffff80080fe170(puVar18);
          }
          else {
            FUN_ffffff80081116a8(param_1,uVar12,puVar18);
          }
          uVar13 = uVar13 + 1;
          if ((uint)local_80 <= uVar13) goto LAB_ffffff80081120a4;
          uVar12 = *puVar10;
          puVar18 = (undefined8 *)*puVar15;
          puVar10 = puVar10 + 1;
          puVar15 = puVar15 + 1;
        } while (uVar12 < uVar16);
        goto LAB_ffffff80081120a0;
      }
      uVar12 = uVar17;
    }
    else if ((int)local_80 != 0) {
      if (local_f0 < uVar16) goto LAB_ffffff800811202c;
LAB_ffffff80081120a0:
      uVar12 = uVar17 - 1;
    }
LAB_ffffff80081120a4:
    FUN_ffffff8008111640(&local_80);
    if ((int)local_80 == 0) {
      uVar12 = uVar12 + 1;
    }
    else {
      uVar12 = uVar12 + 1;
      FUN_ffffff8008111400(&local_80);
    }
  } while( true );
}

