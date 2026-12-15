// 功能：功能未能确认；可见使用内存屏障、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff8008169a98
// address: 0xffffff8008169a98
// body: available
// range: 0xffffff8008169a98-0xffffff8008169c9b inclusive
// range: 0xffffff8008169ca0-0xffffff8008169d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff8008169a98(long *param_1,long *param_2,undefined8 *param_3,uint *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar1 = *param_1;
  lVar5 = param_1[1];
  if ((*(uint *)(param_1 + 7) >> 6 & 1) == 0) {
    puVar4 = (uint *)FUN_ffffff8008177508(lVar5,param_1 + 2);
    if (puVar4 == (uint *)0x0) {
      return 0;
    }
    uVar3 = *puVar4;
    if ((uVar3 >> 2 & 1) == 0) goto LAB_ffffff8008169c14;
    uVar3 = (*(code *)**(undefined8 **)(puVar4 + 0x18))(puVar4,(int)param_1[7]);
  }
  else {
    puVar4 = (uint *)FUN_ffffff8008176e08(lVar5,param_1 + 2,&local_4);
    if (puVar4 == (uint *)0x0) {
      uVar6 = FUN_ffffff80081696a8(param_1,0,0);
      if ((int)uVar6 == 0) {
        return uVar6;
      }
      return 0xfffffff6;
    }
    *param_3 = *(undefined8 *)(puVar4 + 0xc);
    uVar8 = *puVar4;
    DataMemoryBarrier(2,1);
    if (local_4 != puVar4[1]) {
      return 0xfffffff6;
    }
    if (*(int *)((long)param_1 + 0x3c) != *(int *)(lVar5 + 4)) {
      return 0xfffffff6;
    }
    uVar3 = 1;
    *param_4 = local_4;
    if (((*puVar4 >> 2 & 1) == 0) ||
       (uVar3 = (*(code *)**(undefined8 **)(puVar4 + 0x18))(puVar4,(int)param_1[7]), 0 < (int)uVar3)
       ) {
      if ((uVar8 & 0x700000) == 0) {
        return 0xfffffffe;
      }
      *param_2 = lVar1;
      param_2[1] = (long)puVar4;
      uVar8 = *puVar4;
      puVar7 = puVar4;
      while( true ) {
        if ((uVar8 >> 0x12 & 1) != 0) {
          iVar2 = (**(code **)(*(long *)(puVar7 + 0x18) + 0x58))(puVar7,1);
          if (iVar2 == -0x15) {
            return 1;
          }
          if (iVar2 != 0) goto LAB_ffffff8008169bc0;
          uVar8 = *(uint *)param_2[1];
        }
        if ((uVar8 >> 0x10 & 1) == 0) goto joined_r0xffffff8008169c94;
        lVar5 = FUN_ffffff80081809d8(*param_2);
        if (lVar5 == 0) break;
        *param_2 = lVar5 + 0x20;
        param_2[1] = *(long *)(lVar5 + 0x20);
        *(uint *)(param_1 + 7) = *(uint *)(param_1 + 7) | 0x1000;
        uVar8 = *(uint *)(param_2[1] + 4);
        while ((uVar8 & 1) != 0) {
          Yield();
          uVar8 = *(uint *)(param_2[1] + 4);
        }
        DataMemoryBarrier(2,1);
        *param_4 = uVar8;
        *param_3 = *(undefined8 *)(param_2[1] + 0x30);
        puVar7 = (uint *)param_2[1];
        uVar8 = *puVar7;
      }
      DataMemoryBarrier(2,1);
      if ((int)param_1[8] == DAT_ffffff80089b8700) {
        uVar8 = *(uint *)param_2[1];
joined_r0xffffff8008169c94:
        if ((uVar8 >> 0x11 & 1) == 0) {
          return 1;
        }
      }
LAB_ffffff8008169bc0:
      iVar2 = FUN_ffffff80081696a8(param_1,puVar4,local_4);
      if (iVar2 != 0) {
        return 0xfffffff6;
      }
    }
    else {
      iVar2 = FUN_ffffff80081696a8(param_1,puVar4,local_4);
      if (iVar2 != 0) {
        return 0xfffffff6;
      }
      if (uVar3 == 0xfffffff6) {
        uVar3 = (*(code *)**(undefined8 **)(puVar4 + 0x18))(puVar4,(int)param_1[7]);
      }
    }
  }
  if ((int)uVar3 < 1) {
    if (uVar3 == 0) {
      FUN_ffffff8008175cd0(puVar4);
    }
    FUN_ffffff8008173cd8(puVar4);
    return (ulong)uVar3;
  }
  uVar3 = *puVar4;
LAB_ffffff8008169c14:
  if ((uVar3 & 0x700000) == 0) {
    FUN_ffffff8008173cd8(puVar4);
    return 0xfffffffe;
  }
  *param_2 = lVar1;
  param_2[1] = (long)puVar4;
  uVar6 = FUN_ffffff8008169378(param_2,param_1);
  if ((int)uVar6 < 1) {
    return uVar6;
  }
  *param_3 = *(undefined8 *)(param_2[1] + 0x30);
  return uVar6;
}

