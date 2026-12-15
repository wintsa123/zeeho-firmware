// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008477d10
// address: 0xffffff8008477d10
// body: available
// range: 0xffffff8008477d10-0xffffff8008477ebb inclusive
// range: 0xffffff8008477ec0-0xffffff8008477ecb inclusive
// range: 0xffffff8008477ed0-0xffffff8008477ee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008477d10(undefined8 param_1,long param_2,long param_3,ulong param_4)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar3 = param_3 - 1U >> 0xc;
  if (uVar3 == 0) {
    uVar3 = 0x1000;
    uVar9 = 0;
    uVar7 = 0;
  }
  else {
    uVar9 = 0x40 - (int)LZCOUNT(uVar3);
    uVar7 = (ulong)uVar9;
    uVar3 = 0x1000L << (uVar7 & 0x3f);
  }
  if (uVar3 < param_4) {
    iVar2 = -0x16;
  }
  else {
    uVar3 = FUN_ffffff8008108e18(0x24282c2,uVar7,&DAT_ffffff8008a86a00,0);
    if (uVar3 != 0) {
      uVar11 = param_3 + 0xfffU & 0xfffffffffffff000;
      FUN_ffffff8008104d48(uVar3,uVar7);
      uVar10 = param_3 + 0xfffU >> 0xc;
      uVar7 = (ulong)(1 << (ulong)(uVar9 & 0x1f));
      if (uVar10 < uVar7) {
        uVar6 = uVar10;
        lVar8 = uVar3 + uVar10 * 0x40;
        do {
          uVar6 = uVar6 + 1;
          FUN_ffffff8008107888(lVar8,0);
          lVar8 = lVar8 + 0x40;
        } while (uVar6 != uVar7);
      }
      puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x10);
      if (puVar4 == (undefined8 *)0x0) {
        iVar2 = -0xc;
      }
      else {
        iVar2 = FUN_ffffff80082806b8(puVar4,1,0x24000c0);
        if (iVar2 == 0) {
          puVar5 = (ulong *)*puVar4;
          if ((uVar3 & 3) != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008477edc);
            (*pcVar1)();
          }
          *(undefined4 *)(puVar5 + 1) = 0;
          *(int *)((long)puVar5 + 0xc) = (int)uVar11;
          *puVar5 = *puVar5 & 3 | uVar3;
          *(undefined8 **)(param_2 + 0x90) = puVar4;
          FUN_ffffff80084757b0(0,uVar3,uVar11,0);
          return 0;
        }
        FUN_ffffff8008151e68(puVar4);
      }
      if (uVar10 != 0) {
        uVar7 = uVar3;
        do {
          uVar11 = uVar7 + 0x40;
          FUN_ffffff8008107888(uVar7,0);
          uVar7 = uVar11;
        } while (uVar3 + uVar10 * 0x40 != uVar11);
      }
      return iVar2;
    }
    iVar2 = -0xc;
  }
  return iVar2;
}

