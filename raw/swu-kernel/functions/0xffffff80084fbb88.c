// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084fbb88
// address: 0xffffff80084fbb88
// body: available
// range: 0xffffff80084fbb88-0xffffff80084fbc83 inclusive
// range: 0xffffff80084fbc88-0xffffff80084fbd2b inclusive
// range: 0xffffff80084fbd30-0xffffff80084fbd93 inclusive
// range: 0xffffff80084fbd98-0xffffff80084fbda3 inclusive
// range: 0xffffff80084fbda8-0xffffff80084fbe5b inclusive
// range: 0xffffff80084fbe60-0xffffff80084fbe9b inclusive
// range: 0xffffff80084fbea0-0xffffff80084fbeb3 inclusive
// range: 0xffffff80084fbeb8-0xffffff80084fbfff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084fbb88(long param_1,code *param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined2 *puVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int local_8;
  int local_4;
  
  puVar2 = (undefined2 *)(param_1 + 0x28);
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
  if (uVar3 == 0) {
    if ((*(short *)(param_1 + 0x800000020) == 6) || (*(short *)(param_1 + 0x800000020) == 0x16)) {
      lVar7 = FUN_ffffff8008150d68(0,0x24000c0);
      if (lVar7 != 0) goto LAB_ffffff80084fbdec;
LAB_ffffff80084fbff8:
      lVar12 = -0xc;
      goto LAB_ffffff80084fbc58;
    }
  }
  else {
    uVar4 = *(ushort *)(param_1 + 0x28);
    if ((uVar4 < 0xb2) && (uVar6 = 0, (&DAT_ffffff8008703ca0)[(int)(uint)uVar4] != '\0')) {
      puVar9 = puVar2;
      do {
        iVar5 = (int)uVar6;
        switch(uVar4) {
        case 2:
        case 3:
        case 0x60:
        case 0x61:
          if (0xf < *(uint *)(puVar9 + 2)) goto LAB_ffffff80084fbc54;
          break;
        case 5:
          if (*(uint *)(puVar9 + 2) < (uVar3 - 1) - iVar5) goto joined_r0xffffff80084fbca0;
          goto LAB_ffffff80084fbc54;
        case 0x15:
        case 0x1d:
        case 0x25:
        case 0x2d:
        case 0x35:
        case 0x3d:
        case 0x45:
        case 0x4d:
          if ((uVar3 <= (uint)*(byte *)(puVar9 + 1) + iVar5 + 1) ||
             (uVar3 <= (uint)*(byte *)((long)puVar9 + 3) + iVar5 + 1)) goto LAB_ffffff80084fbc54;
          break;
        case 0x20:
        case 0x28:
        case 0x30:
          if (((uVar4 == 0x28) || (uVar4 == 0x30)) || (uVar4 == 0x20)) {
            uVar10 = *(uint *)(puVar9 + 2);
            switch(uVar10) {
            case 0xfffff000:
            case 0xfffff004:
            case 0xfffff008:
            case 0xfffff00c:
            case 0xfffff010:
            case 0xfffff014:
            case 0xfffff018:
            case 0xfffff01c:
            case 0xfffff020:
            case 0xfffff024:
            case 0xfffff028:
            case 0xfffff02c:
            case 0xfffff030:
            case 0xfffff034:
            case 0xfffff038:
            case 0xfffff03c:
              goto switchD_ffffff80084fbc1c_caseD_4;
            }
          }
          else {
            uVar10 = *(uint *)(puVar9 + 2);
          }
          if (0xffffefff < uVar10) goto LAB_ffffff80084fbc54;
          break;
        case 0x34:
        case 0x94:
          if (*(int *)(puVar9 + 2) == 0) goto LAB_ffffff80084fbc54;
          break;
        case 100:
        case 0x74:
          if (0x1f < *(uint *)(puVar9 + 2)) goto LAB_ffffff80084fbc54;
        }
switchD_ffffff80084fbc1c_caseD_4:
joined_r0xffffff80084fbca0:
        if (iVar5 + 1U == uVar3) {
          if ((puVar2[uVar6 * 4] == 6) || (puVar2[uVar6 * 4] == 0x16)) {
            uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
            lVar7 = FUN_ffffff8008150d68(uVar6,0x24000c0);
            if (lVar7 == 0) goto LAB_ffffff80084fbff8;
            FUN_ffffff8008270600(lVar7,0xff,uVar6);
            lVar12 = 0;
            uVar10 = 0;
            puVar9 = puVar2;
            iVar5 = 1;
            goto LAB_ffffff80084fbd04;
          }
          break;
        }
        uVar6 = (ulong)(iVar5 + 1U);
        uVar8 = -(ulong)(iVar5 + 1U >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
        puVar9 = (undefined2 *)((long)puVar2 + uVar8);
        uVar4 = *(ushort *)((long)puVar2 + uVar8);
        if ((0xb1 < uVar4) || ((&DAT_ffffff8008703ca0)[(int)(uint)uVar4] == '\0')) break;
      } while( true );
    }
  }
LAB_ffffff80084fbc54:
  lVar12 = -0x16;
LAB_ffffff80084fbc58:
  if (*(int *)(param_1 + 8) != 1) {
    FUN_ffffff80084fba20(param_1);
  }
  return lVar12;
LAB_ffffff80084fbd04:
  do {
    uVar10 = uVar10 & *(ushort *)(lVar7 + lVar12 * 2);
    uVar4 = (ushort)uVar10;
    switch(*puVar9) {
    case 2:
    case 3:
      uVar10 = (uint)(ushort)((ushort)(1 << (ulong)(*(uint *)(puVar9 + 2) & 0x1f)) | uVar4);
      break;
    case 5:
      uVar6 = (ulong)(uint)((int)lVar12 + 1 + *(int *)(puVar9 + 2));
      *(ushort *)(lVar7 + uVar6 * 2) = uVar4 & *(ushort *)(lVar7 + uVar6 * 2);
      uVar10 = 0xffff;
      goto LAB_ffffff80084fbdd8;
    case 0x15:
    case 0x1d:
    case 0x25:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x45:
    case 0x4d:
      *(ushort *)(lVar7 + (long)(int)((uint)*(byte *)(puVar9 + 1) + iVar5) * 2) =
           uVar4 & *(ushort *)(lVar7 + (long)(int)((uint)*(byte *)(puVar9 + 1) + iVar5) * 2);
      lVar11 = (long)(int)((uint)*(byte *)((long)puVar9 + 3) + iVar5);
      *(ushort *)(lVar7 + lVar11 * 2) = uVar4 & *(ushort *)(lVar7 + lVar11 * 2);
      uVar10 = 0xffff;
      goto LAB_ffffff80084fbdd8;
    case 0x60:
    case 0x61:
      if (((int)uVar10 >> (*(uint *)(puVar9 + 2) & 0x1f) & 1U) == 0) {
        lVar12 = -0x16;
        FUN_ffffff8008151e68(lVar7);
        goto LAB_ffffff80084fbc58;
      }
    }
LAB_ffffff80084fbdd8:
    lVar12 = lVar12 + 1;
    puVar9 = puVar9 + 4;
    bVar1 = iVar5 < (int)uVar3;
    iVar5 = iVar5 + 1;
  } while (bVar1);
LAB_ffffff80084fbdec:
  FUN_ffffff8008151e68(lVar7);
  if ((param_2 != (code *)0x0) &&
     (iVar5 = (*param_2)(puVar2,*(undefined4 *)(param_1 + 4)), iVar5 != 0)) {
    if (*(int *)(param_1 + 8) != 1) {
      FUN_ffffff80084fba20(param_1);
    }
    return (long)iVar5;
  }
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    return param_1;
  }
  uVar6 = (ulong)*(uint *)(param_1 + 4);
  lVar7 = FUN_ffffff800811e8e0
                    (puVar2,-(ulong)(*(uint *)(param_1 + 4) >> 0x1f) & 0xfffffff800000000 |
                            uVar6 << 3,0x24002c0);
  if (lVar7 == 0) {
    local_8 = -0xc;
  }
  else {
    local_8 = FUN_ffffff80084fa398(lVar7,uVar6,0,&local_4);
    if (local_8 == 0) {
      lVar12 = FUN_ffffff80080e9bd8(param_1,local_4 * 8 + 0x28,0);
      if (lVar12 == 0) {
        local_8 = -0xc;
      }
      else {
        *(int *)(lVar12 + 4) = local_4;
        local_8 = FUN_ffffff80084fa398(lVar7,uVar6,lVar12 + 0x28,&local_4);
        param_1 = lVar12;
        if ((local_8 == 0) && (param_1 = FUN_ffffff80080ea0c0(lVar12,&local_8), local_8 == 0)) {
          FUN_ffffff8008151e68(lVar7);
          return param_1;
        }
      }
    }
    FUN_ffffff8008151e68(lVar7);
  }
  if (*(int *)(param_1 + 8) != 1) {
    FUN_ffffff80084fba20(param_1);
  }
  return (long)local_8;
}

