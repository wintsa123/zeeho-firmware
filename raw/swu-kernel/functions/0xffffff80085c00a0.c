// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085c00a0
// address: 0xffffff80085c00a0
// body: available
// range: 0xffffff80085c00a0-0xffffff80085c049b inclusive
// range: 0xffffff80085c04a0-0xffffff80085c04db inclusive
// range: 0xffffff80085c04e0-0xffffff80085c062b inclusive
// range: 0xffffff80085c0630-0xffffff80085c0763 inclusive
// range: 0xffffff80085c0768-0xffffff80085c07a3 inclusive
// range: 0xffffff80085c07a8-0xffffff80085c081b inclusive
// range: 0xffffff80085c0820-0xffffff80085c08db inclusive
// range: 0xffffff80085c097c-0xffffff80085c09d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff80085c00a0
                (long param_1,undefined8 *param_2,uint param_3,int param_4,uint param_5,
                undefined4 *param_6)

{
  int *piVar1;
  long *plVar2;
  byte bVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  undefined2 uVar9;
  char cVar10;
  bool bVar11;
  undefined8 *puVar12;
  char cVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  undefined8 *puVar22;
  short sVar23;
  uint uVar24;
  undefined2 *puVar25;
  uint uVar26;
  long local_20;
  int local_c;
  int local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  local_20 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    local_20 = *(long *)(param_1 + 0x2a8);
  }
  if ((param_5 >> 0xd & 1) != 0) {
    uVar20 = FUN_ffffff80085d46e8(param_1,param_2,param_3,param_6);
    return uVar20;
  }
  cVar8 = *(char *)(param_1 + 0x370);
  if ((*(long *)(local_20 + 0x80) != 0) && ((*(byte *)(local_20 + 0x45) >> 4 & 1) != 0)) {
    uVar20 = FUN_ffffff80085d3f88(param_1,param_2,param_3,param_6);
    return uVar20;
  }
  puVar12 = (undefined8 *)sp_el0;
  uVar24 = 0x40;
  if (param_4 == 0) {
    uVar24 = 0;
  }
