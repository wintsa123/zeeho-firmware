// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff800839eec8
// address: 0xffffff800839eec8
// body: available
// range: 0xffffff800839eec8-0xffffff800839f35b inclusive
// range: 0xffffff800839f360-0xffffff800839f463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800839eec8(long param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  long lVar15;
  int *piVar17;
  int *piVar16;
  undefined1 *puVar18;
  int local_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  char local_3f4;
  char cStack_3f3;
  undefined2 uStack_3f2;
  char local_3f0;
  char cStack_3ef;
  char cStack_3ee;
  char cStack_3ed;
  char cStack_3ec;
  
  FUN_ffffff8008014090();
  if (0x1ff < param_2) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bb758,s_dispatch_one_frame_ffffff80086ec810,0x129);
  }
  lVar15 = (long)param_2;
  FUN_ffffff8008270300(&DAT_ffffff8008ad0a60,param_1 + 0x1000,lVar15);
  if ((*(uint *)(param_1 + 0x1d60) >> 4 & 1) != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bb790,s_dispatch_one_frame_ffffff80086ec810,0x133);
    if (0 < param_2) {
      puVar14 = &DAT_ffffff8008ad0a60;
      do {
        puVar18 = puVar14 + 1;
        FUN_ffffff80080fcfec(s__02x_ffffff80087bb4c0,*puVar14);
        puVar14 = puVar18;
      } while (puVar18 != &DAT_ffffff8008ad0a61 + (param_2 - 1));
    }
    FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  }
  cVar1 = FUN_ffffff800839de60(DAT_ffffff8008ad0a64);
  if (cVar1 == '\x01') {
    FUN_ffffff8008270600(&local_400,0,0x400);
    if ((long)(param_2 * 3) + 0xdU < 0x401) {
      local_400 = s_From_MCU_RES_ffffff80087bb7b0._0_4_;
      uStack_3fc = CONCAT31(s_From_MCU_RES_ffffff80087bb7b0._5_3_,s_From_MCU_RES_ffffff80087bb7b0[4]
                           );
      uStack_3f8 = s_From_MCU_RES_ffffff80087bb7b0._8_4_;
      local_3f4 = s_lowmem_reserve____ffffff8008792d98[0x10];
      cStack_3f3 = s_lowmem_reserve____ffffff8008792d98[0x11];
      if (0 < param_2) {
        iVar13 = 0xd;
        puVar14 = &DAT_ffffff8008ad0a60;
        do {
          puVar18 = puVar14 + 1;
          iVar10 = FUN_ffffff800827cc18
                             ((long)&local_400 + (long)iVar13,s__02x_ffffff80087a3bb8,*puVar14);
          iVar13 = iVar13 + iVar10;
          puVar14 = puVar18;
        } while (puVar18 != &DAT_ffffff8008ad0a61 + (param_2 - 1));
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb2c8,&local_400);
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb7c0);
    }
    FUN_ffffff800839ed30(param_1,&DAT_ffffff8008ad0a60,param_2);
  }
  else {
    cVar1 = FUN_ffffff800839dde0(DAT_ffffff8008ad0a64);
    if (cVar1 == '\0') {
      if (_DAT_ffffff8008ad02fc != 0) {
        FUN_ffffff8008270600(&local_400,0,0x400);
        if ((long)(param_2 * 3) + 0x14U < 0x401) {
          local_400 = s_From_MCU_NEED_NOACK_ffffff80087bb850._0_4_;
          uStack_3fc = s_From_MCU_NEED_NOACK_ffffff80087bb850._4_4_;
          uStack_3f8 = s_From_MCU_NEED_NOACK_ffffff80087bb850._8_4_;
          local_3f4 = s_From_MCU_NEED_NOACK_ffffff80087bb850[0xc];
          cStack_3f3 = s_From_MCU_NEED_NOACK_ffffff80087bb850[0xd];
          uStack_3f2 = s_From_MCU_NEED_NOACK_ffffff80087bb850._14_2_;
          local_3f0 = s_From_MCU_NEED_NOACK_ffffff80087bb850[0x10];
          cStack_3ef = s_From_MCU_NEED_NOACK_ffffff80087bb850[0x11];
          cStack_3ee = s_From_MCU_NEED_NOACK_ffffff80087bb850[0x12];
          cStack_3ed = s_lowmem_reserve____ffffff8008792d98[0x10];
          cStack_3ec = s_lowmem_reserve____ffffff8008792d98[0x11];
          if (0 < param_2) {
            iVar13 = 0x14;
            puVar14 = &DAT_ffffff8008ad0a60;
            do {
              puVar18 = puVar14 + 1;
              iVar10 = FUN_ffffff800827cc18
                                 ((long)&local_400 + (long)iVar13,s__02x_ffffff80087a3bb8,*puVar14);
              iVar13 = iVar13 + iVar10;
              puVar14 = puVar18;
            } while (puVar18 != &DAT_ffffff8008ad0a61 + (param_2 - 1));
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087bb2c8,&local_400);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087bb7c0);
        }
      }
      FUN_ffffff800839ecd0(&DAT_ffffff8008ad0a60,param_1);
    }
    else {
      if (_DAT_ffffff8008ad02fc != 0) {
        FUN_ffffff8008270600(&local_400,0,0x400);
        if ((long)(param_2 * 3) + 0x12U < 0x401) {
          local_3f0 = s_From_MCU_NEED_ACK_ffffff80087bb7e8[0x10];
          cStack_3ef = s_lowmem_reserve____ffffff8008792d98[0x10];
          cStack_3ee = s_lowmem_reserve____ffffff8008792d98[0x11];
          local_400 = s_From_MCU_NEED_ACK_ffffff80087bb7e8._0_4_;
          uStack_3fc = s_From_MCU_NEED_ACK_ffffff80087bb7e8._4_4_;
          uStack_3f8 = s_From_MCU_NEED_ACK_ffffff80087bb7e8._8_4_;
          local_3f4 = s_From_MCU_NEED_ACK_ffffff80087bb7e8[0xc];
          cStack_3f3 = s_From_MCU_NEED_ACK_ffffff80087bb7e8[0xd];
          uStack_3f2 = s_From_MCU_NEED_ACK_ffffff80087bb7e8._14_2_;
          if (0 < param_2) {
            iVar13 = 0x12;
            puVar14 = &DAT_ffffff8008ad0a60;
            do {
              puVar18 = puVar14 + 1;
              iVar10 = FUN_ffffff800827cc18
                                 ((undefined1 *)((long)&local_400 + (long)iVar13),
                                  s__02x_ffffff80087a3bb8,*puVar14);
              iVar13 = iVar13 + iVar10;
              puVar14 = puVar18;
            } while (puVar18 != &DAT_ffffff8008ad0a61 + (param_2 - 1));
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087bb2c8,&local_400);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087bb7c0);
        }
      }
      FUN_ffffff800839ecd0(&DAT_ffffff8008ad0a60,param_1);
      uVar3 = FUN_ffffff800839dd70(0,1);
      uVar4 = FUN_ffffff800839dd70(0,2);
      uVar5 = FUN_ffffff800839dd38(0);
      uVar11 = FUN_ffffff800839dd38(4);
      uVar6 = FUN_ffffff800839dd38(6);
      uVar7 = FUN_ffffff800839dd38(7);
      uVar8 = FUN_ffffff800839dd70(0,3);
      uVar12 = FUN_ffffff800839dd70(6,7);
      uVar9 = FUN_ffffff800839dd70(0,4);
      FUN_ffffff8008270600(&local_400,0,0x200);
      iVar13 = (uint)uVar8 + (uVar11 & 0xffff) + (uVar12 & 0xffff);
      puVar14 = &DAT_ffffff8008ad0a60 + uVar5;
      local_400 = iVar13;
      FUN_ffffff800839ded8(puVar14,0);
      FUN_ffffff800839dfd0(puVar14,1);
      FUN_ffffff800839e008(&DAT_ffffff8008ad0a60 + uVar3);
      FUN_ffffff800839e0b8(&DAT_ffffff8008ad0a60 + uVar4);
      *(undefined2 *)(&DAT_ffffff8008ad0a60 + uVar8) = 0;
      uVar2 = FUN_ffffff800839dc98(puVar14,(uint)uVar8 - (uint)uVar5);
      (&DAT_ffffff8008ad0a60)[uVar9] = uVar2;
      FUN_ffffff8008270300
                (&DAT_ffffff8008ad0a60 + (ulong)uVar9 + (ulong)uVar6,&DAT_ffffff8008a4b578,uVar7);
      FUN_ffffff8008270300(&uStack_3fc,&DAT_ffffff8008ad0a60,iVar13);
      if ((*(uint *)(param_1 + 0x1d60) >> 6 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087bb800,s_cfcp_ack_send_creat_enqueue_fifo_ffffff80086ec828,0xea);
        piVar17 = &local_400;
        do {
          piVar16 = (int *)((long)piVar17 + 1);
          FUN_ffffff80080fcfec(s__02x_ffffff80087bb4c0,(char)*piVar17);
          piVar17 = piVar16;
        } while ((int *)((long)&local_400 + (long)iVar13 + 4) != piVar16);
        FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      }
      iVar13 = FUN_ffffff800839ebd8(param_1,param_1 + 0x1480,&local_400,iVar13 + 4);
      if (iVar13 < 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087bb820,s_cfcp_ack_send_creat_enqueue_fifo_ffffff80086ec828,0xf2);
      }
    }
  }
  FUN_ffffff8008270600(param_1 + 0x1000,0,lVar15);
  FUN_ffffff8008270600(&DAT_ffffff8008ad0a60,0,lVar15);
  return;
}

