// 功能：功能未能确认；根据 uVar14 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082f43d0
// address: 0xffffff80082f43d0
// body: available
// range: 0xffffff80082f43d0-0xffffff80082f45fb inclusive
// range: 0xffffff80082f4600-0xffffff80082f46d3 inclusive
// range: 0xffffff80082f46d8-0xffffff80082f484b inclusive
// range: 0xffffff80082f4850-0xffffff80082f485b inclusive
// range: 0xffffff80082f4860-0xffffff80082f534f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f43d0(uint param_1,undefined4 *param_2,uint param_3)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  byte *pbVar20;
  char *pcVar21;
  char *pcVar22;
  char cVar23;
  undefined4 *puVar24;
  long lVar25;
  undefined8 *puVar26;
  int *piVar27;
  ulong uVar28;
  uint *puVar29;
  uint uVar30;
  byte bVar31;
  undefined8 *puVar32;
  char cVar33;
  char cVar34;
  undefined4 *puVar35;
  char cVar36;
  uint local_a4;
  long local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  uint local_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 local_18 [3];
  
  uVar28 = (ulong)param_1;
  FUN_ffffff8008014090();
  lVar1 = uVar28 * 0x80;
  if ((((*(int *)(lVar1 + -0x7ff7539efc) == 0x2d0) &&
       (*(int *)(lVar1 + -0x7ff7539ef8) == 0x240 || *(int *)(lVar1 + -0x7ff7539ef8) == 0x1e0)) &&
      (*(long *)(lVar1 + -0x7ff7539ef0) == 0x32 || *(long *)(lVar1 + -0x7ff7539ef0) == 0x3c)) &&
     (*(int *)(lVar1 + -0x7ff7539ee4) == 1)) {
    uVar18 = FUN_ffffff80082f1de8(param_1);
    if (param_3 != 0) {
      uVar14 = 0;
      puVar24 = param_2;
      do {
        if (*(char *)(puVar24 + 0x4c) != '\0') {
          if (((uVar18 & 0xff) <= (uint)puVar24[0x4d]) || ((uint)puVar24[0x1b] < 0x40))
          goto LAB_ffffff80082f442c;
          if (((0x20 < puVar24[0x27] - 0x2c0) ||
              ((puVar24[0x29] != *(int *)(lVar1 + -0x7ff7539ef8) ||
               (*(int *)(lVar1 + -0x7ff7539efc) != puVar24[4] && puVar24[0x27] != puVar24[4])))) ||
             (puVar24[0x29] != puVar24[5])) goto LAB_ffffff80082f442c;
        }
        puVar24 = puVar24 + 0x56;
        uVar14 = uVar14 + 1 & 0xff;
      } while (uVar14 < param_3);
    }
    *(undefined1 *)(uVar28 * 0x80 + -0x7ff7539ecc) = 1;
    FUN_ffffff80082f2ea0(param_1,param_2,param_3);
  }
  else {
LAB_ffffff80082f442c:
    *(undefined1 *)(uVar28 * 0x80 + -0x7ff7539ecc) = 0;
  }
  lVar1 = uVar28 * 0x80;
  uVar18 = 0;
  if (*(int *)(&DAT_ffffff8008ac60f8 + lVar1) != 0) {
    uVar19 = 0;
    do {
      lVar25 = uVar19 * 0xe0;
      uVar14 = (int)uVar19 + 1;
      uVar19 = (ulong)uVar14;
      *(undefined1 *)(*(long *)(&DAT_ffffff8008ac60f0 + lVar1) + lVar25 + 4) = 0xff;
      uVar18 = *(uint *)(&DAT_ffffff8008ac60f8 + lVar1);
    } while (uVar14 < uVar18);
  }
  lVar1 = uVar28 * 0x80;
  *(uint *)(lVar1 + -0x7ff7539f04) = uVar18;
  if (param_3 != 0) {
    bVar31 = 0xff;
    pbVar20 = (byte *)(param_2 + 1);
    do {
      if (pbVar20[300] != 0) {
        uVar18 = *(uint *)(pbVar20 + 0x130);
        bVar10 = *pbVar20;
        lVar25 = *(long *)(&DAT_ffffff8008ac60f0 + lVar1) + (ulong)uVar18 * 0xe0;
        if (bVar10 < *(byte *)(lVar25 + 4)) {
          *(byte *)(lVar25 + 4) = bVar10;
          bVar10 = *pbVar20;
        }
        if (bVar10 < bVar31) {
          *(uint *)(lVar1 + -0x7ff7539f04) = uVar18;
          bVar31 = bVar10;
        }
      }
      pbVar20 = pbVar20 + 0x158;
    } while (pbVar20 != (byte *)(param_2 + (ulong)(param_3 - 1) * 0x56 + 0x57));
  }
  iVar13 = FUN_ffffff80082f1d98(param_1);
  if (iVar13 == 0) {
    iVar17 = FUN_ffffff80082ca668();
    if (iVar17 == 0) goto LAB_ffffff80082f4f74;
    cVar33 = '\0';
LAB_ffffff80082f5238:
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_rtmx_layer_apply_ffffff80086db318,0x675);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af3e0,param_1);
  }
  else {
    local_70 = 0;
    iVar17 = 0;
    lVar1 = uVar28 * 0x80;
    do {
      while( true ) {
        lVar25 = *(long *)(&DAT_ffffff8008ac60f0 + lVar1);
        puVar4 = (uint *)(lVar25 + local_70);
        if (param_2 != param_2 + (ulong)param_3 * 0x56) break;
        puVar4[4] = 0;
        *(undefined1 *)(lVar25 + local_70) = 0;
        *(undefined1 *)((long)puVar4 + 1) = 0;
        *(undefined1 *)((long)puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 0x36) = 0;
joined_r0xffffff80082f4d40:
        local_70 = local_70 + 0xe0;
        iVar17 = iVar17 + 1;
        if (iVar13 == iVar17) goto LAB_ffffff80082f48c8;
      }
      cVar33 = '\0';
      cVar23 = '\0';
      cVar34 = '\0';
      uVar18 = 0;
      cVar36 = '\0';
      uVar14 = 0;
      puVar24 = param_2;
      puVar12 = param_2;
      do {
        puVar35 = puVar12 + 0x56;
        if (puVar24[0x4d] == iVar17) {
          if (puVar24[0x50] == 0) {
            if (*(char *)(puVar24 + 0x4c) != '\0') goto LAB_ffffff80082f46ec;
          }
          else {
            uVar14 = 1;
            if (*(char *)(puVar24 + 0x4c) == '\0') {
              FUN_ffffff80082f7970(param_1,iVar17,puVar24[0x4e]);
            }
            else {
LAB_ffffff80082f46ec:
              if (3 < uVar18) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_de_rtmx_chn_layer_apply_ffffff80086db2d8,0x4db);
                FUN_ffffff80080fcfec(&DAT_ffffff80087af370,iVar17);
                break;
              }
              cVar33 = cVar33 + '\x01';
              uVar19 = (ulong)uVar18;
              uVar18 = uVar18 + 1;
              local_18[uVar19 - 1] = puVar24;
              if (puVar24[0x2e] != 0) {
                cVar23 = cVar23 + '\x01';
              }
              if (*(char *)(puVar24 + 0x3c) != '\0') {
                cVar36 = cVar36 + '\x01';
              }
              if (*(char *)(puVar24 + 0x45) != '\0') {
                cVar34 = cVar34 + '\x01';
              }
              iVar15 = puVar24[0x2a];
              if (iVar15 != 0) {
                puVar26 = (undefined8 *)(puVar12 + 0x78);
                *puVar26 = *(undefined8 *)(puVar12 + 0x22);
                *(undefined8 *)(puVar12 + 0x7a) = *(undefined8 *)(puVar12 + 0x24);
                *(undefined8 *)(puVar12 + 0x7c) = *(undefined8 *)(puVar12 + 0x26);
                *(undefined8 *)(puVar12 + 0x7e) = *(undefined8 *)(puVar12 + 0x28);
                FUN_ffffff80082f3bd8(iVar15,puVar12 + 0x22);
                if (*(char *)(puVar24 + 6) != '\0') {
                  FUN_ffffff80082f3bd8(puVar24[0x2a],puVar26);
                  FUN_ffffff80082f3c80
                            (*(undefined8 *)(puVar24 + 2),*(undefined8 *)(puVar24 + 4),
                             *(undefined4 *)(lVar1 + -0x7ff7539efc),
                             *(undefined4 *)(lVar1 + -0x7ff7539ef8),puVar24[7],puVar12 + 0x58);
                  *(char *)(puVar24 + 0xa2) = *(char *)(puVar24 + 0x4c);
                  if (*(char *)(puVar24 + 0x4c) != '\0') {
                    puVar24[0x84] = puVar24[0x2e];
                  }
                  *(undefined1 *)((long)puVar24 + 0x15d) = *(undefined1 *)((long)puVar24 + 5);
                  *(undefined1 *)(puVar24 + 0x77) = *(undefined1 *)(puVar24 + 0x21);
                  *(undefined1 *)((long)puVar24 + 0x15e) = *(undefined1 *)((long)puVar24 + 6);
                  puVar24[0x56] = *puVar24;
                  uVar8 = puVar24[0x1b];
                  puVar24[0x71] = uVar8;
                  *(undefined8 *)(puVar12 + 0x68) = *(undefined8 *)(puVar12 + 0x12);
                  *(undefined8 *)(puVar12 + 0x6a) = *(undefined8 *)(puVar12 + 0x14);
                  *(undefined8 *)(puVar12 + 0x6c) = *(undefined8 *)(puVar12 + 0x16);
                  local_60 = *puVar26;
                  uStack_58 = *(undefined8 *)(puVar12 + 0x7a);
                  local_50 = *(undefined8 *)(puVar12 + 0x7c);
                  uStack_48 = *(undefined8 *)(puVar12 + 0x7e);
                  FUN_ffffff80082f3da0
                            (uVar8,&local_60,puVar12 + 0x12,puVar12 + 0x18,puVar24[0x2a],
                             puVar12 + 0xc,puVar12 + 0x1e,puVar12 + 0x62);
                  puVar24[0xa6] = puVar24[0x50];
                }
              }
            }
          }
        }
        puVar24 = puVar24 + 0x56;
        puVar12 = puVar35;
      } while (puVar35 != param_2 + (ulong)param_3 * 0x56);
      *(char *)puVar4 = cVar33;
      *(char *)((long)puVar4 + 1) = cVar23;
      *(char *)((long)puVar4 + 2) = cVar36;
      *(char *)(puVar4 + 0x36) = cVar34;
      puVar4[4] = uVar14;
      if (uVar14 != 0) {
        if (cVar33 == '\0') {
          iVar15 = FUN_ffffff80082f2688(param_1,iVar17,0);
          if (iVar15 != 0) {
            FUN_ffffff80082f8830(param_1,iVar17);
          }
          FUN_ffffff80082fac78(param_1,iVar17);
          if (*(long *)(puVar4 + 0x34) != 0) {
            FUN_ffffff80082fbec8();
          }
          FUN_ffffff80082f2078(param_1,iVar17);
          FUN_ffffff80082f6480(param_1,iVar17,0);
          goto LAB_ffffff80082f48ac;
        }
        if (uVar18 == 0) {
LAB_ffffff80082f4618:
          piVar27 = local_20;
        }
        else if (*local_20 == 0) {
          piVar27 = local_20;
        }
        else {
          puVar26 = &local_20;
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            if (uVar14 == uVar18) goto LAB_ffffff80082f4618;
            puVar26 = puVar26 + 1;
            piVar27 = (int *)*puVar26;
          } while (*(int *)*puVar26 != 0);
        }
        uVar14 = piVar27[0x1b];
        puVar4[0x2d] = uVar14;
        switch(uVar14) {
        case 0x40:
        case 0x41:
        case 0x51:
        case 0x52:
          puVar4[0x2e] = 1;
          puVar4[0x2f] = 0;
          puVar4[0x30] = 1;
          break;
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
          puVar4[0x2e] = 1;
          puVar4[0x2f] = 1;
          puVar4[0x30] = 1;
          break;
        case 0x46:
        case 0x57:
          puVar4[0x2e] = 1;
          puVar4[0x2f] = 0;
          puVar4[0x30] = 3;
          break;
        case 0x47:
        case 0x58:
          puVar4[0x2e] = 1;
          puVar4[0x2f] = 1;
          puVar4[0x30] = 2;
          break;
        case 0x48:
        case 0x59:
          puVar4[0x2e] = 1;
          puVar4[0x2f] = 2;
          puVar4[0x30] = 3;
          break;
        case 0x49:
        case 0x5a:
          puVar4[0x2f] = 3;
          puVar4[0x30] = 3;
          puVar4[0x2e] = 1;
          puVar4[0x31] = piVar27[0x2c];
          uVar14 = piVar27[0x1c];
          if (uVar14 != 1) goto LAB_ffffff80082f4fa4;
          goto LAB_ffffff80082f4ffc;
        case 0x4a:
        case 0x4b:
        case 0x5b:
        case 0x5c:
          puVar4[0x2e] = 1;
          puVar4[0x2f] = 1;
          puVar4[0x30] = 3;
          break;
        case 0x4c:
        case 0x4d:
        case 0x5d:
        case 0x5e:
          puVar4[0x2f] = 2;
          puVar4[0x30] = 2;
          puVar4[0x2e] = 1;
          break;
        case 0x4e:
        case 0x4f:
        case 0x5f:
        case 0x60:
          puVar4[0x2e] = 1;
          puVar4[0x2f] = 3;
          puVar4[0x30] = 2;
          break;
        case 0x50:
          puVar4[0x2e] = 3;
          puVar4[0x30] = 1;
          break;
        default:
          puVar4[0x2e] = 0;
          puVar4[0x30] = 1;
          uVar14 = piVar27[0x2c];
          puVar4[0x33] = 1;
          puVar4[0x31] = uVar14;
          puVar4[0x32] = 0;
          goto LAB_ffffff80082f4648;
        }
        puVar4[0x31] = piVar27[0x2c];
        uVar14 = piVar27[0x1c];
        if (uVar14 == 1) {
LAB_ffffff80082f4ffc:
          puVar4[0x33] = 1;
          uVar14 = piVar27[0x12];
joined_r0xffffff80082f50d4:
          if ((uVar14 < 0x2e1) && ((uint)piVar27[0x13] < 0x241)) {
            puVar4[0x32] = 4;
          }
          else {
            puVar4[0x32] = 1;
          }
        }
        else {
LAB_ffffff80082f4fa4:
          if ((uVar14 == 0) || (uVar14 == 0x300)) {
            puVar4[0x33] = 2;
            uVar14 = piVar27[0x12];
            goto joined_r0xffffff80082f50d4;
          }
          if (uVar14 == 0x301) goto LAB_ffffff80082f4ffc;
          puVar4[0x32] = uVar14 & 0xf;
          puVar4[0x33] = ((uVar14 & 0xf00) == 0x100) + 1;
        }
