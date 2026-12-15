// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008465028
// address: 0xffffff8008465028
// body: available
// range: 0xffffff8008465028-0xffffff80084651cb inclusive
// range: 0xffffff80084651d0-0xffffff80084652e3 inclusive
// range: 0xffffff80084652e8-0xffffff800846530b inclusive
// range: 0xffffff80084653c0-0xffffff800846548b inclusive
// range: 0xffffff8008465490-0xffffff80084654df inclusive
// range: 0xffffff8008465620-0xffffff8008465637 inclusive
// range: 0xffffff8008465640-0xffffff8008465653 inclusive
// range: 0xffffff8008465658-0xffffff800846565f inclusive
// range: 0xffffff80084656f8-0xffffff80084656ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008465028(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  lVar1 = tpidr_el1;
  lVar2 = **(long **)(param_1 + 8);
  lVar3 = (*(long **)(param_1 + 8))[1];
  uVar4 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar1);
  lVar18 = *(long *)(lVar2 + 0x98);
  uVar8 = FUN_ffffff8008683c10(param_1 + 0x98);
  lVar1 = tpidr_el1;
  uVar9 = FUN_ffffff80084636a0(param_1,*(undefined4 *)(&DAT_ffffff8008978018 + lVar1));
  uVar11 = *(ulong *)(param_1 + 0xb0);
  uVar7 = (int)uVar9 - (int)*(undefined8 *)(param_1 + 0xb8);
  FUN_ffffff8008684008(param_1 + 0x98,uVar8);
  if (uVar7 == 0) {
    if (DAT_ffffff8008a8b6a3 == '\0') {
      DAT_ffffff8008a8b6a3 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008465638);
      (*pcVar6)();
    }
    goto LAB_ffffff8008465244;
  }
  lVar1 = param_1 + 0xc0;
  uVar8 = FUN_ffffff8008683c10(lVar1);
  iVar5 = 0;
  if ((ulong)uVar7 != 0) {
    iVar5 = (int)(uVar11 / uVar7);
  }
  uVar7 = 0;
  if (*(uint *)(lVar2 + 0x3c) != 0) {
    uVar7 = (uint)(iVar5 * 100) / *(uint *)(lVar2 + 0x3c);
  }
  if ((*(int *)(lVar3 + 0xcc) == 0) && (*(ulong *)(lVar3 + 0xd8) <= uVar9)) {
    *(undefined1 *)(lVar3 + 0xe0) = 0;
    if (*(ulong *)(lVar3 + 0x88) <= (ulong)(long)(int)uVar7) goto LAB_ffffff80084650e8;
    uVar7 = FUN_ffffff8008464bf0(param_1 + 8);
    uVar13 = *(uint *)(lVar3 + 0x80);
    uVar17 = *(uint *)(lVar2 + 0x3c);
    if ((uVar13 < uVar7) && (uVar17 < uVar13)) {
      uVar7 = uVar13;
    }
LAB_ffffff80084653e8:
    if (uVar7 <= uVar17 || uVar17 < uVar13) goto LAB_ffffff80084650f8;
    lVar16 = *(long *)(param_1 + 0xe0);
    uVar12 = FUN_ffffff8008683c10(lVar3 + 0xb8);
    iVar5 = *(int *)(lVar3 + 200) + -1;
    lVar15 = *(long *)(lVar3 + 0xc0);
    if ((iVar5 < 1) || (uVar17 < *(uint *)(lVar15 + 4))) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      do {
        uVar13 = (int)uVar11 + 2;
        uVar11 = (ulong)uVar13;
        if (iVar5 <= (int)uVar13) {
          uVar11 = -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2;
          goto LAB_ffffff8008465464;
        }
      } while (*(uint *)(lVar15 + ((long)(int)uVar13 + 1) * 4) <= uVar17);
      uVar11 = (long)(int)uVar13 << 2;
    }
