// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0。
// rea decompile_all
// name: FUN_ffffff800831cfc8
// address: 0xffffff800831cfc8
// body: available
// range: 0xffffff800831cfc8-0xffffff800831d033 inclusive
// range: 0xffffff800831d038-0xffffff800831d28b inclusive
// range: 0xffffff800831d290-0xffffff800831d2a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800831cfc8(void)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  FUN_ffffff8008014090();
  for (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff8008acd010,0xe,0); iVar3 < 0xe;
      iVar3 = FUN_ffffff80082858d0(&DAT_ffffff8008acd010,0xe,(long)(iVar3 + 1))) {
    iVar4 = -1;
    while (iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1)),
          iVar4 < DAT_ffffff80089bda00) {
      *(undefined8 *)((&DAT_ffffff80089be8c8)[iVar4] + *(long *)((long)iVar3 * 8 + -0x7ff7533090)) =
           0;
    }
  }
  for (puVar8 = DAT_ffffff8008a404d8; (undefined8 **)puVar8 != &DAT_ffffff8008a404d8;
      puVar8 = (undefined8 *)*puVar8) {
    if (((uint)puVar8[5] >> 9 & 1) == 0) {
      puVar10 = (undefined8 *)puVar8[-2];
      while (puVar8 + -2 != puVar10) {
        *(undefined4 *)((long)puVar10 + 0x1c) = 0;
        puVar10 = (undefined8 *)*puVar10;
      }
    }
  }
  if ((_DAT_ffffff8008accfe0 == 0) ||
     (uVar5 = FUN_ffffff80082858d0(&DAT_ffffff8008acd010,0xe,0), 0xd < (int)uVar5)) {
    return;
  }
  do {
    uVar1 = uVar5 + 0x3f;
    if (-1 < (int)uVar5) {
      uVar1 = uVar5;
    }
    iVar3 = -1;
    while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar3 + 1)),
          iVar3 < DAT_ffffff80089bda00) {
      if ((undefined8 **)DAT_ffffff8008a404d8 == &DAT_ffffff8008a404d8) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        puVar10 = (undefined8 *)0x0;
        puVar8 = (undefined8 *)0x0;
        puVar9 = DAT_ffffff8008a404d8;
        do {
          if (((1L << ((ulong)uVar5 & 0x3f) &
               *(ulong *)((long)puVar9 +
                         (-(ulong)((uint)((int)uVar1 >> 6) >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(uint)((int)uVar1 >> 6) << 3) + 0x28)) != 0) &&
             (((uint)puVar9[5] >> 9 & 1) == 0)) {
            for (puVar6 = (undefined8 *)puVar9[-2]; puVar9 + -2 != puVar6;
                puVar6 = (undefined8 *)*puVar6) {
              puVar7 = puVar6 + -4;
              if (*(int *)(puVar6 + 3) != 0) {
                puVar2 = puVar7;
                if ((puVar10 != (undefined8 *)0x0) &&
                   (puVar2 = puVar10, *(int *)((long)puVar6 + 0x1c) < *(int *)((long)puVar10 + 0x3c)
                   )) {
                  puVar2 = puVar7;
                }
                puVar10 = puVar2;
                if (puVar8 == (undefined8 *)0x0) {
                  puVar8 = puVar7;
                }
                else {
                  if (*(int *)((long)puVar6 + 0x1c) < *(int *)((long)puVar8 + 0x3c)) {
                    puVar8 = puVar7;
                  }
                }
              }
            }
          }
          puVar9 = (undefined8 *)*puVar9;
        } while ((undefined8 **)puVar9 != &DAT_ffffff8008a404d8);
        if (puVar8 == (undefined8 *)0x0) {
          if (puVar10 == (undefined8 *)0x0) goto LAB_ffffff800831d230;
          puVar8 = puVar10;
        }
        *(int *)((long)puVar8 + 0x3c) = *(int *)((long)puVar8 + 0x3c) + 1;
      }
LAB_ffffff800831d230:
      *(undefined8 **)
       ((&DAT_ffffff80089be8c8)[iVar3] + *(long *)((long)(int)uVar5 * 8 + -0x7ff7533090)) = puVar8;
    }
    uVar5 = FUN_ffffff80082858d0(&DAT_ffffff8008acd010,0xe,(long)(int)(uVar5 + 1));
    if (0xd < (int)uVar5) {
      return;
    }
  } while( true );
}