LAB_ffffff80082f4648:
        puVar5 = (uint *)(*(long *)(&DAT_ffffff8008ac60f0 + lVar1) + local_70);
        bVar7 = puVar5[0x2e] != 0;
        if (bVar7) {
          puVar5[2] = 1;
        }
        else {
          puVar5[2] = 0;
        }
        uVar14 = (uint)bVar7;
        puVar5[3] = 0;
        puVar29 = puVar5 + 3;
        *(undefined1 *)((long)puVar5 + 5) = 0xff;
        if (uVar18 == 0) {
LAB_ffffff80082f4d48:
          if ((*(int *)(lVar1 + -0x7ff7539f04) == iVar17) && ((*puVar5 & 0xffff00) == 0)) {
            if (uVar18 != 0) goto LAB_ffffff80082f4d64;
            goto LAB_ffffff80082f4aec;
          }
        }
        else {
          lVar25 = 0;
          uVar30 = 0;
          do {
            while( true ) {
              piVar27 = (int *)(&local_20)[lVar25];
              if ((byte)(*(char *)((long)piVar27 + 5) - 1U) < 2) {
                *(undefined1 *)((long)puVar5 + 5) = *(undefined1 *)((long)piVar27 + 6);
              }
              if (*piVar27 == 0) break;
LAB_ffffff80082f46a0:
              lVar25 = lVar25 + 1;
              puVar29 = (uint *)((long)puVar29 + 1);
              if (uVar18 <= (uint)lVar25) goto LAB_ffffff80082f4ad4;
            }
            if ((char)piVar27[0x21] != '\0') {
              uVar30 = uVar30 + 1;
              *(undefined1 *)puVar29 = 2;
              goto LAB_ffffff80082f46a0;
            }
            lVar25 = lVar25 + 1;
            *(undefined1 *)puVar29 = 0;
            puVar29 = (uint *)((long)puVar29 + 1);
          } while ((uint)lVar25 < uVar18);
LAB_ffffff80082f4ad4:
          if (uVar30 == 0) goto LAB_ffffff80082f4d48;
          if ((uVar30 < uVar18) || (*(int *)(lVar1 + -0x7ff7539f04) == iVar17)) {
LAB_ffffff80082f4d64:
            lVar25 = 0;
            do {
              piVar27 = (int *)(&local_20)[lVar25];
              if ((*piVar27 != 0) || ((char)piVar27[0x21] == '\0')) {
                *(undefined1 *)((long)puVar5 + lVar25 + 0xc) = 1;
              }
              lVar25 = lVar25 + 1;
            } while ((uint)lVar25 < uVar18);
          }
LAB_ffffff80082f4aec:
          uVar14 = bVar7 | 0x100;
        }
        puVar5[2] = uVar14;
        FUN_ffffff80082f2c18(param_1,iVar17,&local_20,uVar18);
        lVar25 = *(long *)(&DAT_ffffff8008ac60f0 + lVar1) + local_70;
        iVar15 = *(int *)(lVar25 + 0xb8);
        if ((((iVar15 == 0) || (*(long *)(lVar25 + 0xb8) == 1)) &&
            (*(int *)(lVar25 + 0x70) == *(int *)(lVar25 + 0x90))) &&
           (*(int *)(lVar25 + 0x6c) == *(int *)(lVar25 + 0x8c))) {
          cVar33 = *(char *)(lVar25 + 1);
          *(undefined1 *)(lVar25 + 3) = 0;
          uVar14 = 0;
        }
        else {
          *(undefined1 *)(lVar25 + 3) = 1;
          uVar14 = FUN_ffffff80082f94b8
                             (param_1,iVar17,lVar25 + 100,lVar25 + 0x84,lVar25 + 0x94,iVar15,
                              lVar25 + 0x14,uVar18,*(undefined4 *)(lVar1 + -0x7ff7539efc),
                              *(undefined4 *)(lVar1 + -0x7ff7539ef8));
          cVar33 = *(char *)(lVar25 + 1);
          iVar15 = *(int *)(lVar25 + 0xb8);
        }
        if (cVar33 == '\0') {
          uVar16 = FUN_ffffff80082f96c8
                             (param_1,iVar17,lVar25 + 100,lVar25 + 0x84,iVar15,
                              *(undefined4 *)(lVar25 + 0xbc));
          lVar6 = *(long *)(&DAT_ffffff8008ac60f0 + lVar1) + local_70;
          uVar30 = *(uint *)(lVar6 + 0x8c);
          if (*(uint *)(lVar6 + 0x8c) < *(uint *)(lVar6 + 0x5c)) {
            uVar30 = *(uint *)(lVar6 + 0x5c);
          }
          uVar30 = uVar30 * (int)*(undefined8 *)(lVar1 + -0x7ff7539ef0) *
                   *(int *)(lVar1 + -0x7ff7539ef8);
          if (uVar30 == 0) {
LAB_ffffff80082f4f38:
            uVar30 = 0;
          }
          else {
            uVar9 = *(uint *)(lVar6 + 0x90);
            uVar19 = 0;
            if ((ulong)uVar30 != 0) {
              uVar19 = (ulong)(*(long *)(lVar1 + -0x7ff7539f20) * 0x50) / (ulong)uVar30;
            }
            uVar11 = 0;
            if (uVar9 != 0) {
              uVar11 = 0;
              if (uVar9 != 0) {
                uVar11 = (uint)(*(int *)(lVar6 + 0x70) * 100) / uVar9;
              }
            }
            iVar15 = FUN_ffffff80082ca668();
            if (iVar15 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_de_rtmx_chn_fix_size_for_ability_ffffff80086db2f0,
                         0x30e);
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087af398,*(undefined8 *)(lVar1 + -0x7ff7539f20),uVar30,
                         *(undefined4 *)(lVar6 + 0x90),*(undefined4 *)(lVar6 + 0x70));
            }
            iVar15 = FUN_ffffff80082ca668();
            if (iVar15 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087aa470,s_de_rtmx_chn_fix_size_for_ability_ffffff80086db2f0,
                         0x310);
              FUN_ffffff80080fcfec(&DAT_ffffff80087af3c8,uVar19,(ulong)uVar11);
            }
            if (uVar11 <= uVar19) goto LAB_ffffff80082f4f38;
            *(int *)(lVar6 + 0x70) = (int)((*(uint *)(lVar6 + 0x90) * uVar19) / 100);
            uVar30 = 0x10000000;
          }
          uVar14 = uVar16 | uVar14 | uVar30;
          iVar15 = *(int *)(lVar25 + 0xb8);
        }
        FUN_ffffff80082f9838
                  (uVar14,iVar15,*(undefined4 *)(lVar25 + 0xbc),lVar25 + 0x84,lVar25 + 100,
                   lVar25 + 0x74,lVar25 + 0x94,lVar25 + 0xa4);
        *(uint *)(lVar1 + -0x7ff7539ed4) = puVar4[0x33];
        if ((*puVar4 & 0xffff00) == 0) {
          FUN_ffffff80082f8830(param_1,iVar17);
          FUN_ffffff80082f6eb8(param_1,iVar17,&local_20,uVar18);
        }
        else {
          FUN_ffffff80082f7a60();
          FUN_ffffff80082f85c0(param_1,iVar17,&local_20,uVar18);
        }
        FUN_ffffff8008303840(param_1,iVar17,&local_20,uVar18);
        if (*(char *)((long)puVar4 + 3) == '\0') {
          FUN_ffffff80082fac78(param_1,iVar17);
        }
        else {
          FUN_ffffff80082f9998(param_1,iVar17,puVar4);
        }
        local_40 = CONCAT44(puVar4[0x32],puVar4[0x2e]);
        local_38 = CONCAT44(puVar4[0x31],puVar4[0x33]);
        if (*(long *)(puVar4 + 0x34) != 0) {
          uStack_24 = *(undefined4 *)(lVar1 + -0x7ff7539edc);
          uStack_2c = (undefined2)*(undefined4 *)(lVar1 + -0x7ff7539ed8);
          uStack_2a = (undefined2)((uint)*(undefined4 *)(lVar1 + -0x7ff7539ed8) >> 0x10);
          local_30 = puVar4[0x2e];
          local_28 = puVar4[0x33];
          FUN_ffffff80082fb8b8(*(long *)(puVar4 + 0x34),&local_40,&local_30);
          local_40 = CONCAT26(uStack_2a,CONCAT24(uStack_2c,local_30));
          local_38 = CONCAT44(uStack_24,local_28);
        }
        iVar15 = FUN_ffffff80082f2078(param_1,iVar17);
        if (iVar15 != 0) {
          if ((int)local_40 == 0) {
            local_30 = 1;
            uStack_2c = 1;
            uStack_2a = 0;
          }
          local_28 = 1;
          FUN_ffffff8008301000(param_1,iVar17,&local_40,&local_30);
          local_40 = CONCAT26(uStack_2a,CONCAT24(uStack_2c,local_30));
          local_38 = CONCAT44(uStack_24,local_28);
          local_30 = 0;
          uStack_2c = 1;
          uStack_2a = 0;
          local_28 = 1;
          FUN_ffffff8008303380(param_1,iVar17,&local_40,&local_30);
          FUN_ffffff8008303518(param_1,iVar17,&local_30,&local_40);
        }
        uStack_24 = *(undefined4 *)(lVar1 + -0x7ff7539edc);
        local_30 = *(uint *)(lVar1 + -0x7ff7539ee4);
        local_28 = *(uint *)(lVar1 + -0x7ff7539ed4);
        uStack_2c = (undefined2)*(undefined4 *)(lVar1 + -0x7ff7539ed8);
        uStack_2a = (undefined2)((uint)*(undefined4 *)(lVar1 + -0x7ff7539ed8) >> 0x10);
        FUN_ffffff80082f6518(param_1,iVar17,&local_40,&local_30);
        if (*(char *)(lVar1 + -0x7ff7539ecc) != '\0') {
          FUN_ffffff80082f6480(param_1,iVar17,0);
          goto joined_r0xffffff80082f4d40;
        }
      }
