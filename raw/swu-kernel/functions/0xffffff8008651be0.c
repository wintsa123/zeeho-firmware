// 功能：功能未能确认；函数体调用了 FUN_ffffff8008298710、FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff8008651be0
// address: 0xffffff8008651be0
// body: available
// range: 0xffffff8008651be0-0xffffff8008651eeb inclusive
// range: 0xffffff8008651ef0-0xffffff8008651f13 inclusive
// range: 0xffffff8008651f18-0xffffff8008651f43 inclusive
// range: 0xffffff8008651f48-0xffffff8008651f53 inclusive
// range: 0xffffff8008651f58-0xffffff8008651f63 inclusive
// range: 0xffffff8008651f68-0xffffff8008651f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008651be0(long param_1,ushort *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  uint *puVar10;
  undefined8 *puVar11;
  undefined2 uVar12;
  uint uVar13;
  ushort *puVar14;
  ulong uVar15;
  long *plVar16;
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  ushort *local_30;
  long local_28;
  ushort *local_20;
  long local_18;
  ushort *local_10;
  ushort *local_8;
  
  FUN_ffffff8008014090();
  if (*(long *)(*(long *)(param_1 + 0x348) + 0x18) == 0) {
    return -0x16;
  }
  iVar8 = FUN_ffffff8008298710(auStack_60,0xb,param_2 + 2,*param_2 - 4,&DAT_ffffff80087110d8);
  if (iVar8 != 0) {
    return iVar8;
  }
  if (((((local_58 != 0) && (local_50 != 0)) && (local_48 != 0)) &&
      ((local_38 != 0 && (local_30 != (ushort *)0x0)))) &&
     ((local_18 != 0 && ((local_10 != (ushort *)0x0 && (local_8 != (ushort *)0x0)))))) {
    uVar4 = *local_30 - 4;
    puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x348) + 0x18);
    if ((uVar4 <= *(uint *)(puVar11 + 1)) &&
       (*(uint *)(local_18 + 4) <= *(uint *)((long)puVar11 + 0xc) && *(uint *)(local_18 + 4) != 0))
    {
      uVar5 = *local_10 - 4;
      if (uVar5 <= *(uint *)(puVar11 + 2)) {
        uVar6 = *local_8 - 4;
        if (uVar6 == *local_10 + 3 >> 3) {
          if (local_20 == (ushort *)0x0) {
            uVar13 = 0;
            puVar14 = (ushort *)0x0;
          }
          else {
            puVar14 = local_20 + 2;
            uVar3 = *(uint *)(local_20 + 4);
            uVar13 = *local_20 - 0xc;
            if (uVar3 == 0) {
              return -0x16;
            }
            uVar7 = 0;
            if (uVar3 != 0) {
              uVar7 = uVar13 / uVar3;
            }
            if (uVar13 != uVar7 * uVar3) {
              return -0x16;
            }
            puVar10 = (uint *)*puVar11;
            if (puVar10 == (uint *)0x0) {
              return -0x16;
            }
            if (puVar10[1] < uVar3) {
              return -0x16;
            }
            if (uVar3 < *puVar10) {
              return -0x16;
            }
            if (puVar10[2] < uVar13) {
              return -0x16;
            }
            if (uVar4 < uVar3 + *(int *)(local_20 + 2)) {
              return -0x16;
            }
          }
          if (local_28 == 0) {
            plVar16 = (long *)0x0;
          }
          else {
            plVar16 = (long *)(local_28 + 4);
            if (*(char *)((long)puVar11 + 0x14) == '\0') {
              return -0x16;
            }
            if (3 < *(int *)(local_28 + 0xc) - 1U) {
              return -0x16;
            }
            if (uVar4 < (uint)(*(int *)(local_28 + 0xc) + *(int *)(local_28 + 8))) {
              return -0x16;
            }
          }
          plVar9 = (long *)FUN_ffffff8008150d68(uVar13 + *local_8 + 0x5c + uVar4 + uVar5,0x24080c0);
          if (plVar9 == (long *)0x0) {
            return -0xc;
          }
          *(undefined4 *)(plVar9 + 1) = *(undefined4 *)(local_58 + 4);
          *(undefined4 *)((long)plVar9 + 0xc) = *(undefined4 *)(local_50 + 4);
          *(undefined4 *)((long)plVar9 + 0x14) = *(undefined4 *)(local_48 + 4);
          *(undefined4 *)((long)plVar9 + 0x16) = *(undefined4 *)(local_48 + 6);
          if (local_40 == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(undefined2 *)(local_40 + 4);
          }
          iVar8 = FUN_ffffff80084c0f40(*(undefined8 *)(param_1 + 0x6a0),2,1,6,plVar9);
          if (iVar8 != 0) {
            FUN_ffffff8008151e68(plVar9);
            return iVar8;
          }
          iVar8 = FUN_ffffff8008538970(*(undefined8 *)(*plVar9 + 0x20),uVar12);
          if (iVar8 != 0) {
            FUN_ffffff80084be258();
            FUN_ffffff8008151e68(plVar9);
            return -0x62;
          }
          *(undefined2 *)(plVar9 + 2) = *(undefined2 *)(*(long *)(*plVar9 + 0x20) + 0xe);
          uVar12 = *(undefined2 *)(local_38 + 4);
          *(uint *)((long)plVar9 + 0x1c) = uVar4;
          uVar15 = (ulong)uVar13;
          *(undefined2 *)((long)plVar9 + 0x12) = uVar12;
          lVar1 = (long)plVar9 + uVar15 + 0x60;
          plVar9[4] = lVar1;
          FUN_ffffff8008270300(lVar1,local_30 + 2,(ulong)uVar4);
          if (plVar16 != (long *)0x0) {
            plVar9[5] = *plVar16;
            *(int *)(plVar9 + 6) = (int)plVar16[1];
          }
          lVar1 = uVar15 + uVar4;
          *(undefined4 *)((long)plVar9 + 0x34) = *(undefined4 *)(local_18 + 4);
          *(uint *)(plVar9 + 7) = uVar5;
          lVar2 = (long)plVar9 + lVar1 + 0x60;
          plVar9[8] = lVar2;
          lVar1 = (long)plVar9 + (ulong)uVar5 + 0x60 + lVar1;
          FUN_ffffff8008270300(lVar2,local_10 + 2,(ulong)uVar5);
          plVar9[9] = lVar1;
          FUN_ffffff8008270300(lVar1,local_8 + 2,uVar6);
          if (puVar14 != (ushort *)0x0) {
            *(uint *)(plVar9 + 10) = uVar13;
            FUN_ffffff8008270300((long)plVar9 + 0x54,puVar14,uVar15 + 8);
          }
          *param_3 = (long)plVar9;
          return 0;
        }
      }
    }
  }
  return -0x16;
}

