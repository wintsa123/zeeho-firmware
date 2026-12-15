// 功能：功能未能确认；检查 uVar5 与掩码 0xfff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008139f50
// address: 0xffffff8008139f50
// body: available
// range: 0xffffff8008139f50-0xffffff800813a113 inclusive
// range: 0xffffff800813a118-0xffffff800813a2f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008139f50
                (long param_1,ulong param_2,long param_3,ulong param_4,ulong param_5,ulong param_6,
                ulong param_7,ulong *param_8)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ushort *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  lVar12 = *(long *)(lVar6 + 0x358);
  *param_8 = 0;
  if (param_3 == 0) {
    return 0xffffffffffffffea;
  }
  if ((((param_4 & 1) != 0) && ((*(uint *)(lVar6 + 0x3c0) >> 0x16 & 1) != 0)) &&
     ((param_1 == 0 || (cVar2 = FUN_ffffff8008163838(param_1 + 0x10), cVar2 == '\0')))) {
    param_4 = param_4 | 4;
  }
  uVar11 = (uint)param_5;
  if ((((uVar11 >> 4 & 1) == 0) && (param_2 = param_2 & 0xfffffffffffff000, param_2 != 0)) &&
     (param_2 < _DAT_ffffff8008abc818)) {
    param_2 = _DAT_ffffff8008abc818 + 0xfff & 0xfffffffffffff000;
  }
  uVar10 = param_3 + 0xfff;
  uVar1 = uVar10 & 0xfffffffffffff000;
  if (uVar1 == 0) {
    return 0xfffffffffffffff4;
  }
  if ((uVar10 >> 0xc) + param_7 < param_7) {
    return 0xffffffffffffffb5;
  }
  if (DAT_ffffff80089be858 < *(int *)(lVar12 + 0x60)) {
    return 0xfffffffffffffff4;
  }
  uVar5 = FUN_ffffff8008136d08(param_1,param_2,uVar1,param_7,param_5);
  if ((uVar5 & 0xfff) != 0) {
    return uVar5;
  }
  uVar8 = *(ulong *)(lVar12 + 0xe0) | 0x70 | param_5 & 0x2900 | param_6;
  uVar9 = param_4 & 7 | uVar8;
  if (((uVar11 >> 0xd & 1) != 0) && (cVar2 = FUN_ffffff8008135458(), cVar2 == '\0')) {
    return 0xffffffffffffffff;
  }
  if (((((uint)uVar9 >> 0xd & 1) != 0) &&
      (lVar6 = sp_el0,
      *(ulong *)(*(long *)(lVar6 + 0x610) + 0x2d8) >> 0xc <
      (uVar10 >> 0xc) + *(long *)(lVar12 + 0xb8))) &&
     (cVar2 = FUN_ffffff800802b418(0xe), cVar2 == '\0')) {
    return 0xfffffffffffffff5;
  }
  if (param_1 == 0) {
    if ((param_5 & 0xf) == 1) {
      if (((uint)uVar9 >> 8 & 1) != 0) {
        return 0xffffffffffffffea;
      }
      param_7 = 0;
      uVar9 = uVar9 | 0x88;
    }
    else {
      if ((param_5 & 0xf) != 2) {
        return 0xffffffffffffffea;
      }
      param_7 = uVar5 >> 0xc;
    }
    goto LAB_ffffff800813a17c;
  }
  puVar7 = *(ushort **)(param_1 + 0x20);
  if (((*puVar7 & 0xf000) + 0xa000 & 0xdfff) == 0) {
    lVar6 = 0x7fffffffffffffff;
    if ((long)uVar10 < 0) {
      return 0xffffffffffffffb5;
    }
  }
  else {
    lVar6 = -(((ulong)*(uint *)(param_1 + 0x44) ^ 0x2000) >> 0xd & 1);
  }
  if (lVar6 - uVar1 >> 0xc < param_7) {
    return 0xffffffffffffffb5;
  }
  if ((param_5 & 0xf) == 1) {
    if (((uint)param_4 >> 1 & 1) == 0) {
      if ((*(uint *)(puVar7 + 6) >> 2 & 1) == 0) {
        puVar7 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
        if (((uint)*(undefined8 *)(*(long *)(puVar7 + 0x14) + 0x50) >> 6 & 1) != 0)
        goto LAB_ffffff800813a1f8;
LAB_ffffff800813a20c:
        uVar3 = *(uint *)(param_1 + 0x44);
        uVar9 = uVar9 | 0x88;
        if ((uVar3 >> 1 & 1) != 0) goto joined_r0xffffff800813a220;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x44);
        if ((uVar3 >> 1 & 1) != 0) {
          return 0xfffffffffffffff3;
        }
        puVar7 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
        if (((uint)*(undefined8 *)(*(long *)(puVar7 + 0x14) + 0x50) >> 6 & 1) != 0) {
LAB_ffffff800813a1f8:
          if (((*puVar7 & 0x408) == 0x400) && (iVar4 = FUN_ffffff80081b3af8(param_1), iVar4 != 0)) {
            return 0xfffffffffffffff5;
          }
          goto LAB_ffffff800813a20c;
        }
      }
      uVar9 = param_4 & 7 | uVar8 & 0xffffffffffffffd7 | 0x80;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x44);
      if ((uVar3 >> 1 & 1) == 0) {
        return 0xfffffffffffffff3;
      }
      if ((*(uint *)(puVar7 + 6) >> 2 & 1) != 0) {
        return 0xfffffffffffffff3;
      }
      puVar7 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
      if (((uint)*(undefined8 *)(*(long *)(puVar7 + 0x14) + 0x50) >> 6 & 1) != 0)
      goto LAB_ffffff800813a1f8;
      uVar9 = uVar9 | 0x88;
    }
  }
  else {
    if ((param_5 & 0xf) != 2) {
      return 0xffffffffffffffea;
    }
    uVar3 = *(uint *)(param_1 + 0x44);
  }
joined_r0xffffff800813a220:
  if ((uVar3 & 1) == 0) {
    return 0xfffffffffffffff3;
  }
  cVar2 = FUN_ffffff8008163838(param_1 + 0x10);
  if (cVar2 != '\0') {
    if (((uint)uVar9 >> 2 & 1) != 0) {
      return 0xffffffffffffffff;
    }
    uVar9 = uVar9 & 0xffffffffffffffbf;
  }
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x58) == 0) {
    return 0xffffffffffffffed;
  }
  if (((uint)uVar9 >> 8 & 1) != 0) {
    return 0xffffffffffffffea;
  }
LAB_ffffff800813a17c:
  uVar10 = uVar9;
  if (((uVar11 >> 0xe & 1) != 0) && (uVar10 = uVar9 | 0x200000, DAT_ffffff80089be844 == 2)) {
    uVar10 = uVar9;
  }
  uVar5 = FUN_ffffff80081399b0(param_1,uVar5,uVar1,uVar10,param_7);
  if (0xfffffffffffff000 < uVar5) {
    return uVar5;
  }
  if ((((uint)uVar10 >> 0xd & 1) == 0) && ((param_5 & 0x18000) != 0x8000)) {
    return uVar5;
  }
  *param_8 = uVar1;
  return uVar5;
}

