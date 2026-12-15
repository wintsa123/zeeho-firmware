// 功能：功能未能确认；检查 param_3 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008310100
// address: 0xffffff8008310100
// body: available
// range: 0xffffff8008310100-0xffffff80083101ab inclusive
// range: 0xffffff80083101b0-0xffffff80083101cb inclusive
// range: 0xffffff80083101d0-0xffffff80083102c3 inclusive
// range: 0xffffff80083102c8-0xffffff80083102ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008310100(long param_1,ulong *param_2,ulong param_3)

{
  bool bVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong local_28;
  ulong uStack_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_8 = param_2[4];
  local_28 = *param_2;
  uStack_20 = param_2[1];
  local_18 = param_2[2];
  uStack_10 = param_2[3];
  uVar6 = (uint)*(undefined8 *)(param_1 + 0x68);
  if ((uVar6 >> 7 & 1) == 0) {
    bVar3 = *(byte *)(param_1 + 0x38);
    if (bVar3 != 0) {
      lVar11 = 0;
      uVar12 = 0;
      uVar6 = 0;
      do {
        lVar9 = FUN_ffffff800830fd18(param_1,uVar6);
        if (lVar9 != 0) {
          if (((uint)*(undefined8 *)(param_1 + 0x68) >> 2 & 1) == 0) {
            local_28 = *(ulong *)(lVar9 + 0x40);
            if ((*(char *)(lVar9 + 0x38) != '\0') && (*(long *)(lVar9 + 0x20) == 0)) {
              local_28 = 0;
            }
LAB_ffffff80083101f0:
            uVar10 = *param_2;
            if ((param_3 & 0x10) == 0) goto LAB_ffffff8008310280;
LAB_ffffff80083101f8:
            lVar4 = local_28 - uVar10;
            lVar2 = -lVar4;
            if (-1 < lVar4) {
              lVar2 = lVar4;
            }
            lVar5 = uVar12 - uVar10;
            lVar4 = -lVar5;
            if (-1 < lVar5) {
              lVar4 = lVar5;
            }
            bVar1 = lVar2 < lVar4;
          }
          else {
            local_18 = param_2[2];
            uStack_10 = param_2[3];
            local_28 = *param_2;
            uStack_20 = param_2[1];
            local_8 = param_2[4];
            if (*(undefined8 **)(lVar9 + 0x10) == (undefined8 *)0x0) {
              local_28 = 0;
              goto LAB_ffffff80083101f0;
            }
            iVar7 = FUN_ffffff800830cab8(**(undefined8 **)(lVar9 + 0x10),&local_28);
            if (iVar7 != 0) goto LAB_ffffff800831021c;
            uVar10 = *param_2;
            if ((param_3 & 0x10) != 0) goto LAB_ffffff80083101f8;
LAB_ffffff8008310280:
            bVar1 = local_28 <= uVar10 && uVar12 < local_28;
          }
          if (bVar1) {
            lVar11 = lVar9;
            uVar12 = local_28;
          }
        }
LAB_ffffff800831021c:
        uVar6 = uVar6 + 1;
      } while (bVar3 != uVar6);
      if (lVar11 != 0) {
        param_2[4] = *(ulong *)(lVar11 + 0x10);
        goto LAB_ffffff8008310184;
      }
    }
    return 0xffffffea;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  if ((uVar6 >> 2 & 1) == 0) {
    if (lVar11 != 0) {
      uVar12 = *(ulong *)(lVar11 + 0x40);
      if ((*(char *)(lVar11 + 0x38) != '\0') && (*(long *)(lVar11 + 0x20) == 0)) {
        uVar12 = 0;
      }
      goto LAB_ffffff8008310184;
    }
    if (param_1 != 0) {
      uVar12 = 0;
      if (*(char *)(param_1 + 0x38) == '\0') {
        uVar12 = *(ulong *)(param_1 + 0x40);
      }
      goto LAB_ffffff8008310184;
    }
  }
  else if ((lVar11 != 0) && (*(undefined8 **)(lVar11 + 0x10) != (undefined8 *)0x0)) {
    uVar8 = FUN_ffffff800830cab8(**(undefined8 **)(lVar11 + 0x10),&local_28);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar12 = local_28;
    goto LAB_ffffff8008310184;
  }
  uVar12 = 0;
LAB_ffffff8008310184:
  *param_2 = uVar12;
  param_2[3] = uVar12;
  return 0;
}