LAB_ffffff80082f48ac:
      iVar17 = iVar17 + 1;
      local_70 = local_70 + 0xe0;
    } while (iVar13 != iVar17);
LAB_ffffff80082f48c8:
    cVar33 = '\0';
    cVar23 = '\0';
    pcVar21 = *(char **)(&DAT_ffffff8008ac60f0 + uVar28 * 0x80);
    pcVar22 = pcVar21 + ((ulong)(iVar13 - 1) + 1) * 0xe0;
    do {
      if (*(int *)(pcVar21 + 0x10) != 0) {
        cVar23 = cVar23 + '\x01';
      }
      if (*pcVar21 != '\0') {
        cVar33 = cVar33 + '\x01';
      }
      pcVar21 = pcVar21 + 0xe0;
    } while (pcVar22 != pcVar21);
    if ((cVar23 == '\0') && (iVar17 = FUN_ffffff80082ca668(), iVar17 != 0))
    goto LAB_ffffff80082f5238;
  }
  if (cVar33 != '\0') {
    puVar26 = &local_20;
    uVar19 = (ulong)local_a4;
    lVar1 = uVar28 * 0x80;
    local_20 = (int *)0x0;
    local_18[0] = 0;
    iVar17 = 0;
    uVar18 = *(uint *)(&DAT_ffffff8008ac60f8 + lVar1);
    pcVar21 = *(char **)(&DAT_ffffff8008ac60f0 + lVar1);
    uStack_2c = 0;
    local_30 = 0;
    local_18[1] = 0;
    puVar32 = puVar26;
    do {
      if (uVar18 == 0) {
LAB_ffffff80082f4f40:
        FUN_ffffff80082fc6c0(param_1,puVar26,6);
        if (iVar17 != 0) goto LAB_ffffff80082f4a24;
        goto LAB_ffffff80082f4a4c;
      }
      lVar25 = 0;
      bVar7 = false;
      bVar31 = 0xff;
      uVar28 = 0;
      pcVar22 = pcVar21;
      do {
        if (*pcVar22 != '\0') {
          if (*(char *)((long)local_18 + lVar25 + -0x18) == '\0') {
            if ((byte)pcVar22[4] < bVar31) {
              bVar7 = true;
              uVar19 = uVar28;
              bVar31 = pcVar22[4];
            }
          }
        }
        uVar14 = (int)uVar28 + 1;
        uVar28 = (ulong)uVar14;
        pcVar22 = pcVar22 + 0xe0;
        lVar25 = lVar25 + 1;
      } while (uVar14 != uVar18);
      if (!bVar7) goto LAB_ffffff80082f4f40;
      iVar15 = *(int *)(lVar1 + -0x7ff7539f14);
      *(char *)((long)puVar32 + 2) = (char)uVar19;
      *(bool *)puVar32 = iVar15 == 0;
      iVar17 = iVar17 + 1;
      uVar8 = *(undefined4 *)(pcVar21 + uVar19 * 0xe0 + 8);
      *(undefined1 *)((long)local_18 + (uVar19 - 0x18)) = 1;
      *(byte *)((long)puVar32 + 3) = (byte)((uint)uVar8 >> 8) & 1;
      puVar32 = (undefined8 *)((long)puVar32 + 4);
    } while (iVar17 != 6);
    FUN_ffffff80082fc6c0(param_1,puVar26,6);
LAB_ffffff80082f4a24:
    iVar15 = 0;
    do {
      puVar2 = (undefined1 *)((long)puVar26 + 2);
      iVar3 = iVar15 + 1;
      puVar26 = (undefined8 *)((long)puVar26 + 4);
      FUN_ffffff80082fc808(param_1,*puVar2,iVar15);
      iVar15 = iVar3;
    } while (iVar3 != iVar17);
LAB_ffffff80082f4a4c:
    iVar17 = 0;
    if (iVar13 == 1) {
      return 0;
    }
    do {
      iVar15 = iVar17 + 1;
      FUN_ffffff80082fc8d8(param_1,iVar17,3);
      iVar17 = iVar15;
    } while (iVar13 + -1 != iVar15);
    return 0;
  }
LAB_ffffff80082f4f74:
  FUN_ffffff80082fc988(param_1);
  return 0;
}

