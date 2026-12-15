// 功能：功能未能确认；可见将 0 写入 param_2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff800858b5e0
// address: 0xffffff800858b5e0
// body: available
// range: 0xffffff800858b5e0-0xffffff800858b78b inclusive
// range: 0xffffff800858b790-0xffffff800858b7cb inclusive
// range: 0xffffff800858b7d0-0xffffff800858b95b inclusive
// range: 0xffffff800858b960-0xffffff800858b97b inclusive
// range: 0xffffff800858b980-0xffffff800858ba13 inclusive
// range: 0xffffff800858ba18-0xffffff800858ba3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858b5e0(long param_1,undefined8 *param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  byte bVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  uVar10 = (ulong)*(ushort *)(param_1 + 0xb4);
  lVar11 = *(long *)(param_1 + 0xc0);
  lVar1 = lVar11 + uVar10;
  uVar2 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  bVar3 = *(byte *)(lVar11 + uVar10);
  if (uVar2 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(*(long *)(uVar2 + 0x18) + 0x128);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0xa4);
  if (param_3 == 0) {
    *(undefined4 *)param_2 = uVar9;
    if ((*(ushort *)(lVar1 + 6) & 0xff3f) != 0) {
      *(undefined1 *)((long)param_2 + 0xe) = *(undefined1 *)(lVar1 + 9);
      goto LAB_ffffff800858b71c;
    }
  }
  else {
    *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x94);
    if ((*(ushort *)(lVar1 + 6) & 0xff3f) != 0) {
      *(undefined1 *)((long)param_2 + 0xe) = *(undefined1 *)(lVar1 + 9);
      goto LAB_ffffff800858b6d4;
    }
  }
  bVar8 = *(byte *)(lVar1 + 9);
  lVar7 = lVar1 + (ulong)(bVar3 & 0xf) * 4;
  if (bVar8 == 0x2f) {
    if (lVar7 + 0xcU < *(ulong *)(param_1 + 200)) {
LAB_ffffff800858b790:
      lVar11 = (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)(*(byte *)(lVar11 + uVar10) & 0xf) * 4;
      lVar7 = *(long *)(param_1 + 0xc0) + lVar11;
      uVar4 = *(ushort *)(*(long *)(param_1 + 0xc0) + lVar11);
      if ((uVar4 >> 5 & 1) != 0) {
        if ((uVar4 & 0x80) != 0) {
          lVar7 = lVar7 + 4;
        }
        *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar7 + 4);
        bVar8 = *(byte *)(lVar1 + 9);
        goto LAB_ffffff800858b6cc;
      }
    }
    else {
      uVar6 = (int)(lVar7 + 0xcU) - (int)*(ulong *)(param_1 + 200);
      uVar5 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
      if (uVar6 <= uVar5) goto LAB_ffffff800858b790;
      if (*(uint *)(param_1 + 0x78) < uVar6) goto LAB_ffffff800858b6cc;
      lVar7 = FUN_ffffff80084cd3d0(param_1,uVar6 - uVar5);
      if (lVar7 != 0) goto LAB_ffffff800858b790;
    }
