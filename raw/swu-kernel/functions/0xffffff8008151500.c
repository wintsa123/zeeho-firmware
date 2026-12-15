// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008151500
// address: 0xffffff8008151500
// body: available
// range: 0xffffff8008151500-0xffffff800815166b inclusive
// range: 0xffffff8008151670-0xffffff80081518ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008151500
               (long param_1,ulong *param_2,ulong param_3,long param_4,uint param_5,
               undefined8 param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  undefined8 local_98;
  undefined8 local_68;
  
  FUN_ffffff8008014090();
  if (((*(ulong *)(param_1 + 8) & 0x210d00) != 0) &&
     (iVar14 = FUN_ffffff8008151168(param_1,param_2,param_3,param_4,param_5,param_6), iVar14 == 0))
  {
    return;
  }
  puVar7 = (undefined8 *)sp_el0;
  do {
    uVar1 = param_2[2];
    uVar2 = param_2[3];
    uVar13 = (int)uVar2 - (param_5 & 0xffff);
    bVar12 = uVar1 == 0;
    *(ulong *)(param_4 + *(int *)(param_1 + 0x20)) = uVar1;
    local_68 = CONCAT62((int6)(uVar2 >> 0x10),(short)uVar13);
    uVar4 = local_68;
    uVar11 = -((int)uVar2 >> 0x1f);
    if (bVar12 || (uVar13 & 0xffff) == 0) {
      uVar13 = (uint)*(ulong *)(param_1 + 8);
      if (uVar11 == 0) {
        if (!bVar12 || (*(ulong *)(param_1 + 8) & 0x210d00) != 0) {
          lVar17 = *(long *)(param_1 + 0xc0);
          local_98 = FUN_ffffff8008683c10(lVar17);
          uVar13 = (uint)*(undefined8 *)(param_1 + 8);
          goto LAB_ffffff80081515dc;
        }
        local_68._4_4_ = (undefined4)(uVar2 >> 0x20);
        local_68._0_3_ = (undefined3)uVar4;
        local_68 = CONCAT44(local_68._4_4_,CONCAT13((char)(uVar2 >> 0x18),(undefined3)local_68)) |
                   0x80000000;
      }
      lVar17 = 0;
    }
    else {
      uVar13 = (uint)*(undefined8 *)(param_1 + 8);
      lVar17 = 0;
    }
LAB_ffffff80081515dc:
    if ((uVar13 >> 0x1e & 1) == 0) {
      uVar10 = daif;
      uVar4 = daif;
      daif = uVar4 | 0x80;
      lVar8 = sp_el0;
      *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
      while (uVar15 = FUN_ffffff800826f530(0,param_2), (int)uVar15 != 0) {
        iVar14 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar14 + -1;
        if ((iVar14 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        do {
          Yield();
        } while ((*param_2 & 1) != 0);
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      }
      if ((uVar1 == param_2[2]) && (uVar2 == param_2[3])) {
        param_2[2] = param_3;
        *(short *)(param_2 + 3) = (short)local_68;
        *(byte *)((long)param_2 + 0x1b) =
             *(byte *)((long)param_2 + 0x1b) & 0x7f |
             (byte)((int)((local_68 >> 0x18 & 0xff) >> 7) << 7);
        *(ushort *)((long)param_2 + 0x1a) =
             *(ushort *)((long)param_2 + 0x1a) & 0x8000 | (ushort)(local_68 >> 0x10) & 0x7fff;
        DataMemoryBarrier(2,3);
        FUN_ffffff800826f450(uVar15,param_2);
        puVar7 = (undefined8 *)sp_el0;
        iVar14 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar14 + -1;
        if ((iVar14 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        daif = uVar10;
LAB_ffffff800815172c:
        if (lVar17 == 0) {
          if (uVar11 < local_68._3_1_ >> 7) {
            FUN_ffffff800814f5c8(param_1,param_2,1);
            return;
          }
          return;
        }
        if (((short)local_68 == 0) && (*(ulong *)(param_1 + 0x10) <= *(ulong *)(lVar17 + 8))) {
          if (uVar1 == 0) {
            if (((uint)*(undefined8 *)(param_1 + 8) >> 0x10 & 1) != 0) {
              uVar1 = param_2[4];
              puVar3 = (ulong *)param_2[5];
              *(ulong **)(uVar1 + 8) = puVar3;
              *puVar3 = uVar1;
              param_2[4] = (ulong)&DAT_dead000000000100;
              param_2[5] = (ulong)&DAT_dead000000000200;
            }
          }
          else {
            uVar1 = param_2[4];
            puVar3 = (ulong *)param_2[5];
            *(ulong **)(uVar1 + 8) = puVar3;
            *puVar3 = uVar1;
            param_2[4] = (ulong)&DAT_dead000000000100;
            param_2[5] = (ulong)&DAT_dead000000000200;
            *(long *)(lVar17 + 8) = *(long *)(lVar17 + 8) + -1;
          }
          FUN_ffffff8008684008(lVar17,local_98);
          FUN_ffffff800814f2b0(param_1,param_2);
          return;
        }
        if (bVar12 && (*(ulong *)(param_1 + 8) & 0x210d00) != 0) {
          if (((uint)*(ulong *)(param_1 + 8) >> 0x10 & 1) != 0) {
            uVar1 = param_2[4];
            puVar3 = (ulong *)param_2[5];
            *(ulong **)(uVar1 + 8) = puVar3;
            *puVar3 = uVar1;
            param_2[4] = (ulong)&DAT_dead000000000100;
            param_2[5] = (ulong)&DAT_dead000000000200;
          }
          plVar16 = *(long **)(lVar17 + 0x18);
          *(ulong **)(lVar17 + 0x18) = param_2 + 4;
          *(long *)(lVar17 + 8) = *(long *)(lVar17 + 8) + 1;
          param_2[4] = lVar17 + 0x10;
          param_2[5] = (ulong)plVar16;
          *plVar16 = (long)(param_2 + 4);
        }
        FUN_ffffff8008684008(lVar17,local_98);
        return;
      }
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(0,param_2);
      puVar9 = (undefined8 *)sp_el0;
      iVar14 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar14 + -1;
      if ((iVar14 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      daif = uVar10;
      Yield();
    }
    else {
      puVar3 = param_2 + 2;
      Hint_Prefetch(puVar3,2,0,1);
      do {
        uVar4 = *puVar3;
        if ((uVar4 ^ uVar1) != 0 || (param_2[3] ^ uVar2) != 0) goto LAB_ffffff800815158c;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar6) {
          *puVar3 = param_3;
          *(ulong *)((long)param_2 + 0x14) = local_68;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
LAB_ffffff800815158c:
      if ((uVar4 ^ uVar1) == 0 && (param_2[3] ^ uVar2) == 0) goto LAB_ffffff800815172c;
      Yield();
    }
    if (lVar17 != 0) {
      FUN_ffffff8008684008(lVar17,local_98);
    }
  } while( true );
}

