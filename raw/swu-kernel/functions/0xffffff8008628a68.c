// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008628a68
// address: 0xffffff8008628a68
// body: available
// range: 0xffffff8008628a68-0xffffff8008628c1b inclusive
// range: 0xffffff8008628c20-0xffffff8008628d03 inclusive
// range: 0xffffff8008628d08-0xffffff8008628d87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008628a68(long param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  ulong uVar1;
  ulong uVar2;
  uint *puVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined2 local_10 [4];
  undefined4 local_8;
  ushort local_4;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x20);
  if (param_2 == 0x11) {
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_5;
    puVar3 = param_5 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5)) &&
        puVar3 != (uint *)(uVar1 + !bVar5)) {
      return 0xfffffff2;
    }
    if (((ulong)param_5 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_5 = (uint *)0x0;
    }
    uVar6 = *param_5;
    FUN_ffffff80084c5920(lVar10,0);
    if (param_3 == 1) {
      if ((*(char *)(lVar10 + 0x12) != '\x01') &&
         ((uVar9 = 0xffffff95, *(char *)(lVar10 + 0x12) != '\x06' ||
          ((*(ulong *)(lVar10 + 0x2c0) & 1) == 0)))) goto LAB_ffffff8008628b40;
      lVar4 = sp_el0;
      if (2 < uVar6) {
        uVar6 = 2;
      }
      uVar7 = (ulong)uVar6;
      local_10[0] = (undefined2)*(undefined4 *)(*(long *)(lVar10 + 0x2e8) + 0x18);
      bVar5 = CARRY8((ulong)param_4,uVar7);
      uVar1 = (long)param_4 + uVar7;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      {
        uVar7 = FUN_ffffff800826fd00(param_4,local_10,uVar7);
      }
    }
    else {
      if (param_3 != 2) goto LAB_ffffff8008628c20;
      if ((*(char *)(lVar10 + 0x12) != '\x01') &&
         ((uVar9 = 0xffffff95, *(char *)(lVar10 + 0x12) != '\x06' ||
          ((*(ulong *)(lVar10 + 0x2c0) & 1) == 0)))) goto LAB_ffffff8008628b40;
      lVar4 = sp_el0;
      if (6 < uVar6) {
        uVar6 = 6;
      }
      uVar7 = (ulong)uVar6;
      lVar8 = **(long **)(lVar10 + 0x2e8);
      local_8 = CONCAT22(*(undefined2 *)(lVar8 + 0x39),
                         *(undefined2 *)(**(long **)(lVar10 + 0x2e8) + 0x30));
      local_4 = (ushort)*(byte *)(lVar8 + 0x3b);
      bVar5 = CARRY8((ulong)param_4,uVar7);
      uVar1 = (long)param_4 + uVar7;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      goto LAB_ffffff8008628cec;
    }
joined_r0xffffff8008628d80:
    if (uVar7 == 0) {
LAB_ffffff8008628b3c:
      uVar9 = 0;
      goto LAB_ffffff8008628b40;
    }
  }
  else {
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_5;
    puVar3 = param_5 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5)) &&
        puVar3 != (uint *)(uVar1 + !bVar5)) {
      return 0xfffffff2;
    }
    if (((ulong)param_5 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_5 = (uint *)0x0;
    }
    uVar6 = *param_5;
    FUN_ffffff80084c5920(lVar10);
    if (param_3 != 7) {
      if (param_3 != 0xb) {
LAB_ffffff8008628c20:
        uVar9 = 0xffffffa4;
        goto LAB_ffffff8008628b40;
      }
      local_8 = CONCAT22(local_8._2_2_,*(undefined2 *)(lVar10 + 0x2e0));
      if (2 < uVar6) {
        uVar6 = 2;
      }
      uVar7 = (ulong)uVar6;
      bVar5 = CARRY8((ulong)param_4,uVar7);
      uVar1 = (long)param_4 + uVar7;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      {
LAB_ffffff8008628cec:
        uVar7 = FUN_ffffff800826fd00(param_4,&local_8,uVar7);
      }
      goto joined_r0xffffff8008628d80;
    }
    if ((*(char *)(lVar10 + 0x12) != '\x03') &&
       (uVar9 = 0xffffffea, *(char *)(lVar10 + 0x12) != '\x04')) goto LAB_ffffff8008628b40;
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar3 = param_4 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
        puVar3 == (uint *)(uVar1 + !bVar5)) {
      if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (uint *)0x0;
      }
      *param_4 = (uint)*(undefined8 *)(lVar10 + 0x2c0) & 1;
      goto LAB_ffffff8008628b3c;
    }
  }
  uVar9 = 0xfffffff2;
LAB_ffffff8008628b40:
  FUN_ffffff80084c63a8(lVar10);
  return uVar9;
}

