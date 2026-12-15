// 功能：功能未能确认；检查 uVar3 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082b5b00
// address: 0xffffff80082b5b00
// body: available
// range: 0xffffff80082b5b00-0xffffff80082b5dd3 inclusive
// range: 0xffffff80082b5dd8-0xffffff80082b5e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082b5b00(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  code *pcVar9;
  ulong uVar10;
  long lVar11;
  long local_f0;
  undefined8 *puStack_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_a0;
  undefined8 local_98;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_2 + 0x54);
  if ((uVar3 >> 8 & 1) == 0) {
    if ((uVar3 >> 7 & 1) == 0) {
      uVar8 = FUN_ffffff8008270110(param_1 + 0x60,param_2,0xa0);
      if ((int)uVar8 == 0) {
        return uVar8;
      }
      uVar5 = *(ushort *)(param_1 + 0x148);
    }
    else {
      uVar5 = *(ushort *)(param_1 + 0x148);
    }
    if ((((uVar5 & 1) != 0) && (1 < *(uint *)(param_2 + 0x1c))) &&
       (((((*(int *)(param_2 + 0x20) != 0 ||
           (((*(int *)(param_2 + 0x2c) != 0 || (*(int *)(param_2 + 0x38) != 0)) ||
            (*(int *)(param_2 + 0x44) != 0)))) ||
          (((*(int *)(param_2 + 0x24) != 0 || (*(int *)(param_2 + 0x30) != 0)) ||
           (*(int *)(param_2 + 0x3c) != 0)))) ||
         ((*(int *)(param_2 + 0x48) != 0 || (*(int *)(param_2 + 0x28) != 0)))) ||
        ((*(int *)(param_2 + 0x34) != 0 ||
         ((*(int *)(param_2 + 0x40) != 0 || (*(int *)(param_2 + 0x4c) != 0)))))))) {
      return 0xffffffea;
    }
    pcVar9 = *(code **)(*(long *)(param_1 + 0x2b0) + 0x28);
    if (pcVar9 == (code *)0x0) {
      FUN_ffffff8008270300(param_2,param_1 + 0x60,0xa0);
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 8);
    uVar8 = (*pcVar9)(param_2,param_1);
    uVar10 = uVar8 & 0xffffffff;
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    if ((*(uint *)(param_2 + 0x54) & 0xf) != 0) {
      return uVar8;
    }
    lVar11 = *(long *)(param_1 + 0x2b0);
    if (*(long *)(lVar11 + 0x98) == 0) {
LAB_ffffff80082b5c5c:
      lVar1 = param_1 + 0x60;
      FUN_ffffff8008270300(&local_a0,lVar1,0xa0);
      FUN_ffffff8008270300(lVar1,param_2,0xa0);
      if (*(code **)(lVar11 + 0x30) != (code *)0x0) {
        uVar6 = (**(code **)(lVar11 + 0x30))(param_1);
        if (uVar6 != 0) {
          FUN_ffffff8008270300(lVar1,&local_a0,0xa0);
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa140,(ulong)uVar6);
          return (ulong)uVar6;
        }
      }
      FUN_ffffff80082b57b0(param_1,lVar1);
      FUN_ffffff80082b8528(param_1 + 0x270,param_1);
      FUN_ffffff80082b9900(&local_e0,lVar1);
      if ((((*(long *)(param_1 + 0x2a0) == 0) || (*(long *)(param_1 + 0x298) == 0)) ||
          (param_1 + 0x298 == *(long *)(param_1 + 0x298))) ||
         (uVar6 = FUN_ffffff80082ba548(&local_e0), uVar6 == 0)) {
        if ((uVar4 >> 0x10 & 1) != 0) {
          uVar2 = 0xb;
          if ((uVar3 & 0x40) == 0) {
            uVar2 = 1;
          }
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffeffff;
          puStack_e8 = &local_e0;
          local_f0 = param_1;
          FUN_ffffff80082b5400(uVar2,&local_f0);
          return uVar10;
        }
      }
      else {
        uVar10 = (ulong)uVar6;
      }
      return uVar10;
    }
    puStack_e8 = &local_e0;
    local_e0 = 0;
    local_d8 = (ulong)(uVar3 >> 6 & 1) << 0x20;
    local_a0 = 0;
    local_98 = 0;
    local_f0 = param_1;
    FUN_ffffff80082b5400(0xd,&local_f0);
    (**(code **)(*(long *)(param_1 + 0x2b0) + 0x98))(param_1,&local_a0,param_2);
    if (((uint)local_e0 & ((uint)local_a0 ^ 0xffffffff)) == 0) {
      if ((local_e0._4_4_ & (local_a0._4_4_ ^ 0xffffffff)) == 0) {
        if ((uint)local_d8 <= (uint)local_98) {
          lVar11 = *(long *)(param_1 + 0x2b0);
          goto LAB_ffffff80082b5c5c;
        }
      }
    }
  }
  else {
    FUN_ffffff80082b9900(&local_e0,param_2);
    FUN_ffffff80082b9900(&local_a0,param_1 + 0x60);
    iVar7 = FUN_ffffff80082b9a98(&local_e0,&local_a0);
    if (iVar7 == 0) {
      puStack_e8 = &local_e0;
      local_f0 = param_1;
      iVar7 = FUN_ffffff80082b5400(4,&local_f0);
      if (iVar7 == 0) {
        FUN_ffffff80082ba6c8(&local_e0,param_1 + 0x298);
        return 0;
      }
    }
  }
  return 0xffffffea;
}

