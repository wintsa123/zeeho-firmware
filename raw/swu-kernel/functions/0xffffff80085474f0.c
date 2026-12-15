// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085474f0
// address: 0xffffff80085474f0
// body: available
// range: 0xffffff80085474f0-0xffffff8008547633 inclusive
// range: 0xffffff8008547638-0xffffff80085477eb inclusive
// range: 0xffffff80085477f0-0xffffff800854783b inclusive
// range: 0xffffff8008547840-0xffffff800854792b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085474f0(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  undefined8 *puVar7;
  char cVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  
  FUN_ffffff8008014090();
  bVar14 = *(byte *)(param_3 + 0xc) & 0xf0;
  if (bVar14 == 0x50) {
    *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 0xfe;
    uVar12 = (uint)*(byte *)(param_3 + 0xd);
    iVar13 = *(int *)(param_2 + 0x28);
    bVar14 = *(byte *)(param_3 + 0xd) & 4;
LAB_ffffff800854767c:
    iVar11 = *(int *)(param_1 + 0x4e8);
    if (-1 < *(int *)(param_2 + 0x2c) - iVar11) {
LAB_ffffff800854768c:
      iVar3 = *(int *)(param_1 + 0x4e0);
      iVar11 = (iVar11 + *(int *)(param_1 + 0x648)) - iVar3;
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      if ((iVar3 - iVar13) + iVar11 < 0) goto LAB_ffffff8008547720;
      if (bVar14 == 0) {
        if ((uVar12 >> 1 & 1) == 0) {
          return 1;
        }
joined_r0xffffff8008547728:
        if (param_4 != 0) {
          puVar7 = (undefined8 *)sp_el0;
          *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
          lVar1 = tpidr_el1;
          plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x68 + lVar1);
          do {
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar6) {
              *plVar2 = *plVar2 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar13 = *(int *)(puVar7 + 2);
          *(int *)(puVar7 + 2) = iVar13 + -1;
          if ((iVar13 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        puVar7 = (undefined8 *)sp_el0;
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
        lVar1 = tpidr_el1;
        plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2c8 + lVar1);
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *plVar2 = *plVar2 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar13 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar13 + -1;
        if ((iVar13 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        if (iVar13 == iVar3) {
LAB_ffffff8008547848:
          FUN_ffffff8008547458(param_1);
          goto LAB_ffffff80085477c8;
        }
        if (((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) &&
           (bVar14 = *(byte *)(param_1 + 0x5f6), bVar14 != 0)) {
          iVar11 = *(int *)(param_1 + 0x694);
          if (bVar14 != 1) {
            piVar10 = (int *)(param_1 + 0x69c);
            do {
              iVar3 = *piVar10;
              piVar10 = piVar10 + 2;
              if (iVar11 - iVar3 < 0) {
                iVar11 = iVar3;
              }
            } while (piVar10 != (int *)(param_1 + (ulong)(bVar14 - 2) * 8 + 0x6a4));
          }
          if (iVar13 == iVar11) goto LAB_ffffff8008547848;
        }
      }
      FUN_ffffff8008542e18(param_1);
      goto LAB_ffffff80085477c8;
    }
LAB_ffffff8008547720:
    if (bVar14 != 0) goto LAB_ffffff80085477c8;
    if ((uVar12 >> 1 & 1) != 0) goto joined_r0xffffff8008547728;
    cVar8 = FUN_ffffff80085473e8(*(undefined8 *)(param_1 + 0x30),param_2,0x6e,param_1 + 0x510);
  }
  else {
    if ((((*(byte *)(param_1 + 0x5f4) & 2) != 0 && bVar14 == 0x80) &&
        (*(int *)(param_3 + 0x14) == 0xa080101)) &&
       (cVar8 = FUN_ffffff8008542560(param_1,param_3), cVar8 != '\0')) {
      if ((*(byte *)(param_1 + 0x5f4) & 1) != 0) goto LAB_ffffff8008547578;
LAB_ffffff800854766c:
      uVar12 = (uint)*(byte *)(param_3 + 0xd);
      bVar14 = *(byte *)(param_3 + 0xd) & 4;
      iVar13 = *(int *)(param_2 + 0x28);
      goto LAB_ffffff800854767c;
    }
    FUN_ffffff80085441f0(param_2,param_1 + 0x5e0,1,0);
    if ((*(byte *)(param_1 + 0x5f4) & 1) == 0) goto LAB_ffffff800854766c;
    if (*(int *)(param_1 + 0x5f0) != 0) {
      *(int *)(param_1 + 0x5f0) = *(int *)(param_1 + 0x5f0) - *(int *)(param_1 + 0x514);
    }
LAB_ffffff8008547578:
    if (((*(int *)(param_1 + 0x5e8) - *(int *)(param_1 + 0x5ec) < 2) ||
        (uVar9 = FUN_ffffff80080996d0(), *(long *)(param_1 + 0x5e0) + 0x1fa400U <= uVar9)) ||
       (*(int *)(param_1 + 0x5e8) == 0)) goto LAB_ffffff800854766c;
    iVar13 = *(int *)(param_2 + 0x28);
    lVar1 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2);
    if (((((*(byte *)(lVar1 + 0xd) >> 4 & 1) != 0) && (iVar13 == *(int *)(param_2 + 0x2c))) &&
        ((iVar13 == *(int *)(param_1 + 0x4e0) &&
         ((*(int *)(param_2 + 0x38) == *(int *)(param_1 + 0x500) &&
          (-1 < *(int *)(param_1 + 0x560) - iVar13)))))) &&
       (((iVar13 != *(int *)(param_1 + 0x560) ||
         (uVar5 = *(ushort *)(lVar1 + 0xe),
         ((uint)(byte)(uVar5 >> 8) | (uVar5 & 0xff) << 8) <<
         ((ulong)*(byte *)(param_1 + 0x5f5) & 0xf) <= *(uint *)(param_1 + 0x564))) &&
        ((uint)(*(int *)(param_1 + 0x5e8) - *(int *)(param_1 + 0x5ec)) <=
         (uint)(*(int *)(param_1 + 0x418) << 10) / 0xfa)))) {
      uVar12 = (uint)*(byte *)(param_3 + 0xd);
      bVar14 = *(byte *)(param_3 + 0xd) & 4;
      goto LAB_ffffff800854767c;
    }
    bVar4 = *(byte *)(param_3 + 0xd);
    uVar12 = (uint)bVar4;
    bVar14 = bVar4 & 4;
    if ((bVar4 >> 2 & 1) != 0) {
      iVar11 = *(int *)(param_1 + 0x4e8);
      if (*(int *)(param_2 + 0x2c) - iVar11 < 0) goto LAB_ffffff80085477c8;
      goto LAB_ffffff800854768c;
    }
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar1 = tpidr_el1;
    plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x80 + lVar1);
    do {
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *plVar2 = *plVar2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar13 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar13 + -1;
    if ((iVar13 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    cVar8 = FUN_ffffff80085473e8(*(undefined8 *)(param_1 + 0x30),param_2,0x6d,param_1 + 0x510);
  }
  if (cVar8 == '\0') {
    FUN_ffffff8008542980(param_1,param_2);
  }
LAB_ffffff80085477c8:
  FUN_ffffff8008540b48(param_1,param_2);
  return 0;
}

