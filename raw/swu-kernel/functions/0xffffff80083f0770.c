// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083f0770
// address: 0xffffff80083f0770
// body: available
// range: 0xffffff80083f0770-0xffffff80083f09fb inclusive
// range: 0xffffff80083f0a00-0xffffff80083f0a9b inclusive
// range: 0xffffff80083f0aa0-0xffffff80083f0ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083f0770(long param_1,ulong *param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined1 uVar4;
  long lVar5;
  long ******pppppplVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long ******pppppplVar15;
  long lVar16;
  ulong *puVar17;
  uint uVar18;
  long *****ppppplVar19;
  uint uVar20;
  long *****ppppplVar21;
  long ******local_68;
  long ******local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 ******local_10;
  undefined8 ******local_8;
  
  FUN_ffffff8008014090();
  local_10 = &local_10;
  local_18 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_68 = (long ******)&local_68;
  local_60 = (long ******)&local_68;
  local_8 = local_10;
  lVar10 = FUN_ffffff8008150d68((ulong)param_3 * 0x60,0x24080c0);
  if (lVar10 == 0) {
    return 0xfffffff4;
  }
  ppppplVar19 = *(long ******)(param_1 + 0x50);
  ppppplVar21 = *(long ******)(param_1 + 0x58);
  if (param_3 == 0) {
    uVar9 = FUN_ffffff80083f0408(param_1,&local_68);
    if (-1 < (int)uVar9) {
      uVar9 = 0;
    }
  }
  else {
    uVar18 = (uint)param_2[2];
    *(uint *)(lVar10 + 0x10) = uVar18;
    if (-1 < (int)uVar18) {
      pppppplVar15 = (long ******)(lVar10 + 0x50);
      lVar16 = sp_el0;
      uVar9 = 0;
      uVar20 = 0;
      puVar17 = param_2;
      uVar8 = uVar18;
      do {
        uVar13 = puVar17[1];
        if (uVar13 != 0) {
          uVar9 = uVar9 + uVar8;
          if (DAT_ffffff8008a5ad08 < uVar9) break;
          pppppplVar15[-9] = ppppplVar21;
          bVar7 = CARRY8(uVar13,(ulong)(uint)puVar17[2]);
          uVar13 = uVar13 + (uint)puVar17[2];
          uVar1 = 0;
          if (!bVar7 || uVar13 == 0) {
            uVar1 = *(ulong *)(lVar16 + 8);
          }
          if (bVar7) {
            uVar13 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar13,~uVar1) || CARRY8(uVar13 + ~uVar1,(ulong)bVar7)) &&
              uVar13 != uVar1 + !bVar7) goto LAB_ffffff80083f0aa0;
          ppppplVar21 = (long *****)((long)ppppplVar21 + (ulong)uVar8);
        }
        uVar13 = *puVar17;
        if (uVar13 != 0) {
          uVar20 = uVar20 + uVar8;
          if (DAT_ffffff8008a5ad08 < uVar20) break;
          pppppplVar15[-10] = ppppplVar19;
          uVar14 = (ulong)(uint)puVar17[2];
          bVar7 = CARRY8(uVar13,uVar14);
          uVar1 = uVar13 + uVar14;
          uVar2 = 0;
          if (!bVar7 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar16 + 8);
          }
          if (bVar7) {
            uVar1 = 0xffffffffffffffff;
          }
          uVar11 = uVar14;
          if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar7) ||
              uVar1 == uVar2 + !bVar7) {
            uVar11 = FUN_ffffff800826f680(ppppplVar19,uVar13,uVar14);
          }
          if (uVar11 != 0) {
            uVar9 = 0xfffffff2;
            FUN_ffffff8008270600((long)ppppplVar19 + (uVar14 - uVar11),0,uVar11);
            goto LAB_ffffff80083f0978;
          }
          ppppplVar19 = (long *****)((long)ppppplVar19 + (ulong)*(uint *)(pppppplVar15 + -8));
        }
        uVar4 = *(undefined1 *)((long)puVar17 + 0x1a);
        uVar13 = puVar17[3];
        iVar3 = *(int *)((long)puVar17 + 0x14);
        *(byte *)(pppppplVar15 + -1) =
             *(byte *)(pppppplVar15 + -1) & 0x80 |
             *(char *)((long)puVar17 + 0x1b) != '\0' | (*(byte *)((long)puVar17 + 0x1c) & 7) << 1 |
             (*(byte *)((long)puVar17 + 0x1d) & 7) << 4;
        *(undefined1 *)((long)pppppplVar15 + -7) = uVar4;
        *(short *)((long)pppppplVar15 + -6) = (short)uVar13;
        *(int *)((long)pppppplVar15 + -4) = iVar3;
        if (iVar3 == 0) {
          *(undefined4 *)((long)pppppplVar15 + -4) = *(undefined4 *)(param_1 + 0x60);
        }
        *pppppplVar15 = (long *****)&local_68;
        pppppplVar15[1] = (long *****)local_60;
        pppppplVar6 = pppppplVar15;
        *local_60 = (long *****)pppppplVar15;
        local_60 = pppppplVar6;
        if (pppppplVar15 == (long ******)(lVar10 + (ulong)(param_3 - 1) * 0x60 + 0x50)) {
          uVar9 = FUN_ffffff80083f0408(param_1,&local_68);
          if ((int)uVar9 < 0) goto LAB_ffffff80083f0978;
          lVar5 = sp_el0;
          lVar16 = *(long *)(param_1 + 0x58);
          goto LAB_ffffff80083f0a44;
        }
        uVar8 = (uint)puVar17[6];
        uVar18 = uVar18 + uVar8;
        *(uint *)(pppppplVar15 + 4) = uVar8;
        if ((int)uVar18 < 0) break;
        pppppplVar15 = pppppplVar15 + 0xc;
        puVar17 = puVar17 + 4;
      } while (-1 < (int)uVar8);
    }
    uVar9 = 0xffffffa6;
  }
  goto LAB_ffffff80083f0978;
LAB_ffffff80083f0aa0:
  uVar9 = 0xfffffff2;
  goto LAB_ffffff80083f0978;
  while( true ) {
    param_3 = param_3 - 1;
    param_2 = param_2 + 4;
    if (param_3 == 0) break;
LAB_ffffff80083f0a44:
    uVar13 = param_2[1];
    if (uVar13 != 0) {
      if ((uVar13 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        uVar13 = 0;
      }
      lVar12 = FUN_ffffff800826fd00(uVar13,lVar16,(int)param_2[2]);
      if (lVar12 != 0) goto LAB_ffffff80083f0aa0;
      lVar16 = lVar16 + (ulong)(uint)param_2[2];
    }
  }
  uVar9 = uVar18;
LAB_ffffff80083f0978:
  FUN_ffffff8008151e68(lVar10);
  return uVar9;
}

