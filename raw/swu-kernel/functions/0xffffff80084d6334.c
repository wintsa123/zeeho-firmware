// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ba8、FUN_ffffff8008684060。
// rea decompile_all
// name: FUN_ffffff80084d6334
// address: 0xffffff80084d6334
// body: available
// range: 0xffffff80084d6334-0xffffff80084d6337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_ffffff80084d6334(void)

{
  undefined8 **ppuVar1;
  undefined8 *puVar2;
  undefined8 ********ppppppppuVar3;
  undefined8 *********pppppppppuVar4;
  undefined8 *********pppppppppuVar5;
  int iVar6;
  undefined8 ********ppppppppuVar7;
  undefined8 **ppuVar8;
  undefined8 *puVar9;
  undefined8 *********pppppppppuVar10;
  undefined1 uStack_21;
  undefined8 *********pppppppppuStack_20;
  undefined8 *puStack_18;
  undefined8 *********pppppppppuStack_10;
  undefined8 *********pppppppppuStack_8;
  
  FUN_ffffff8008014090();
  pppppppppuStack_10 = &pppppppppuStack_10;
  pppppppppuStack_8 = &pppppppppuStack_10;
  FUN_ffffff8008683ba8(0xffffff8008ad6250);
  pppppppppuStack_20 = (undefined8 *********)DAT_ffffff8008a6a330;
  DAT_ffffff8008a6a330[1] = &pppppppppuStack_20;
  puStack_18 = DAT_ffffff8008a6a338;
  *DAT_ffffff8008a6a338 = &pppppppppuStack_20;
  DAT_ffffff8008a6a330 = &DAT_ffffff8008a6a330;
  DAT_ffffff8008a6a338 = &DAT_ffffff8008a6a330;
  FUN_ffffff8008684060(0xffffff8008ad6250);
  FUN_ffffff8008681820(&DAT_ffffff8008a6a308);
  FUN_ffffff80084f33e8();
  pppppppppuVar10 = pppppppppuStack_20;
  do {
    if (&pppppppppuStack_20 == (undefined8 **********)pppppppppuVar10) {
      FUN_ffffff80084f3410();
      FUN_ffffff800808a600();
      puVar9 = DAT_ffffff8008a6a380;
      if (DAT_ffffff8008a6a380 != &DAT_ffffff8008a6a378) {
        do {
          FUN_ffffff80084d54e8(puVar9 + 3,puVar9 + 4,&pppppppppuStack_10);
          puVar9 = (undefined8 *)puVar9[1];
        } while (puVar9 != &DAT_ffffff8008a6a378);
        puVar9 = DAT_ffffff8008a6a380;
        if (DAT_ffffff8008a6a380 != &DAT_ffffff8008a6a378) {
          do {
            if ((puVar9[6] != 0) && (puVar9[5] != 0)) {
              FUN_ffffff80084d5aa0(puVar9,&pppppppppuStack_10);
            }
            puVar2 = puVar9 + 1;
            puVar9 = (undefined8 *)*puVar2;
          } while ((undefined8 *)*puVar2 != &DAT_ffffff8008a6a378);
        }
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a6a308);
      FUN_ffffff800808a200();
      pppppppppuVar5 = (undefined8 *********)*pppppppppuStack_10;
      pppppppppuVar10 = pppppppppuStack_10;
      while (pppppppppuVar4 = pppppppppuVar5,
            (undefined8 **********)pppppppppuVar10 != &pppppppppuStack_10) {
        ppppppppuVar7 = pppppppppuVar10[1];
        pppppppppuVar4[1] = ppppppppuVar7;
        *ppppppppuVar7 = pppppppppuVar4;
        *pppppppppuVar10 = pppppppppuVar10;
        pppppppppuVar10[1] = pppppppppuVar10;
        FUN_ffffff8008048770(pppppppppuVar10[3],4);
        FUN_ffffff80084d62d8(pppppppppuVar10 + -7);
        pppppppppuVar5 = (undefined8 *********)*pppppppppuVar4;
        pppppppppuVar10 = pppppppppuVar4;
      }
      return;
    }
    ppppppppuVar7 = pppppppppuVar10[-2];
    ppppppppuVar3 = pppppppppuVar10[-1];
    ppppppppuVar7[1] = ppppppppuVar3;
    *ppppppppuVar3 = ppppppppuVar7;
    pppppppppuVar10[-1] = (undefined8 ********)&DAT_dead000000000200;
    pppppppppuVar10[2] = &pppppppppuStack_10;
    pppppppppuVar10[3] = pppppppppuStack_8;
    pppppppppuVar5 = pppppppppuVar10 + 2;
    *pppppppppuStack_8 = pppppppppuVar10 + 2;
    pppppppppuStack_8 = pppppppppuVar5;
    ppuVar8 = (undefined8 **)(DAT_ffffff8008a6a360 + -3);
    if ((undefined8 **)DAT_ffffff8008a6a360 != &DAT_ffffff8008a6a360) {
      do {
        while( true ) {
          ppuVar1 = ppuVar8 + 0xb;
          FUN_ffffff8008683ba8(ppuVar1);
          uStack_21 = 0;
          iVar6 = FUN_ffffff80084d4f10(ppuVar8,pppppppppuVar10 + -5,&uStack_21);
          if (-1 < iVar6) break;
          FUN_ffffff8008684060(ppuVar1);
          ppuVar1 = ppuVar8 + 3;
          ppuVar8 = (undefined8 **)(*ppuVar1 + -3);
          if ((undefined8 **)*ppuVar1 == &DAT_ffffff8008a6a360) goto LAB_ffffff80084d6484;
        }
        FUN_ffffff8008272408(ppuVar8 + 0xc,iVar6);
        FUN_ffffff8008684060(ppuVar1);
        FUN_ffffff80084d56c8(ppuVar8,0x59,iVar6);
        ppuVar1 = ppuVar8 + 3;
        ppuVar8 = (undefined8 **)(*ppuVar1 + -3);
      } while ((undefined8 **)*ppuVar1 != &DAT_ffffff8008a6a360);
    }
LAB_ffffff80084d6484:
    FUN_ffffff8008683ba8(pppppppppuVar10 + 6);
    FUN_ffffff8008272688(pppppppppuVar10 + 7);
    FUN_ffffff8008684060(pppppppppuVar10 + 6);
    pppppppppuVar10 = (undefined8 *********)*pppppppppuVar10;
  } while( true );
}

