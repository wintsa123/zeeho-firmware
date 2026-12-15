// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800816a030
// address: 0xffffff800816a030
// body: available
// range: 0xffffff800816a030-0xffffff800816a0f3 inclusive
// range: 0xffffff800816a0f8-0xffffff800816a153 inclusive
// range: 0xffffff800816a158-0xffffff800816a213 inclusive
// range: 0xffffff800816a218-0xffffff800816a2ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800816a030(long *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  uint local_1c;
  long local_18;
  long local_10;
  uint *local_8;
  
  FUN_ffffff8008014090();
  if (*(int *)((long)param_1 + 0x44) != 0) {
    if (*(int *)((long)param_1 + 0x44) == 3) {
      if (param_1[4] == 0) {
        FUN_ffffff80081668c8(param_1);
      }
      if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
        uVar3 = FUN_ffffff8008167040(param_1);
      }
      else {
        uVar3 = FUN_ffffff8008166e28(param_1);
      }
    }
    else {
      uVar3 = 0;
    }
    if ((param_2 >> 1 & 1) == 0) {
      return uVar3;
    }
    lVar6 = param_1[10];
    uVar2 = (int)param_1[9] - 1;
    *(uint *)(param_1 + 9) = uVar2;
    lVar5 = (ulong)uVar2 * 0x30;
    lVar1 = lVar6 + lVar5;
    if (*(code **)(lVar1 + 0x10) != (code *)0x0) {
      (**(code **)(lVar1 + 0x10))(*(undefined8 *)(lVar1 + 0x18));
    }
    if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
      FUN_ffffff8008173cd8(*(undefined8 *)(lVar1 + 8));
      FUN_ffffff8008180028(*(undefined8 *)(lVar6 + lVar5));
      return uVar3;
    }
    return uVar3;
  }
  puVar4 = (uint *)FUN_ffffff8008169a98(param_1,&local_10,&local_18,&local_1c);
  if ((int)puVar4 < 1) {
    if (((int)puVar4 != 0) ||
       (puVar4 = (uint *)FUN_ffffff80081670d8(param_1 + 2,param_1[1],(int)param_1[7]),
       (uint *)0xfffffffffffff000 < puVar4)) goto LAB_ffffff800816a14c;
    local_10 = *param_1;
    local_8 = puVar4;
    puVar4 = (uint *)FUN_ffffff8008169378(&local_10,param_1);
    if ((int)puVar4 < 0) goto LAB_ffffff800816a14c;
    if ((*local_8 & 0x700000) == 0) {
      if (((*(uint *)(param_1 + 7) >> 6 & 1) == 0) &&
         (FUN_ffffff8008173cd8(param_1[1]), *param_1 != local_10)) {
        FUN_ffffff8008180028();
      }
      *param_1 = local_10;
      param_1[1] = (long)local_8;
      return 0xfffffffe;
    }
    local_18 = *(long *)(local_8 + 0xc);
    local_1c = 0;
    if ((param_2 >> 1 & 1) != 0) goto LAB_ffffff800816a07c;
LAB_ffffff800816a108:
    if ((*local_8 & 0x700000) == 0x600000 && (param_2 & 1) == 1) {
      if ((*(uint *)(param_1 + 7) >> 6 & 1) != 0) goto LAB_ffffff800816a0dc;
      goto LAB_ffffff800816a13c;
    }
  }
  else {
    if ((param_2 >> 1 & 1) == 0) goto LAB_ffffff800816a108;
LAB_ffffff800816a07c:
    lVar6 = param_1[10];
    uVar2 = (int)param_1[9] - 1;
    *(uint *)(param_1 + 9) = uVar2;
    lVar5 = (ulong)uVar2 * 0x30;
    lVar1 = lVar6 + lVar5;
    if (*(code **)(lVar1 + 0x10) != (code *)0x0) {
      (**(code **)(lVar1 + 0x10))(*(undefined8 *)(lVar1 + 0x18));
    }
    if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
      FUN_ffffff8008173cd8(*(undefined8 *)(lVar1 + 8));
      FUN_ffffff8008180028(*(undefined8 *)(lVar6 + lVar5));
      goto LAB_ffffff800816a108;
    }
    if ((*local_8 & 0x700000) != 0x600000 || (param_2 & 1) != 1) goto LAB_ffffff800816a16c;
LAB_ffffff800816a0dc:
    DataMemoryBarrier(2,1);
    if (local_8[1] != local_1c) {
      return 0xfffffff6;
    }
LAB_ffffff800816a13c:
    puVar4 = (uint *)FUN_ffffff8008169e08(param_1,&local_10,local_18);
    if ((int)puVar4 != 0) {
LAB_ffffff800816a14c:
      return (int)puVar4;
    }
  }
  if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
    FUN_ffffff8008173cd8(param_1[1]);
    if (*param_1 == local_10) {
      local_10 = *param_1;
      goto LAB_ffffff800816a16c;
    }
    FUN_ffffff8008180028();
  }
LAB_ffffff800816a16c:
  *param_1 = local_10;
  param_1[1] = (long)local_8;
  param_1[6] = local_18;
  *(uint *)((long)param_1 + 0x3c) = local_1c;
  return 0;
}

