// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085bec28
// address: 0xffffff80085bec28
// body: available
// range: 0xffffff80085bec28-0xffffff80085bece3 inclusive
// range: 0xffffff80085bece8-0xffffff80085bf007 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085bec28(long param_1,long *param_2)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  char cVar9;
  short sVar10;
  int iVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined4 uVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined2 local_60;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  lVar19 = *(long *)(param_1 + 0x20);
  local_88 = 0;
  lVar20 = *(long *)(lVar19 + 0x498);
  uVar21 = *(undefined8 *)(lVar20 + 0xb20);
  if (((*(uint *)(lVar19 + 0x234) >> 0x14 & 1) != 0) &&
     (lVar19 = FUN_ffffff80084d8d08(lVar20,*(undefined4 *)(param_1 + 0x28)), lVar19 == 0)) {
    return;
  }
  iVar11 = FUN_ffffff80085ac490(lVar19,auStack_80,0x40);
  if (iVar11 != 0) {
    return;
  }
  lVar17 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  if (param_2[1] != *(long *)(lVar17 + 0x20) || *param_2 != *(long *)(lVar17 + 0x18)) {
    sVar10 = FUN_ffffff80085ddc70(param_2);
    if (sVar10 != 0x21) {
      return;
    }
    lVar17 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  }
  FUN_ffffff80085c77e0
            (uVar21,auStack_50,0xffffff89,auStack_80,lVar17 + 8,*(undefined4 *)(lVar19 + 0x128));
  uVar12 = FUN_ffffff80085b2a80(lVar20,0,auStack_50,0);
  if (*(short *)(uVar12 + 100) == 0) {
    uVar12 = FUN_ffffff80085912e0(lVar20,uVar12,auStack_50,0,0);
    if (0xfffffffffffff000 < uVar12) {
      return;
    }
    if ((*(uint *)(uVar12 + 0x114) >> 1 & 1) == 0) {
      lVar17 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
      local_70 = *(undefined8 *)(lVar17 + 8);
      uStack_68 = *(undefined8 *)(lVar17 + 0x10);
      local_60 = 10;
      lVar20 = FUN_ffffff800852c5c8(*(undefined8 *)(lVar20 + 0x700),&local_70,1);
      cVar9 = FUN_ffffff800852bcc8(lVar20,0xfa);
      if (lVar20 != 0) {
        FUN_ffffff800852bc78(lVar20);
      }
      if (cVar9 != '\0') {
        if (*(char *)(lVar19 + 0x26f) == '\0') {
          uVar22 = 0x4b0;
          puVar14 = (undefined8 *)0x0;
          iVar11 = 0;
        }
        else {
          uVar15 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
          uVar15 = (**(code **)(*(long *)(uVar15 + 0x20) + 0x68))(uVar15,0,param_2);
          if (0xfffffffffffff000 < uVar15 || uVar15 == 0) goto LAB_ffffff80085bef6c;
          lVar20 = uVar15 + 0x28;
          FUN_ffffff8008683f08(lVar20);
          if ((*(byte *)(uVar15 + 0x8d) & 0xde) == 0) {
            uVar22 = 0x4b0;
            puVar14 = (undefined8 *)0x0;
            iVar11 = 0;
            FUN_ffffff80086842f0(lVar20);
          }
          else {
            FUN_ffffff8008270300(&local_70,uVar15 + 0x98,*(undefined1 *)(lVar19 + 0x26f));
            FUN_ffffff80086842f0(lVar20);
            sVar10 = *(short *)(lVar19 + 0x244);
            bVar5 = *(byte *)(lVar19 + 0x26f);
            if ((*(long *)(lVar19 + 0x220) == 0) ||
               (pcVar18 = *(code **)(*(long *)(lVar19 + 0x220) + 0x18), pcVar18 == (code *)0x0)) {
              iVar11 = 0;
            }
            else {
              iVar11 = (*pcVar18)(lVar19,0xffffff89,uVar15,auStack_90,&local_88);
            }
            iVar11 = ((uint)bVar5 + (uint)(sVar10 == 0x20) * 2 + 9 & 0xfffffff8) + iVar11;
            uVar22 = 0x4b0 - iVar11;
            puVar14 = &local_70;
          }
          piVar2 = (int *)(uVar15 + 0x2c);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar6 = *piVar2;
            cVar9 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = iVar6 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            FUN_ffffff80084eff40(uVar15);
          }
        }
        uVar1 = *(int *)(param_1 + 0x78) + 8;
        if (uVar22 < uVar1) {
          uVar1 = uVar22;
        }
        uVar22 = uVar1 & 0xfffffff8;
        lVar19 = FUN_ffffff80085bd828(lVar19,iVar11 + uVar22 + 0x28);
        if (lVar19 != 0) {
          puVar13 = (undefined8 *)FUN_ffffff80084cdec8(lVar19,0x28);
          uVar8 = local_88;
          lVar17 = *param_2;
          lVar3 = param_2[1];
          lVar20 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
          uVar21 = *(undefined8 *)(lVar20 + 0x18);
          uVar4 = *(undefined8 *)(lVar20 + 0x20);
          *puVar13 = 0;
          puVar13[1] = 0;
          *(undefined1 *)puVar13 = 0x89;
          puVar13[1] = lVar17;
          puVar13[2] = lVar3;
          puVar13[3] = uVar21;
          puVar13[4] = uVar4;
          if (puVar14 != (undefined8 *)0x0) {
            uVar16 = 2;
            if (*(short *)(*(long *)(lVar19 + 0x20) + 0x244) != 0x20) {
              uVar16 = 0;
            }
            FUN_ffffff80085bd270
                      (lVar19,2,puVar14,*(undefined1 *)(*(long *)(lVar19 + 0x20) + 0x26f),uVar16);
            lVar20 = *(long *)(*(long *)(lVar19 + 0x20) + 0x220);
            if ((lVar20 != 0) && (pcVar18 = *(code **)(lVar20 + 0x20), pcVar18 != (code *)0x0)) {
              (*pcVar18)(*(long *)(lVar19 + 0x20),lVar19,0xffffff89,uVar8);
            }
          }
          if (uVar22 != 0) {
            puVar14 = (undefined8 *)FUN_ffffff80084cdec8(lVar19,uVar22);
            *puVar14 = 0;
            *(undefined1 *)puVar14 = 4;
            *(char *)((long)puVar14 + 1) = (char)((int)uVar1 >> 3);
            FUN_ffffff80084ca788
                      (param_1,((int)*(undefined8 *)(param_1 + 0xc0) +
                               (uint)*(ushort *)(param_1 + 0xb4)) -
                               (int)*(undefined8 *)(param_1 + 200),puVar14 + 1,uVar22 - 8);
          }
          *(ulong *)(lVar19 + 0x58) = uVar12;
          FUN_ffffff80085bd328
                    (lVar19,*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8,
                     auStack_80);
          return;
        }
      }
    }
  }
LAB_ffffff80085bef6c:
  FUN_ffffff80084ec600(uVar12);
  return;
}

