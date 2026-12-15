// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac5df8 的操作。
// rea decompile_all
// name: FUN_ffffff80082e1b28
// address: 0xffffff80082e1b28
// body: available
// range: 0xffffff80082e1b28-0xffffff80082e1c33 inclusive
// range: 0xffffff80082e1c38-0xffffff80082e1d1b inclusive
// range: 0xffffff80082e1d20-0xffffff80082e2003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082e1b28(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined2 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  char local_20 [8];
  char acStack_18 [7];
  char local_11 [4];
  undefined5 uStack_d;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uStack_d = 0;
  uStack_8 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_48 = 0;
  _DAT_ffffff8008ac5df8 = 0;
  local_20[0] = s_allwinner_sunxi_tv_ffffff80087aedb0[0];
  local_20[1] = s_allwinner_sunxi_tv_ffffff80087aedb0[1];
  local_20[2] = s_allwinner_sunxi_tv_ffffff80087aedb0[2];
  local_20[3] = s_allwinner_sunxi_tv_ffffff80087aedb0[3];
  local_20[4] = s_allwinner_sunxi_tv_ffffff80087aedb0[4];
  local_20[5] = s_allwinner_sunxi_tv_ffffff80087aedb0[5];
  local_20[6] = s_allwinner_sunxi_tv_ffffff80087aedb0[6];
  local_20[7] = s_allwinner_sunxi_tv_ffffff80087aedb0[7];
  acStack_18[0] = s_allwinner_sunxi_tv_ffffff80087aedb0[8];
  acStack_18[1] = s_allwinner_sunxi_tv_ffffff80087aedb0[9];
  acStack_18[2] = s_allwinner_sunxi_tv_ffffff80087aedb0[10];
  acStack_18[3] = s_allwinner_sunxi_tv_ffffff80087aedb0[0xb];
  acStack_18[4] = s_allwinner_sunxi_tv_ffffff80087aedb0[0xc];
  acStack_18[5] = s_allwinner_sunxi_tv_ffffff80087aedb0[0xd];
  acStack_18[6] = s_allwinner_sunxi_tv_ffffff80087aedb0[0xe];
  _DAT_ffffff8008ac5dfa = 0;
  local_5c = 0;
  local_50 = 0;
  local_11[0] = s_allwinner_sunxi_tv_ffffff80087aedb0[0xf];
  local_11[1] = s_allwinner_sunxi_tv_ffffff80087aedb0[0x10];
  local_11[2] = s_allwinner_sunxi_tv_ffffff80087aedb0[0x11];
  local_11[3] = s_allwinner_sunxi_tv_ffffff80087aedb0[0x12];
  iVar1 = FUN_ffffff80082cb8c8();
  if (iVar1 == 0) {
    lVar4 = 0;
    uVar8 = 0;
  }
  else {
    uVar9 = 0;
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      iVar2 = FUN_ffffff80082cb980(iVar2,2);
      if (iVar2 != 0) {
        uVar9 = uVar9 + 1;
      }
      iVar2 = iVar3;
    } while (iVar1 != iVar3);
    uVar8 = (ulong)uVar9;
    lVar4 = (ulong)uVar9 * 0x310;
  }
  _DAT_ffffff8008ac5f90 = FUN_ffffff8008150d68(lVar4,0x24080c0);
  if (_DAT_ffffff8008ac5f90 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_tv_ffffff80086ce0e0,0x32d);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  else {
    _DAT_ffffff8008ac5f98 = FUN_ffffff8008150d68(uVar8 * 0xf8,0x24080c0);
    if (_DAT_ffffff8008ac5f98 != 0) {
      if (iVar1 != 0) {
        lVar4 = -0x7ff753a200;
        lVar10 = -0x7ff753a200;
        iVar2 = 0;
        uVar8 = 0;
        do {
          while (iVar3 = FUN_ffffff80082cb980(iVar2,2), iVar3 != 0) {
            FUN_ffffff800827cb48(&local_40,0x20,&DAT_ffffff80087aede8,uVar8);
            uVar5 = FUN_ffffff800846d2a0(0,&local_40,local_20);
            iVar3 = FUN_ffffff800846ca58(uVar5,s_in_band_status_ffffff80087dafa0 + 8,&local_58);
            uVar7 = local_58;
            lVar6 = FUN_ffffff8008270990(local_58);
            FUN_ffffff8008270300(&local_50,uVar7,lVar6 + 1);
            iVar11 = (int)uVar8;
            if ((iVar3 == 0) &&
               (iVar3 = FUN_ffffff8008270830(&local_50,&LAB_ffffff80087aeaa0), iVar3 == 0)) {
              iVar3 = FUN_ffffff800846bb20
                                (uVar5,s_GIC_system_register_CPU_interfac_ffffff8008783f20 + 0x18,
                                 &local_5c,1,0);
              if ((-1 < iVar3) && (local_5c - 1U < 2)) {
                lVar6 = _DAT_ffffff8008ac5f90 + uVar8 * 0x310;
                lVar12 = _DAT_ffffff8008ac5f98 + uVar8 * 0xf8;
                *(int *)(lVar6 + 0x30) = iVar11;
                *(int *)(lVar6 + 0x34) = iVar2;
                *(long *)(lVar6 + 0xd0) = lVar12;
                FUN_ffffff800827cb48(lVar6 + 0x10,0x20,&DAT_ffffff80087aede8,uVar8);
                *(undefined4 *)(lVar6 + 0x3c) = 2;
                *(undefined4 *)(lVar12 + 8) = 0xb;
                *(undefined4 *)(lVar12 + 0xe8) = *(undefined4 *)(lVar4 + 0x80);
                *(undefined8 *)(lVar12 + 0xd8) = *(undefined8 *)(lVar10 + 200);
                *(code **)(lVar6 + 0x148) = FUN_ffffff80082cbcb8;
                *(code **)(lVar6 + 0xe8) = FUN_ffffff80082cbb20;
                *(code **)(lVar6 + 0xf0) = FUN_ffffff80082cbbc8;
                *(code **)(lVar6 + 0x1a0) = FUN_ffffff80082cbd40;
                *(code **)(lVar6 + 0x130) = FUN_ffffff80082cbc38;
                *(code **)(lVar6 + 0xd8) = FUN_ffffff80082e1748;
                *(code **)(lVar6 + 0xe0) = FUN_ffffff80082e1aa0;
                *(code **)(lVar6 + 0x228) = FUN_ffffff80082e03f0;
                *(code **)(lVar6 + 0xf8) = FUN_ffffff80082e1168;
                *(code **)(lVar6 + 0x108) = FUN_ffffff80082e1448;
                *(code **)(lVar6 + 0x110) = FUN_ffffff80082e18c8;
                *(code **)(lVar6 + 0x118) = FUN_ffffff80082e0920;
                *(code **)(lVar6 + 0x120) = FUN_ffffff80082e16b8;
                *(code **)(lVar6 + 0x1d0) = FUN_ffffff80082e0ab0;
                *(code **)(lVar6 + 0x1d8) = FUN_ffffff80082e0ba8;
                *(code **)(lVar6 + 0x1e0) = FUN_ffffff80082e0b70;
                *(code **)(lVar6 + 0x1e8) = FUN_ffffff80082e0f28;
                *(code **)(lVar6 + 0x210) = FUN_ffffff80082e0e90;
                *(code **)(lVar6 + 0x218) = FUN_ffffff80082e0ce0;
                *(code **)(lVar6 + 400) = FUN_ffffff80082e0c60;
                *(code **)(lVar6 + 0x1b8) = FUN_ffffff80082e0990;
                *(code **)(lVar6 + 0x1c0) = FUN_ffffff80082e0a20;
                *(code **)(lVar6 + 0x230) = FUN_ffffff80082e0d70;
                *(code **)(lVar6 + 0x178) = FUN_ffffff80082e0e20;
                *(code **)(lVar6 + 0x170) = FUN_ffffff80082cbda0;
                *(code **)(lVar6 + 0x2a8) = FUN_ffffff80082e0808;
                *(code **)(lVar6 + 0x180) = FUN_ffffff80082cbe00;
                *(code **)(lVar6 + 0x188) = FUN_ffffff80082cbeb0;
                *(code **)(lVar6 + 0x308) = FUN_ffffff80082cbe78;
                FUN_ffffff80082e1748(lVar6);
                FUN_ffffff80082cc0d0(lVar6);
                uVar8 = (ulong)(iVar11 + 1);
                goto LAB_ffffff80082e1c44;
              }
              iVar3 = FUN_ffffff80082ca668();
              if (iVar3 == 2) {
                uVar7 = 0x34c;
                goto LAB_ffffff80082e1f44;
              }
            }
            else {
              iVar3 = FUN_ffffff80082ca668();
              if (iVar3 == 2) {
                uVar7 = 0x345;
LAB_ffffff80082e1f44:
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_tv_ffffff80086ce0e0,uVar7);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aedf0,uVar8);
              }
            }
            uVar8 = (ulong)(iVar11 + 1);
            iVar2 = iVar2 + 1;
            lVar4 = lVar4 + 4;
            lVar10 = lVar10 + 8;
            if (iVar1 == iVar2) {
              return 0;
            }
          }
          iVar3 = FUN_ffffff80082ca668();
          if (iVar3 == 2) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_tv_ffffff80086ce0e0,0x33c);
            FUN_ffffff80080fcfec(&DAT_ffffff80087aedc8,iVar2);
          }
LAB_ffffff80082e1c44:
          iVar2 = iVar2 + 1;
          lVar4 = lVar4 + 4;
          lVar10 = lVar10 + 8;
        } while (iVar1 != iVar2);
      }
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_tv_ffffff80086ce0e0,0x334);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5f90);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5f98);
  _DAT_ffffff8008ac5f98 = 0;
  _DAT_ffffff8008ac5f90 = 0;
  return 0xffffffff;
}

