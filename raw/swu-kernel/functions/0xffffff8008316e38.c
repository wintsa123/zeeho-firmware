// 功能：功能未能确认；可见触发软件断点、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008316e38
// address: 0xffffff8008316e38
// body: available
// range: 0xffffff8008316e38-0xffffff8008316ef3 inclusive
// range: 0xffffff8008316ef8-0xffffff80083170fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008316e38(long param_1)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  if (2 < *(uint *)(param_1 + 0x4c)) {
    FUN_ffffff80080fcfec(s_invaild_pll_lock_mode__u_ffffff80087b0820);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80083170fc);
    (*pcVar1)();
  }
  if (*(uint *)(param_1 + 0x4c) != 0) goto LAB_ffffff8008316ee8;
  if (*(undefined8 **)(param_1 + 0x70) == (undefined8 *)0x0) {
    uVar2 = **(uint **)(param_1 + 0x40);
    DataSynchronizationBarrier(3,1,0);
    lVar5 = *(long *)(param_1 + 0x70);
    puVar3 = *(uint **)(param_1 + 0x40);
    if (lVar5 == 0) goto LAB_ffffff800831705c;
LAB_ffffff8008316e98:
    (**(code **)(lVar5 + 8))();
    puVar4 = *(undefined8 **)(param_1 + 0x70);
    puVar3 = *(uint **)(param_1 + 0x40);
    if (puVar4 != (undefined8 *)0x0) goto LAB_ffffff8008316eac;
LAB_ffffff8008317070:
    uVar2 = *puVar3;
    DataSynchronizationBarrier(3,1,0);
  }
  else {
    uVar2 = (*(code *)**(undefined8 **)(param_1 + 0x70))();
    lVar5 = *(long *)(param_1 + 0x70);
    puVar3 = *(uint **)(param_1 + 0x40);
    if (lVar5 != 0) goto LAB_ffffff8008316e98;
LAB_ffffff800831705c:
    DataSynchronizationBarrier(3,2,0);
    *puVar3 = uVar2 | 0x10000000;
    puVar4 = *(undefined8 **)(param_1 + 0x70);
    puVar3 = *(uint **)(param_1 + 0x40);
    if (puVar4 == (undefined8 *)0x0) goto LAB_ffffff8008317070;
LAB_ffffff8008316eac:
    uVar2 = (*(code *)*puVar4)();
  }
  if (*(long *)(param_1 + 0x70) == 0) {
    DataSynchronizationBarrier(3,2,0);
    **(uint **)(param_1 + 0x40) = 1 << (ulong)(*(byte *)(param_1 + 0x48) & 0x1f) | uVar2;
  }
  else {
    (**(code **)(*(long *)(param_1 + 0x70) + 8))();
  }
LAB_ffffff8008316ee8:
  iVar6 = 4999;
  while( true ) {
    if (*(undefined8 **)(param_1 + 0x70) == (undefined8 *)0x0) {
      DataSynchronizationBarrier(3,1,0);
      uVar2 = (1 << (ulong)(*(byte *)(param_1 + 0x38) & 0x1f) & **(uint **)(param_1 + 0x30)) >>
              (ulong)(*(byte *)(param_1 + 0x38) & 0x1f);
    }
    else {
      uVar2 = (*(code *)**(undefined8 **)(param_1 + 0x70))(*(uint **)(param_1 + 0x30));
      uVar2 = (1 << (ulong)(*(byte *)(param_1 + 0x38) & 0x1f) & uVar2) >>
              (ulong)(*(byte *)(param_1 + 0x38) & 0x1f);
    }
    if (uVar2 != 0) break;
    FUN_ffffff800826ffd8(0x10c7);
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x4c);
      uVar7 = 0xffffffff;
joined_r0xffffff8008316f98:
      if (iVar6 != 0) {
        return uVar7;
      }
      if (*(undefined8 **)(param_1 + 0x70) == (undefined8 *)0x0) {
        uVar2 = **(uint **)(param_1 + 0x40);
        DataSynchronizationBarrier(3,1,0);
      }
      else {
        uVar2 = (*(code *)**(undefined8 **)(param_1 + 0x70))();
      }
      if (*(long *)(param_1 + 0x70) == 0) {
        DataSynchronizationBarrier(3,2,0);
        **(uint **)(param_1 + 0x40) =
             uVar2 & (1 << (ulong)(*(byte *)(param_1 + 0x48) & 0x1f) ^ 0xffffffffU);
        puVar4 = *(undefined8 **)(param_1 + 0x70);
        puVar3 = *(uint **)(param_1 + 0x40);
      }
      else {
        (**(code **)(*(long *)(param_1 + 0x70) + 8))();
        puVar4 = *(undefined8 **)(param_1 + 0x70);
        puVar3 = *(uint **)(param_1 + 0x40);
      }
      if (puVar4 == (undefined8 *)0x0) {
        uVar2 = *puVar3;
        DataSynchronizationBarrier(3,1,0);
        lVar5 = *(long *)(param_1 + 0x70);
        puVar3 = *(uint **)(param_1 + 0x40);
      }
      else {
        uVar2 = (*(code *)*puVar4)();
        lVar5 = *(long *)(param_1 + 0x70);
        puVar3 = *(uint **)(param_1 + 0x40);
      }
      if (lVar5 == 0) {
        DataSynchronizationBarrier(3,2,0);
        *puVar3 = uVar2 & 0xefffffff;
        return uVar7;
      }
      (**(code **)(lVar5 + 8))();
      return uVar7;
    }
  }
  uVar7 = 0;
  FUN_ffffff800826ffd8(0x14f8c);
  iVar6 = *(int *)(param_1 + 0x4c);
  goto joined_r0xffffff8008316f98;
}

