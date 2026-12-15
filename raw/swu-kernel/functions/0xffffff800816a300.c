// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800816a300
// address: 0xffffff800816a300
// body: available
// range: 0xffffff800816a300-0xffffff800816a3a3 inclusive
// range: 0xffffff800816a3a8-0xffffff800816a66b inclusive
// range: 0xffffff800816a670-0xffffff800816a6a3 inclusive
// range: 0xffffff800816a6a8-0xffffff800816a6fb inclusive
// range: 0xffffff800816a700-0xffffff800816a723 inclusive
// range: 0xffffff800816a728-0xffffff800816a7cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800816a300(char *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  code *pcVar18;
  ulong local_10;
  char *pcStack_8;
  
  FUN_ffffff8008014090();
  cVar1 = *param_1;
  while (cVar1 == '/') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (cVar1 == '\0') {
    return 0;
  }
  uVar5 = *(uint *)(param_2 + 7) & 0x40;
LAB_ffffff800816a378:
  if (uVar5 != 0) goto LAB_ffffff800816a52c;
LAB_ffffff800816a37c:
  do {
    uVar3 = FUN_ffffff8008167998(*param_2,param_2[6],1);
    do {
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      puVar13 = (uint *)param_2[1];
      lVar9 = 0;
      uVar12 = 0;
      puVar11 = puVar13;
      while( true ) {
        uVar7 = *(ulong *)(param_1 + lVar9);
        uVar8 = uVar12 ^ uVar7;
        uVar10 = uVar8 ^ (ulong)puVar11;
        uVar6 = (uVar7 + 0xfefefefefefefeff & (uVar7 ^ 0xffffffffffffffff) |
                (uVar7 ^ 0x2f2f2f2f2f2f2f2f) + 0xfefefefefefefeff & (uVar7 ^ 0xd0d0d0d0d0d0d0d0)) &
                0x8080808080808080;
        if (uVar6 != 0) break;
        uVar12 = uVar10 + (uVar8 >> 0x34 | uVar8 << 0xc);
        puVar11 = (uint *)((uVar10 >> 0x13 | uVar10 << 0x2d) * 9);
        lVar9 = lVar9 + 8;
      }
      uVar6 = (uVar6 - 1 & (uVar6 ^ 0xffffffffffffffff)) >> 7;
      if (uVar6 != 0) {
        uVar3 = (ulong)(uint)(0x40 - (int)LZCOUNT(uVar6) >> 3);
      }
      uVar3 = lVar9 + (int)uVar3;
      uVar12 = ((uVar7 & uVar6 ^ uVar12) * 0x61c8864680b583eb ^ (ulong)puVar11) * 0x61c8864680b583eb
               >> 0x20 | uVar3 << 0x20;
      if (*param_1 == '.') {
        uVar6 = uVar3 & 0xffffffff;
        if ((int)uVar3 == 1) {
          uVar4 = 2;
        }
        else {
          if (((int)uVar3 != 2) || (param_1[1] != '.')) goto LAB_ffffff800816a438;
          uVar4 = 3;
          *(uint *)(param_2 + 7) = *(uint *)(param_2 + 7) | 0x1000;
        }
      }
      else {
LAB_ffffff800816a438:
        *(uint *)(param_2 + 7) = *(uint *)(param_2 + 7) & 0xffffefff;
        if ((*puVar13 & 1) == 0) {
          uVar6 = uVar3 & 0xffffffff;
          uVar4 = 0;
        }
        else {
          local_10 = uVar12;
          pcStack_8 = param_1;
          uVar3 = (**(code **)(*(long *)(puVar13 + 0x18) + 0x10))(puVar13,&local_10);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          uVar4 = 0;
          uVar6 = local_10 >> 0x20;
          uVar12 = local_10;
          param_1 = pcStack_8;
        }
      }
      param_2[2] = uVar12;
      param_2[3] = param_1;
      pcVar14 = param_1 + uVar6;
      *(undefined4 *)((long)param_2 + 0x44) = uVar4;
      if (*pcVar14 == '\0') {
LAB_ffffff800816a578:
        if (*(int *)(param_2 + 9) == 0) {
          return 0;
        }
        pcVar14 = *(char **)(param_2[10] + (ulong)(*(int *)(param_2 + 9) - 1) * 0x30 + 0x20);
        if (pcVar14 == (char *)0x0) {
          return 0;
        }
        uVar3 = FUN_ffffff800816a030(param_2,3);
      }
      else {
        do {
          pcVar14 = pcVar14 + 1;
        } while (*pcVar14 == '/');
        if (*pcVar14 == '\0') goto LAB_ffffff800816a578;
        uVar3 = FUN_ffffff800816a030(param_2,1);
      }
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if ((int)uVar3 == 0) {
        uVar5 = *(uint *)(param_2 + 7) & 0x40;
LAB_ffffff800816a5b0:
        param_1 = pcVar14;
        if ((*(uint *)param_2[1] & 0x700000) != 0x200000) {
          if ((uVar5 == 0) || (iVar2 = FUN_ffffff80081696a8(param_2,0,0), iVar2 == 0)) {
            return 0xffffffec;
          }
          return 0xfffffff6;
        }
        goto LAB_ffffff800816a378;
      }
      lVar15 = param_2[0x19];
      lVar9 = param_2[10] + (ulong)*(uint *)(param_2 + 9) * 0x30 + -0x30;
      uVar17 = *(undefined8 *)(lVar9 + 8);
      if ((*(uint *)(param_2 + 7) >> 6 & 1) == 0) {
LAB_ffffff800816a610:
        FUN_ffffff800817b120(lVar9);
        uVar5 = *(uint *)(param_2 + 7);
        *(undefined4 *)((long)param_2 + 0x44) = 4;
        param_1 = *(char **)(lVar15 + 0x208);
        if (param_1 != (char *)0x0) goto LAB_ffffff800816a4e8;
LAB_ffffff800816a62c:
        pcVar18 = *(code **)(*(long *)(lVar15 + 0x20) + 8);
        if ((uVar5 >> 6 & 1) == 0) {
          param_1 = (char *)(*pcVar18)(uVar17,lVar15,lVar9 + 0x10);
        }
        else {
          param_1 = (char *)(*pcVar18)(0,lVar15,lVar9 + 0x10);
          if (param_1 == (char *)0xfffffffffffffff6) {
            iVar2 = FUN_ffffff80081696a8(param_2,0,0);
            if (iVar2 != 0) {
              return 0xfffffff6;
            }
            param_1 = (char *)(*pcVar18)(uVar17,lVar15,lVar9 + 0x10);
          }
        }
        if (param_1 != (char *)0x0) {
          if ((char *)0xfffffffffffff000 < param_1) goto LAB_ffffff800816a664;
          goto LAB_ffffff800816a4e8;
        }
LAB_ffffff800816a6a8:
        iVar2 = *(int *)(param_2 + 9);
        lVar16 = param_2[10];
        *(uint *)(param_2 + 9) = iVar2 - 1U;
        lVar15 = (ulong)(iVar2 - 1U) * 0x30;
        lVar9 = lVar16 + lVar15;
        if (*(code **)(lVar9 + 0x10) != (code *)0x0) {
          (**(code **)(lVar9 + 0x10))(*(undefined8 *)(lVar9 + 0x18));
        }
        uVar5 = *(uint *)(param_2 + 7) & 0x40;
        if ((*(uint *)(param_2 + 7) >> 6 & 1) == 0) {
          FUN_ffffff8008173cd8(*(undefined8 *)(lVar9 + 8));
          FUN_ffffff8008180028(*(undefined8 *)(lVar16 + lVar15));
          uVar5 = *(uint *)(param_2 + 7) & 0x40;
        }
        goto LAB_ffffff800816a5b0;
      }
      cVar1 = FUN_ffffff800817af38(lVar9,lVar15,1);
      if (cVar1 != '\0') {
        iVar2 = FUN_ffffff80081696a8(param_2,0,0);
        if (iVar2 != 0) {
          return 0xfffffff6;
        }
        goto LAB_ffffff800816a610;
      }
      uVar5 = *(uint *)(param_2 + 7);
      *(undefined4 *)((long)param_2 + 0x44) = 4;
      param_1 = *(char **)(lVar15 + 0x208);
      if (param_1 == (char *)0x0) goto LAB_ffffff800816a62c;
LAB_ffffff800816a4e8:
      cVar1 = *param_1;
      if (cVar1 == '/') {
        if (param_2[4] == 0) {
          FUN_ffffff80081668c8(param_2);
        }
        iVar2 = FUN_ffffff80081669c8(param_2);
        if (iVar2 != 0) {
          return 0xfffffff6;
        }
        do {
          param_1 = param_1 + 1;
          cVar1 = *param_1;
        } while (cVar1 == '/');
      }
      if (cVar1 == '\0') goto LAB_ffffff800816a6a8;
      if ((char *)0xfffffffffffff000 < param_1) {
LAB_ffffff800816a664:
        return (ulong)param_1 & 0xffffffff;
      }
      if (param_1 == (char *)0x0) goto LAB_ffffff800816a6a8;
      *(char **)(param_2[10] + (ulong)(*(int *)(param_2 + 9) - 1) * 0x30 + 0x20) = pcVar14;
      if ((*(uint *)(param_2 + 7) & 0x40) == 0) goto LAB_ffffff800816a37c;
LAB_ffffff800816a52c:
      uVar3 = FUN_ffffff8008167998(*param_2,param_2[6],0x81);
    } while ((int)uVar3 != -10);
    iVar2 = FUN_ffffff80081696a8(param_2,0,0);
    if (iVar2 != 0) {
      return 0xfffffff6;
    }
  } while( true );
}

