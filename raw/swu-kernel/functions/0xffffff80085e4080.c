// 功能：功能未能确认；可见将 0x11 写入 lVar3 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff80085e4080
// address: 0xffffff80085e4080
// body: available
// range: 0xffffff80085e4080-0xffffff80085e428b inclusive
// range: 0xffffff80085e4290-0xffffff80085e42c3 inclusive
// range: 0xffffff80085e42c8-0xffffff80085e432b inclusive
// range: 0xffffff80085e4330-0xffffff80085e435b inclusive
// range: 0xffffff80085e4360-0xffffff80085e437b inclusive
// range: 0xffffff80085e4380-0xffffff80085e439b inclusive
// range: 0xffffff80085e43a0-0xffffff80085e43ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085e4080(long param_1,long *param_2,ulong param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined4 uVar9;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  short local_a;
  ushort local_8;
  ushort local_6;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x20);
  local_1c = 0xffffffea;
  if ((param_4 & 0x7fffdf9d) != 0) {
    return 0xffffffea;
  }
  if ((param_4 >> 0xd & 1) != 0) {
    uVar4 = FUN_ffffff80084c5988(lVar7,param_2,param_3 & 0xffffffff,0x107,0x10);
    return uVar4;
  }
  lVar3 = FUN_ffffff80084d1ee0(lVar7,param_4,param_4 & 0x40,&local_1c);
  if (lVar3 == 0) goto LAB_ffffff80085e426c;
  if (*(int *)(lVar7 + 0x488) != 0) {
    FUN_ffffff80085e4008(lVar7,0);
  }
  if ((*(byte *)(lVar7 + 0x484) >> 2 & 1) == 0) {
    iVar2 = 0;
LAB_ffffff80085e4108:
    iVar8 = *(int *)(lVar3 + 0x78);
    if (param_3 < (ulong)(long)iVar8) {
      iVar8 = (int)param_3;
      *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
    }
    local_1c = FUN_ffffff80084d21a0(lVar3,0,param_2 + 2,iVar8);
    if (local_1c == 0) {
      if (*(short *)(param_1 + 4) == 10) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(lVar3 + 0x28);
        *(undefined2 *)(lVar3 + 0x28) = 0x11;
        *(undefined2 *)(lVar3 + 0x2a) = *(undefined2 *)(lVar3 + 0xb0);
      }
      if (((*(ulong *)(lVar7 + 0x60) & 0x40800) == 0) && ((*(ushort *)(lVar7 + 0x220) & 0x50) == 0))
      {
        *(undefined8 *)(lVar7 + 0x218) = *(undefined8 *)(lVar3 + 0x10);
      }
      else {
        FUN_ffffff80084c1a20(param_2,lVar7,lVar3);
      }
      if (*param_2 != 0) {
        if (*(short *)(param_1 + 4) == 10) {
          iVar6 = 0x12;
          *(undefined4 *)(param_2 + 1) = 0x12;
        }
        else {
          iVar6 = *(byte *)(lVar3 + 0x33) + 0xc;
          *(int *)(param_2 + 1) = iVar6;
        }
        FUN_ffffff8008270300(*param_2,lVar3 + 0x28,iVar6);
      }
      if ((*(byte *)(lVar7 + 0x484) & 1) != 0) {
        local_18 = 1;
        bVar1 = *(byte *)(lVar3 + 0x89) & 3;
        if (bVar1 == 3) {
          local_18 = 9;
        }
        else if (((*(byte *)(lVar3 + 0x88) & 7) != 4) &&
                (((byte)(bVar1 - 1) < 2 || ((*(byte *)(lVar3 + 0x8a) >> 2 & 1) != 0)))) {
          local_18 = 0x81;
        }
        local_10 = *(undefined4 *)(lVar3 + 0x78);
        local_c = 0;
        local_a = ((short)*(undefined8 *)(lVar3 + 0xc0) + *(short *)(lVar3 + 0xb4)) -
                  (short)*(undefined8 *)(lVar3 + 200);
        if ((*(ushort *)(lVar3 + 0x9e) >> 0xc & 1) == 0) {
          local_8 = 0;
          local_6 = 0;
        }
        else {
          local_8 = *(ushort *)(lVar3 + 0x9e) & 0xefff;
          local_18 = local_18 | 0x50;
          local_6 = *(ushort *)(lVar3 + 0x9c) >> 8 | *(ushort *)(lVar3 + 0x9c) << 8;
        }
        local_14 = uVar9;
        FUN_ffffff80084d3a78(param_2,0x107,8,0x14,&local_18);
      }
      if ((param_4 >> 5 & 1) != 0) {
        iVar8 = *(int *)(lVar3 + 0x78);
      }
      local_1c = iVar2 + iVar8;
    }
  }
  else if ((param_3 < 10) || (iVar2 = FUN_ffffff80085e1838(lVar3,&local_18), iVar2 != 0)) {
    local_1c = 0xffffffea;
  }
  else {
    lVar5 = FUN_ffffff80082828c0(&local_18,10,param_2 + 2);
    if (lVar5 == 10) {
      param_3 = param_3 - 10;
      iVar2 = 10;
      local_1c = 0;
      goto LAB_ffffff80085e4108;
    }
    local_1c = 0xfffffff2;
  }
  FUN_ffffff80084d1f40(lVar7,lVar3);
LAB_ffffff80085e426c:
  return (ulong)local_1c;
}

