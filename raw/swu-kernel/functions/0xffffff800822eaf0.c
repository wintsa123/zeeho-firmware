// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800822eaf0
// address: 0xffffff800822eaf0
// body: available
// range: 0xffffff800822eaf0-0xffffff800822ec13 inclusive
// range: 0xffffff800822ec18-0xffffff800822ec33 inclusive
// range: 0xffffff800822ec38-0xffffff800822ec53 inclusive
// range: 0xffffff800822ec58-0xffffff800822ee63 inclusive
// range: 0xffffff800822ee68-0xffffff800822ee73 inclusive
// range: 0xffffff800822ee78-0xffffff800822eefb inclusive
// range: 0xffffff800822ef00-0xffffff800822ef23 inclusive
// range: 0xffffff800822ef28-0xffffff800822ef33 inclusive
// range: 0xffffff800822ef38-0xffffff800822efdb inclusive
// range: 0xffffff800822efe0-0xffffff800822eff3 inclusive
// range: 0xffffff800822eff8-0xffffff800822f043 inclusive
// range: 0xffffff800822f048-0xffffff800822f19f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff800822eaf0(long param_1,undefined4 param_2,ulong param_3,int param_4,ulong param_5)

{
  ushort *puVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  short *psVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  short *psVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  undefined8 *******local_210;
  undefined8 *******local_208;
  short local_200 [256];
  
  FUN_ffffff8008014090();
  local_210 = &local_210;
  local_208 = &local_210;
  FUN_ffffff8008086b80();
  puVar7 = (uint *)FUN_ffffff800822ba08(param_1 + 8,param_2);
  if ((uint *)0xfffffffffffff000 < puVar7) {
    FUN_ffffff8008086d88();
    return (ulong)puVar7 & 0xffffffff;
  }
  uVar18 = puVar7[0x1e];
  if (param_4 == 0x11) {
    iVar5 = FUN_ffffff800822b718(param_1,puVar7,0x92);
    if (iVar5 != 0) goto LAB_ffffff800822ebcc;
    iVar5 = FUN_ffffff800822b5d0(puVar7);
    if (iVar5 != 0) {
      FUN_ffffff8008086d88();
      psVar12 = local_200;
      if ((0x100 < (int)uVar18) &&
         (psVar12 = (short *)FUN_ffffff800822b4f0(uVar18 << 1), psVar12 == (short *)0x0)) {
LAB_ffffff800822ef48:
        FUN_ffffff800822b690(puVar7,FUN_ffffff800822d570);
        return 0xfffffff4;
      }
      lVar14 = sp_el0;
      uVar15 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar18 << 1;
      bVar4 = CARRY8(param_5,uVar15);
      uVar19 = param_5 + uVar15;
      uVar2 = 0;
      if (!bVar4 || uVar19 == 0) {
        uVar2 = *(ulong *)(lVar14 + 8);
      }
      if (bVar4) {
        uVar19 = 0xffffffffffffffff;
      }
      uVar11 = uVar15;
      if (!CARRY8(uVar19,~uVar2) && !CARRY8(uVar19 + ~uVar2,(ulong)bVar4) ||
          uVar19 == uVar2 + !bVar4) {
        uVar11 = FUN_ffffff800826f680(psVar12,param_5,uVar15);
      }
      if (uVar11 != 0) {
        uVar19 = 0xfffffff2;
        FUN_ffffff8008270600((long)psVar12 + (uVar15 - uVar11),0,uVar11);
        FUN_ffffff800822b690(puVar7,FUN_ffffff800822d570);
        goto LAB_ffffff800822ebe4;
      }
      if (0 < (int)uVar18) {
        if (-1 < *psVar12) {
          psVar8 = psVar12;
          do {
            if (psVar12 + (uVar18 - 1) == psVar8) goto LAB_ffffff800822ed60;
            psVar8 = psVar8 + 1;
          } while (-1 < *psVar8);
        }
        uVar19 = 0xffffffde;
        FUN_ffffff800822b690(puVar7,FUN_ffffff800822d570);
        goto LAB_ffffff800822ebe4;
      }
LAB_ffffff800822ed60:
      FUN_ffffff8008086b80();
      FUN_ffffff8008683b40(puVar7);
      if ((char)puVar7[0x20] == '\0') {
        FUN_ffffff800822d7f0(puVar7);
      }
      FUN_ffffff800822b690(puVar7,FUN_ffffff800822d570);
      if ((char)puVar7[1] == '\0') {
        lVar14 = 0;
        uVar10 = sp_el0;
        if (0 < (int)uVar18) {
          do {
            lVar9 = lVar14 * 0x80;
            puVar1 = (ushort *)(psVar12 + lVar14);
            lVar14 = lVar14 + 1;
            *(uint *)(*(long *)(puVar7 + 0x10) + lVar9) = (uint)*puVar1;
            lVar21 = *(long *)(puVar7 + 0x10);
            uVar6 = FUN_ffffff80080400d8(uVar10,4,0);
            *(undefined4 *)(lVar21 + lVar9 + 4) = uVar6;
          } while ((int)lVar14 < (int)uVar18);
        }
        DataMemoryBarrier(2,3);
        if ((*puVar7 & 0xffff) == *puVar7 >> 0x10) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800822f1a0);
          (*pcVar3)();
        }
        puVar17 = puVar7 + 0x1a;
        puVar16 = *(uint **)puVar17;
        if (puVar17 != puVar16) {
          do {
            lVar14 = 0;
            if (0 < (int)uVar18) {
              do {
                *(undefined2 *)(*(long *)(puVar16 + 6) + lVar14) = 0;
                lVar14 = lVar14 + 2;
              } while (lVar14 != ((ulong)(uVar18 - 1) + 1) * 2);
            }
            puVar16 = *(uint **)puVar16;
          } while (puVar17 != puVar16);
        }
        uVar10 = FUN_ffffff80080996d0();
        *(undefined8 *)(puVar7 + 0xe) = uVar10;
        uVar19 = 0;
        FUN_ffffff800822e998(puVar7,0,0,0,&local_210);
      }
      else {
LAB_ffffff800822efd0:
        uVar19 = 0xffffffd5;
      }
      goto LAB_ffffff800822eb9c;
    }
    psVar12 = local_200;
    uVar19 = 0xffffffd5;
    goto LAB_ffffff800822ebd8;
  }
  iVar5 = FUN_ffffff800822b718(param_1,puVar7,0x124);
  if (iVar5 != 0) {
LAB_ffffff800822ebcc:
    psVar12 = local_200;
    uVar19 = 0xfffffff3;
    goto LAB_ffffff800822ebd8;
  }
  if (param_4 == 0xd) {
    FUN_ffffff8008683b40(puVar7);
    if ((char)puVar7[0x20] == '\0') {
      FUN_ffffff800822d7f0(puVar7);
    }
    if ((char)puVar7[1] == '\0') {
      if ((int)uVar18 < 0x101) {
        psVar12 = local_200;
      }
      else {
        iVar5 = FUN_ffffff800822b5d0(puVar7);
        if (iVar5 == 0) goto LAB_ffffff800822eb90;
        FUN_ffffff800822d4c8(puVar7);
        if (puVar7[0x1f] == 0) {
          *(undefined1 *)(puVar7 + 0x20) = 0;
        }
        FUN_ffffff8008683fb8(puVar7);
        FUN_ffffff8008086d88();
        psVar12 = (short *)FUN_ffffff800822b4f0(uVar18 << 1);
        if (psVar12 == (short *)0x0) goto LAB_ffffff800822ef48;
        FUN_ffffff8008086b80();
        FUN_ffffff8008683b40(puVar7);
        if ((char)puVar7[0x20] == '\0') {
          FUN_ffffff800822d7f0(puVar7);
        }
        FUN_ffffff800822b690(puVar7,FUN_ffffff800822d570);
        if ((char)puVar7[1] != '\0') goto LAB_ffffff800822efd0;
      }
      iVar5 = 0;
      if (0 < (int)puVar7[0x1e]) {
        do {
          lVar14 = (long)iVar5;
          iVar5 = iVar5 + 1;
          psVar12[lVar14] = (short)*(undefined4 *)(*(long *)(puVar7 + 0x10) + lVar14 * 0x80);
        } while (iVar5 < (int)puVar7[0x1e]);
      }
      FUN_ffffff800822d4c8(puVar7);
      if (puVar7[0x1f] == 0) {
        *(undefined1 *)(puVar7 + 0x20) = 0;
      }
      FUN_ffffff8008683fb8(puVar7);
      FUN_ffffff8008086d88();
      uVar15 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar18 << 1;
      lVar14 = sp_el0;
      bVar4 = CARRY8(param_5,uVar15);
      uVar19 = param_5 + uVar15;
      uVar2 = 0;
      if (!bVar4 || uVar19 == 0) {
        uVar2 = *(ulong *)(lVar14 + 8);
      }
      if (bVar4) {
        uVar19 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar19,~uVar2) && !CARRY8(uVar19 + ~uVar2,(ulong)bVar4) ||
          uVar19 == uVar2 + !bVar4) {
        uVar15 = FUN_ffffff800826fd00(param_5,psVar12);
      }
      uVar18 = 0xfffffff2;
      if (uVar15 == 0) {
        uVar18 = 0;
      }
      uVar19 = (ulong)uVar18;
      goto LAB_ffffff800822ebe4;
    }
