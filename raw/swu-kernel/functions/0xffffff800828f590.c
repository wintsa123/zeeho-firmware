// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_ffffff800828f590
// address: 0xffffff800828f590
// body: available
// range: 0xffffff800828f590-0xffffff800828f723 inclusive
// range: 0xffffff800828f728-0xffffff800828f793 inclusive
// range: 0xffffff800828f798-0xffffff800828f887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800828f590(long *param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  
  uVar9 = 0;
  do {
    if (*(uint *)((long)param_1 + 0x9c) < 0x106) {
      FUN_ffffff800828ed50(param_1);
      uVar4 = *(uint *)((long)param_1 + 0x9c);
      if (0x105 < uVar4) goto LAB_ffffff800828f5b8;
      if (param_2 == 0) {
        return 0;
      }
      if (uVar4 == 0) {
        uVar8 = param_1[0x10];
        if ((long)uVar8 < 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = param_1[9] + (uVar8 & 0xffffffff);
        }
        FUN_ffffff8008291c58(param_1,lVar7,*(uint *)((long)param_1 + 0x94) - uVar8,param_2 == 5);
        param_1[0x10] = (ulong)*(uint *)((long)param_1 + 0x94);
        FUN_ffffff800828f128(*param_1);
        if (*(long *)(*param_1 + 0x20) == 0) {
          if (param_2 == 5) {
            return 2;
          }
          return 0;
        }
        uVar5 = 3;
        if (param_2 != 5) {
          uVar5 = 1;
        }
        return uVar5;
      }
      if (2 < uVar4) goto LAB_ffffff800828f5b8;
    }
    else {
LAB_ffffff800828f5b8:
      uVar9 = ((uint)*(byte *)(param_1[9] + (ulong)(*(uint *)((long)param_1 + 0x94) + 2)) ^
              (int)param_1[0xd] << (ulong)(*(uint *)(param_1 + 0xf) & 0x1f)) &
              *(uint *)((long)param_1 + 0x74);
      *(uint *)(param_1 + 0xd) = uVar9;
      uVar2 = *(ushort *)(param_1[0xc] + (ulong)uVar9 * 2);
      uVar9 = (uint)uVar2;
      *(ushort *)
       (param_1[0xb] + (ulong)(*(uint *)((long)param_1 + 0x94) & *(uint *)(param_1 + 8)) * 2) =
           uVar2;
      *(short *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xd) * 2) =
           (short)*(undefined4 *)((long)param_1 + 0x94);
    }
    if (uVar9 == 0) {
      uVar4 = *(uint *)(param_1 + 0x11);
      uVar8 = (ulong)*(uint *)((long)param_1 + 0x94);
    }
    else {
      uVar8 = (ulong)*(uint *)((long)param_1 + 0x94);
      if (((int)param_1[7] - 0x106U < *(uint *)((long)param_1 + 0x94) - uVar9) ||
         ((int)param_1[0x16] == 2)) {
        uVar4 = *(uint *)(param_1 + 0x11);
      }
      else {
        uVar4 = FUN_ffffff800828eb58(param_1,uVar9);
        *(uint *)(param_1 + 0x11) = uVar4;
        uVar8 = (ulong)*(uint *)((long)param_1 + 0x94);
      }
    }
    if (uVar4 < 3) {
      iVar3 = FUN_ffffff8008292308(param_1,0,*(undefined1 *)(param_1[9] + uVar8));
      *(int *)((long)param_1 + 0x94) = *(int *)((long)param_1 + 0x94) + 1;
      *(int *)((long)param_1 + 0x9c) = *(int *)((long)param_1 + 0x9c) + -1;
    }
    else {
      iVar3 = FUN_ffffff8008292308(param_1,(int)uVar8 - (int)param_1[0x13],uVar4 - 3);
      uVar4 = *(uint *)(param_1 + 0x11);
      uVar6 = *(int *)((long)param_1 + 0x9c) - uVar4;
      *(uint *)((long)param_1 + 0x9c) = uVar6;
      if (*(uint *)(param_1 + 0x15) < uVar4 || uVar6 < 3) {
        uVar4 = uVar4 + *(int *)((long)param_1 + 0x94);
        *(undefined4 *)(param_1 + 0x11) = 0;
        *(uint *)((long)param_1 + 0x94) = uVar4;
        uVar6 = (uint)*(byte *)(param_1[9] + (ulong)uVar4);
        *(uint *)(param_1 + 0xd) = uVar6;
        *(uint *)(param_1 + 0xd) =
             ((uint)*(byte *)(param_1[9] + (ulong)(uVar4 + 1)) ^
             uVar6 << (ulong)(*(uint *)(param_1 + 0xf) & 0x1f)) & *(uint *)((long)param_1 + 0x74);
      }
      else {
        *(uint *)(param_1 + 0x11) = uVar4 - 1;
        do {
          iVar1 = *(int *)((long)param_1 + 0x94);
          uVar4 = iVar1 + 1;
          *(uint *)((long)param_1 + 0x94) = uVar4;
          uVar9 = ((uint)*(byte *)(param_1[9] + (ulong)(iVar1 + 3)) ^
                  (int)param_1[0xd] << (ulong)(*(uint *)(param_1 + 0xf) & 0x1f)) &
                  *(uint *)((long)param_1 + 0x74);
          *(uint *)(param_1 + 0xd) = uVar9;
          uVar2 = *(ushort *)(param_1[0xc] + (ulong)uVar9 * 2);
          uVar9 = (uint)uVar2;
          *(ushort *)(param_1[0xb] + (ulong)(uVar4 & *(uint *)(param_1 + 8)) * 2) = uVar2;
          *(short *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xd) * 2) =
               (short)*(undefined4 *)((long)param_1 + 0x94);
          iVar1 = (int)param_1[0x11] + -1;
          *(int *)(param_1 + 0x11) = iVar1;
        } while (iVar1 != 0);
        *(int *)((long)param_1 + 0x94) = *(int *)((long)param_1 + 0x94) + 1;
      }
    }
    if (iVar3 != 0) {
      uVar8 = param_1[0x10];
      if ((long)uVar8 < 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = param_1[9] + (uVar8 & 0xffffffff);
      }
      FUN_ffffff8008291c58(param_1,lVar7,*(uint *)((long)param_1 + 0x94) - uVar8,0);
      param_1[0x10] = (ulong)*(uint *)((long)param_1 + 0x94);
      FUN_ffffff800828f128(*param_1);
      if (*(long *)(*param_1 + 0x20) == 0) {
        return 0;
      }
    }
  } while( true );
}