LAB_ffffff800858b784:
    bVar8 = *(byte *)(lVar1 + 9);
  }
  else if (bVar8 < 0x30) {
    if (bVar8 == 6) {
LAB_ffffff800858b868:
      if (*(ulong *)(param_1 + 200) <= lVar7 + 4U) {
        uVar6 = (int)(lVar7 + 4U) - (int)*(ulong *)(param_1 + 200);
        uVar5 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
        if (uVar5 < uVar6) {
          if (*(uint *)(param_1 + 0x78) < uVar6) goto LAB_ffffff800858b6cc;
          lVar7 = FUN_ffffff80084cd3d0(param_1,uVar6 - uVar5);
          if (lVar7 == 0) goto LAB_ffffff800858b784;
        }
      }
      uVar5 = *(byte *)(lVar11 + uVar10) & 0xf;
      lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
      if (param_3 == 0) {
        lVar7 = 2;
        *(undefined2 *)((long)param_2 + 0x32) = *(undefined2 *)(lVar11 + (int)(uVar5 << 2));
      }
      else {
        lVar7 = 0;
        *(undefined2 *)((long)param_2 + 0x32) = *(undefined2 *)(lVar11 + (ulong)uVar5 * 4 + 2);
      }
      *(undefined2 *)(param_2 + 6) = *(undefined2 *)(lVar11 + lVar7 + (ulong)uVar5 * 4);
      bVar8 = *(byte *)(lVar1 + 9);
    }
    else {
      if (bVar8 < 7) {
        if (bVar8 == 1) {
          if (*(ulong *)(param_1 + 200) <= lVar7 + 2U) {
            uVar6 = (int)(lVar7 + 2U) - (int)*(ulong *)(param_1 + 200);
            uVar5 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
            if (uVar5 < uVar6) {
              if (*(uint *)(param_1 + 0x78) < uVar6) goto LAB_ffffff800858b6cc;
              lVar7 = FUN_ffffff80084cd3d0(param_1,uVar6 - uVar5);
              if (lVar7 == 0) goto LAB_ffffff800858b784;
            }
          }
          lVar7 = *(long *)(param_1 + 0xc0);
          lVar11 = (ulong)*(ushort *)(param_1 + 0xb4) +
                   (ulong)(*(byte *)(lVar11 + uVar10) & 0xf) * 4;
          *(undefined1 *)(param_2 + 6) = *(undefined1 *)(lVar7 + lVar11);
          *(undefined1 *)((long)param_2 + 0x31) = *(undefined1 *)(lVar7 + lVar11 + 1);
          bVar8 = *(byte *)(lVar1 + 9);
          goto LAB_ffffff800858b6cc;
        }
      }
      else if ((bVar8 == 0x11) || (bVar8 == 0x21)) goto LAB_ffffff800858b868;
LAB_ffffff800858b970:
      *(undefined4 *)(param_2 + 6) = 0;
      bVar8 = *(byte *)(lVar1 + 9);
    }
  }
  else if (bVar8 == 0x6c) {
    if (*(ulong *)(param_1 + 200) <= lVar7 + 4U) {
      uVar6 = (int)(lVar7 + 4U) - (int)*(ulong *)(param_1 + 200);
      uVar5 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
      if (uVar5 < uVar6) {
        if (*(uint *)(param_1 + 0x78) < uVar6) goto LAB_ffffff800858b6cc;
        lVar7 = FUN_ffffff80084cd3d0(param_1,uVar6 - uVar5);
        if (lVar7 == 0) goto LAB_ffffff800858b784;
      }
    }
    *(uint *)(param_2 + 6) =
         (*(ushort *)
           (*(long *)(param_1 + 0xc0) +
            (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)(*(byte *)(lVar11 + uVar10) & 0xf) * 4 + 2)
         & 0xff) << 0x10;
    bVar8 = *(byte *)(lVar1 + 9);
  }
  else {
    if (0x6c < bVar8) {
      if ((bVar8 == 0x84) || (bVar8 == 0x88)) goto LAB_ffffff800858b868;
      goto LAB_ffffff800858b970;
    }
    if (bVar8 == 0x32) {
      if (*(ulong *)(param_1 + 200) <= lVar7 + 4U) {
        uVar6 = (int)(lVar7 + 4U) - (int)*(ulong *)(param_1 + 200);
        uVar5 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
        if (uVar5 < uVar6) {
          if (*(uint *)(param_1 + 0x78) < uVar6) goto LAB_ffffff800858b6cc;
          lVar7 = FUN_ffffff80084cd3d0(param_1,uVar6 - uVar5);
          if (lVar7 == 0) goto LAB_ffffff800858b784;
        }
      }
      *(undefined4 *)(param_2 + 6) =
           *(undefined4 *)
            (*(long *)(param_1 + 0xc0) +
            (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)(*(byte *)(lVar11 + uVar10) & 0xf) * 4);
      bVar8 = *(byte *)(lVar1 + 9);
    }
    else {
      if (bVar8 != 0x33) goto LAB_ffffff800858b970;
      if (*(ulong *)(param_1 + 200) <= lVar7 + 8U) {
        uVar6 = (int)(lVar7 + 8U) - (int)*(ulong *)(param_1 + 200);
        uVar5 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
        if (uVar5 < uVar6) {
          if (uVar6 <= *(uint *)(param_1 + 0x78)) {
            lVar7 = FUN_ffffff80084cd3d0(param_1,uVar6 - uVar5);
            if (lVar7 != 0) goto LAB_ffffff800858b6a8;
            bVar8 = *(byte *)(lVar1 + 9);
          }
          goto LAB_ffffff800858b6cc;
        }
      }
LAB_ffffff800858b6a8:
      *(undefined4 *)(param_2 + 6) =
           *(undefined4 *)
            (*(long *)(param_1 + 0xc0) +
             (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)(*(byte *)(lVar11 + uVar10) & 0xf) * 4 + 4)
      ;
      bVar8 = *(byte *)(lVar1 + 9);
    }
  }
LAB_ffffff800858b6cc:
  *(byte *)((long)param_2 + 0xe) = bVar8;
  if (param_3 == 0) {
LAB_ffffff800858b71c:
    *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)(lVar1 + 0x10);
    *(undefined4 *)(param_2 + 5) = *(undefined4 *)(lVar1 + 0xc);
    *(undefined1 *)((long)param_2 + 0xc) = *(undefined1 *)(lVar1 + 1);
    return;
  }
LAB_ffffff800858b6d4:
  *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)(lVar1 + 0xc);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(lVar1 + 0x10);
  *(undefined1 *)((long)param_2 + 0xc) = *(undefined1 *)(lVar1 + 1);
  return;
}

