// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff8008606b60。
// rea decompile_all
// name: FUN_ffffff8008609ec4
// address: 0xffffff8008609ec4
// body: available
// range: 0xffffff8008609ec4-0xffffff800860a083 inclusive
// range: 0xffffff800860a088-0xffffff800860a12b inclusive
// range: 0xffffff800860a130-0xffffff800860a1a3 inclusive
// range: 0xffffff800860a1a8-0xffffff800860a283 inclusive
// range: 0xffffff800860a288-0xffffff800860a2a3 inclusive
// range: 0xffffff800860a2a8-0xffffff800860a33b inclusive
// range: 0xffffff800860a340-0xffffff800860a373 inclusive
// range: 0xffffff800860a378-0xffffff800860a383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008609ec4(undefined8 param_1,long param_2,char *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  short sVar10;
  short sVar11;
  long lVar12;
  long lVar13;
  long local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined2 local_40;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined2 uStack_3c;
  undefined1 local_3a;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(param_2 + 0x40) & 1) == 0) {
    pcVar8 = (char *)FUN_ffffff8008150d68(3,0x2080020);
    if (pcVar8 == (char *)0x0) {
      return -0xc;
    }
    cVar5 = '\x0f';
    sVar11 = 0;
LAB_ffffff800860a0a8:
    sVar10 = sVar11 + 3;
  }
  else {
    if (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) == 0) {
      if (*param_3 == '\x01') {
        cVar5 = '\f';
        if ((*(byte *)(param_2 + 0x26a) >> 5 & 1) == 0) {
          sVar11 = 5;
          cVar5 = FUN_ffffff8008606b60(param_2);
          uVar7 = 8;
joined_r0xffffff800860a1c8:
          if (cVar5 == '\0') goto LAB_ffffff8008609f14;
        }
      }
      else {
        if (*param_3 != '\x06') {
          uVar7 = 3;
          cVar5 = '\r';
          sVar11 = 0;
          goto LAB_ffffff8008609f14;
        }
        cVar5 = '\f';
        if ((*(byte *)(param_2 + 0x26a) >> 6 & 1) != 0) {
          sVar11 = 0x33;
          cVar5 = FUN_ffffff8008606b98(param_2);
          uVar7 = 0x36;
          goto joined_r0xffffff800860a1c8;
        }
      }
      uVar7 = 3;
      sVar11 = 0;
    }
    else {
      uVar7 = 3;
      cVar5 = '\x0f';
      sVar11 = 0;
    }
