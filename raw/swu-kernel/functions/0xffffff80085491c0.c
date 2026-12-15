// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085491c0
// address: 0xffffff80085491c0
// body: available
// range: 0xffffff80085491c0-0xffffff800854934b inclusive
// range: 0xffffff8008549350-0xffffff80085494e3 inclusive
// range: 0xffffff80085494e8-0xffffff800854961b inclusive
// range: 0xffffff8008549620-0xffffff800854962b inclusive
// range: 0xffffff8008549630-0xffffff800854979b inclusive
// range: 0xffffff80085497a0-0xffffff8008549cd3 inclusive
// range: 0xffffff8008549cd8-0xffffff800854a00f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085491c0(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  uint uVar17;
  byte bVar18;
  long lVar19;
  long *plVar20;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined1 auStack_20 [20];
  byte local_c;
  byte local_b;
  undefined2 local_8;
  short local_6;
  
  FUN_ffffff8008014090();
  cVar10 = *(char *)(param_1 + 0x12);
  lVar1 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2);
  if (cVar10 == '\a') goto LAB_ffffff800854927c;
  if (cVar10 == '\n') {
    bVar2 = *(byte *)(lVar1 + 0xd);
    if ((bVar2 >> 4 & 1) != 0) {
      return 1;
    }
    if ((((bVar2 >> 2 & 1) == 0) && ((bVar2 >> 1 & 1) != 0)) && ((bVar2 & 1) == 0)) {
      FUN_ffffff8008086b80();
      lVar1 = sp_el0;
      *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 0x200;
      iVar11 = (**(code **)(*(long *)(param_1 + 0x428) + 0x20))(param_1,param_2);
      FUN_ffffff8008026538(0xffffff8008549364,0x200);
      FUN_ffffff8008086d88();
      if (iVar11 < 0) {
        return 1;
      }
      FUN_ffffff80084c9e90(param_2);
      return 0;
    }
    goto LAB_ffffff800854927c;
  }
  if (cVar10 == '\x02') {
    *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 0xfe;
    local_38 = 0;
    uStack_30 = 0;
    uVar3 = *(undefined2 *)(param_1 + 0x5fa);
    local_28 = 0xff;
    FUN_ffffff80085441f0(param_2,param_1 + 0x5e0,0);
    bVar2 = *(byte *)(param_1 + 0x5f4);
    if (((bVar2 & 1) != 0) && (*(int *)(param_1 + 0x5f0) != 0)) {
      *(int *)(param_1 + 0x5f0) = *(int *)(param_1 + 0x5f0) - *(int *)(param_1 + 0x514);
    }
    bVar18 = *(byte *)(lVar1 + 0xd);
    uVar12 = (uint)bVar18;
    if ((bVar18 >> 4 & 1) == 0) {
      if ((bVar18 >> 2 & 1) != 0) {
LAB_ffffff8008549408:
        *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 5;
        *(byte *)(param_1 + 0x5f5) = *(byte *)(param_1 + 0x5f5) & 0xf0;
        *(undefined2 *)(param_1 + 0x5fa) = uVar3;
        FUN_ffffff8008540b48(param_1,param_2);
        return 0;
      }
      if (((*(long *)(param_1 + 0x5e0) != 0 & bVar2 & 1) != 0) &&
         (0 < *(int *)(param_1 + 0x5e8) - *(int *)(param_1 + 0x5ec))) {
        uVar15 = FUN_ffffff80080996d0();
        if ((uVar15 < *(long *)(param_1 + 0x5e0) + 0x1fa400U) && (*(int *)(param_1 + 0x5e8) != 0))
        goto LAB_ffffff8008549408;
        uVar12 = (uint)*(byte *)(lVar1 + 0xd);
      }
      if ((uVar12 >> 1 & 1) == 0) goto LAB_ffffff8008549408;
      FUN_ffffff800853b8e8(param_1,3);
      if ((*(byte *)(param_1 + 0x5f4) & 1) == 0) {
        *(undefined2 *)(param_1 + 0x4c8) = 0x14;
      }
      else {
        *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) | 2;
        *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x5ec);
        uVar16 = FUN_ffffff80080996d0();
        *(undefined8 *)(param_1 + 0x5e0) = uVar16;
        *(undefined2 *)(param_1 + 0x4c8) = 0x20;
      }
      iVar11 = *(int *)(param_2 + 0x28) + 1;
      *(int *)(param_1 + 0x4e0) = iVar11;
      *(int *)(param_1 + 0x4e4) = iVar11;
      *(int *)(param_1 + 0x4e8) = *(int *)(param_2 + 0x28) + 1;
      uVar12 = (uint)(byte)(*(ushort *)(lVar1 + 0xe) >> 8) | (*(ushort *)(lVar1 + 0xe) & 0xff) << 8;
      *(uint *)(param_1 + 0x564) = uVar12;
      uVar13 = *(undefined4 *)(param_2 + 0x28);
      *(uint *)(param_1 + 0x568) = uVar12;
      *(undefined4 *)(param_1 + 0x560) = uVar13;
      if (((*(byte *)(param_1 + 0x5d2) & 1) != 0) && ((*(byte *)(lVar1 + 0xd) & 0xc0) != 0xc0)) {
        *(byte *)(param_1 + 0x5d2) = *(byte *)(param_1 + 0x5d2) & 0xfe;
      }
      FUN_ffffff800854a228(param_1);
      FUN_ffffff800854b960(param_1,*(undefined4 *)(param_1 + 0x41c));
      uVar12 = *(uint *)(param_1 + 0x56c);
      uVar17 = *(uint *)(param_1 + 0x648) >> 1;
      if (*(ushort *)(param_1 + 0x588) < uVar17) {
        uVar17 = (uint)*(ushort *)(param_1 + 0x588);
      }
      if (0x218 < uVar12) {
        uVar12 = 0x218;
      }
      if (uVar12 < uVar17) {
        uVar17 = uVar12;
      }
      if (uVar17 < 0x58) {
        uVar17 = 0x58;
      }
      *(short *)(param_1 + 0x456) = (short)uVar17;
      FUN_ffffff800854f8f8(param_1);
      goto LAB_ffffff800854927c;
    }
    if ((-1 < *(int *)(param_1 + 0x500) - *(int *)(param_2 + 0x38)) ||
       (*(int *)(param_1 + 0x4ec) - *(int *)(param_2 + 0x38) < 0)) {
LAB_ffffff8008549314:
      *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 5;
      *(byte *)(param_1 + 0x5f5) = *(byte *)(param_1 + 0x5f5) & 0xf0;
      *(undefined2 *)(param_1 + 0x5fa) = uVar3;
      return 1;
    }
    if (((bVar2 & 1) != 0) &&
       ((*(int *)(param_1 + 0x5f0) != 0 &&
        ((uint)((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x6e8)) <
         (uint)(*(int *)(param_1 + 0x5f0) - *(int *)(param_1 + 0x6e8)))))) {
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar1 = tpidr_el1;
      plVar20 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x78 + lVar1);
      do {
        cVar10 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar6) {
          *plVar20 = *plVar20 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      iVar11 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar11 + -1;
      if ((iVar11 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff8008549314;
    }
    if ((bVar18 >> 2 & 1) != 0) {
      FUN_ffffff8008547458(param_1);
      goto LAB_ffffff800854927c;
    }
    if ((bVar18 >> 1 & 1) == 0) goto LAB_ffffff8008549408;
    if (((*(byte *)(param_1 + 0x5d2) & 1) != 0) && ((bVar18 & 0xc0) != 0x40)) {
      *(byte *)(param_1 + 0x5d2) = *(byte *)(param_1 + 0x5d2) & 0xfe;
    }
    *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(param_2 + 0x28);
    FUN_ffffff8008545c88(param_1,param_2,0x100);
    *(int *)(param_1 + 0x4e0) = *(int *)(param_2 + 0x28) + 1;
    *(int *)(param_1 + 0x4e8) = *(int *)(param_2 + 0x28) + 1;
    *(uint *)(param_1 + 0x564) =
         (uint)(byte)(*(ushort *)(lVar1 + 0xe) >> 8) | (*(ushort *)(lVar1 + 0xe) & 0xff) << 8;
    if ((*(byte *)(param_1 + 0x5f4) >> 3 & 1) == 0) {
      uVar12 = *(uint *)(param_1 + 0x570);
      *(undefined1 *)(param_1 + 0x5f5) = 0;
      if (0xffff < uVar12) {
        uVar12 = 0xffff;
      }
      *(uint *)(param_1 + 0x570) = uVar12;
    }
    if ((*(byte *)(param_1 + 0x5f4) & 1) == 0) {
      *(undefined2 *)(param_1 + 0x4c8) = 0x14;
    }
    else {
      *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) | 2;
      *(undefined2 *)(param_1 + 0x4c8) = 0x20;
      *(short *)(param_1 + 0x588) = *(short *)(param_1 + 0x588) + -0xc;
      *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x5ec);
      uVar16 = FUN_ffffff80080996d0();
      *(undefined8 *)(param_1 + 0x5e0) = uVar16;
    }
    bVar2 = *(byte *)(param_1 + 0x5f4) >> 4;
    if ((bVar2 != 0) && (DAT_ffffff80089c2c2c != 0)) {
      *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 0xf | (bVar2 | 2) << 4;
    }
    FUN_ffffff800854a228(param_1);
    FUN_ffffff800854b960(param_1,*(undefined4 *)(param_1 + 0x41c));
    uVar12 = *(uint *)(param_1 + 0x56c);
    uVar17 = *(uint *)(param_1 + 0x648) >> 1;
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4e0);
    if (*(ushort *)(param_1 + 0x588) < uVar17) {
      uVar17 = (uint)*(ushort *)(param_1 + 0x588);
    }
    if (0x218 < uVar12) {
      uVar12 = 0x218;
    }
    if (uVar12 < uVar17) {
      uVar17 = uVar12;
    }
    if (uVar17 < 0x58) {
      uVar17 = 0x58;
    }
    *(short *)(param_1 + 0x456) = (short)uVar17;
    DataMemoryBarrier(2,3);
    FUN_ffffff80085490a8(param_1,param_2);
    bVar2 = *(byte *)(param_1 + 0x58d);
    if ((bVar2 & 6) == 0) {
LAB_ffffff8008549b1c:
      uVar12 = (uint)*(ulong *)(param_1 + 0x60) & 1;
      if (((*(ulong *)(param_1 + 0x60) & 1) == 0) &&
         ((**(code **)(param_1 + 0x260))(param_1),
         ((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) != 0)) goto LAB_ffffff8008549d7c;
    }
    else {
      plVar20 = (long *)0x0;
      if (((bVar2 >> 1 & 1) != 0) &&
         (plVar20 = *(long **)(param_1 + 0x130), plVar20 == (long *)(param_1 + 0x130))) {
        plVar20 = (long *)0x0;
      }
      sVar4 = *(short *)(param_1 + 0x5fa);
      if (*(short *)(param_1 + 0x5f8) == *(short *)(param_1 + 0x5fa)) {
        local_c = local_c & 5;
        local_b = local_b & 0xf0;
        local_6 = 0;
        local_8 = 0;
        FUN_ffffff80085441f0(param_2,auStack_20,0,0);
        bVar2 = *(byte *)(param_1 + 0x58d);
        sVar4 = local_6;
      }
      if ((bVar2 >> 2 & 1) == 0) {
        bVar18 = 0;
        uVar13 = 0;
        local_28 = CONCAT31(local_28._1_3_,0xff);
      }
      else if (*(int *)(param_1 + 0x6f4) == 0) {
        if (((char)(byte)local_28 < '\0') && ((bVar2 >> 1 & 1) == 0)) {
          bVar18 = 0;
          uVar13 = 2;
          if ((bVar2 & 8) == 0) {
            uVar13 = 1;
          }
        }
        else {
          bVar18 = 0;
          uVar13 = 0;
        }
      }
      else {
        uVar13 = 0;
        bVar18 = plVar20 != (long *)0x0 & (byte)local_28 >> 7;
      }
      FUN_ffffff8008558c88(param_1,sVar4,&local_38,bVar18,uVar13);
      if (plVar20 == (long *)0x0) {
        bVar2 = *(byte *)(param_1 + 0x58d);
        *(byte *)(param_1 + 0x58d) = bVar2 & 0xe0 | bVar2 & 0xf | (bVar2 >> 1 & 1) << 4;
        if ((bVar2 >> 1 & 1) != 0) {
          puVar8 = (undefined8 *)sp_el0;
          *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
          lVar19 = tpidr_el1;
          plVar20 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2d0 + lVar19);
          do {
            cVar10 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
            if (bVar6) {
              *plVar20 = *plVar20 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar11 = *(int *)(puVar8 + 2);
          *(int *)(puVar8 + 2) = iVar11 + -1;
          if ((iVar11 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        FUN_ffffff8008559248(param_1,param_2);
        goto LAB_ffffff8008549b1c;
      }
      if ((plVar20 != (long *)(param_1 + 0x130)) && (plVar20 != *(long **)(param_1 + 0x248))) {
        do {
          iVar11 = FUN_ffffff800854e498(param_1,plVar20,1);
          if ((iVar11 != 0) || (plVar20 = (long *)*plVar20, plVar20 == (long *)(param_1 + 0x130)))
          break;
        } while ((long *)*(long *)(param_1 + 0x248) != plVar20);
      }
      if (*(long *)(param_1 + 0x738) == 0) {
        if (*(int *)(param_1 + 0x5c0) == 0) {
          *(undefined1 *)(param_1 + 0x43a) = 0;
        }
        else {
          FUN_ffffff8008543970(param_1);
        }
      }
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar19 = tpidr_el1;
      plVar20 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2d8 + lVar19);
      do {
        cVar10 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar6) {
          *plVar20 = *plVar20 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      iVar11 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar11 + -1;
      if ((iVar11 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if ((*(ulong *)(param_1 + 0x60) & 1) != 0) goto LAB_ffffff8008549d98;
      uVar12 = 1;
      (**(code **)(param_1 + 0x260))(param_1);
      if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) == 0) goto LAB_ffffff8008549d98;
LAB_ffffff8008549d7c:
      FUN_ffffff8008086b80();
      FUN_ffffff80084c0e60(*(undefined8 *)(param_1 + 0xf8),0,0x20002);
      FUN_ffffff8008086d88();
      if (uVar12 != 0) goto LAB_ffffff8008549d98;
    }
    if (((*(int *)(param_1 + 0x254) == 0) && (*(char *)(param_1 + 0x364) == '\0')) &&
       (*(char *)(param_1 + 0x442) == '\0')) {
      FUN_ffffff800854fc40(param_1);
LAB_ffffff8008549d98:
      FUN_ffffff8008543718(param_1,param_2,lVar1);
      FUN_ffffff80084c9e18(param_2);
      if (*(long *)(param_1 + 0x248) != 0) {
        uVar13 = FUN_ffffff800854ba08(param_1);
        FUN_ffffff800854d760(param_1,uVar13,*(byte *)(param_1 + 0x58b) & 0xf);
      }
      FUN_ffffff800853ff80(param_1);
      return 0;
    }
    bVar2 = *(byte *)(param_1 + 0x440);
    *(byte *)(param_1 + 0x440) = bVar2 | 1;
    uVar12 = 0;
    if (*(ushort *)(param_1 + 0x456) != 0) {
      uVar12 = *(uint *)(param_1 + 0x648) / ((uint)*(ushort *)(param_1 + 0x456) << 1);
    }
    uVar17 = 2;
    if (uVar12 != 0) {
      if (0x10 < uVar12) {
        uVar12 = 0x10;
      }
      uVar17 = uVar12;
    }
    if (*(byte *)(param_1 + 0x441) < uVar17) {
      *(char *)(param_1 + 0x441) = (char)uVar17;
    }
    *(byte *)(param_1 + 0x440) = bVar2 | 3;
    lVar1 = DAT_ffffff80089b6a80;
    *(undefined1 *)(param_1 + 0x442) = 0;
    *(undefined4 *)(param_1 + 0x444) = 10;
    *(long *)(param_1 + 0x448) = lVar1 + 0x32;
    FUN_ffffff80084c6980(param_1,param_1 + 1000,lVar1 + 0x32);
    goto LAB_ffffff800854927c;
  }
  lVar19 = *(long *)(param_1 + 0x738);
  *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 0xfe;
  if (lVar19 != 0) {
    if (((*(char *)(param_1 + 0x12) != '\x03') && (*(char *)(param_1 + 0x12) != '\x04')) &&
       (DAT_ffffff8008a8b6cb == '\0')) {
      DAT_ffffff8008a8b6cb = 1;
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800854962c);
      (*pcVar9)();
    }
    lVar14 = FUN_ffffff80085555c8(param_1,param_2,lVar19,1);
    if (lVar14 == 0) goto LAB_ffffff800854927c;
  }
  if ((*(byte *)(lVar1 + 0xd) & 0x16) == 0) goto LAB_ffffff800854927c;
  cVar10 = FUN_ffffff80085474f0(param_1,param_2,lVar1,0);
  if (cVar10 == '\0') {
    return 0;
  }
  iVar11 = FUN_ffffff8008545c88(param_1,param_2,0xc100);
  if (iVar11 < 1) {
    if (*(char *)(param_1 + 0x12) == '\x03') {
      return 1;
    }
    FUN_ffffff8008542e18(param_1);
    goto LAB_ffffff800854927c;
  }
  switch(*(char *)(param_1 + 0x12)) {
  case '\x03':
    if (*(int *)(param_1 + 0x594) == 0) {
      FUN_ffffff8008547228(param_1,lVar19);
    }
    if (lVar19 == 0) {
      (**(code **)(*(long *)(param_1 + 0x428) + 0x10))(param_1);
      FUN_ffffff8008556a70(param_1);
      FUN_ffffff800854a228(param_1);
      *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_1 + 0x4e0);
      FUN_ffffff8008544d70(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x439) = 0;
      FUN_ffffff80084c8d48(param_1,lVar19,0);
    }
    DataMemoryBarrier(2,3);
    FUN_ffffff800853b8e8(param_1,1);
    (**(code **)(param_1 + 0x260))(param_1);
    if ((*(long *)(param_1 + 0x228) != 0) &&
       (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) != 0)) {
      FUN_ffffff8008086b80();
      FUN_ffffff80084c0e60(*(undefined8 *)(param_1 + 0xf8),0,0x20002);
      FUN_ffffff8008086d88();
    }
    *(undefined4 *)(param_1 + 0x500) = *(undefined4 *)(param_2 + 0x38);
    *(uint *)(param_1 + 0x564) =
         ((uint)(*(ushort *)(lVar1 + 0xe) >> 8) | (*(ushort *)(lVar1 + 0xe) & 0xff) << 8) <<
         ((ulong)*(byte *)(param_1 + 0x5f5) & 0xf);
    *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(param_2 + 0x28);
    if ((*(byte *)(param_1 + 0x5f4) >> 1 & 1) != 0) {
      *(short *)(param_1 + 0x588) = *(short *)(param_1 + 0x588) + -0xc;
    }
    if (lVar19 == 0) {
      FUN_ffffff8008558700(param_1);
    }
    else if (*(long *)(param_1 + 0x738) == 0) {
      if (*(int *)(param_1 + 0x5c0) == 0) {
        *(undefined1 *)(param_1 + 0x43a) = 0;
      }
      else {
        FUN_ffffff8008543970(param_1);
      }
    }
    if (*(long *)(*(long *)(param_1 + 0x420) + 0x70) == 0) {
      FUN_ffffff8008540058(param_1);
    }
    lVar19 = DAT_ffffff80089b6a80;
    uVar5 = *(uint *)(param_1 + 0x564) >> ((ulong)*(byte *)(param_1 + 0x5f5) & 0xf);
    uVar12 = *(uint *)(param_1 + 0x56c);
    uVar17 = *(uint *)(param_1 + 0x648) >> 1;
    if (*(ushort *)(param_1 + 0x588) < uVar17) {
      uVar17 = (uint)*(ushort *)(param_1 + 0x588);
    }
    if (0x218 < uVar12) {
      uVar12 = 0x218;
    }
    if (uVar12 < uVar17) {
      uVar17 = uVar12;
    }
    if (uVar17 < 0x58) {
      uVar17 = 0x58;
    }
    *(short *)(param_1 + 0x456) = (short)uVar17;
    *(uint *)(param_1 + 0x4cc) =
         (uVar5 | (uint)*(ushort *)(param_1 + 0x4c8) << 0x1a) >> 0x18 |
         (uVar5 & 0xff0000 | 0x100000) >> 8 | uVar5 << 0x18 | (uVar5 & 0xff00) << 8;
    *(int *)(param_1 + 0x50c) = (int)lVar19;
    break;
  case '\x04':
    if ((lVar19 != 0) && (FUN_ffffff80084c8d48(param_1,lVar19,0), *(long *)(param_1 + 0x738) == 0))
    {
      if (*(int *)(param_1 + 0x5c0) == 0) {
        *(undefined1 *)(param_1 + 0x43a) = 0;
      }
      else {
        FUN_ffffff8008543970(param_1);
      }
    }
    if (*(int *)(param_1 + 0x500) == *(int *)(param_1 + 0x64c)) {
      FUN_ffffff800853b8e8(param_1,5);
      *(byte *)(param_1 + 0x222) = *(byte *)(param_1 + 0x222) | 2;
      if (*(long *)(param_1 + 0x118) != 0) {
        *(undefined2 *)(*(long *)(param_1 + 0x118) + 0x62) = 1;
      }
      if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
        (**(code **)(param_1 + 0x260))(param_1);
      }
      else {
        iVar11 = *(int *)(param_1 + 0x704);
        if ((iVar11 < 0) ||
           ((*(int *)(param_2 + 0x2c) != *(int *)(param_2 + 0x28) &&
            ((int)(((*(byte *)(lVar1 + 0xd) & 1) - *(int *)(param_2 + 0x2c)) +
                  *(int *)(param_1 + 0x4e0)) < 0)))) {
          FUN_ffffff800853ba88(param_1);
          puVar8 = (undefined8 *)sp_el0;
          *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
          lVar1 = tpidr_el1;
          plVar20 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1d8 + lVar1);
          do {
            cVar10 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
            if (bVar6) {
              *plVar20 = *plVar20 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar11 = *(int *)(puVar8 + 2);
          *(int *)(puVar8 + 2) = iVar11 + -1;
          if (iVar11 + -1 != 0) {
            return 1;
          }
          if (((uint)*puVar8 >> 1 & 1) == 0) {
            return 1;
          }
          FUN_ffffff800867ff68();
          return 1;
        }
        if (iVar11 == 0) {
          iVar11 = *(int *)(*(long *)(param_1 + 0x30) + 0x634);
        }
        iVar7 = *(int *)(param_1 + 0x418) * 4 - (*(int *)(param_1 + 0x418) >> 1);
        if (iVar7 < iVar11) {
          iVar7 = iVar11;
        }
        if (iVar7 < 0x3a99) {
          if (((*(byte *)(lVar1 + 0xd) & 1) == 0) && (*(int *)(param_1 + 0x8c) == 0)) {
            FUN_ffffff8008556048(param_1,5);
            goto LAB_ffffff800854927c;
          }
          FUN_ffffff8008539278(param_1,(long)iVar7);
        }
        else {
          FUN_ffffff8008539278(param_1,(long)(iVar7 + -15000));
        }
      }
    }
    break;
  case '\t':
    if (*(int *)(param_1 + 0x500) == *(int *)(param_1 + 0x64c)) {
      FUN_ffffff80085584f0(param_1);
      FUN_ffffff800853ba88(param_1);
      goto LAB_ffffff800854927c;
    }
    break;
  case '\v':
    if (*(int *)(param_1 + 0x500) == *(int *)(param_1 + 0x64c)) {
      FUN_ffffff8008556048(param_1,6,0);
      goto LAB_ffffff800854927c;
    }
  }
  FUN_ffffff8008543718(param_1,param_2,lVar1);
  switch(*(undefined1 *)(param_1 + 0x12)) {
  case 1:
    goto switchD_ffffff8008549bcc_caseD_1;
  default:
    goto switchD_ffffff8008549bcc_caseD_2;
  case 4:
  case 5:
switchD_ffffff8008549bcc_caseD_4:
    if ((((*(byte *)(param_1 + 0x222) & 1) != 0) &&
        (*(int *)(param_2 + 0x2c) != *(int *)(param_2 + 0x28))) &&
       ((int)(((*(byte *)(lVar1 + 0xd) & 1) - *(int *)(param_2 + 0x2c)) + *(int *)(param_1 + 0x4e0))
        < 0)) {
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar1 = tpidr_el1;
      plVar20 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1d8 + lVar1);
      do {
        cVar10 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar6) {
          *plVar20 = *plVar20 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      iVar11 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar11 + -1;
      if ((iVar11 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff8008547458(param_1);
      return 1;
    }
switchD_ffffff8008549bcc_caseD_1:
    FUN_ffffff8008547ae0(param_1,param_2);
    if (*(char *)(param_1 + 0x12) != '\a') {
      bVar6 = true;
LAB_ffffff8008549678:
      if (*(long *)(param_1 + 0x248) != 0) {
        uVar13 = FUN_ffffff800854ba08(param_1);
        FUN_ffffff800854d760(param_1,uVar13,*(byte *)(param_1 + 0x58b) & 0xf);
      }
      FUN_ffffff800853ff80(param_1);
      if ((*(byte *)(param_1 + 0x440) & 1) != 0) {
        FUN_ffffff8008540d58(param_1,1);
      }
      if (!bVar6) {
LAB_ffffff800854927c:
        FUN_ffffff8008540b48(param_1,param_2);
      }
    }
    return 0;
  case 8:
  case 9:
  case 0xb:
    if (*(int *)(param_2 + 0x28) - *(int *)(param_1 + 0x4e0) < 0)
    goto switchD_ffffff8008549bcc_caseD_4;
switchD_ffffff8008549bcc_caseD_2:
    if (*(char *)(param_1 + 0x12) != '\a') {
      bVar6 = false;
      goto LAB_ffffff8008549678;
    }
    goto LAB_ffffff800854927c;
  }
}

