// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80085cbaf0
// address: 0xffffff80085cbaf0
// body: available
// range: 0xffffff80085cbaf0-0xffffff80085cbbc3 inclusive
// range: 0xffffff80085cbbc8-0xffffff80085cbf7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085cbaf0(int param_1,int param_2,long param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  long *plVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  undefined8 uVar14;
  uint *puVar15;
  
  lVar11 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_3 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar11 = *(long *)(param_3 + 0x2a8);
  }
  piVar2 = param_4 + 4;
  if ((char)param_4[4] == -1) {
    uVar14 = *(undefined8 *)(param_3 + 0x30);
    FUN_ffffff8008086b80();
    lVar5 = FUN_ffffff80085c7dd0(uVar14,piVar2,*param_4);
    if (lVar5 == 0) {
      FUN_ffffff8008086d88();
      return 0xffffffed;
    }
    plVar12 = *(long **)(lVar11 + 0x58);
    if (plVar12 != (long *)0x0) {
      do {
        if (((*param_4 == 0) || (*param_4 == (int)plVar12[2])) &&
           (*plVar12 == *(long *)(param_4 + 4) && plVar12[1] == *(long *)(param_4 + 6))) {
          if (plVar12[5] == 0) {
            if (*(int *)((long)plVar12 + 0x24) != param_2) {
              FUN_ffffff80085c9388(lVar5,piVar2,param_2,0,0,0);
              FUN_ffffff80085c9058(lVar5,piVar2,*(undefined4 *)((long)plVar12 + 0x24),0,0,0);
              *(int *)((long)plVar12 + 0x24) = param_2;
            }
          }
          else if (*(int *)((long)plVar12 + 0x24) != param_2) break;
          plVar3 = plVar12 + 4;
          FUN_ffffff8008683cd8(plVar3);
          puVar15 = (uint *)plVar12[5];
          if (param_1 == 0) {
            if ((puVar15 == (uint *)0x0) || (uVar13 = puVar15[1], uVar13 == 0))
            goto LAB_ffffff80085cbe48;
            uVar9 = *(ulong *)(param_4 + 0x26) ^ *(ulong *)(puVar15 + 4);
            uVar6 = *(ulong *)(param_4 + 0x24) ^ *(ulong *)(puVar15 + 2);
            uVar8 = 0;
            bVar4 = uVar9 != 0 || uVar6 != 0;
            if (uVar9 != 0 || uVar6 != 0) goto LAB_ffffff80085cbc64;
            uVar10 = 0;
            goto LAB_ffffff80085cbc74;
          }
          if (puVar15 != (uint *)0x0) {
            uVar13 = puVar15[1];
            if (DAT_ffffff80089c3934 <= uVar13) goto LAB_ffffff80085cbd00;
            puVar7 = puVar15;
            if (uVar13 == *puVar15) {
              puVar7 = (uint *)FUN_ffffff80084c5038(param_3,(uVar13 + 10) * 0x10 + 8,0x2080020);
              if (puVar7 == (uint *)0x0) goto LAB_ffffff80085cbd00;
              *puVar7 = uVar13 + 10;
              puVar7[1] = uVar13;
              uVar6 = 0;
              if (puVar15[1] != 0) {
                do {
                  uVar9 = -(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
                  uVar13 = (int)uVar6 + 1;
                  uVar6 = (ulong)uVar13;
                  uVar14 = *(undefined8 *)((long)puVar15 + uVar9 + 0x10);
                  *(undefined8 *)((long)puVar7 + uVar9 + 8) =
                       *(undefined8 *)((long)puVar15 + uVar9 + 8);
                  *(undefined8 *)((long)puVar7 + uVar9 + 0x10) = uVar14;
                } while (uVar13 < puVar15[1]);
              }
              FUN_ffffff80084c4fc0(param_3,puVar15,*puVar15 * 0x10 + 8);
LAB_ffffff80085cbf28:
              plVar12[5] = (long)puVar7;
              uVar13 = puVar7[1];
            }
            if (uVar13 == 0) {
              uVar8 = 1;
              uVar13 = 0;
LAB_ffffff80085cbdd0:
              uVar14 = *(undefined8 *)(param_4 + 0x26);
              *(undefined8 *)(puVar7 + (long)(int)uVar13 * 4 + 2) = *(undefined8 *)(param_4 + 0x24);
              *(undefined8 *)(puVar7 + (long)(int)uVar13 * 4 + 4) = uVar14;
              puVar7[1] = uVar8;
              uVar14 = 0;
              FUN_ffffff80085c9388(lVar5,piVar2,param_2,1,param_4 + 0x24);
              goto LAB_ffffff80085cbd04;
            }
            uVar10 = 0;
            if (*(long *)(param_4 + 0x24) != *(long *)(puVar7 + 2) ||
                *(long *)(param_4 + 0x26) != *(long *)(puVar7 + 4)) {
              do {
                uVar1 = uVar10 + 1;
                if (uVar1 == uVar13) {
                  uVar8 = uVar10 + 2;
                  if ((int)uVar1 <= (int)uVar10) {
                    do {
                      uVar8 = uVar10 - 1;
                      uVar14 = *(undefined8 *)(puVar7 + (long)(int)uVar10 * 4 + 4);
                      *(undefined8 *)(puVar7 + (long)(int)(uVar10 + 1) * 4 + 2) =
                           *(undefined8 *)(puVar7 + (long)(int)uVar10 * 4 + 2);
                      *(undefined8 *)(puVar7 + (long)(int)(uVar10 + 1) * 4 + 4) = uVar14;
                      uVar10 = uVar8;
                    } while ((int)uVar13 <= (int)uVar8);
                    uVar8 = uVar13 + 1;
                  }
                  goto LAB_ffffff80085cbdd0;
                }
                uVar10 = uVar1;
              } while (*(long *)(param_4 + 0x24) != *(long *)(puVar7 + (long)(int)uVar1 * 4 + 2) ||
                       *(long *)(param_4 + 0x26) != *(long *)(puVar7 + (long)(int)uVar1 * 4 + 4));
            }
            goto LAB_ffffff80085cbe48;
          }
          puVar7 = (uint *)FUN_ffffff80084c5038(param_3,0xa8,0x2080020);
          if (puVar7 != (uint *)0x0) {
            *puVar7 = 10;
            puVar7[1] = 0;
            goto LAB_ffffff80085cbf28;
          }
LAB_ffffff80085cbd00:
          uVar14 = 0xffffff97;
          goto LAB_ffffff80085cbd04;
        }
        plVar12 = (long *)plVar12[3];
      } while (plVar12 != (long *)0x0);
    }
    FUN_ffffff80086842f0(lVar5 + 0xe8);
    FUN_ffffff8008086d88();
  }
  return 0xffffffea;
  while (uVar9 = *(ulong *)(param_4 + 0x24) ^ *(ulong *)(puVar15 + (long)(int)uVar8 * 4 + 2),
        uVar6 = *(ulong *)(param_4 + 0x26) ^ *(ulong *)(puVar15 + (long)(int)uVar8 * 4 + 4),
        bVar4 = uVar9 != 0 || uVar6 != 0, uVar9 != 0 || uVar6 != 0) {
LAB_ffffff80085cbc64:
    uVar8 = uVar8 + 1;
    uVar10 = uVar13;
    if (uVar8 == uVar13) goto LAB_ffffff80085cbc74;
  }
  uVar10 = uVar8;
LAB_ffffff80085cbc74:
  if (bVar4) {
LAB_ffffff80085cbe48:
    uVar14 = 0xffffff9d;
  }
  else {
    if (uVar13 == 1 && param_2 == 1) {
      FUN_ffffff80086840b8(plVar3);
      FUN_ffffff80086842f0(lVar5 + 0xe8);
      FUN_ffffff8008086d88();
      uVar14 = FUN_ffffff80085cb980(param_3,*param_4,piVar2);
      return uVar14;
    }
    FUN_ffffff80085c9058(lVar5,piVar2,param_2,1,param_4 + 0x24);
    uVar13 = puVar15[1];
    while (uVar8 = uVar10 + 1, uVar8 < uVar13) {
      uVar14 = *(undefined8 *)(puVar15 + (long)(int)uVar8 * 4 + 4);
      *(undefined8 *)(puVar15 + (long)(int)uVar10 * 4 + 2) =
           *(undefined8 *)(puVar15 + (long)(int)uVar8 * 4 + 2);
      *(undefined8 *)(puVar15 + (long)(int)uVar10 * 4 + 4) = uVar14;
      uVar10 = uVar8;
    }
    uVar14 = 0;
    puVar15[1] = uVar13 - 1;
  }
LAB_ffffff80085cbd04:
  FUN_ffffff80086840b8(plVar3);
  FUN_ffffff80086842f0(lVar5 + 0xe8);
  FUN_ffffff8008086d88();
  return uVar14;
}

