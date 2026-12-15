// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_ffffff80084a5520
// address: 0xffffff80084a5520
// body: available
// range: 0xffffff80084a5520-0xffffff80084a569b inclusive
// range: 0xffffff80084a56a0-0xffffff80084a57df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084a5520(undefined8 param_1,long *param_2,long param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  code *pcVar12;
  ulong *puVar13;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x1f8);
  if (puVar7 == (undefined8 *)0x0) {
    return -0xc;
  }
  puVar2 = puVar7 + 10;
  puVar7[0x38] = puVar7;
  iVar6 = FUN_ffffff80084a4df8(puVar2,param_2 + 4,param_1);
  if (iVar6 == 0) {
    if (*param_2 != 0) {
      puVar7[0x39] = FUN_ffffff80084a1440;
    }
    if (param_2[1] != 0) {
      puVar7[0x3a] = FUN_ffffff80084a1478;
    }
    if (param_2[0x15] != 0) {
      puVar7[0x1a] = FUN_ffffff80084a14b0;
    }
    if (param_2[0x14] != 0) {
      puVar7[0x19] = FUN_ffffff80084a1500;
    }
    bVar3 = *(byte *)(param_2 + 0x19);
    bVar4 = *(byte *)((long)param_2 + 0xc9);
    *(byte *)((long)puVar7 + 0x7c) =
         *(byte *)((long)puVar7 + 0x7c) & 0xfe | *(byte *)(param_2 + 0x1b) & 1;
    lVar11 = param_2[0x1a];
    *(byte *)((long)puVar7 + 300) =
         *(byte *)((long)puVar7 + 300) & 0xfc | bVar3 & 1 | (bVar4 & 1) << 1;
    if (lVar11 != 0) {
      puVar7[0x26] = lVar11;
    }
    if (param_2[0x18] != 0) {
      puVar7[0x2e] = FUN_ffffff80084a1550;
    }
    sVar5 = *(short *)((long)param_2 + 0xb6);
    pcVar12 = (code *)param_2[0x13];
    *puVar7 = param_1;
    puVar7[1] = param_2;
    *(int *)(puVar7 + 0x1c) = (int)sVar5;
    puVar7[0x3c] = FUN_ffffff80084a84d0;
    puVar7[0x3d] = s_codec_ffffff80087b10a0;
    if (pcVar12 != (code *)0x0) {
      uVar8 = (*pcVar12)(param_1);
      puVar7[0x1b] = uVar8;
    }
    if (0 < param_4) {
      puVar10 = (ulong *)(param_3 + 0x90);
      do {
        uVar9 = 0xc;
        puVar13 = &DAT_ffffff80086fe220;
        while( true ) {
          if ((puVar10[5] & uVar9) != 0) {
            puVar10[5] = puVar10[5] | uVar9;
          }
          if (puVar13 == (ulong *)&DAT_ffffff80086fe290) break;
          uVar9 = *puVar13;
          puVar13 = puVar13 + 1;
        }
        uVar9 = 0xc;
        puVar13 = &DAT_ffffff80086fe220;
        while( true ) {
          if ((*puVar10 & uVar9) != 0) {
            *puVar10 = *puVar10 | uVar9;
          }
          if (puVar13 == (ulong *)&DAT_ffffff80086fe290) break;
          uVar9 = *puVar13;
          puVar13 = puVar13 + 1;
        }
        puVar10 = puVar10 + 0x1d;
      } while (puVar10 != (ulong *)(param_3 + (ulong)(param_4 - 1) * 0xe8 + 0x178));
    }
    iVar6 = FUN_ffffff80084a50f0(puVar2,param_3,(long)param_4,0);
    if (-1 < iVar6) {
      plVar1 = (long *)puVar7[0x17];
      while (puVar7 + 0x17 != plVar1) {
        plVar1[-3] = (long)puVar7;
        plVar1 = (long *)*plVar1;
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a670a0);
      FUN_ffffff80084a5218(puVar2);
      lVar11 = (long)DAT_ffffff8008a670d8;
      plVar1 = (long *)((long)DAT_ffffff8008a670d8 + 8);
      DAT_ffffff8008a670d8 = puVar7 + 2;
      *plVar1 = (long)(puVar7 + 2);
      puVar7[2] = lVar11;
      puVar7[3] = &DAT_ffffff8008a670d8;
      FUN_ffffff8008681908(&DAT_ffffff8008a670a0);
      return 0;
    }
    FUN_ffffff8008371618(param_1,s_ASoC__Failed_to_register_DAIs____ffffff80087dea00,iVar6);
    FUN_ffffff80084a4068(puVar2);
    FUN_ffffff8008151e68(puVar7[10]);
  }
  FUN_ffffff8008151e68(puVar7);
  return iVar6;
}

