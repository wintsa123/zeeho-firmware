// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff800802a3c0。
// rea decompile_all
// name: FUN_ffffff80080552b8
// address: 0xffffff80080552b8
// body: available
// range: 0xffffff80080552b8-0xffffff800805537b inclusive
// range: 0xffffff8008055380-0xffffff800805545b inclusive
// range: 0xffffff8008055460-0xffffff80080555d3 inclusive
// range: 0xffffff80080555d8-0xffffff80080555e3 inclusive
// range: 0xffffff80080555e8-0xffffff800805560f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080552b8
              (undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089d0098);
  uVar5 = DAT_ffffff80089d0080;
  uVar4 = DAT_ffffff80089cf404;
  iVar6 = FUN_ffffff800802a3c0(param_1,param_2,param_3,param_4,param_5);
  if (iVar6 != 0 || param_2 == 0) goto LAB_ffffff8008055350;
  if (DAT_ffffff80089d0080 == 0) {
LAB_ffffff800805533c:
    iVar6 = -0x16;
  }
  else {
    if (DAT_ffffff80089cf404 == 0xffffffff) {
      uVar11 = 0x100000;
    }
    else {
      if (DAT_ffffff80089d0080 < DAT_ffffff80089cf404) goto LAB_ffffff800805533c;
      uVar11 = 0x100000;
      if (-1 < (int)DAT_ffffff80089cf404) {
        uVar11 = 0;
        if ((ulong)DAT_ffffff80089d0080 * 1000 != 0) {
          uVar11 = (ulong)((long)(int)DAT_ffffff80089cf404 * 0x3e800000) /
                   ((ulong)DAT_ffffff80089d0080 * 1000);
        }
      }
    }
    iVar7 = -1;
    do {
      while( true ) {
        puVar3 = (undefined8 *)sp_el0;
        iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1));
        if (DAT_ffffff80089bda00 <= iVar7) {
          iVar6 = -1;
          uVar8 = FUN_ffffff8008683c10(0xffffff8008aa3400);
          while (iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar6 + 1)),
                iVar6 < DAT_ffffff80089bda00) {
            lVar10 = (&DAT_ffffff80089be8c8)[iVar6];
            lVar1 = lVar10 + -0x7ff767c108;
            FUN_ffffff8008683b40(lVar1);
            if ((int)DAT_ffffff80089cf404 < 0) {
              lVar9 = -1;
            }
            else {
              lVar9 = (long)(int)DAT_ffffff80089cf404 * 1000;
            }
            *(long *)(&DAT_ffffff8008983ef0 + lVar10) = lVar9;
            FUN_ffffff8008683fb8(lVar1);
          }
          FUN_ffffff8008684008(0xffffff8008aa3400,uVar8);
          if ((int)DAT_ffffff80089cf404 < 0) {
            _DAT_ffffff8008aa3478 = (ulong)DAT_ffffff80089d0080 * 1000;
            uVar11 = 0xffffffffffffffff;
            _DAT_ffffff8008aa3470 = -1;
          }
          else {
            _DAT_ffffff8008aa3470 = (long)(int)DAT_ffffff80089cf404 * 1000;
            _DAT_ffffff8008aa3478 = (ulong)DAT_ffffff80089d0080 * 1000;
            uVar11 = 0;
            if (_DAT_ffffff8008aa3478 != 0) {
              uVar11 = 0;
              if (_DAT_ffffff8008aa3478 != 0) {
                uVar11 = (ulong)((long)(int)DAT_ffffff80089cf404 * 0x3e800000) /
                         _DAT_ffffff8008aa3478;
              }
            }
          }
          iVar6 = -1;
          _DAT_ffffff8008aa3408 = _DAT_ffffff8008aa3478;
          _DAT_ffffff8008aa3410 = _DAT_ffffff8008aa3470;
          while( true ) {
            puVar3 = (undefined8 *)sp_el0;
            iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar6 + 1));
            if (DAT_ffffff80089bda00 <= iVar6) break;
            *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
            lVar10 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[iVar6]);
            lVar1 = lVar10 + 0x40;
            uVar8 = FUN_ffffff8008683c10(lVar1);
            *(ulong *)(lVar10 + 0x48) = uVar11;
            FUN_ffffff8008684008(lVar1,uVar8);
            iVar7 = *(int *)(puVar3 + 2);
            *(int *)(puVar3 + 2) = iVar7 + -1;
            if (((iVar7 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) &&
               (*(int *)(puVar3 + 2) == 0)) {
              FUN_ffffff800867ff40();
            }
          }
          iVar6 = 0;
          goto LAB_ffffff8008055350;
        }
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
        lVar10 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[iVar7]);
        lVar1 = lVar10 + 0x40;
        uVar8 = FUN_ffffff8008683c10(lVar1);
        iVar6 = 0;
        if (uVar11 < *(ulong *)(lVar10 + 0x50)) {
          iVar6 = -0x10;
        }
        FUN_ffffff8008684008(lVar1,uVar8);
        iVar2 = *(int *)(puVar3 + 2);
        *(int *)(puVar3 + 2) = iVar2 + -1;
        if (((iVar2 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) && (*(int *)(puVar3 + 2) == 0))
        break;
        if (iVar6 != 0) goto LAB_ffffff8008055340;
      }
      FUN_ffffff800867ff40();
    } while (iVar6 == 0);
  }
LAB_ffffff8008055340:
  DAT_ffffff80089cf404 = uVar4;
  DAT_ffffff80089d0080 = uVar5;
LAB_ffffff8008055350:
  FUN_ffffff8008681908(&DAT_ffffff80089d0098);
  return iVar6;
}

