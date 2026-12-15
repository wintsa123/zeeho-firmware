// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008119d58
// address: 0xffffff8008119d58
// body: available
// range: 0xffffff8008119d58-0xffffff8008119deb inclusive
// range: 0xffffff8008119df0-0xffffff8008119f23 inclusive
// range: 0xffffff8008119f28-0xffffff8008119f4b inclusive
// range: 0xffffff8008119f50-0xffffff800811a08b inclusive
// range: 0xffffff800811a090-0xffffff800811a0c3 inclusive
// range: 0xffffff800811a0c8-0xffffff800811a18b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008119d58(long param_1,uint param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong *puVar17;
  uint local_2c;
  long local_18;
  long local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (*(undefined **)(param_1 + 0x28) != &DAT_ffffff80086a6380) {
    return -0x16;
  }
  if ((*(uint *)(param_1 + 0x44) >> 1 & 1) == 0) {
    return -1;
  }
  if ((param_2 & 0xfffffff0) != 0) {
    return -0x16;
  }
  lVar16 = *(long *)(param_1 + 0x20);
  iVar14 = -1;
  FUN_ffffff8008681dc8();
  uVar8 = *(uint *)(lVar16 + -0x54);
  if ((uVar8 & 1) == 0) {
    if (((param_2 >> 3 & 1) != 0) && ((uVar8 >> 3 & 1) == 0)) {
      piVar1 = (int *)(*(long *)(param_1 + 0xf0) + 0x1c);
      iVar14 = 0;
LAB_ffffff8008119e34:
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        if (*piVar1 != iVar14) goto LAB_ffffff8008119e60;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar14 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      iVar9 = iVar14;
LAB_ffffff8008119e60:
      if (iVar9 != iVar14) goto LAB_ffffff800811a178;
      lVar15 = *(long *)(param_1 + 0xf0);
      puVar17 = (ulong *)0x0;
      FUN_ffffff8008111380();
      lVar2 = lVar15 + 8;
      FUN_ffffff8008086b80();
      local_18 = 0;
      local_10 = 0;
      puVar7 = (undefined8 *)sp_el0;
LAB_ffffff8008119e88:
      if (puVar17 == (ulong *)0x0) goto LAB_ffffff8008119f50;
      do {
        puVar11 = (undefined8 *)*puVar17;
        if (puVar11 == (undefined8 *)0x0) {
LAB_ffffff8008119ef4:
          if (((uint)*puVar7 >> 1 & 1) == 0) {
            lVar12 = local_10 - local_18;
          }
          else {
            lVar12 = 1;
            puVar17 = (ulong *)0x0;
            local_10 = local_18 + 1;
            local_8 = 0;
          }
        }
        else {
          if (((ulong)puVar11 & 3) == 0) {
            puVar4 = puVar11;
            if ((puVar11[4] & 1) != 0) {
              puVar4 = (undefined8 *)(puVar11[4] - 1);
            }
            iVar14 = *(int *)((long)puVar4 + 0x1c);
            if ((((uint)*puVar11 >> 0x10 & 1) == 0) && ((puVar11[4] & 1) == 0)) {
              iVar9 = *(int *)(puVar11 + 3) + 1;
            }
            else {
              iVar9 = FUN_ffffff800811ea50();
            }
            if (1 < iVar14 - iVar9) {
              FUN_ffffff8008683ba8(lVar15 + 0x18);
              FUN_ffffff8008275ed0(lVar2,local_18,2);
              FUN_ffffff8008684060(lVar15 + 0x18);
            }
            goto LAB_ffffff8008119ef4;
          }
          if (((ulong)puVar11 & 3) != 1) goto LAB_ffffff8008119ef4;
          lVar12 = 0;
          puVar17 = (ulong *)0x0;
          local_10 = local_18;
          local_8 = 0;
        }
        while( true ) {
          lVar12 = lVar12 + -1;
          lVar3 = local_18 + 1;
          if (lVar12 < 1) break;
          puVar17 = puVar17 + 1;
          local_18 = lVar3;
          if (*puVar17 != 0) goto LAB_ffffff8008119e88;
        }
LAB_ffffff8008119f50:
        puVar17 = (ulong *)FUN_ffffff8008275fa0(lVar2,&local_18,0);
      } while (puVar17 != (ulong *)0x0);
      iVar14 = 0;
      puVar7 = (undefined8 *)sp_el0;
      local_2c = 0;
      FUN_ffffff8008086d88();
LAB_ffffff8008119f7c:
      iVar9 = FUN_ffffff8008275aa8(lVar2,2);
      if (iVar9 != 0) {
        if (local_2c == 0) {
          FUN_ffffff8008111448();
          local_2c = 1;
          uVar8 = 0;
        }
        else {
          lVar12 = FUN_ffffff8008683008((long)((0xfa << (ulong)(local_2c & 0x1f)) / 200));
          if (lVar12 == 0) {
            uVar8 = local_2c;
            local_2c = local_2c + 1;
          }
          else {
            uVar8 = 4;
            local_2c = 5;
          }
        }
        FUN_ffffff8008086b80();
        puVar17 = (ulong *)0x0;
        local_18 = 0;
        local_10 = 0;
joined_r0xffffff8008119fb0:
        if (puVar17 == (ulong *)0x0) goto LAB_ffffff800811a058;
        do {
          puVar11 = (undefined8 *)*puVar17;
          if (((ulong)puVar11 & 3) == 0) {
            if (puVar11 == (undefined8 *)0x0) {
LAB_ffffff800811a008:
              FUN_ffffff8008683ba8(lVar15 + 0x18);
              FUN_ffffff8008276630(lVar2,local_18,2);
              FUN_ffffff8008684060(lVar15 + 0x18);
            }
            else {
              puVar4 = puVar11;
              if ((puVar11[4] & 1) != 0) {
                puVar4 = (undefined8 *)(puVar11[4] - 1);
              }
              iVar9 = *(int *)((long)puVar4 + 0x1c);
              if ((((uint)*puVar11 >> 0x10 & 1) == 0) && ((puVar11[4] & 1) == 0)) {
                iVar10 = *(int *)(puVar11 + 3) + 1;
              }
              else {
                iVar10 = FUN_ffffff800811ea50();
              }
              if (iVar9 - iVar10 == 1) goto LAB_ffffff800811a008;
              if (uVar8 == 4) {
                iVar14 = -0x10;
                goto LAB_ffffff800811a008;
              }
            }
            if (((uint)*puVar7 >> 1 & 1) == 0) {
              local_8 = local_8 >> 1;
              if (local_8 != 0) goto code_r0xffffff800811a040;
            }
            else {
              local_8 = 0;
              local_10 = local_18 + 1;
            }
          }
          else {
            if (((ulong)puVar11 & 3) != 1) goto LAB_ffffff800811a008;
            local_8 = 0;
            local_10 = local_18;
          }
LAB_ffffff800811a058:
          puVar17 = (ulong *)FUN_ffffff8008275fa0(lVar2,&local_18,0x102);
          if (puVar17 == (ulong *)0x0) {
            FUN_ffffff8008086d88();
            if ((int)local_2c < 5) goto LAB_ffffff8008119f7c;
            break;
          }
        } while( true );
      }
      if (iVar14 != 0) {
        piVar1 = (int *)(*(long *)(param_1 + 0xf0) + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        goto LAB_ffffff8008119dc4;
      }
      uVar8 = *(uint *)(lVar16 + -0x54);
    }
    iVar14 = 0;
    *(uint *)(lVar16 + -0x54) = param_2 | uVar8;
  }
LAB_ffffff8008119dc4:
  FUN_ffffff8008071a58(lVar16 + 0xa0);
  return iVar14;
LAB_ffffff800811a178:
  iVar14 = iVar9;
  if (0 < iVar9) goto code_r0xffffff800811a184;
  goto LAB_ffffff8008119e34;
code_r0xffffff800811a184:
  iVar14 = -0x10;
  goto LAB_ffffff8008119dc4;
code_r0xffffff800811a040:
  if ((local_8 & 1) == 0) {
    uVar13 = (local_8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_8 & 0x5555555555555555) << 1;
    uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
    uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20);
    lVar12 = uVar13 + 1;
    local_8 = local_8 >> (uVar13 & 0x3f);
    puVar17 = puVar17 + lVar12;
    local_18 = local_18 + lVar12;
  }
  else {
    puVar17 = puVar17 + 1;
    local_18 = local_18 + 1;
  }
  goto joined_r0xffffff8008119fb0;
}

