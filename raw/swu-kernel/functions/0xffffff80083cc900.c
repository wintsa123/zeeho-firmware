// 功能：功能未能确认；通过 lVar16 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80083cc900
// address: 0xffffff80083cc900
// body: available
// range: 0xffffff80083cc900-0xffffff80083ccb23 inclusive
// range: 0xffffff80083ccb28-0xffffff80083ccb43 inclusive
// range: 0xffffff80083ccb48-0xffffff80083ccbbb inclusive
// range: 0xffffff80083ccbc0-0xffffff80083ccc13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083cc900(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  byte bVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  
  plVar17 = (long *)(param_1 + -0x80);
  bVar14 = 0;
  lVar1 = param_1 + -0x60;
  FUN_ffffff8008014090();
  lVar18 = 0;
  lVar19 = *(long *)(param_1 + 0x20);
  lVar8 = *(long *)(param_1 + -0x80);
  FUN_ffffff8008683ba8(*(undefined8 *)(lVar19 + 0x458));
  do {
    *(undefined1 *)(param_1 + -0x34) = 0;
    if (lVar18 == 0) goto LAB_ffffff80083ccac8;
    do {
      do {
        FUN_ffffff8008684060(*(undefined8 *)(lVar19 + 0x458));
        FUN_ffffff8008681820(lVar1);
        lVar16 = *plVar17;
        lVar2 = *(long *)(lVar18 + 0x68);
        uVar9 = *(uint *)(lVar16 + 0x14);
        uVar13 = (ulong)(*(long *)(lVar18 + 0x60) << 9) >> ((ulong)uVar9 & 0x3f);
        if ((lVar2 == 0) || (uVar3 = *(uint *)(lVar2 + 0x28), uVar3 == 0)) {
          uVar20 = 0;
          lVar15 = 0;
        }
        else if ((*(uint *)(lVar2 + 0x18) >> 0x1d) - 2 < 2) {
          lVar15 = 0;
          uVar20 = (ulong)((int)uVar3 >> (uVar9 & 0x1f));
        }
        else {
          lVar11 = (ulong)*(uint *)(lVar2 + 0x2c) * 0x10;
          lVar15 = *(long *)(lVar2 + 0x60) + lVar11;
          uVar4 = *(int *)(lVar15 + 8) - *(int *)(lVar2 + 0x30);
          if (uVar3 < uVar4) {
            uVar4 = uVar3;
          }
          lVar15 = ((*(ulong *)(*(long *)(lVar2 + 0x60) + lVar11) & 0x40ffffffff) << 6 |
                   0xffffffc000000000) +
                   (ulong)(uint)(*(int *)(lVar15 + 0xc) + *(int *)(lVar2 + 0x30));
          uVar20 = (ulong)((int)uVar4 >> (uVar9 & 0x1f));
        }
        if (*(int *)(lVar18 + 0x44) == 1) {
          uVar12 = *(ulong *)(lVar18 + 0x48) >> 0x3d;
          if (uVar12 == 5) {
            uVar7 = (**(code **)(lVar16 + 0x40))(plVar17);
          }
          else {
            if (lVar2 == 0) {
              uVar10 = 0;
            }
            else {
              uVar9 = *(uint *)(lVar2 + 0x28);
              if ((uVar9 != 0) && (1 < (*(uint *)(lVar2 + 0x18) >> 0x1d) - 2)) {
                uVar3 = *(int *)(*(long *)(lVar2 + 0x60) + (ulong)*(uint *)(lVar2 + 0x2c) * 0x10 + 8
                                ) - *(int *)(lVar2 + 0x30);
                if (uVar3 < uVar9) {
                  uVar9 = uVar3;
                }
              }
              uVar10 = (ulong)(uint)((int)uVar9 >> 9);
            }
            if (*(ulong *)(*(long *)(lVar18 + 0xc0) + 0x50) < *(long *)(lVar18 + 0x60) + uVar10)
            goto LAB_ffffff80083cca94;
            if (uVar12 == 2) {
              uVar7 = (**(code **)(lVar16 + 0x28))(plVar17,uVar13,uVar20 & 0xffffffff);
            }
            else if (uVar12 == 0) {
              uVar12 = uVar13;
              if (uVar20 != 0) {
                do {
                  uVar10 = uVar12 + 1;
                  iVar6 = (**(code **)(lVar16 + 0x18))(plVar17,uVar12,lVar15);
                  if (iVar6 != 0) goto LAB_ffffff80083cca94;
                  lVar15 = lVar15 + *(int *)(lVar16 + 0x10);
                  uVar12 = uVar10;
                } while (uVar13 + uVar20 != uVar10);
              }
              uVar7 = 0;
              FUN_ffffff800824a5a8(lVar18);
            }
            else {
              if (*(long *)(lVar16 + 0x20) == 0) goto LAB_ffffff80083cca94;
              FUN_ffffff800824a5a8(lVar18);
              uVar12 = uVar13;
              if (uVar20 != 0) {
                do {
                  uVar10 = uVar12 + 1;
                  iVar6 = (**(code **)(lVar16 + 0x20))(plVar17,uVar12,lVar15);
                  if (iVar6 != 0) goto LAB_ffffff80083cca94;
                  lVar15 = lVar15 + *(int *)(lVar16 + 0x10);
                  uVar12 = uVar10;
                } while (uVar13 + uVar20 != uVar10);
              }
              uVar7 = 0;
            }
          }
        }
        else {
LAB_ffffff80083cca94:
          uVar7 = 0xfffffffb;
        }
        bVar14 = 0;
        FUN_ffffff8008681908(lVar1);
        FUN_ffffff8008683ba8(*(undefined8 *)(lVar19 + 0x458));
        cVar5 = FUN_ffffff800824dd20(lVar18,uVar7);
        if (cVar5 == '\0') {
          lVar18 = 0;
        }
        *(undefined1 *)(param_1 + -0x34) = 0;
      } while (lVar18 != 0);
LAB_ffffff80083ccac8:
      lVar18 = FUN_ffffff800824e140(lVar19);
    } while (lVar18 != 0);
    if (((bVar14 ^ 1) & *(long *)(lVar8 + 0x30) != 0) == 0) {
      FUN_ffffff8008684060(*(undefined8 *)(lVar19 + 0x458));
      return;
    }
    FUN_ffffff8008684060(*(undefined8 *)(lVar19 + 0x458));
    FUN_ffffff8008681820(lVar1);
    (**(code **)(lVar8 + 0x30))(plVar17);
    FUN_ffffff8008681908(lVar1);
    FUN_ffffff8008683ba8(*(undefined8 *)(lVar19 + 0x458));
    bVar14 = *(byte *)(param_1 + -0x34) ^ 1;
  } while( true );
}