LAB_ffffff8008465464:
    uVar13 = *(uint *)(lVar15 + uVar11);
    FUN_ffffff8008684008(lVar3 + 0xb8,uVar12);
    if ((ulong)uVar13 <= uVar9 - lVar16) goto LAB_ffffff80084650f8;
  }
  else {
    *(undefined1 *)(lVar3 + 0xe0) = 1;
LAB_ffffff80084650e8:
    uVar7 = *(uint *)(lVar3 + 0x80);
    if (uVar7 <= *(uint *)(lVar2 + 0x3c)) {
      uVar7 = FUN_ffffff8008464bf0(param_1 + 8);
      uVar13 = *(uint *)(lVar3 + 0x80);
      uVar17 = *(uint *)(lVar2 + 0x3c);
      if (uVar7 < uVar13) {
        uVar7 = uVar13;
      }
      goto LAB_ffffff80084653e8;
    }
LAB_ffffff80084650f8:
    *(ulong *)(param_1 + 0xe8) = uVar9;
    if (*(int *)(lVar2 + 0xa0) == 0) {
      uVar11 = FUN_ffffff800845fc80(lVar2,uVar7,0);
    }
    else {
      lVar15 = *(long *)(lVar2 + 0x98);
      uVar13 = *(uint *)(lVar2 + 0x34);
      if (*(uint *)(lVar2 + 0x34) < uVar7) {
        uVar13 = uVar7;
      }
      if (*(uint *)(lVar2 + 0x38) < uVar13) {
        uVar13 = *(uint *)(lVar2 + 0x38);
      }
      if (*(int *)(lVar2 + 0xa0) == 1) {
        uVar7 = *(uint *)(lVar15 + 8);
        lVar16 = lVar15 + -0xc;
        if (uVar7 != 0xfffffffe) {
          lVar10 = lVar15;
          do {
            if ((uVar7 != 0xffffffff) && (lVar16 = lVar10, uVar13 <= uVar7))
            goto LAB_ffffff8008465164;
            uVar7 = *(uint *)(lVar10 + 0x14);
            lVar10 = lVar10 + 0xc;
          } while (uVar7 != 0xfffffffe);
        }
        uVar11 = (ulong)(uint)((int)(lVar16 - lVar15 >> 2) * -0x55555555);
      }
      else {
        uVar7 = *(uint *)(lVar15 + 8);
        lVar16 = lVar15 + -0xc;
        lVar10 = lVar16;
        if (uVar7 != 0xfffffffe) {
          lVar14 = lVar15;
          do {
            if (uVar7 != 0xffffffff) {
              if (uVar13 != uVar7) {
                if (uVar13 < uVar7) {
                  lVar10 = lVar14;
                  goto LAB_ffffff8008465154;
                }
                if (lVar16 != lVar10) break;
              }
              uVar11 = (ulong)(uint)((int)(lVar14 - lVar15 >> 2) * -0x55555555);
              goto LAB_ffffff8008465178;
            }
LAB_ffffff8008465154:
            uVar7 = *(uint *)(lVar14 + 0x14);
            lVar14 = lVar14 + 0xc;
          } while (uVar7 != 0xfffffffe);
        }
LAB_ffffff8008465164:
        uVar11 = (ulong)(uint)((int)(lVar10 - lVar15 >> 2) * -0x55555555);
      }
    }
LAB_ffffff8008465178:
    uVar7 = *(uint *)(param_1 + 0xc4);
    uVar13 = *(uint *)(lVar18 + (uVar11 & 0xffffffff) * 0xc + 8);
    if ((uVar13 < *(uint *)(param_1 + 200)) && (*(uint *)(lVar2 + 0x3c) <= uVar7)) {
      uVar11 = *(ulong *)(param_1 + 0xd0);
      if (*(ulong *)(param_1 + 0xd0) < *(ulong *)(param_1 + 0xd8)) {
        uVar11 = *(ulong *)(param_1 + 0xd8);
      }
      if (uVar9 - uVar11 < *(ulong *)(lVar3 + 0xa8)) goto LAB_ffffff80084651bc;
    }
    if (*(char *)(lVar3 + 0xe0) == '\0') {
      *(uint *)(param_1 + 200) = uVar13;
      uVar17 = *(uint *)(lVar2 + 0x3c);
      if (uVar17 <= uVar13 || uVar17 <= uVar7) {
LAB_ffffff80084651ec:
        *(ulong *)(param_1 + 0xd8) = uVar9;
LAB_ffffff80084651f0:
        uVar17 = *(uint *)(lVar2 + 0x3c);
      }
    }
    else {
      if (uVar13 <= *(uint *)(lVar3 + 0x80)) goto LAB_ffffff80084651f0;
      *(uint *)(param_1 + 200) = uVar13;
      uVar17 = *(uint *)(lVar2 + 0x3c);
      if (uVar17 <= uVar13 || uVar17 <= uVar7) goto LAB_ffffff80084651ec;
    }
    if ((uVar13 != uVar7) || (uVar17 < uVar13)) {
      *(uint *)(param_1 + 0xc4) = uVar13;
      FUN_ffffff8008684008(lVar1,uVar8);
      uVar8 = FUN_ffffff8008683c10(&DAT_ffffff8008ad4a50);
      FUN_ffffff800826f480(uVar4,&DAT_ffffff8008ad4a58);
      FUN_ffffff8008684008(&DAT_ffffff8008ad4a50,uVar8);
      FUN_ffffff8008050330(_DAT_ffffff8008ad4a60);
      goto LAB_ffffff8008465244;
    }
  }
LAB_ffffff80084651bc:
  FUN_ffffff8008684008(lVar1,uVar8);
LAB_ffffff8008465244:
  lVar2 = tpidr_el1;
  FUN_ffffff80084637f0(param_1,*(undefined4 *)(&DAT_ffffff8008978018 + lVar2),1);
  return;
}