LAB_ffffff8008609f14:
    pcVar8 = (char *)FUN_ffffff8008150d68(uVar7,0x2080020);
    if (pcVar8 == (char *)0x0) {
      return -0xc;
    }
    if (cVar5 != '\0') goto LAB_ffffff800860a0a8;
    lVar1 = param_2 + 0x10;
    FUN_ffffff8008681820(lVar1);
    if (*param_3 != '\x01') {
      if (*param_3 == '\x06') {
        if ((((uint)*(undefined8 *)(param_2 + 0xf08) >> 0x10 & 1) != 0) &&
           (iVar6 = FUN_ffffff800861fed0(param_2,&local_38,&local_28), iVar6 < 0))
        goto LAB_ffffff800860a324;
        if (((uint)*(undefined8 *)(param_2 + 0xf08) >> 0x12 & 1) != 0) {
          cVar5 = '\v';
          sVar11 = 0;
          FUN_ffffff8008681908(lVar1);
          sVar10 = 3;
          goto LAB_ffffff800860a0b0;
        }
        if ((*(ulong *)(param_2 + 0xf08) >> 0x25 & 1) == 0) {
          local_50 = 0;
          local_4f = 0;
          local_4e = 0;
          local_4d = 0;
          local_4c = 0;
          local_4b = 0;
          iVar6 = FUN_ffffff8008270110(param_2 + 0x4c,&local_50,6);
          if (iVar6 == 0) goto LAB_ffffff8008609f98;
          if ((*(ulong *)(param_2 + 0xf08) >> 0x20 & 1) == 0) {
            local_48 = 0;
            local_47 = 0;
            local_46 = 0;
            local_45 = 0;
            local_44 = 0;
            local_43 = 0;
            iVar6 = FUN_ffffff8008270110(param_2 + 100,&local_48,6);
            if (iVar6 != 0) goto LAB_ffffff8008609f98;
          }
          uVar2 = *(undefined4 *)(param_2 + 0x4e);
          local_40 = (undefined2)*(undefined4 *)(param_2 + 0x4c);
          local_3a = 0;
          uStack_3e = (undefined1)uVar2;
          uStack_3d = (undefined1)((uint)uVar2 >> 8);
          uStack_3c = (undefined2)((uint)uVar2 >> 0x10);
        }
        else {
LAB_ffffff8008609f98:
          uVar2 = *(undefined4 *)(param_2 + 0x66);
          local_40 = (undefined2)*(undefined4 *)(param_2 + 100);
          local_3a = 1;
          uStack_3e = (undefined1)uVar2;
          uStack_3d = (undefined1)((uint)uVar2 >> 8);
          uStack_3c = (undefined2)((uint)uVar2 >> 0x10);
        }
        uVar7 = *(undefined8 *)(param_2 + 0xf08);
        *(uint *)(pcVar8 + 5) = CONCAT13(uStack_3d,CONCAT12(uStack_3e,local_40));
        pcVar8[3] = '\b';
        pcVar8[4] = '\x1b';
        uVar9 = *(undefined8 *)(param_2 + 0xf08);
        pcVar8[0xd] = '\x1c';
        pcVar8[0xe] = ((byte)((ulong)uVar7 >> 0x18) & 1) + 1;
        *(uint *)(pcVar8 + 8) = CONCAT13(local_3a,CONCAT21(uStack_3c,uStack_3d));
        pcVar8[0xc] = '\x02';
        if (((uint)uVar9 >> 0x10 & 1) == 0) {
          uVar7 = 0x12;
          sVar11 = 0xf;
          lVar12 = 0xd;
          lVar13 = 0xc;
          local_58 = 0xe;
        }
        else {
          pcVar8[0x10] = '\"';
          uVar7 = 0x36;
          pcVar8[0xf] = '\x11';
          *(undefined8 *)(pcVar8 + 0x11) = local_38;
          *(undefined8 *)(pcVar8 + 0x19) = uStack_30;
          pcVar8[0x21] = '\x11';
          sVar11 = 0x33;
          pcVar8[0x22] = '#';
          lVar12 = 0x31;
          lVar13 = 0x30;
          *(undefined8 *)(pcVar8 + 0x23) = local_28;
          *(undefined8 *)(pcVar8 + 0x2b) = uStack_20;
          local_58 = 0x32;
        }
        bVar4 = FUN_ffffff8008609e50(param_2);
        if ((*(ulong *)(param_2 + 0xf08) >> 0x20 & 1) == 0) {
          bVar4 = bVar4 | 4;
        }
        pcVar8[lVar13 + 3] = '\x02';
        pcVar8[lVar12 + 3] = '\x01';
        pcVar8[local_58 + 3] = bVar4;
      }
      else {
        uVar7 = 3;
        sVar11 = 0;
      }
LAB_ffffff800860a138:
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff800860da90(param_1,9);
      *(short *)(pcVar8 + 1) = sVar11;
      uVar3 = *(undefined2 *)(param_2 + 0x48);
      *pcVar8 = *param_3;
      iVar6 = FUN_ffffff8008627400(param_1,uVar3,0x3b,0,pcVar8,uVar7);
      if (-1 < iVar6) {
        iVar6 = FUN_ffffff8008627188(0x22,param_2,3,pcVar8,sVar11 + 3,9,param_1);
      }
      goto LAB_ffffff800860a0d8;
    }
    if (((uint)*(undefined8 *)(param_2 + 0xf08) >> 0xf & 1) == 0) {
      uVar3 = *(undefined2 *)(param_2 + 0x260);
      uVar7 = 8;
      cVar5 = *(char *)(param_2 + 0x262);
      sVar11 = 5;
      pcVar8[3] = '\x04';
      pcVar8[4] = '\r';
      *(undefined2 *)(pcVar8 + 5) = uVar3;
      pcVar8[7] = cVar5;
      goto LAB_ffffff800860a138;
    }
    lVar12 = FUN_ffffff8008627738(param_1,0x3b,param_2,param_3);
    if (lVar12 != 0) {
      FUN_ffffff8008623bb8(&local_28,param_2);
      if (((*(byte *)(param_2 + 0x277) & 1) == 0) ||
         (((uint)*(undefined8 *)(param_2 + 0xf08) >> 0x10 & 1) == 0)) {
        FUN_ffffff8008624aa0(&local_28,0xc57,0,0);
      }
      else {
        FUN_ffffff8008624aa0(&local_28,0xc7d,0,0);
      }
      iVar6 = FUN_ffffff8008623c38(&local_28,0xffffff8008602628);
      if (-1 < iVar6) {
        iVar6 = 0;
        FUN_ffffff8008681908(lVar1);
        goto LAB_ffffff800860a0d8;
      }
      FUN_ffffff8008627878(lVar12);
    }
LAB_ffffff800860a324:
    sVar11 = 0;
    FUN_ffffff8008681908(lVar1);
    sVar10 = 3;
    cVar5 = '\x03';
  }
LAB_ffffff800860a0b0:
  uVar3 = *(undefined2 *)(param_2 + 0x48);
  *pcVar8 = *param_3;
  *(short *)(pcVar8 + 1) = sVar11;
  iVar6 = FUN_ffffff8008627400(param_1,uVar3,0x3b,cVar5,pcVar8,sVar10);
LAB_ffffff800860a0d8:
  FUN_ffffff8008151e68(pcVar8);
  return iVar6;
}

