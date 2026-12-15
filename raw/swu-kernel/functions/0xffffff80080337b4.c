// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80080337b4
// address: 0xffffff80080337b4
// body: available
// range: 0xffffff80080337b4-0xffffff80080337b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080337b4(ulong param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uStack_30;
  undefined8 uStack_28;
  ulong uStack_20;
  uint uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  uint uStack_8;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    lVar6 = sp_el0;
    bVar4 = 0xfffffffffffffff3 < param_1;
    uVar1 = param_1 + 0xc;
    uVar9 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar9 = *(ulong *)(lVar6 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar9) || CARRY8(uVar1 + ~uVar9,(ulong)bVar4)) && uVar1 != uVar9 + !bVar4) {
      return -0xe;
    }
    lVar6 = FUN_ffffff800826f680(&uStack_18,param_1,0xc);
    if (lVar6 != 0) {
      return -0xe;
    }
    uStack_30 = (ulong)uStack_18;
    uStack_20 = (ulong)uStack_10;
    uStack_28 = CONCAT44(uStack_28._4_4_,uStack_14);
  }
  lVar6 = sp_el0;
  uVar10 = *(undefined8 *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = 0xffffffffffffffff;
  FUN_ffffff800826f480(4,lVar6);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if (param_1 == 0) {
    puVar7 = (ulong *)0x0;
  }
  else {
    puVar7 = &uStack_30;
  }
  lVar6 = sp_el0;
  lVar6 = *(long *)(lVar6 + 0x20);
  if ((*(ulong *)(lVar6 + 0x3fc8) & 0x1f) == 0x10) {
    uVar8 = *(undefined8 *)(lVar6 + 0x3f28);
  }
  else {
    uVar8 = *(undefined8 *)(lVar6 + 0x3fb8);
  }
  iVar5 = FUN_ffffff800802eb90(puVar7,&uStack_18,uVar8);
  lVar6 = sp_el0;
  *(undefined8 *)(lVar6 + 8) = uVar10;
  FUN_ffffff800826f480(4,lVar6);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if (iVar5 < 0 || param_2 == (uint *)0x0) {
LAB_ffffff80080339dc:
    return (long)iVar5;
  }
  lVar6 = sp_el0;
  uVar9 = *(ulong *)(lVar6 + 8);
  bVar4 = (uint *)0xfffffffffffffff3 < param_2;
  puVar2 = param_2 + 3;
  uVar1 = 0;
  if (!bVar4 || puVar2 == (uint *)0x0) {
    uVar1 = uVar9;
  }
  if (bVar4) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4) ||
      puVar2 == (uint *)(uVar1 + !bVar4)) {
    bVar4 = (uint *)0xfffffffffffffffb < param_2;
    puVar2 = param_2 + 1;
    uVar1 = 0;
    if (!bVar4 || puVar2 == (uint *)0x0) {
      uVar1 = uVar9;
    }
    if (bVar4) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4) ||
        puVar2 == (uint *)(uVar1 + !bVar4)) {
      puVar2 = param_2;
      if (((ulong)param_2 & (uVar9 ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (uint *)0x0;
      }
      *puVar2 = uStack_18;
      puVar2 = param_2 + 1;
      bVar4 = (uint *)0xfffffffffffffffb < puVar2;
      puVar3 = param_2 + 2;
      uVar1 = 0;
      if (!bVar4 || puVar3 == (uint *)0x0) {
        uVar1 = *(ulong *)(lVar6 + 8);
      }
      if (bVar4) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar4) ||
          puVar3 == (uint *)(uVar1 + !bVar4)) {
        if (((ulong)puVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (uint *)0x0;
        }
        *puVar2 = uStack_10;
        puVar2 = param_2 + 2;
        bVar4 = (uint *)0xfffffffffffffffb < puVar2;
        param_2 = param_2 + 3;
        uVar1 = 0;
        if (!bVar4 || param_2 == (uint *)0x0) {
          uVar1 = *(ulong *)(lVar6 + 8);
        }
        if (bVar4) {
          param_2 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)param_2,~uVar1) && !CARRY8((long)param_2 + ~uVar1,(ulong)bVar4) ||
            param_2 == (uint *)(uVar1 + !bVar4)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (uint *)0x0;
          }
          *puVar2 = uStack_8;
          goto LAB_ffffff80080339dc;
        }
      }
    }
  }
  return -0xe;
}

