// 功能：功能未能确认；检查 *param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082443a0
// address: 0xffffff80082443a0
// body: available
// range: 0xffffff80082443a0-0xffffff8008244413 inclusive
// range: 0xffffff8008244418-0xffffff80082445e3 inclusive
// range: 0xffffff80082445e8-0xffffff800824460b inclusive
// range: 0xffffff8008244610-0xffffff800824464b inclusive
// range: 0xffffff8008244650-0xffffff800824471b inclusive
// range: 0xffffff8008244720-0xffffff8008244797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082443a0(long param_1,long *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  int iVar20;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == (long *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)param_2[2] & 0xfff;
  }
  uVar15 = *(ulong *)(param_3 + 8);
  if (uVar15 != 0) {
    puVar14 = *(ulong **)(param_3 + 6);
    uVar13 = *puVar14 >> 0xc;
    uVar8 = puVar14[1] + 0xfff + *puVar14 >> 0xc;
    if (uVar13 <= uVar8) {
      iVar20 = 0;
      uVar18 = 0;
      do {
        uVar19 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar19;
        iVar20 = (iVar20 + (int)uVar8) - (int)uVar13;
        uVar8 = (ulong)(int)uVar19;
        if (uVar15 <= uVar8) {
          if (uVar7 == 0) {
            if (0x400 < (uint)uVar15) {
              return -0xc;
            }
          }
          else {
            iVar20 = iVar20 + 1;
            if (0x400 < (uint)uVar15) {
              return -0xc;
            }
          }
          goto LAB_ffffff8008244468;
        }
        uVar13 = puVar14[uVar8 * 2] >> 0xc;
        uVar8 = puVar14[uVar8 * 2 + 1] + 0xfff + puVar14[uVar8 * 2] >> 0xc;
      } while (uVar13 <= uVar8);
    }
    return -0x16;
  }
  uVar18 = 0;
  iVar20 = 0;
  if (uVar7 != 0) {
    iVar20 = 1;
  }