LAB_ffffff800822eb90:
    psVar12 = local_200;
    uVar19 = 0xffffffd5;
    goto LAB_ffffff800822eb9c;
  }
  uVar20 = (uint)param_3;
  if ((int)uVar20 < 0 || (int)uVar18 <= (int)uVar20) {
    psVar12 = local_200;
    uVar19 = 0xffffffea;
    goto LAB_ffffff800822ebd8;
  }
  FUN_ffffff8008683b40(puVar7);
  if ((char)puVar7[0x20] == '\0') {
    FUN_ffffff800822d7f0(puVar7);
  }
  if ((char)puVar7[1] != '\0') goto LAB_ffffff800822eb90;
  lVar14 = *(long *)(puVar7 + 0x10);
  uVar19 = -((param_3 & 0xffffffff) >> 0x1f) & 0xffffff8000000000 | (param_3 & 0xffffffff) << 7;
  switch(param_4) {
  case 0xb:
    psVar12 = local_200;
    uVar19 = (ulong)*(uint *)(lVar14 + uVar19 + 4);
    break;
  case 0xc:
    psVar12 = local_200;
    uVar19 = (ulong)*(uint *)(lVar14 + uVar19);
    break;
  default:
    psVar12 = local_200;
    uVar19 = 0xffffffea;
    break;
  case 0xe:
    uVar19 = 0;
    lVar14 = lVar14 + (param_3 & 0xffff) * 0x80;
    for (plVar13 = *(long **)(lVar14 + 0x10); plVar13 != (long *)(lVar14 + 0x10);
        plVar13 = (long *)*plVar13) {
      uVar19 = (ulong)((int)uVar19 + 1);
    }
    puVar17 = puVar7 + 0x12;
    puVar16 = *(uint **)puVar17;
    if (puVar16 != puVar17) {
      do {
        iVar5 = FUN_ffffff800822e060(uVar20 & 0xffff,*(undefined8 *)(puVar16 + 0xc),0);
        puVar16 = *(uint **)puVar16;
        uVar19 = (ulong)(uint)((int)uVar19 + iVar5);
      } while (puVar17 != puVar16);
    }
    goto LAB_ffffff800822f0f4;
  case 0xf:
    uVar19 = 0;
    lVar14 = lVar14 + (param_3 & 0xffff) * 0x80;
    for (plVar13 = *(long **)(lVar14 + 0x20); plVar13 != (long *)(lVar14 + 0x20);
        plVar13 = (long *)*plVar13) {
      uVar19 = (ulong)((int)uVar19 + 1);
    }
    puVar17 = puVar7 + 0x12;
    puVar16 = *(uint **)puVar17;
    if (puVar17 != puVar16) {
      do {
        iVar5 = FUN_ffffff800822e060(uVar20 & 0xffff,*(undefined8 *)(puVar16 + 0xc),1);
        puVar16 = *(uint **)puVar16;
        uVar19 = (ulong)(uint)((int)uVar19 + iVar5);
      } while (puVar17 != puVar16);
    }
    puVar17 = puVar7 + 0x16;
    puVar16 = *(uint **)puVar17;
    if (puVar17 != puVar16) {
      do {
        iVar5 = FUN_ffffff800822e060(uVar20 & 0xffff,*(undefined8 *)(puVar16 + 0xc),1);
        puVar16 = *(uint **)puVar16;
        uVar19 = (ulong)(uint)((int)uVar19 + iVar5);
      } while (puVar17 != puVar16);
    }
LAB_ffffff800822f0f4:
    psVar12 = local_200;
  }
LAB_ffffff800822eb9c:
  FUN_ffffff800822d4c8(puVar7);
  if (puVar7[0x1f] == 0) {
    *(undefined1 *)(puVar7 + 0x20) = 0;
  }
  FUN_ffffff8008683fb8(puVar7);
LAB_ffffff800822ebd8:
  FUN_ffffff8008086d88();
  FUN_ffffff800822d760(&local_210);
LAB_ffffff800822ebe4:
  if (psVar12 == local_200) {
    return uVar19;
  }
  FUN_ffffff800822b548(psVar12);
  return uVar19;
}

