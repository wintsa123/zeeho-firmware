// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008577690
// address: 0xffffff8008577690
// body: available
// range: 0xffffff8008577690-0xffffff8008577ac3 inclusive
// range: 0xffffff8008577ac8-0xffffff8008577aeb inclusive
// range: 0xffffff8008577af0-0xffffff8008577b6b inclusive
// range: 0xffffff8008577b70-0xffffff8008577cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff8008577690(long param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  code *pcVar11;
  bool bVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  uint *puVar21;
  uint *puVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  int local_18;
  uint *local_10;
  uint *local_8;
  
  FUN_ffffff8008014090();
  puVar13 = *(uint **)(param_2 + -2);
  lVar17 = *(long *)(param_1 + 0x10);
  uVar19 = (ulong)(byte)puVar13[1];
  uVar18 = (ulong)((*param_2 ^ *puVar13) >> (uVar19 & 0x3f));
  local_8 = *(uint **)(puVar13 + uVar18 * 2 + 2);
  if (param_2 != local_8) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff8008577c5c);
    (*pcVar11)();
  }
  local_18 = 10;
  do {
    lVar14 = 0x32;
    if (0x1f < (uint)uVar19) {
      lVar14 = 0x1e;
    }
    local_10 = local_8 + -8;
    uVar20 = 1L << ((ulong)*(byte *)((long)local_8 + 5) & 0x3f) & 0xfffffffffffffffe;
    uVar19 = ((ulong)local_8[-3] - (ulong)local_8[-4]) + uVar20;
    if (((uVar19 < 2) || ((byte)local_8[1] == 0)) || (uVar19 * 0x32 < uVar20 * lVar14))
    goto LAB_ffffff8008577750;
    if (local_18 == 0) {
      return *(uint **)(local_8 + -2);
    }
    puVar13 = (uint *)FUN_ffffff80085775a0
                                (*local_8,(byte)local_8[1] - 1,*(byte *)((long)local_8 + 5) + 1);
    if (puVar13 == (uint *)0x0) break;
    local_10[0] = 0;
    local_10[1] = 0;
    uVar10 = puVar13[1];
    uVar19 = 1L << ((ulong)*(byte *)((long)local_8 + 5) & 0x3f) & 0xfffffffffffffffe;
    if (uVar19 != 0) {
      lVar14 = uVar19 * 2 + -1;
      do {
        puVar22 = *(uint **)(local_8 + uVar19 * 2);
        if (puVar22 != (uint *)0x0) {
          if ((uint)(byte)puVar22[1] + (uint)*(byte *)((long)puVar22 + 5) == (uint)(byte)local_8[1]
              && *(byte *)((long)puVar22 + 5) != 0) {
            *(undefined8 *)(puVar22 + -8) = *(undefined8 *)local_10;
            *(uint **)local_10 = puVar22 + -8;
            if (*(byte *)((long)puVar22 + 5) != 1) {
              lVar15 = FUN_ffffff80085775a0
                                 (1 << (ulong)((byte)uVar10 & 0x1f) | *puVar22,(char)puVar22[1],
                                  *(byte *)((long)puVar22 + 5) - 1);
              if (lVar15 != 0) {
                lVar16 = FUN_ffffff80085775a0
                                   (*puVar22,(char)puVar22[1],*(byte *)((long)puVar22 + 5) - 1);
                *(undefined8 *)(lVar15 + -0x20) = *(undefined8 *)(puVar13 + -8);
                *(long *)(puVar13 + -8) = lVar15 + -0x20;
                if (lVar16 != 0) {
                  *(long *)(lVar16 + -0x20) = lVar15 + -0x20;
                  *(long *)(puVar13 + -8) = lVar16 + -0x20;
                  uVar20 = 1L << ((ulong)*(byte *)((long)puVar22 + 5) & 0x3f);
                  uVar23 = uVar20 & 0xfffffffffffffffe;
                  uVar20 = uVar20 >> 1;
                  if (uVar20 != 0) {
                    lVar24 = uVar20 - uVar23;
                    puVar21 = puVar22 + uVar23 * 2 + -2;
                    do {
                      lVar25 = uVar20 - 1;
                      FUN_ffffff8008576808(lVar15,lVar25,*(undefined8 *)(puVar21 + 2));
                      lVar9 = uVar20 * 2;
                      uVar20 = uVar20 - 2;
                      FUN_ffffff8008576808(lVar16,lVar25,*(undefined8 *)(puVar22 + lVar9));
                      FUN_ffffff8008576808(lVar15,uVar20,*(undefined8 *)puVar21);
                      puVar1 = puVar21 + lVar24 * 2;
                      puVar21 = puVar21 + -4;
                      FUN_ffffff8008576808(lVar16,uVar20,*(undefined8 *)puVar1);
                    } while (uVar20 != 0);
                  }
                  *(uint **)(lVar15 + -8) = puVar13;
                  *(uint **)(lVar16 + -8) = puVar13;
                  FUN_ffffff8008576808(puVar13,lVar14,lVar15);
                  FUN_ffffff8008576808(puVar13,lVar14 + -1,lVar16);
                  goto LAB_ffffff8008577a80;
                }
              }
              FUN_ffffff8008576998(puVar13);
              goto LAB_ffffff8008577b1c;
            }
            FUN_ffffff8008576808(puVar13,lVar14,*(undefined8 *)(puVar22 + 4));
            FUN_ffffff8008576808(puVar13,lVar14 + -1,*(undefined8 *)(puVar22 + 2));
          }
          else {
            FUN_ffffff8008576808
                      (puVar13,(*puVar22 ^ *puVar13) >> ((ulong)(byte)puVar13[1] & 0x3f),puVar22);
          }
        }
LAB_ffffff8008577a80:
        uVar19 = uVar19 - 1;
        lVar14 = lVar14 + -2;
      } while (uVar19 != 0);
    }
    lVar14 = FUN_ffffff8008577fb0(param_1,local_8,puVar13);
    if (lVar14 == 0) break;
    uVar19 = (ulong)*(byte *)(lVar14 + 4);
    local_18 = local_18 + -1;
    local_8 = *(uint **)(lVar14 + uVar18 * 8 + 8);
  } while( true );
