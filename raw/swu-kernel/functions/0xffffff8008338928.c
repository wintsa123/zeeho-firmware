// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008338928
// address: 0xffffff8008338928
// body: available
// range: 0xffffff8008338928-0xffffff8008338b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008338928(undefined8 param_1,undefined2 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  bool bVar5;
  long lVar6;
  undefined2 local_30 [2];
  undefined2 local_2c;
  undefined2 local_28;
  undefined2 local_24;
  undefined1 local_20;
  undefined1 auStack_1f [31];
  
  FUN_ffffff8008014090();
  FUN_ffffff80083387a8(param_1,local_30);
  lVar6 = sp_el0;
  bVar5 = (undefined2 *)0xfffffffffffffffd < param_2;
  puVar3 = param_2 + 1;
  uVar1 = 0;
  if (!bVar5 || puVar3 == (undefined2 *)0x0) {
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  if (bVar5) {
    puVar3 = (undefined2 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
      puVar3 == (undefined2 *)(uVar1 + !bVar5)) {
    puVar3 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined2 *)0x0;
    }
    *puVar3 = local_30[0];
    puVar3 = param_2 + 1;
    bVar5 = (undefined2 *)0xfffffffffffffffd < puVar3;
    puVar4 = param_2 + 2;
    uVar1 = 0;
    if (!bVar5 || puVar4 == (undefined2 *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar5) {
      puVar4 = (undefined2 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar5) ||
        puVar4 == (undefined2 *)(uVar1 + !bVar5)) {
      if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined2 *)0x0;
      }
      *puVar3 = local_2c;
      puVar3 = param_2 + 2;
      bVar5 = (undefined2 *)0xfffffffffffffffd < puVar3;
      puVar4 = param_2 + 3;
      uVar1 = 0;
      if (!bVar5 || puVar4 == (undefined2 *)0x0) {
        uVar1 = *(ulong *)(lVar6 + 8);
      }
      if (bVar5) {
        puVar4 = (undefined2 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar5) ||
          puVar4 == (undefined2 *)(uVar1 + !bVar5)) {
        if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined2 *)0x0;
        }
        *puVar3 = local_28;
        puVar3 = param_2 + 3;
        bVar5 = (undefined2 *)0xfffffffffffffffd < puVar3;
        puVar4 = param_2 + 4;
        uVar1 = 0;
        if (!bVar5 || puVar4 == (undefined2 *)0x0) {
          uVar1 = *(ulong *)(lVar6 + 8);
        }
        if (bVar5) {
          puVar4 = (undefined2 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar5) ||
            puVar4 == (undefined2 *)(uVar1 + !bVar5)) {
          if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (undefined2 *)0x0;
          }
          *puVar3 = local_24;
          puVar3 = param_2 + 4;
          bVar5 = (undefined2 *)0xfffffffffffffffe < puVar3;
          uVar1 = (long)param_2 + 9;
          uVar2 = 0;
          if (!bVar5 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar6 + 8);
          }
          if (bVar5) {
            uVar1 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) ||
              uVar1 == uVar2 + !bVar5) {
            if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (undefined2 *)0x0;
            }
            *(undefined1 *)puVar3 = local_20;
            lVar6 = sp_el0;
            bVar5 = 0xfffffffffffffff7 < (long)param_2 + 9U;
            uVar1 = (long)param_2 + 0x11;
            uVar2 = 0;
            if (!bVar5 || uVar1 == 0) {
              uVar2 = *(ulong *)(lVar6 + 8);
            }
            if (bVar5) {
              uVar1 = 0xffffffffffffffff;
            }
            if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) ||
                 uVar1 == uVar2 + !bVar5) &&
               (lVar6 = FUN_ffffff800826fd00((long)param_2 + 9U,auStack_1f,8), lVar6 == 0)) {
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

