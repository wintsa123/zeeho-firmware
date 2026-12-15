// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800857b4a4
// address: 0xffffff800857b4a4
// body: available
// range: 0xffffff800857b4a4-0xffffff800857b69b inclusive
// range: 0xffffff800857b6a0-0xffffff800857b6cb inclusive
// range: 0xffffff800857b6d0-0xffffff800857b723 inclusive
// range: 0xffffff800857b728-0xffffff800857b763 inclusive
// range: 0xffffff800857b768-0xffffff800857b7c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800857b4a4
                (long param_1,undefined8 *param_2,ulong param_3,undefined4 param_4,uint param_5,
                undefined4 *param_6)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  short sVar5;
  ushort uVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined2 *puVar14;
  uint uVar15;
  uint local_4;
  
  FUN_ffffff8008014090();
  sVar5 = *(short *)(param_1 + 0x10);
  local_4 = 0xffffffa1;
  if ((param_5 & 1) != 0) {
    return 0xffffffa1;
  }
  if ((param_5 >> 0xd & 1) != 0) {
    uVar10 = FUN_ffffff800856cc00(param_1,param_2,param_3 & 0xffffffff,param_6);
    return uVar10;
  }
  lVar9 = FUN_ffffff80084d1ee0(param_1,param_5,param_4,&local_4);
  if (lVar9 == 0) goto LAB_ffffff800857b680;
  uVar15 = *(uint *)(lVar9 + 0x78);
  if (param_3 < (ulong)(long)(int)*(uint *)(lVar9 + 0x78)) {
    *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
    uVar15 = (uint)param_3;
  }
  local_4 = FUN_ffffff80084d21a0(lVar9,0,param_2 + 2,uVar15);
  if (local_4 == 0) {
    if ((((((uint)*(undefined8 *)(param_1 + 0x60) >> 0xb & 1) == 0) &&
         (uVar6 = *(ushort *)(param_1 + 0x220), (uVar6 >> 3 & 1) == 0)) &&
        ((*(long *)(lVar9 + 0x10) == 0 || ((uVar6 >> 4 & 1) == 0)))) &&
       ((*(long *)(*(long *)(lVar9 + 0xc0) + (ulong)*(uint *)(lVar9 + 0xbc) + 0x10) == 0 ||
        ((uVar6 >> 6 & 1) == 0)))) {
      *(long *)(param_1 + 0x218) = *(long *)(lVar9 + 0x10);
    }
    else {
      FUN_ffffff80084c0d08(param_2,param_1,lVar9);
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 0x14 & 1) != 0) &&
       ((*(byte *)(lVar9 + 0x89) >> 5 & 1) != 0)) {
      FUN_ffffff80084c19a8(param_2,param_1,lVar9);
    }
    if (sVar5 == 2) {
      puVar14 = (undefined2 *)*param_2;
      if (puVar14 != (undefined2 *)0x0) {
        *puVar14 = 2;
        puVar14[1] = 0;
        uVar4 = *(undefined4 *)(*(long *)(lVar9 + 0xc0) + (ulong)*(ushort *)(lVar9 + 0xb4) + 0xc);
        *(undefined8 *)(puVar14 + 4) = 0;
        *(undefined4 *)(puVar14 + 2) = uVar4;
        *param_6 = 0x10;
      }
LAB_ffffff800857b700:
      if (*(short *)(param_1 + 0x2b6) != 0) {
        FUN_ffffff8008533a58(param_2,lVar9,0,0);
        local_4 = uVar15;
        goto LAB_ffffff800857b674;
      }
    }
    else {
      if (sVar5 != 10) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800857b7c8);
        (*pcVar7)();
      }
      lVar13 = 0;
      if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
        lVar13 = *(long *)(param_1 + 0x2a8);
      }
      puVar14 = (undefined2 *)*param_2;
      uVar6 = *(ushort *)(lVar9 + 0xb4);
      lVar12 = *(long *)(lVar9 + 0xc0);
      lVar1 = lVar12 + (ulong)uVar6;
      if (puVar14 != (undefined2 *)0x0) {
        puVar14[1] = 0;
        *puVar14 = 10;
        uVar2 = *(undefined8 *)(lVar1 + 0x10);
        *(undefined8 *)(puVar14 + 4) = *(undefined8 *)(lVar1 + 8);
        *(undefined8 *)(puVar14 + 8) = uVar2;
        *(undefined4 *)(puVar14 + 2) = 0;
        if ((*(byte *)(lVar13 + 0x46) >> 1 & 1) != 0) {
          *(uint *)(puVar14 + 2) = *(uint *)(lVar12 + (ulong)uVar6) & 0xffffff0f;
        }
        uVar3 = *(uint *)(lVar9 + 0x28);
        uVar8 = FUN_ffffff80085ddc70();
        if (((uVar8 >> 5 & 1) != 0) ||
           ((uVar11 = uVar8 & 2, (uVar8 >> 1 & 1) != 0 && (uVar11 = 0, (uVar8 & 0x30) != 0)))) {
          uVar11 = uVar3;
        }
        *(uint *)(puVar14 + 0xc) = uVar11;
        *param_6 = 0x1c;
      }
      lVar13 = 0;
      if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
        lVar13 = *(long *)(param_1 + 0x2a8);
      }
      if (*(short *)(lVar13 + 0x44) != 0) {
        (*_DAT_ffffff8008ada368)(param_1,param_2,lVar9);
      }
      if (*(short *)(lVar9 + 0xb0) == -0x227a) {
        lVar13 = 0;
        if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
          lVar13 = *(long *)(param_1 + 0x2a8);
        }
        if (*(short *)(lVar13 + 0x44) != 0) {
          (*_DAT_ffffff8008ada370)(param_1,param_2,lVar9);
          local_4 = uVar15;
          goto LAB_ffffff800857b674;
        }
      }
      else if (*(short *)(lVar9 + 0xb0) == 8) goto LAB_ffffff800857b700;
    }
    local_4 = uVar15;
  }
LAB_ffffff800857b674:
  FUN_ffffff80084d1f40(param_1,lVar9);
LAB_ffffff800857b680:
  return (ulong)local_4;
}