LAB_ffffff8008244468:
  uVar8 = *(ulong *)(param_3 + 4);
  puVar9 = (uint *)FUN_ffffff8008150d68((uVar15 & 0xffffffff) * 0x10 + 0x30,param_4);
  if (puVar9 == (uint *)0x0) {
    return -0xc;
  }
  uVar3 = *(undefined8 *)(param_3 + 6);
  lVar11 = *(long *)(param_3 + 8);
  *puVar9 = (uint)(param_2 == (long *)0x0);
  uVar10 = FUN_ffffff8008270300(puVar9 + 0xc,uVar3,lVar11 << 4);
  uVar3 = *(undefined8 *)param_3;
  uVar4 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(puVar9 + 10) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar9 + 2) = uVar3;
  *(undefined8 *)(puVar9 + 4) = uVar4;
  uVar3 = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(puVar9 + 8) = uVar3;
  *(undefined8 *)(puVar9 + 8) = uVar10;
  lVar11 = FUN_ffffff8008243ae8(param_4,iVar20,0);
  if (lVar11 == 0) {
    lVar12 = -0xc;
LAB_ffffff8008244730:
    FUN_ffffff8008151e68(puVar9);
    return lVar12;
  }
  if ((*param_3 & 1) != 0) {
    *(uint *)(lVar11 + 0x18) = *(uint *)(lVar11 + 0x18) & 0x1fffffff | 0x20000000;
  }
  if (param_2 != (long *)0x0) {
    iVar20 = 1 << (ulong)(*(uint *)(param_2 + 1) & 0x1f);
    uVar18 = (ulong)param_2[2] >> 0xc;
  }
  uVar15 = uVar8 & 0xffffffff;
  uVar19 = (uint)uVar8;
  while (uVar19 != 0) {
    uVar19 = (uint)uVar15;
    uVar2 = 0x1000 - uVar7;
    if (uVar19 < 0x1000 - uVar7) {
      uVar2 = uVar19;
    }
    if (param_2 == (long *)0x0) {
      lVar12 = FUN_ffffff8008108e18(param_4 | *(uint *)(param_1 + 0x44c),0,&DAT_ffffff8008a86a00,0);
      if (lVar12 == 0) {
        lVar12 = -0xc;
        goto LAB_ffffff80082445b4;
      }
    }
    else {
      iVar17 = (int)uVar18;
      if (iVar20 * *(int *)((long)param_2 + 0xc) == iVar17) {
        lVar12 = -0xc;
        goto LAB_ffffff8008244724;
      }
      iVar6 = 0;
      if (iVar20 != 0) {
        iVar6 = iVar17 / iVar20;
      }
      uVar5 = iVar17 - iVar6 * iVar20;
      uVar18 = (ulong)(iVar17 + 1);
      lVar12 = *(long *)(*param_2 + (long)iVar6 * 8) +
               (-(ulong)(uVar5 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar5 << 6);
    }
    uVar7 = FUN_ffffff8008242f60(param_1,lVar11,lVar12,uVar2,uVar7);
    if (uVar7 < uVar2) {
      if (param_2 != (long *)0x0) {
        if ((*param_3 & 1) == 0) goto LAB_ffffff800824470c;
        goto LAB_ffffff8008244664;
      }
      FUN_ffffff8008107888(lVar12,0);
      uVar7 = *param_3 & 1;
      goto joined_r0xffffff8008244790;
    }
    uVar19 = uVar19 - uVar2;
    uVar15 = (ulong)uVar19;
    uVar7 = 0;
  }
  if ((*param_3 & 1) == 0) {
LAB_ffffff800824470c:
    if (param_2 == (long *)0x0) goto LAB_ffffff80082446d8;
LAB_ffffff8008244710:
    uVar7 = *(uint *)((long)param_2 + 0x1c);
joined_r0xffffff8008244790:
    if (uVar7 == 0) goto LAB_ffffff80082446d8;
  }
  else if (param_2 != (long *)0x0) {
LAB_ffffff8008244664:
    if ((int)param_2[3] != 0) goto LAB_ffffff8008244710;
  }
  local_8 = *(undefined8 *)(param_3 + 8);
  local_28 = *(undefined8 *)param_3;
  uStack_20 = *(undefined8 *)(param_3 + 2);
  local_18 = *(long *)(param_3 + 4);
  uStack_10 = *(undefined8 *)(param_3 + 6);
  iVar20 = 0;
  puVar16 = *(undefined8 **)(lVar11 + 0x60);
  if (*(short *)(lVar11 + 0x58) != 0) {
    do {
      iVar20 = iVar20 + 1;
      lVar12 = FUN_ffffff8008285380
                         (*puVar16,*(undefined4 *)((long)puVar16 + 0xc),*(undefined4 *)(puVar16 + 1)
                          ,&local_28);
      if (local_18 == 0) break;
      puVar1 = (uint *)(puVar16 + 1);
      puVar16 = puVar16 + 2;
      if (lVar12 < (long)(ulong)*puVar1) {
        lVar12 = -0xe;
LAB_ffffff8008244724:
        if (param_2 == (long *)0x0) {
LAB_ffffff80082445b4:
          if (*(short *)(lVar11 + 0x58) != 0) {
            iVar20 = 0;
            puVar16 = *(undefined8 **)(lVar11 + 0x60);
            do {
              iVar20 = iVar20 + 1;
              FUN_ffffff8008107888(*puVar16,0);
              puVar16 = puVar16 + 2;
            } while (iVar20 < (int)(uint)*(ushort *)(lVar11 + 0x58));
          }
        }
        FUN_ffffff8008243718(lVar11);
        goto LAB_ffffff8008244730;
      }
    } while (iVar20 < (int)(uint)*(ushort *)(lVar11 + 0x58));
  }
LAB_ffffff80082446d8:
  *(uint **)(lVar11 + 0x50) = puVar9;
  return lVar11;
}

