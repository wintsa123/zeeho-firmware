// 功能：功能未能确认；函数体调用了 FUN_ffffff8008234908、FUN_ffffff8008235658。
// rea decompile_all
// name: FUN_ffffff8008236fe8
// address: 0xffffff8008236fe8
// body: available
// range: 0xffffff8008236fe8-0xffffff800823705b inclusive
// range: 0xffffff8008237060-0xffffff8008237123 inclusive
// range: 0xffffff8008237128-0xffffff80082371e3 inclusive
// range: 0xffffff80082371e8-0xffffff80082371ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_ffffff8008236fe8(long param_1,long param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  puVar5 = (uint *)FUN_ffffff8008234908(param_2);
  if ((uint *)0xfffffffffffff000 < puVar5) {
    return puVar5;
  }
  puVar8 = (uint *)0xffffffffffffffea;
  puVar6 = puVar8;
  if ((((*puVar5 ^ 3) & puVar5[1]) == 0) &&
     (puVar6 = (uint *)FUN_ffffff8008235658(*(undefined8 *)(param_2 + 8)),
     puVar6 < (uint *)0xfffffffffffff001)) {
    puVar7 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x330);
    if (puVar7 != (uint *)0x0) {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      *(uint **)(puVar7 + 0xc6) = puVar7 + 0x40;
      *(undefined **)(puVar7 + 200) = &DAT_ffffff80086bd950;
      iVar4 = FUN_ffffff8008235208
                        (puVar7 + 0xc0,puVar6,param_3,(uVar1 ^ 0x80) & uVar2 & 0x80 | param_4);
      if (iVar4 == 0) {
        lVar9 = *(long *)(puVar7 + 0xc4);
        uVar1 = *(uint *)(lVar9 + -0x48);
        if (7 < uVar1) {
          uVar2 = *(uint *)(lVar9 + -0x44);
          iVar4 = FUN_ffffff800827cb48
                            (puVar7 + 0x4e,0x40,s__s__s__ffffff80087a31a0,param_1 + 0x38,
                             lVar9 + 0x38);
          if ((iVar4 < 0x40) &&
             (iVar4 = FUN_ffffff800827cb48
                                (puVar7 + 0x5e,0x40,s__s__s__ffffff80087a31a0,param_1 + 0x38,
                                 lVar9 + 0x78), iVar4 < 0x40)) {
            puVar7[0x48] = *(uint *)(lVar9 + 0x20) & 0x80;
            puVar7[0x4c] = *(uint *)(lVar9 + 0x30);
            puVar7[0x49] = *(uint *)(lVar9 + 0x24);
            uVar3 = *(uint *)(lVar9 + 0x2c);
            *(code **)(puVar7 + 0x20) = FUN_ffffff8008236de8;
            *(code **)(puVar7 + 0x22) = FUN_ffffff8008236c88;
            puVar7[0x2e] = uVar1;
            puVar7[0x2f] = uVar2;
            puVar7[0x4a] = 0x18;
            puVar7[0x4b] = uVar3;
            return puVar7;
          }
          puVar8 = (uint *)0xffffffffffffffdc;
        }
        FUN_ffffff8008234eb0(puVar7 + 0xc0);
      }
      else {
        puVar8 = (uint *)(long)iVar4;
      }
      FUN_ffffff8008151e68(puVar7);
      return puVar8;
    }
    puVar6 = (uint *)&DAT_fffffffffffffff4;
  }
  return puVar6;
}