LAB_ffffff8008577b1c:
  puVar8 = (undefined8 *)sp_el0;
  *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
  lVar14 = tpidr_el1;
  piVar2 = (int *)(lVar17 + 0x14 + lVar14);
  do {
    cVar7 = '\x01';
    bVar12 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar12) {
      *piVar2 = *piVar2 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  iVar5 = *(int *)(puVar8 + 2);
  *(int *)(puVar8 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff8008577750:
  puVar13 = *(uint **)(local_8 + -2);
  if (local_18 == 10) {
    while( true ) {
      bVar6 = *(byte *)((long)local_8 + 5);
      lVar14 = 0x19;
      if (0x1f < (byte)puVar13[1]) {
        lVar14 = 0xf;
      }
      uVar20 = 1L << ((ulong)bVar6 & 0x3f) & 0xfffffffffffffffe;
      uVar19 = uVar20 - local_10[4];
      if (bVar6 < 2 || uVar19 < 2) goto LAB_ffffff8008577be0;
      if (uVar20 * lVar14 <= uVar19 * 100 || local_18 == 0) {
        if (bVar6 == 0x20) goto LAB_ffffff8008577c40;
        goto LAB_ffffff8008577bf0;
      }
      lVar14 = FUN_ffffff80085775a0(*local_8,(byte)local_8[1] + 1,bVar6 - 1);
      if (lVar14 == 0) break;
      local_10[0] = 0;
      local_10[1] = 0;
      uVar19 = 1L << ((ulong)*(byte *)((long)local_8 + 5) & 0x3f) & 0xfffffffffffffffe;
      puVar13 = local_8 + uVar19 * 2;
      while (uVar19 != 0) {
        while( true ) {
          puVar3 = *(undefined4 **)(puVar13 + -2);
          puVar4 = *(undefined4 **)puVar13;
          uVar19 = uVar19 - 2;
          if (puVar4 == (undefined4 *)0x0 || puVar3 == (undefined4 *)0x0) break;
          lVar15 = FUN_ffffff80085775a0(*puVar3,(char)local_8[1],1);
          if (lVar15 == 0) {
            FUN_ffffff8008576998(lVar14);
            goto LAB_ffffff8008577b78;
          }
          *(undefined8 *)(lVar15 + -0x20) = *(undefined8 *)(lVar14 + -0x20);
          puVar13 = puVar13 + -4;
          *(long *)(lVar14 + -0x20) = lVar15 + -0x20;
          FUN_ffffff8008576808(lVar15,1,puVar4);
          FUN_ffffff8008576808(lVar15,0,puVar3);
          *(long *)(lVar15 + -8) = lVar14;
          FUN_ffffff8008576808(lVar14,uVar19 >> 1,lVar15);
          if (uVar19 == 0) goto LAB_ffffff800857789c;
        }
        if (puVar4 != (undefined4 *)0x0) {
          puVar3 = puVar4;
        }
        puVar13 = puVar13 + -4;
        FUN_ffffff8008576808(lVar14,uVar19 >> 1,puVar3);
      }
LAB_ffffff800857789c:
      puVar13 = (uint *)FUN_ffffff8008577fb0(param_1,local_8,lVar14);
      if (puVar13 == (uint *)0x0) break;
      local_18 = local_18 + -1;
      local_8 = *(uint **)(puVar13 + uVar18 * 2 + 2);
      local_10 = local_8 + -8;
    }
LAB_ffffff8008577b78:
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar14 = tpidr_el1;
    piVar2 = (int *)(lVar17 + 0x14 + lVar14);
    do {
      cVar7 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar12) {
        *piVar2 = *piVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar5 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    bVar6 = *(byte *)((long)local_8 + 5);
    uVar20 = 1L << ((ulong)bVar6 & 0x3f) & 0xfffffffffffffffe;
    uVar19 = uVar20 - local_8[-4];
LAB_ffffff8008577be0:
    if (bVar6 == 0x20) {
LAB_ffffff8008577c40:
      if (local_8[-3] != 0) {
        uVar19 = uVar19 - 0xffffffff;
      }
    }
    if (uVar19 < 2) {
      if (uVar20 == 0) {
        lVar17 = 0;
      }
      else {
        do {
          lVar17 = *(long *)(local_8 + uVar20 * 2);
          bVar12 = uVar20 != 1;
          uVar20 = uVar20 - 1;
        } while (lVar17 == 0 && bVar12);
      }
      puVar13 = *(uint **)(local_8 + -2);
      if ((byte)puVar13[1] < 0x20) {
        FUN_ffffff8008576808
                  (puVar13,(*local_8 ^ *puVar13) >> ((ulong)(byte)puVar13[1] & 0x3f),lVar17);
      }
      else {
        *(long *)(puVar13 + 2) = lVar17;
      }
      if (lVar17 != 0) {
        *(uint **)(lVar17 + -8) = puVar13;
      }
      FUN_ffffff800808c3d0(local_10,FUN_ffffff8008577548);
    }
    else {
LAB_ffffff8008577bf0:
      puVar13 = *(uint **)(local_8 + -2);
    }
  }
  return puVar13;
}