joined_r0xffffff80085c014c:
  iVar16 = 0;
  if (((param_5 & 2) != 0) && (iVar16 = *(int *)(param_1 + 0x250), iVar16 < 0)) {
    iVar16 = 0;
  }
  local_8 = iVar16;
  lVar17 = FUN_ffffff80084d1e18(param_1,uVar24 | param_5,&local_c,&local_8,&local_4);
  if (lVar17 == 0) goto LAB_ffffff80085c0744;
  uVar5 = *(uint *)(lVar17 + 0x78);
  uVar26 = uVar5 - local_8;
  if (uVar26 < param_3) {
    sVar23 = *(short *)(lVar17 + 0xb0);
    if (uVar5 <= uVar26) goto LAB_ffffff80085c0344;
LAB_ffffff80085c01a4:
    bVar3 = *(byte *)(lVar17 + 0x89) & 3;
    if (((bVar3 == 1) || ((*(byte *)(lVar17 + 0x8a) >> 2 & 1) != 0)) ||
       ((bVar3 == 3 &&
        (-1 < (int)(((uint)*(ushort *)(lVar17 + 0x8c) - (int)*(undefined8 *)(lVar17 + 200)) +
                   (int)*(undefined8 *)(lVar17 + 0xc0)))))) goto LAB_ffffff80085c01bc;
    if ((uint)*(ushort *)(lVar17 + 0x40) == *(uint *)(lVar17 + 0x78)) {
      sVar14 = FUN_ffffff80084d2858(lVar17);
    }
    else {
      sVar14 = FUN_ffffff80084d27b8(lVar17);
    }
    if (sVar14 == 0) goto LAB_ffffff80085c01bc;
LAB_ffffff80085c038c:
    cVar13 = FUN_ffffff80084c6a30(param_1);
    iVar16 = FUN_ffffff80084d20b8(param_1,lVar17,param_5);
    if (iVar16 == 0) {
      if (sVar23 == 8) {
        puVar22 = (undefined8 *)sp_el0;
        if (cVar8 == '\0') {
          *(int *)(puVar22 + 2) = *(int *)(puVar22 + 2) + 1;
          lVar17 = tpidr_el1;
          plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x198) + 0x38 + lVar17);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar11) {
              *plVar2 = *plVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar16 = *(int *)(puVar22 + 2);
          *(int *)(puVar22 + 2) = iVar16 + -1;
          if ((iVar16 + -1 == 0) && (((uint)*puVar22 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          puVar22 = (undefined8 *)sp_el0;
          *(int *)(puVar22 + 2) = *(int *)(puVar22 + 2) + 1;
          lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
        }
        else {
          *(int *)(puVar22 + 2) = *(int *)(puVar22 + 2) + 1;
          lVar17 = tpidr_el1;
          plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x1a0) + 0x38 + lVar17);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar11) {
              *plVar2 = *plVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar16 = *(int *)(puVar22 + 2);
          *(int *)(puVar22 + 2) = iVar16 + -1;
          if ((iVar16 + -1 == 0) && (((uint)*puVar22 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          puVar22 = (undefined8 *)sp_el0;
          *(int *)(puVar22 + 2) = *(int *)(puVar22 + 2) + 1;
          lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
        }
        lVar18 = tpidr_el1;
        plVar2 = (long *)(lVar17 + 0x18 + lVar18);
        do {
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar11) {
            *plVar2 = *plVar2 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        iVar16 = *(int *)(puVar22 + 2) + -1;
        *(int *)(puVar22 + 2) = iVar16;
      }
      else {
        if (cVar8 == '\0') {
          *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
          lVar17 = tpidr_el1;
          plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x1c0) + 0x38 + lVar17);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar11) {
              *plVar2 = *plVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar16 = *(int *)(puVar12 + 2);
          *(int *)(puVar12 + 2) = iVar16 + -1;
          if ((iVar16 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
          lVar17 = tpidr_el1;
          lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c0);
        }
        else {
          *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
          lVar17 = tpidr_el1;
          plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x1c8) + 0x38 + lVar17);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar11) {
              *plVar2 = *plVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar16 = *(int *)(puVar12 + 2);
          *(int *)(puVar12 + 2) = iVar16 + -1;
          if ((iVar16 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
          lVar17 = tpidr_el1;
          lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c8);
        }
        plVar2 = (long *)(lVar18 + 0x18 + lVar17);
        do {
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar11) {
            *plVar2 = *plVar2 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        iVar16 = *(int *)(puVar12 + 2) + -1;
        *(int *)(puVar12 + 2) = iVar16;
        puVar22 = puVar12;
      }
      if ((iVar16 == 0) && (((uint)*puVar22 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    if (cVar13 == '\0') {
      FUN_ffffff80086842b0(param_1 + 0x88);
    }
    else {
      FUN_ffffff80084c63a8(param_1);
    }
    *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) & 0xffffffdf;
    goto joined_r0xffffff80085c014c;
  }
  uVar26 = param_3;
  if (param_3 < uVar5) {
    *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
    sVar23 = *(short *)(lVar17 + 0xb0);
    goto LAB_ffffff80085c01a4;
  }
  sVar23 = *(short *)(lVar17 + 0xb0);
LAB_ffffff80085c0344:
  if (*(char *)(lVar17 + 0x42) != '\0' || iVar16 != 0) goto LAB_ffffff80085c01a4;
  bVar3 = *(byte *)(lVar17 + 0x89) & 3;
  if (((bVar3 != 1) && ((*(byte *)(lVar17 + 0x8a) >> 2 & 1) == 0)) &&
     ((bVar3 != 3 ||
      ((int)(((uint)*(ushort *)(lVar17 + 0x8c) - (int)*(undefined8 *)(lVar17 + 200)) +
            (int)*(undefined8 *)(lVar17 + 0xc0)) < 0)))) {
    local_4 = FUN_ffffff80084d2bc0(lVar17,local_8,param_2);
    if (local_4 != 0xffffffea) {
      iVar16 = 0;
      goto LAB_ffffff80085c01d0;
    }
    goto LAB_ffffff80085c038c;
  }
  iVar16 = 0;
LAB_ffffff80085c01bc:
  local_4 = FUN_ffffff80084d21a0(lVar17,local_8,param_2 + 2,uVar26);
LAB_ffffff80085c01d0:
  if (local_4 != 0) {
    if (local_c == 0) {
      piVar1 = (int *)(param_1 + 0xe8);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar13 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar11) {
          *piVar1 = *piVar1 + 1;
          cVar13 = ExclusiveMonitorsStatus();
        }
      } while (cVar13 != '\0');
      puVar12 = (undefined8 *)sp_el0;
      if (sVar23 == 8) {
        if (cVar8 == '\0') {
          *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
          lVar18 = tpidr_el1;
          lVar19 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
        }
        else {
          *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
          lVar18 = tpidr_el1;
          lVar19 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
        }
      }
      else if (cVar8 == '\0') {
        *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
        lVar18 = tpidr_el1;
        lVar19 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c0);
      }
      else {
        *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
        lVar18 = tpidr_el1;
        lVar19 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c8);
      }
      plVar2 = (long *)(lVar19 + 0x18 + lVar18);
      do {
        cVar8 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar11) {
          *plVar2 = *plVar2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar16 = *(int *)(puVar12 + 2);
      *(int *)(puVar12 + 2) = iVar16 + -1;
      if ((iVar16 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    FUN_ffffff80084d1f98(param_1,lVar17,0);
LAB_ffffff80085c0744:
    return (ulong)local_4;
  }
  if (local_c == 0) {
    puVar12 = (undefined8 *)sp_el0;
    if (sVar23 == 8) {
      if (cVar8 == '\0') {
        *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
        lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
      }
      else {
        *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
        lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
      }
    }
    else if (cVar8 == '\0') {
      *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
      lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c0);
    }
    else {
      *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
      lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 0x1c8);
    }
    lVar19 = tpidr_el1;
    plVar2 = (long *)(lVar18 + 8 + lVar19);
    do {
      cVar8 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar11) {
        *plVar2 = *plVar2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar6 = *(int *)(puVar12 + 2);
    *(int *)(puVar12 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  if (((*(ulong *)(param_1 + 0x60) & 0x40800) == 0) && ((*(ushort *)(param_1 + 0x220) & 0x50) == 0))
  {
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(lVar17 + 0x10);
  }
  else {
    FUN_ffffff80084c1a20(param_2,param_1,lVar17);
  }
  puVar25 = (undefined2 *)*param_2;
  if (puVar25 == (undefined2 *)0x0) {
LAB_ffffff80085c02e4:
    if (*(short *)(local_20 + 0x44) == 0) goto LAB_ffffff80085c02f0;
LAB_ffffff80085c07e0:
    FUN_ffffff80085d4140(param_1,param_2,lVar17);
    if (sVar23 != 8) {
      if (*(short *)(local_20 + 0x44) != 0) {
        FUN_ffffff80085d4218(param_1,param_2,lVar17);
      }
      goto joined_r0xffffff80085c0814;
    }
  }
  else {
    *puVar25 = 10;
    uVar9 = *(undefined2 *)(*(long *)(lVar17 + 0xc0) + (ulong)*(ushort *)(lVar17 + 0xb2));
    *(undefined4 *)(puVar25 + 2) = 0;
    puVar25[1] = uVar9;
    if (sVar23 != 8) {
      lVar18 = *(long *)(lVar17 + 0xc0) + (ulong)*(ushort *)(lVar17 + 0xb4);
      uVar4 = *(undefined8 *)(lVar18 + 0x10);
      *(undefined8 *)(puVar25 + 4) = *(undefined8 *)(lVar18 + 8);
      *(undefined8 *)(puVar25 + 8) = uVar4;
      uVar24 = *(uint *)(lVar17 + 0x28);
      uVar15 = FUN_ffffff80085ddc70();
      if (((uVar15 >> 5 & 1) != 0) ||
         ((uVar21 = uVar15 & 2, (uVar15 >> 1 & 1) != 0 && (uVar21 = 0, (uVar15 & 0x30) != 0)))) {
        uVar21 = uVar24;
      }
      *(uint *)(puVar25 + 0xc) = uVar21;
      *param_6 = 0x1c;
      goto LAB_ffffff80085c02e4;
    }
    uVar7 = *(undefined4 *)(*(long *)(lVar17 + 0xc0) + (ulong)*(ushort *)(lVar17 + 0xb4) + 0xc);
    *(undefined8 *)(puVar25 + 4) = 0;
    *(undefined4 *)(puVar25 + 10) = uVar7;
    *(undefined4 *)(puVar25 + 0xc) = 0;
    *(undefined4 *)(puVar25 + 8) = 0xffff0000;
    *param_6 = 0x1c;
    if (*(short *)(local_20 + 0x44) != 0) goto LAB_ffffff80085c07e0;
LAB_ffffff80085c02f0:
    if (sVar23 != 8) goto joined_r0xffffff80085c0814;
  }
  if (*(short *)(param_1 + 0x2b6) != 0) {
    FUN_ffffff8008533a58(param_2,lVar17,8,local_8);
  }
joined_r0xffffff80085c0814:
  if ((param_5 >> 5 & 1) == 0) {
    local_4 = uVar26;
  }
  else {
    local_4 = uVar5;
  }
  uVar24 = -local_4;
  if (iVar16 == 0) {
    uVar24 = local_4;
  }
  FUN_ffffff80084d1f98(param_1,lVar17,uVar24);
  return (ulong)local_4;
}

