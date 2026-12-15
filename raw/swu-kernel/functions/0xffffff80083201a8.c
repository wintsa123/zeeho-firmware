// 功能：功能未能确认；可见将 param_6 写入 lVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80083201a8
// address: 0xffffff80083201a8
// body: available
// range: 0xffffff80083201a8-0xffffff80083202a3 inclusive
// range: 0xffffff80083202a8-0xffffff800832051b inclusive
// range: 0xffffff8008320520-0xffffff800832058b inclusive
// range: 0xffffff8008320590-0xffffff80083205e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083201a8
               (undefined8 *param_1,long param_2,ulong param_3,ulong param_4,int param_5,
               undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  int iVar14;
  uint *puVar15;
  uint local_4;
  
  FUN_ffffff8008014090();
  iVar3 = 0;
  if (param_4 != 0) {
    iVar3 = (int)(param_3 / param_4);
  }
  uVar13 = *param_1;
  if (((param_1[0x24] != 0) && (*(char *)(param_1 + 0x23) != '\0')) ||
     (lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2008000,0x68), lVar4 == 0)) {
    return 0;
  }
  FUN_ffffff800831c660(lVar4,param_1);
  *(undefined4 *)(lVar4 + 4) = param_6;
  *(code **)(lVar4 + 0x18) = FUN_ffffff800831e1d0;
  *(code **)(lVar4 + 0x20) = FUN_ffffff800831e268;
  uVar5 = FUN_ffffff8008683c10(param_1 + 0x11);
  plVar10 = (long *)param_1[0x13];
  param_1[0x13] = lVar4 + 0x48;
  *(undefined8 **)(lVar4 + 0x48) = param_1 + 0x12;
  *(long **)(lVar4 + 0x50) = plVar10;
  *plVar10 = lVar4 + 0x48;
  FUN_ffffff8008684008(param_1 + 0x11,uVar5);
  if ((param_5 == 2) && (*(int *)((long)param_1 + 0x114) == 0x17)) {
    *(undefined1 *)((long)param_1 + 300) = 1;
  }
  if (iVar3 == 0) {
    puVar6 = (uint *)0x0;
  }
  else {
    iVar14 = 0;
    puVar15 = (uint *)0x0;
    do {
      while( true ) {
        puVar6 = (uint *)FUN_ffffff8008320128(uVar13,&local_4);
        if (puVar6 == (uint *)0x0) {
          FUN_ffffff800831eff8(lVar4);
          return 0;
        }
        uVar9 = (uint)param_4;
        uVar12 = (uint)((ulong)param_2 >> 0x20);
        if (param_5 == 1) break;
        if (param_5 == 2) {
          uVar5 = param_1[0x1e];
          if (param_1 == (undefined8 *)0xffffffffffffff18) {
            uVar9 = *puVar6;
          }
          else {
            if (*(int *)(param_1 + 0x20) == 2) {
              uVar11 = 0x200;
            }
            else {
              uVar11 = (uint)(*(int *)(param_1 + 0x20) == 4) << 10;
            }
            if (*(int *)((long)param_1 + 0x104) == 2) {
              uVar8 = 0x2000000;
            }
            else {
              uVar8 = (uint)(*(int *)((long)param_1 + 0x104) == 4) << 0x1a;
            }
            iVar7 = *(int *)((long)param_1 + 0x10c);
            iVar1 = *(int *)(param_1 + 0x21);
            puVar6[2] = (uint)param_2;
            puVar6[3] = uVar9;
            uVar9 = iVar7 << 0x16 | iVar1 << 6 | uVar11 | uVar8;
            *puVar6 = uVar9;
            puVar6[1] = (uint)uVar5;
            puVar6[4] = ((uint)((ulong)uVar5 >> 0x20) & 3) << 0x10 | 8 | (uVar12 & 3) << 0x12;
          }
          if ((param_1[10] == 0) || (_DAT_ffffff8008acd024 == 0)) {
            *puVar6 = *(byte *)((long)param_1 + 0x114) | 0x100 | uVar9;
          }
          else {
            *puVar6 = *(byte *)((long)param_1 + 0x114) | 0x40000100 | uVar9;
          }
        }
        else if (param_5 == 3) {
          uVar5 = param_1[0x1e];
          uVar2 = param_1[0x1f];
          if (param_1 == (undefined8 *)0xffffffffffffff18) {
            uVar12 = *puVar6;
          }
          else {
            if (*(int *)(param_1 + 0x20) == 2) {
              uVar12 = 0x200;
            }
            else {
              uVar12 = (uint)(*(int *)(param_1 + 0x20) == 4) << 10;
            }
            if (*(int *)((long)param_1 + 0x104) == 2) {
              uVar11 = 0x2000000;
            }
            else {
              uVar11 = (uint)(*(int *)((long)param_1 + 0x104) == 4) << 0x1a;
            }
            iVar7 = *(int *)((long)param_1 + 0x10c);
            iVar1 = *(int *)(param_1 + 0x21);
            puVar6[2] = (uint)uVar2;
            puVar6[3] = uVar9;
            uVar12 = iVar7 << 0x16 | iVar1 << 6 | uVar12 | uVar11;
            *puVar6 = uVar12;
            puVar6[1] = (uint)uVar5;
            puVar6[4] = ((uint)((ulong)uVar5 >> 0x20) & 3) << 0x10 |
                        ((uint)((ulong)uVar2 >> 0x20) & 3) << 0x12 | 8;
          }
          *puVar6 = *(uint *)((long)param_1 + 0x114) & 0xff00ff | 0x1000100 | uVar12;
        }
        if (puVar15 != (uint *)0x0) goto LAB_ffffff80083202c0;
LAB_ffffff8008320388:
        *(uint *)(lVar4 + 0x58) = local_4;
        iVar14 = iVar14 + 1;
        *(uint **)(lVar4 + 0x60) = puVar6;
        puVar6[6] = 0;
        puVar6[7] = 0;
        puVar6[5] = 0xfffff800;
        param_2 = param_2 + param_4;
        puVar15 = puVar6;
        if (iVar3 == iVar14) goto LAB_ffffff80083203b0;
      }
      uVar5 = param_1[0x1f];
      if (param_1 == (undefined8 *)0xffffffffffffff18) {
        uVar9 = *puVar6;
      }
      else {
        if (*(int *)(param_1 + 0x20) == 2) {
          iVar7 = *(int *)((long)param_1 + 0x104);
          uVar11 = 0x200;
          if (iVar7 == 2) goto LAB_ffffff8008320530;
LAB_ffffff800832032c:
          uVar8 = (uint)(iVar7 == 4) << 0x1a;
        }
        else {
          uVar11 = (uint)(*(int *)(param_1 + 0x20) == 4) << 10;
          iVar7 = *(int *)((long)param_1 + 0x104);
          if (iVar7 != 2) goto LAB_ffffff800832032c;
LAB_ffffff8008320530:
          uVar8 = 0x2000000;
        }
        iVar7 = *(int *)(param_1 + 0x21);
        iVar1 = *(int *)((long)param_1 + 0x10c);
        puVar6[2] = (uint)uVar5;
        puVar6[3] = uVar9;
        uVar9 = iVar1 << 0x16 | iVar7 << 6 | uVar11 | uVar8;
        *puVar6 = uVar9;
        puVar6[1] = (uint)param_2;
        puVar6[4] = ((uint)((ulong)uVar5 >> 0x20) & 3) << 0x12 | 8 | (uVar12 & 3) << 0x10;
      }
      *puVar6 = *(uint *)((long)param_1 + 0x114) & 0xff0000 | 0x1000000 | uVar9;
      if (puVar15 == (uint *)0x0) goto LAB_ffffff8008320388;
LAB_ffffff80083202c0:
      puVar15[5] = local_4;
      iVar14 = iVar14 + 1;
      *(uint **)(puVar15 + 6) = puVar6;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[5] = 0xfffff800;
      param_2 = param_2 + param_4;
      puVar15 = puVar6;
    } while (iVar3 != iVar14);
  }
LAB_ffffff80083203b0:
  puVar6[5] = *(uint *)(lVar4 + 0x58);
  *(undefined1 *)(param_1 + 0x23) = 1;
  return lVar4;
}

