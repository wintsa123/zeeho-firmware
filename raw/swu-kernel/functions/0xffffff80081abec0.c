// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081abec0
// address: 0xffffff80081abec0
// body: available
// range: 0xffffff80081abec0-0xffffff80081ac05b inclusive
// range: 0xffffff80081ac060-0xffffff80081ac09b inclusive
// range: 0xffffff80081ac0a0-0xffffff80081ac0b3 inclusive
// range: 0xffffff80081ac0b8-0xffffff80081ac0f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081abec0(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong local_30 [2];
  ulong *local_20;
  code *local_18;
  undefined1 *local_10;
  long *local_8;
  
  puVar2 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  local_8 = (long *)0x0;
  lVar7 = *(long *)(param_1 + 200);
  local_30[1] = 0;
  local_10 = (undefined1 *)0x0;
  local_18 = FUN_ffffff8008050418;
  if (param_3 < 8) {
LAB_ffffff80081abf3c:
    return 0xffffffffffffffea;
  }
  bVar4 = 0xfffffffffffffff7 < param_2;
  uVar6 = param_2 + 8;
  uVar1 = 0;
  if (!bVar4 || uVar6 == 0) {
    uVar1 = puVar2[1];
  }
  if (bVar4) {
    uVar6 = 0xffffffffffffffff;
  }
  if (!((CARRY8(uVar6,~uVar1) || CARRY8(uVar6 + ~uVar1,(ulong)bVar4)) && uVar6 != uVar1 + !bVar4)) {
    local_20 = puVar2;
    lVar5 = FUN_ffffff800826f680(local_30,param_2,8);
    if (lVar5 == 0) {
      if (local_30[0] != 0xffffffffffffffff) {
        lVar5 = lVar7 + 8;
        FUN_ffffff8008683ba8(lVar5);
        uVar6 = *(ulong *)(lVar7 + 0x20);
        if (~uVar6 <= local_30[0]) {
          uVar8 = 0xfffffffffffffff5;
          if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
LAB_ffffff80081ac03c:
            FUN_ffffff8008684060(lVar5);
            return uVar8;
          }
          local_10 = *(undefined1 **)(lVar7 + 0x10);
          local_8 = (long *)(lVar7 + 0x10);
          *(undefined1 ***)(local_10 + 8) = &local_10;
          *(undefined1 ***)(lVar7 + 0x10) = &local_10;
          puVar2[3] = 1;
          DataMemoryBarrier(2,3);
          if (~*(ulong *)(lVar7 + 0x20) <= local_30[0]) {
            do {
              if ((*puVar2 & 1) != 0) {
                *(long **)(local_10 + 8) = local_8;
                *local_8 = (long)local_10;
                uVar8 = 0xfffffffffffffe00;
                local_10 = &DAT_dead000000000100;
                local_8 = (long *)&DAT_dead000000000200;
                lVar7 = sp_el0;
                *(undefined8 *)(lVar7 + 0x18) = 0;
                goto LAB_ffffff80081ac03c;
              }
              FUN_ffffff8008684060(lVar5);
              FUN_ffffff800867fc20();
              FUN_ffffff8008683ba8(lVar5);
              puVar2[3] = 1;
              DataMemoryBarrier(2,3);
            } while (~*(ulong *)(lVar7 + 0x20) <= local_30[0]);
          }
          *(long **)(local_10 + 8) = local_8;
          *local_8 = (long)local_10;
          local_10 = &DAT_dead000000000100;
          local_8 = (long *)&DAT_dead000000000200;
          lVar3 = sp_el0;
          *(undefined8 *)(lVar3 + 0x18) = 0;
          uVar6 = *(ulong *)(lVar7 + 0x20);
        }
        *(ulong *)(lVar7 + 0x20) = uVar6 + local_30[0];
        if ((long *)(lVar7 + 0x10) == *(long **)(lVar7 + 0x10)) {
          FUN_ffffff8008684060(lVar5);
        }
        else {
          FUN_ffffff800806dbc8(lVar5,3,1);
          FUN_ffffff8008684060(lVar5);
        }
        return 8;
      }
      goto LAB_ffffff80081abf3c;
    }
  }
  return 0xfffffffffffffff2;
}

