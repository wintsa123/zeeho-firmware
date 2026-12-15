// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800811e468
// address: 0xffffff800811e468
// body: available
// range: 0xffffff800811e468-0xffffff800811e613 inclusive
// range: 0xffffff800811e618-0xffffff800811e643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800811e468(ulong param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if ((param_2 & 0xfffffffc) != 0) {
    return -0x16;
  }
  uVar7 = FUN_ffffff8008299868(param_1,0xfa);
  if ((long)uVar7 < 1) {
    return -0xe;
  }
  if (0xfa < (long)uVar7) {
    return -0x16;
  }
  puVar8 = (undefined4 *)FUN_ffffff8008150d68(uVar7 + 6,0x24000d0);
  if (puVar8 == (undefined4 *)0x0) {
    return -0xc;
  }
  lVar10 = sp_el0;
  uVar3 = CONCAT31(uRamffffff8008793ac4,DAT_ffffff8008793ac0._3_1_);
  *puVar8 = DAT_ffffff8008793ac0;
  *(undefined4 *)((long)puVar8 + 3) = uVar3;
  bVar4 = CARRY8(param_1,uVar7);
  uVar1 = param_1 + uVar7;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar10 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  lVar10 = 0;
  uVar9 = uVar7;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
    uVar9 = FUN_ffffff800826f680((long)puVar8 + 6,param_1,uVar7);
    if (uVar9 == 0) {
      if (*(char *)((long)puVar8 + uVar7 + 5) == '\0') {
        uVar5 = param_2 & 1;
        if ((param_2 & 1) != 0) {
          uVar5 = 0x80000;
        }
        iVar6 = FUN_ffffff800817cef0(uVar5);
        lVar11 = (long)iVar6;
        if (-1 < iVar6) {
          uVar7 = FUN_ffffff800811abc0(puVar8,0,0x200000,0);
          if (uVar7 < 0xfffffffffffff001) {
            *(uint *)(uVar7 + 0x40) = *(uint *)(uVar7 + 0x40) | 0x20002;
            *(uint *)(uVar7 + 0x44) = *(uint *)(uVar7 + 0x44) | 0x1c;
            if ((param_2 >> 1 & 1) != 0) {
              *(uint *)(*(long *)(uVar7 + 0x20) + -0x54) =
                   *(uint *)(*(long *)(uVar7 + 0x20) + -0x54) & 0xfffffffe;
            }
            FUN_ffffff800817d0a0((long)iVar6);
            FUN_ffffff8008151e68(puVar8);
            return (long)iVar6;
          }
          lVar11 = (long)(int)uVar7;
          FUN_ffffff800817bde8(iVar6);
        }
      }
      else {
        lVar11 = -0xe;
      }
      goto LAB_ffffff800811e528;
    }
    lVar10 = uVar7 - uVar9;
  }
  lVar11 = -0xe;
  FUN_ffffff8008270600((long)puVar8 + 6 + lVar10,0,uVar9);
LAB_ffffff800811e528:
  FUN_ffffff8008151e68(puVar8);
  return lVar11;
}

