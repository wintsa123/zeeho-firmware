// 功能：功能未能确认；可见将 0 写入 plVar18 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff80084e0c78
// address: 0xffffff80084e0c78
// body: available
// range: 0xffffff80084e0c78-0xffffff80084e0d0b inclusive
// range: 0xffffff80084e0d10-0xffffff80084e103f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_ffffff80084e0c78(long param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined1 uVar19;
  ulong uVar20;
  
  FUN_ffffff8008014090();
  if ((((((uint)*(undefined8 *)(param_2[4] + 0xf0) >> 0xe & 1) == 0) ||
       (lVar1 = param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc), *(short *)(lVar1 + 2) != 0))
      || (*(long *)(lVar1 + 8) != 0)) || ((*(byte *)((long)param_2 + 0x8a) >> 6 & 1) != 0)) {
LAB_ffffff80084e0cc8:
    uVar19 = 3;
  }
  else {
    sVar7 = *(short *)(param_2[4] + 0x246);
    sVar8 = *(short *)(param_2 + 0x16);
    iVar4 = *(int *)(param_2 + 0x13);
    for (plVar18 = *(long **)(param_1 + 0x30); plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
      *(undefined2 *)(plVar18 + 7) = 0;
      if (iVar4 == *(int *)(plVar18 + 0x13)) {
        uVar20 = plVar18[4];
        uVar14 = param_2[4];
        uVar9 = *(ushort *)((long)plVar18 + 0x9e);
        uVar10 = *(ushort *)((long)param_2 + 0x9e);
        uVar15 = 0;
        if (plVar18[0xb] != 0 || param_2[0xb] != 0) {
          uVar2 = plVar18[0xb] & 0xfffffffffffffffe;
          uVar15 = 1;
          uVar3 = param_2[0xb] & 0xfffffffffffffffe;
          if (((uVar2 == 0) == (uVar3 == 0)) && (*(byte *)(uVar3 + 0xe8) == *(byte *)(uVar2 + 0xe8))
             ) {
            iVar13 = FUN_ffffff8008270110
                               (uVar2 + 0xa0,uVar3 + 0xa0,(ulong)*(byte *)(uVar3 + 0xe8) + 0x50);
            uVar15 = (ulong)iVar13;
          }
        }
        uVar15 = (ulong)(uVar9 ^ uVar10) | uVar20 ^ uVar14 | uVar15;
        if (sVar7 == 0xe) {
          uVar15 = uVar15 | *(ulong *)(plVar18[0x18] + (ulong)*(ushort *)((long)plVar18 + 0xb6) + 6)
                            ^ *(ulong *)(param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb6) +
                                        6) |
                            *(ulong *)(plVar18[0x18] + (ulong)*(ushort *)((long)plVar18 + 0xb6)) ^
                            *(ulong *)(param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb6));
        }
        else if (uVar15 == 0) {
          iVar13 = FUN_ffffff8008270110
                             (plVar18[0x18] + (ulong)*(ushort *)((long)plVar18 + 0xb6),
                              param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb6),sVar7);
          uVar15 = (ulong)iVar13;
        }
        *(byte *)((long)plVar18 + 0x4a) = *(byte *)((long)plVar18 + 0x4a) & 0xfe | uVar15 == 0;
      }
      else {
        *(byte *)((long)plVar18 + 0x4a) = *(byte *)((long)plVar18 + 0x4a) & 0xfe;
      }
    }
    FUN_ffffff8008086b80();
    puVar16 = DAT_ffffff80089bf8e0;
    if ((undefined8 **)DAT_ffffff80089bf8e0 != &DAT_ffffff80089bf8e0) {
      do {
        if ((*(short *)(puVar16 + -4) == sVar8) && (puVar16[-2] != 0)) {
          sVar7 = (short)*(undefined4 *)((long)param_2 + 0x34) +
                  ((short)param_2[0x19] - (short)param_2[0x18]);
          *(short *)((long)param_2 + 0xb4) = sVar7;
          *(short *)(param_2 + 0x10) = sVar7 - *(short *)((long)param_2 + 0xb6);
          *(undefined2 *)(param_2 + 7) = 0;
          *(undefined2 *)((long)param_2 + 0x3e) = 0;
          *(byte *)((long)param_2 + 0x4a) = *(byte *)((long)param_2 + 0x4a) & 0x3c;
          *(byte *)((long)param_2 + 0x4b) = *(byte *)((long)param_2 + 0x4b) & 0x81 | 4;
          bVar5 = *(byte *)((long)param_2 + 0x89) & 3;
          if (bVar5 == 1) {
            *(byte *)((long)param_2 + 0x4a) =
                 ((*(byte *)((long)param_2 + 0x8a) >> 4 & 3) + 1) * '\b';
          }
          else if (bVar5 == 2) {
            *(undefined4 *)((long)param_2 + 0x4c) = *(undefined4 *)((long)param_2 + 0x8c);
            *(undefined1 *)((long)param_2 + 0x4a) = 4;
          }
          else {
            *(undefined1 *)((long)param_2 + 0x4a) = 0;
          }
          puVar16 = (undefined8 *)(*(code *)puVar16[-2])(param_1 + 0x30,param_2);
          FUN_ffffff8008086d88();
          bVar5 = *(byte *)((long)param_2 + 0x4a);
          bVar6 = *(byte *)((long)param_2 + 0x4a);
          if (puVar16 != (undefined8 *)0x0) {
            puVar17 = (undefined8 *)*puVar16;
            *puVar16 = *puVar17;
            *puVar17 = 0;
            FUN_ffffff80084e0778(puVar17);
            *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
          }
          if ((bVar5 & 1) != 0) {
            return (bVar6 & 0xc0) != 0;
          }
          if (*(short *)(param_2 + 7) == 0) {
            if (*(uint *)(param_1 + 0x1c) < 8) {
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) + 1;
            }
            else {
              puVar12 = *(undefined8 **)(param_1 + 0x30);
              for (puVar17 = (undefined8 *)**(undefined8 **)(param_1 + 0x30); puVar11 = puVar12,
                  puVar17 != (undefined8 *)0x0; puVar17 = (undefined8 *)*puVar17) {
                puVar12 = puVar17;
                puVar16 = puVar11;
              }
              *puVar16 = 0;
              *puVar11 = 0;
              FUN_ffffff80084e0778(puVar11);
            }
            param_2[10] = param_2;
            uVar19 = 2;
            *(undefined2 *)((long)param_2 + 0x3c) = 1;
            param_2[8] = DAT_ffffff80089b6a80;
            *(short *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc) + 2) =
                 (short)*(undefined4 *)(param_2 + 0xf) -
                 (short)*(undefined4 *)((long)param_2 + 0x34);
            *param_2 = *(undefined8 *)(param_1 + 0x30);
            *(undefined8 **)(param_1 + 0x30) = param_2;
            goto LAB_ffffff80084e0ccc;
          }
          goto LAB_ffffff80084e0cc8;
        }
        puVar16 = (undefined8 *)*puVar16;
      } while ((undefined8 **)puVar16 != &DAT_ffffff80089bf8e0);
    }
    FUN_ffffff8008086d88();
    uVar19 = 3;
  }
LAB_ffffff80084e0ccc:
  if (0 < *(int *)((long)param_2 + 0x34) -
          (*(int *)(param_2 + 0xf) - *(int *)((long)param_2 + 0x7c))) {
    FUN_ffffff80084ddb68(param_2);
  }
  return uVar19;
}

