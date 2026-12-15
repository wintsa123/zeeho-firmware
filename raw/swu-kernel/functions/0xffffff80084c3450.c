// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084c3450
// address: 0xffffff80084c3450
// body: available
// range: 0xffffff80084c3450-0xffffff80084c363f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084c3450(undefined4 param_1,long param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int local_e8;
  uint local_e4;
  undefined1 auStack_e0 [32];
  long local_c0;
  undefined1 auStack_88 [128];
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (0x400 < param_3) {
    param_3 = 0x400;
  }
  lVar8 = FUN_ffffff80084c11b8(param_1,&local_e4,&local_e8);
  if (lVar8 == 0) {
    return local_e4;
  }
  uVar10 = param_4 | 0x40000;
  uVar9 = 0;
  local_e4 = 0;
  local_8 = 0xffffffff;
  lVar4 = sp_el0;
  lVar11 = param_2;
  do {
    if (uVar9 == param_3) {
LAB_ffffff80084c3604:
      if (local_e8 == 0) {
        if (uVar9 == 0) {
          return local_e4;
        }
        return uVar9;
      }
      goto LAB_ffffff80084c3630;
    }
    if (param_3 - 1 == uVar9) {
      uVar10 = param_4;
    }
    if ((int)uVar10 < 0) {
      local_e4 = FUN_ffffff80084c1f90(lVar8,param_2,auStack_e0,uVar10,auStack_88,0x80);
      if (-1 < (int)local_e4) {
        lVar5 = sp_el0;
        puVar1 = (uint *)(param_2 + 0x1c);
        bVar7 = (uint *)0xfffffffffffffffb < puVar1;
        uVar2 = param_2 + 0x20;
        uVar3 = 0;
        if (!bVar7 || uVar2 == 0) {
          uVar3 = *(ulong *)(lVar5 + 8);
        }
        if (bVar7) {
          uVar2 = 0xffffffffffffffff;
        }
        uVar6 = 0xfffffff2;
        if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar7) || uVar2 == uVar3 + !bVar7
           ) {
          if (((ulong)puVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (uint *)0x0;
          }
          *puVar1 = local_e4;
          uVar6 = 0;
        }
        local_e4 = uVar6;
        param_2 = param_2 + 0x20;
        if (local_e4 == 0) goto LAB_ffffff80084c355c;
      }
      goto LAB_ffffff80084c3604;
    }
    local_e4 = FUN_ffffff80084c1f90(lVar8,lVar11,auStack_e0,uVar10,auStack_88,0x80);
    if ((int)local_e4 < 0) goto LAB_ffffff80084c3604;
    puVar1 = (uint *)(lVar11 + 0x38);
    bVar7 = (uint *)0xfffffffffffffffb < puVar1;
    uVar2 = lVar11 + 0x3c;
    uVar3 = 0;
    if (!bVar7 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar4 + 8);
    }
    if (bVar7) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar7) || uVar2 == uVar3 + !bVar7) {
      if (((ulong)puVar1 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      *puVar1 = local_e4;
      uVar6 = 0;
    }
    local_e4 = uVar6;
    lVar11 = lVar11 + 0x40;
    if (local_e4 != 0) goto LAB_ffffff80084c3604;
LAB_ffffff80084c355c:
    uVar9 = uVar9 + 1;
  } while (local_c0 == 0);
  if (local_e8 != 0) {
LAB_ffffff80084c3630:
    FUN_ffffff800815d7d8(*(undefined8 *)(lVar8 + 0x18));
    if (uVar9 == 0) {
      return local_e4;
    }
  }
  return uVar9;
}

