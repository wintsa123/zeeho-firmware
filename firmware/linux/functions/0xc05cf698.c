// 功能：复合 Gadget 的 ep0 控制请求总入口：处理标准 GET_DESCRIPTOR（设备/配置/字符串/设备限定/OS 描述符）、SET_CONFIGURATION、SET_INTERFACE、GET_STATUS 等请求，并转发到各 function 的 setup/suspend 回调，管理延迟响应状态。
// 名称：composite_setup
// 地址：0xc05cf698
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint composite_setup(int param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  ushort uVar9;
  undefined2 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  void *__src;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  code *pcVar21;
  short *psVar22;
  short *psVar23;
  short *psVar24;
  int *piVar25;
  undefined4 *puVar26;
  int *piVar27;
  short sVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int *piVar32;
  uint uVar33;
  char cVar34;
  uint uVar35;
  char *__s;
  byte bVar36;
  undefined4 uVar37;
  undefined1 *puStack_48;
  uint uStack_40;
  undefined1 auStack_2c [2];
  undefined2 uStack_2a;

  piVar25 = *(int **)(param_1 + 0x84);
  uVar9 = *(ushort *)(param_2 + 4);
  uVar29 = (uint)uVar9;
  uVar2 = *(ushort *)(param_2 + 2);
  uVar35 = (uint)uVar2;
  puVar26 = (undefined4 *)piVar25[1];
  uVar31 = (uint)*(ushort *)(param_2 + 6);
  bVar4 = (byte)uVar9;
  uVar33 = (uint)bVar4;
  puVar26[8] = piVar25;
  puVar26[1] = 0;
  puVar26[7] = 0xc05cf535;
  *(byte *)((int)puVar26 + 0x1a) = *(byte *)((int)puVar26 + 0x1a) & 0xfd;
  **(undefined4 **)(param_1 + 0x18) = piVar25;
  bVar1 = *param_2;
  uVar14 = (uint)bVar1;
  bVar36 = bVar1 & 0x60;
  if ((bVar1 & 0x60) != 0) goto switchD_c05cf6e6_caseD_2;
  uVar30 = uVar31;
  switch(param_2[1]) {
  case 0:
    if (4 < *(uint *)(param_1 + 0x28) && uVar14 == 0x81) {
      puVar20 = (undefined1 *)*puVar26;
      *puVar20 = 0;
      puVar20[1] = 0;
      if ((uVar33 < 0x10 && piVar25[3] != 0) &&
         (iVar16 = *(int *)(piVar25[3] + uVar33 * 4 + 0x34), iVar16 != 0)) {
        pcVar21 = *(code **)(iVar16 + 0x50);
        uVar10 = 0;
        if (pcVar21 != (code *)0x0) {
          iVar16 = (*pcVar21)();
          if (iVar16 < 0) goto LAB_c05cfd7c;
          uVar10 = (undefined2)iVar16;
        }
        uVar30 = 2;
        *(undefined2 *)*puVar26 = uVar10;
      }
      else {
LAB_c05cfd7c:
        uVar30 = 2;
      }
      goto LAB_c05cfb5a;
    }
    break;
  case 1:
  case 3:
    if (4 < *(uint *)(param_1 + 0x28) && uVar14 == 1) {
      if (uVar35 != 0) {
        return 0xffffffa1;
      }
      if (0xf < uVar33 || piVar25[3] == 0) {
        return 0xffffffa1;
      }
      iVar16 = *(int *)(piVar25[3] + uVar33 * 4 + 0x34);
      if (iVar16 == 0) {
        return 0xffffffa1;
      }
      uVar30 = 0;
      if (*(code **)(iVar16 + 0x54) == (code *)0x0) goto LAB_c05cfb5a;
      uVar14 = (**(code **)(iVar16 + 0x54))(iVar16,uVar9 >> 8);
      if ((int)uVar14 < 0) {
        dev_err(*piVar25 + 0x38,"func_suspend() returned error %d\n",uVar14);
        goto LAB_c05cfb5a;
      }
      uVar29 = 0;
      if (uVar14 != 0x7fff) {
        uVar29 = 1;
      }
      goto LAB_c05cf8b2;
    }
    break;
  case 6:
    if (uVar14 != 0x80) break;
    uVar9 = uVar2 >> 8;
    switch(uVar9) {
    case 1:
      uVar5 = count_configs(piVar25,1);
      *(undefined1 *)((int)piVar25 + 0x36) = uVar5;
      *(char *)(piVar25 + 0xb) = (char)*(undefined2 *)(*(int *)(*piVar25 + 0x18) + 0x1a);
      if (*(uint *)(param_1 + 0x28) < 5) {
        *(undefined1 *)((int)piVar25 + 0x27) = 0;
LAB_c05d0280:
        *(undefined1 *)(piVar25 + 10) = 2;
      }
      else {
        uVar14 = *(uint *)(param_1 + 0x24);
        *(undefined1 *)((int)piVar25 + 0x27) = 0x10;
        if (uVar14 < 5) goto LAB_c05d0280;
        *(undefined1 *)(piVar25 + 10) = 3;
        *(undefined1 *)(piVar25 + 0xb) = 9;
      }
      if (0x11 < uVar31) {
        uVar30 = 0x12;
      }
      mmiocpy((void *)*puVar26,(void *)((int)piVar25 + 0x25),uVar30);
      goto LAB_c05cfb5a;
    case 2:
      goto switchD_c05cf932_caseD_2;
    case 3:
      iVar16 = piVar25[0x12];
      uVar35 = uVar35 & 0xff;
      puVar20 = (undefined1 *)*puVar26;
      if ((uVar2 & 0xff) == 0) {
        __memzero(puVar20,0x100);
        puVar20[1] = 3;
        puVar12 = *(undefined4 **)(iVar16 + 8);
        if (puVar12 == (undefined4 *)0x0) {
          sVar28 = *(short *)(puVar20 + 2);
        }
        else {
          sVar28 = *(short *)(puVar20 + 2);
          psVar22 = (short *)*puVar12;
          while (psVar22 != (short *)0x0) {
            psVar23 = (short *)(puVar20 + 2);
            sVar3 = sVar28;
            while ((sVar3 != 0 && (psVar23 < puVar20 + 0xfe))) {
              if (*psVar22 == sVar3) goto LAB_c05d04b6;
              psVar23 = psVar23 + 1;
              sVar3 = *psVar23;
            }
            *psVar23 = *psVar22;
            sVar28 = *(short *)(puVar20 + 2);
LAB_c05d04b6:
            puVar12 = puVar12 + 1;
            psVar22 = (short *)*puVar12;
          }
        }
        piVar11 = piVar25 + 0xe;
        piVar32 = (int *)*piVar11;
        if (piVar11 != piVar32) {
          psVar22 = (short *)(puVar20 + 2);
          do {
            puVar12 = (undefined4 *)piVar32[-7];
            if (puVar12 != (undefined4 *)0x0) {
              psVar23 = (short *)*puVar12;
              while (psVar23 != (short *)0x0) {
                psVar24 = psVar22;
                sVar3 = sVar28;
                while ((sVar3 != 0 && (psVar24 < puVar20 + 0xfe))) {
                  if (*psVar23 == sVar3) goto LAB_c05d05dc;
                  psVar24 = psVar24 + 1;
                  sVar3 = *psVar24;
                }
                *psVar24 = *psVar23;
                sVar28 = *(short *)(puVar20 + 2);
LAB_c05d05dc:
                puVar12 = puVar12 + 1;
                psVar23 = (short *)*puVar12;
              }
            }
            for (piVar17 = (int *)piVar32[2]; piVar32 + 2 != piVar17; piVar17 = (int *)*piVar17) {
              puVar12 = (undefined4 *)piVar17[-0x15];
              if (puVar12 != (undefined4 *)0x0) {
                psVar23 = (short *)*puVar12;
                while (psVar23 != (short *)0x0) {
                  while( true ) {
                    psVar24 = psVar22;
                    sVar3 = sVar28;
                    if (sVar28 == 0) break;
                    while( true ) {
                      if (puVar20 + 0xfe <= psVar24) goto LAB_c05d0532;
                      if (*psVar23 == sVar3) break;
                      psVar24 = psVar24 + 1;
                      sVar3 = *psVar24;
                      if (sVar3 == 0) goto LAB_c05d0532;
                    }
                    puVar12 = puVar12 + 1;
                    psVar23 = (short *)*puVar12;
                    if (psVar23 == (short *)0x0) goto LAB_c05d04f2;
                  }
LAB_c05d0532:
                  *psVar24 = *psVar23;
                  puVar12 = puVar12 + 1;
                  sVar28 = *(short *)(puVar20 + 2);
                  psVar23 = (short *)*puVar12;
                }
              }
LAB_c05d04f2:
            }
            piVar32 = (int *)*piVar32;
          } while (piVar11 != piVar32);
        }
        piVar11 = piVar25 + 0x10;
        piVar32 = (int *)*piVar11;
        if (piVar32 != piVar11) {
          do {
            piVar17 = piVar32 + 2;
            psVar22 = (short *)piVar32[2];
            while (psVar22 != (short *)0x0) {
              psVar23 = (short *)(puVar20 + 2);
              sVar3 = sVar28;
              while ((sVar3 != 0 && (psVar23 < puVar20 + 0xfe))) {
                if (*psVar22 == sVar3) goto LAB_c05d058a;
                psVar23 = psVar23 + 1;
                sVar3 = *psVar23;
              }
              *psVar23 = *psVar22;
              sVar28 = *(short *)(puVar20 + 2);
LAB_c05d058a:
              piVar17 = piVar17 + 1;
              psVar22 = (short *)*piVar17;
            }
            piVar32 = (int *)*piVar32;
          } while (piVar11 != piVar32);
        }
        iVar16 = 0;
        while (sVar28 != 0) {
          iVar16 = iVar16 + 1;
          if (iVar16 == 0x7f) goto LAB_c05d05a6;
          sVar28 = *(short *)(puVar20 + iVar16 * 2 + 2);
        }
        if (iVar16 == 0) {
          return 0xffffffea;
        }
LAB_c05d05a6:
        uVar14 = (iVar16 + 1) * 2;
        uVar33 = uVar14 & 0xff;
        *puVar20 = (char)uVar14;
      }
      else if (((*(byte *)(piVar25 + 9) & 1) == 0) || (uVar29 != 0 || uVar35 != 0xee)) {
        piVar11 = piVar25 + 0x10;
        piVar32 = (int *)*piVar11;
        if (piVar11 != piVar32) {
          do {
            uVar33 = lookup_string(piVar32 + 2,puVar20,uVar29,uVar35);
            if (0 < (int)uVar33) goto LAB_c05cff0a;
            piVar32 = (int *)*piVar32;
          } while (piVar32 != piVar11);
        }
        iVar16 = *(int *)(iVar16 + 8);
        if ((iVar16 == 0) || (uVar33 = lookup_string(iVar16,puVar20,uVar29,uVar35), (int)uVar33 < 1)
           ) {
          piVar11 = piVar25 + 0xe;
          piVar32 = (int *)*piVar11;
          if (piVar11 == piVar32) {
            return 0xffffffea;
          }
          while ((piVar32[-7] == 0 ||
                 (uVar33 = lookup_string(piVar32[-7],puVar20,uVar29,uVar35), (int)uVar33 < 1))) {
            for (piVar17 = (int *)piVar32[2]; piVar32 + 2 != piVar17; piVar17 = (int *)*piVar17) {
              if ((piVar17[-0x15] != 0) &&
                 (uVar33 = lookup_string(piVar17[-0x15],puVar20,uVar29,uVar35), 0 < (int)uVar33))
              goto LAB_c05cff0a;
            }
            piVar32 = (int *)*piVar32;
            if (piVar11 == piVar32) {
              return 0xffffffea;
            }
          }
        }
      }
      else {
        uVar33 = 0x12;
        puVar20[1] = 3;
        *puVar20 = 0x12;
        iVar18 = piVar25[5];
        iVar16 = piVar25[6];
        *(int *)(puVar20 + 2) = piVar25[4];
        *(int *)(puVar20 + 6) = iVar18;
        *(int *)(puVar20 + 10) = iVar16;
        *(short *)(puVar20 + 0xe) = (short)piVar25[7];
        uVar5 = *(undefined1 *)((int)piVar25 + 0x1e);
        puVar20[0x11] = 0;
        puVar20[0x10] = uVar5;
      }
LAB_c05cff0a:
      uVar14 = uVar33 & 0xffff;
      if (uVar31 <= (uVar33 & 0xffff)) {
        uVar14 = uVar31;
      }
      uVar29 = (uint)(uVar14 != 0x7fff);
      break;
    default:
      goto switchD_c05cf932_caseD_4;
    case 6:
      if (4 < *(uint *)(param_1 + 0x24)) {
        return 0xffffffa1;
      }
      puVar20 = *(undefined1 **)piVar25[1];
      if (9 < uVar31) {
        uVar30 = 10;
      }
      *puVar20 = 10;
      puVar20[1] = 6;
      *(undefined2 *)(puVar20 + 2) = *(undefined2 *)((int)piVar25 + 0x27);
      puVar20[4] = *(undefined1 *)((int)piVar25 + 0x29);
      puVar20[5] = *(undefined1 *)((int)piVar25 + 0x2a);
      puVar20[6] = *(undefined1 *)((int)piVar25 + 0x2b);
      puVar20[7] = (char)*(undefined2 *)(*(int *)(*piVar25 + 0x18) + 0x1a);
      uVar5 = count_configs(piVar25);
      puVar20[9] = 0;
      puVar20[8] = uVar5;
      goto LAB_c05cfb5a;
    case 7:
      if (4 < *(uint *)(param_1 + 0x24)) {
        return 0xffffffa1;
      }
switchD_c05cf932_caseD_2:
      piVar11 = *(int **)(*piVar25 + 0x24);
      if (&SUB_00000004 < piVar11) {
        piVar32 = (int *)piVar25[8];
        piVar17 = piVar25 + 0xe;
        uVar14 = uVar35 & 0xff;
        piVar27 = piVar32;
        if (piVar32 != (int *)0x0) goto LAB_c05cfdce;
        goto LAB_c05cfdbe;
      }
      if (piVar11 == (int *)0x3) {
        if (uVar9 != 7) goto LAB_c05d039e;
        piVar32 = (int *)piVar25[8];
        piVar17 = piVar25 + 0xe;
        uVar14 = uVar35 & 0xff;
        if (piVar32 != (int *)0x0) {
          piVar11 = (int *)0x0;
          piVar27 = piVar32;
          goto LAB_c05d0392;
        }
      }
      else {
        if (uVar9 == 7) {
LAB_c05d039e:
          piVar32 = (int *)piVar25[8];
          piVar17 = piVar25 + 0xe;
          uVar14 = uVar35 & 0xff;
          piVar11 = (int *)0x3;
          if (piVar32 != (int *)0x0) {
            piVar27 = piVar32;
            goto LAB_c05d03b8;
          }
          goto LAB_c05cfdbe;
        }
        piVar32 = (int *)piVar25[8];
        uVar14 = uVar35 & 0xff;
        piVar17 = piVar25 + 0xe;
        if (piVar32 != (int *)0x0) {
          piVar11 = (int *)0x0;
          piVar27 = piVar32;
          goto LAB_c05d0392;
        }
      }
      uVar14 = uVar35 & 0xff;
      piVar17 = piVar25 + 0xe;
      piVar11 = piVar32;
LAB_c05cfdbe:
      do {
        do {
          while( true ) {
            do {
              piVar17 = (int *)*piVar17;
              if (piVar25 + 0xe == piVar17) {
                return 0xffffffea;
              }
              piVar27 = piVar17 + -8;
            } while (piVar32 == piVar17 + -8);
LAB_c05cfdce:
            if (piVar11 == (int *)&DAT_00000005) break;
            if (piVar11 == (int *)&DAT_00000006) {
              iVar16 = (uint)*(byte *)((int)piVar27 + 0x31) << 0x1c;
              goto joined_r0xc05d0398;
            }
            if (piVar11 != (int *)0x3) {
LAB_c05d0392:
              iVar16 = (uint)*(byte *)((int)piVar27 + 0x31) << 0x1d;
              goto joined_r0xc05d0398;
            }
LAB_c05d03b8:
            piVar11 = (int *)0x3;
            if ((*(byte *)((int)piVar27 + 0x31) & 2) != 0) goto LAB_c05cfde6;
          }
          iVar16 = (uint)*(byte *)((int)piVar27 + 0x31) << 0x1f;
joined_r0xc05d0398:
        } while (-1 < iVar16);
LAB_c05cfde6:
        if (uVar14 == 0) {
          puVar20 = *(undefined1 **)piVar25[1];
          puStack_48 = puVar20 + 9;
          *puVar20 = 9;
          puVar20[1] = (char)(uVar2 >> 8);
          puVar20[4] = (char)piVar27[0xc];
          puVar20[5] = (char)piVar27[5];
          puVar20[6] = *(undefined1 *)((int)piVar27 + 0x15);
          puVar20[7] = *(byte *)((int)piVar27 + 0x16) | 0x80;
          uVar14 = (uint)*(ushort *)(piVar27 + 6);
          if (uVar14 == 0) {
            uVar14 = 2;
          }
          if (&SUB_00000004 < piVar11) {
            if (899 < uVar14) {
              uVar14 = 900;
            }
            uVar5 = (undefined1)((uVar14 & 0x7ff) >> 3);
          }
          else {
            if (499 < uVar14) {
              uVar14 = 500;
            }
            uVar5 = (undefined1)((uVar14 & 0x1ff) >> 1);
          }
          puVar20[8] = uVar5;
          if (piVar27[2] == 0) {
            piVar32 = (int *)piVar27[10];
            if (piVar27 + 10 == piVar32) {
              uVar29 = 9;
              puVar20[3] = 0;
              puVar20[2] = 9;
              goto LAB_c05d0812;
            }
          }
          else {
            uVar14 = usb_descriptor_fillbuf(puStack_48,0x3f7);
            if ((int)uVar14 < 0) goto LAB_c05cf8b8;
            piVar32 = (int *)piVar27[10];
            puStack_48 = puStack_48 + uVar14;
            if (piVar27 + 10 == piVar32) goto LAB_c05d0840;
          }
          goto LAB_c05d07c0;
        }
        uVar14 = uVar14 - 1;
      } while( true );
    case 0xf:
      if (*(uint *)(param_1 + 0x28) < 5) {
        return 0xffffffa1;
      }
      puVar20 = *(undefined1 **)piVar25[1];
      puVar20[2] = 5;
      puVar20[3] = 0;
      puVar20[4] = 0;
      *puVar20 = 5;
      puVar20[1] = 0xf;
      iVar16 = *(int *)piVar25[1];
      *(undefined2 *)(puVar20 + 2) = 0xc;
      puVar20[4] = 1;
      *(undefined1 *)(iVar16 + 5) = 7;
      *(undefined1 *)(iVar16 + 9) = 0;
      *(undefined1 *)(iVar16 + 10) = 0;
      *(undefined1 *)(iVar16 + 0xb) = 0;
      *(undefined1 *)(iVar16 + 7) = 2;
      *(undefined1 *)(iVar16 + 8) = 6;
      *(undefined1 *)(iVar16 + 6) = 0x10;
      uVar9 = *(ushort *)(puVar20 + 2);
      iVar16 = *(int *)piVar25[1];
      puVar20[4] = puVar20[4] + '\x01';
      iVar18 = iVar16 + (uint)uVar9;
      *(ushort *)(puVar20 + 2) = uVar9 + 10;
      *(undefined1 *)(iVar16 + (uint)uVar9) = 10;
      *(undefined1 *)(iVar18 + 1) = 0x10;
      *(undefined1 *)(iVar18 + 3) = 0;
      *(undefined1 *)(iVar18 + 4) = 0xf;
      *(undefined1 *)(iVar18 + 5) = 0;
      *(undefined1 *)(iVar18 + 6) = 1;
      *(undefined1 *)(iVar18 + 2) = 3;
      pcVar21 = *(code **)(*(int *)(*piVar25 + 0x14) + 0x1c);
      if (pcVar21 == (code *)0x0) {
        auStack_2c[0] = 1;
        uStack_2a = 500;
      }
      else {
        (*pcVar21)(auStack_2c);
      }
      *(undefined2 *)(iVar18 + 8) = uStack_2a;
      *(undefined1 *)(iVar18 + 7) = auStack_2c[0];
      if (5 < *(uint *)(*piVar25 + 0x28)) {
        uVar9 = *(ushort *)(puVar20 + 2);
        iVar18 = *(int *)piVar25[1];
        *(ushort *)(puVar20 + 2) = uVar9 + 0x14;
        iVar16 = iVar18 + (uint)uVar9;
        puVar20[4] = puVar20[4] + '\x01';
        *(undefined1 *)(iVar18 + (uint)uVar9) = 0x14;
        *(undefined1 *)(iVar16 + 4) = 1;
        *(undefined1 *)(iVar16 + 9) = 0x11;
        *(undefined1 *)(iVar16 + 0xc) = 0x30;
        *(undefined1 *)(iVar16 + 0x10) = 0xb0;
        *(undefined1 *)(iVar16 + 1) = 0x10;
        *(undefined1 *)(iVar16 + 2) = 10;
        *(undefined1 *)(iVar16 + 0xe) = 10;
        *(undefined1 *)(iVar16 + 0x12) = 10;
        *(undefined1 *)(iVar16 + 3) = 0;
        *(undefined1 *)(iVar16 + 10) = 0;
        *(undefined1 *)(iVar16 + 0xb) = 0;
        *(undefined1 *)(iVar16 + 5) = 0;
        *(undefined1 *)(iVar16 + 6) = 0;
        *(undefined1 *)(iVar16 + 7) = 0;
        *(undefined1 *)(iVar16 + 8) = 0;
        *(undefined1 *)(iVar16 + 0xf) = 0;
        *(undefined1 *)(iVar16 + 0x13) = 0;
        *(undefined1 *)(iVar16 + 0xd) = 0x40;
        *(undefined1 *)(iVar16 + 0x11) = 0x40;
      }
      uVar14 = (uint)*(ushort *)(puVar20 + 2);
      if (uVar31 <= *(ushort *)(puVar20 + 2)) {
        uVar14 = uVar31;
      }
      uVar29 = (uint)(uVar14 != 0x7fff);
    }
LAB_c05cf8b2:
    if (uVar29 != 0) {
      uVar30 = uVar14;
LAB_c05cfb5a:
      puVar26[1] = uVar30;
      puVar26[8] = piVar25;
      *(byte *)((int)puVar26 + 0x1a) =
           *(byte *)((int)puVar26 + 0x1a) & 0xfd | ((int)uVar30 < (int)uVar31) << 1;
      uVar14 = composite_ep0_queue_constprop_0(piVar25,puVar26);
      if ((int)uVar14 < 0) {
        puVar26[0xb] = 0;
        composite_setup_complete(*(undefined4 *)(param_1 + 0x18),puVar26);
        return uVar14;
      }
      return uVar14;
    }
LAB_c05cf8b8:
    if (uVar31 == 0 || uVar14 != 0x7fff) {
      return uVar14;
    }
    if (piVar25 == (int *)0x0) {
      return 0x7fff;
    }
    warn_slowpath_fmt("drivers/usb/gadget/composite.c",0x7cd,
                      "%s: Delayed status not supported for w_length != 0","composite_setup");
    return 0x7fff;
  case 8:
    if (uVar14 == 0x80) {
      if (piVar25[3] == 0) {
        *(undefined1 *)*puVar26 = 0;
      }
      else {
        *(undefined1 *)*puVar26 = *(undefined1 *)(piVar25[3] + 0x14);
      }
      if (uVar31 != 0) {
        uVar30 = 1;
      }
      goto LAB_c05cfb5a;
    }
    break;
  case 9:
    if (uVar14 == 0) {
      iVar16 = *piVar25;
      if (uVar35 == 0) {
        if (piVar25[3] == 0) {
          iVar18 = iVar16 + 0x38;
          uVar7 = usb_speed_string(*(undefined4 *)(iVar16 + 0x24));
        }
        else {
          piVar11 = (int *)(piVar25[3] + 0x28);
          piVar32 = (int *)*piVar11;
          if (piVar11 == piVar32) {
            iVar18 = iVar16;
          }
          else {
            do {
              if ((code *)piVar32[-7] != (code *)0x0) {
                (*(code *)piVar32[-7])(piVar32 + -0x16);
              }
              piVar32[2] = 0;
              piVar32 = (int *)*piVar32;
            } while (piVar32 != (int *)(piVar25[3] + 0x28));
            iVar18 = *piVar25;
          }
          piVar25[3] = 0;
          piVar25[0x16] = 0;
          iVar18 = iVar18 + 0x38;
          uVar7 = usb_speed_string(*(undefined4 *)(iVar16 + 0x24));
        }
LAB_c05d00c6:
        uVar14 = 0;
        _dev_info(iVar18,"%s config #%d: %s\n",uVar7,uVar35,"unconfigured");
        usb_gadget_vbus_draw(iVar16,100);
      }
      else {
        piVar11 = piVar25 + 0xe;
        piVar32 = (int *)*piVar11;
        if (piVar11 == piVar32) {
          usb_gadget_vbus_draw(iVar16,100);
          return 0xffffffea;
        }
        while (piVar17 = piVar32 + -8, uVar35 != *(byte *)(piVar32 + -3)) {
          piVar32 = (int *)*piVar32;
          if (piVar11 == piVar32) {
            uVar14 = 0xffffffea;
LAB_c05d01f2:
            usb_gadget_vbus_draw(iVar16,100);
            return uVar14;
          }
        }
        iVar18 = iVar16;
        if (piVar25[3] != 0) {
          piVar11 = (int *)(piVar25[3] + 0x28);
          piVar27 = (int *)*piVar11;
          if (piVar27 != piVar11) {
            do {
              if ((code *)piVar27[-7] != (code *)0x0) {
                (*(code *)piVar27[-7])(piVar27 + -0x16);
              }
              piVar27[2] = 0;
              piVar27 = (int *)*piVar27;
            } while (piVar27 != (int *)(piVar25[3] + 0x28));
            iVar18 = *piVar25;
          }
          piVar25[3] = 0;
          piVar25[0x16] = 0;
        }
        iVar18 = iVar18 + 0x38;
        uVar7 = usb_speed_string(*(undefined4 *)(iVar16 + 0x24));
        if (piVar17 == (int *)0x0) goto LAB_c05d00c6;
        _dev_info(iVar18,"%s config #%d: %s\n",uVar7,uVar35,*piVar17);
        iVar18 = 0;
        piVar11 = piVar32 + 4;
        usb_gadget_set_state(iVar16,7);
        uVar14 = 0;
        piVar25[3] = (int)piVar17;
        do {
          piVar11 = piVar11 + 1;
          iVar19 = *piVar11;
          if (iVar19 == 0) break;
          iVar6 = *(int *)(iVar16 + 0x24);
          if (iVar6 == 5) {
LAB_c05d0056:
            piVar17 = *(int **)(iVar19 + 0x10);
            if (piVar17 == (int *)0x0) {
LAB_c05d005e:
              piVar17 = *(int **)(iVar19 + 0xc);
              if (piVar17 == (int *)0x0) goto LAB_c05cfa7a;
            }
          }
          else if (iVar6 == 6) {
            piVar17 = *(int **)(iVar19 + 0x14);
            if (piVar17 == (int *)0x0) goto LAB_c05d0056;
          }
          else {
            if (iVar6 == 3) goto LAB_c05d005e;
LAB_c05cfa7a:
            piVar17 = *(int **)(iVar19 + 8);
          }
          iVar6 = *piVar17;
          if (iVar6 != 0) {
            do {
              if (*(char *)(iVar6 + 1) == '\x05') {
                _set_bit(*(byte *)(iVar6 + 2) & 0xf | (int)(uint)*(byte *)(iVar6 + 2) >> 3 & 0x10U,
                         iVar19 + 0x60);
              }
              piVar17 = piVar17 + 1;
              iVar6 = *piVar17;
            } while (iVar6 != 0);
          }
          uVar14 = (**(code **)(iVar19 + 0x34))(iVar19,iVar18,0);
          if ((int)uVar14 < 0) {
            piVar11 = *(int **)(piVar25[3] + 0x28);
            if ((int *)(piVar25[3] + 0x28) != piVar11) {
              do {
                if ((code *)piVar11[-7] != (code *)0x0) {
                  (*(code *)piVar11[-7])(piVar11 + -0x16);
                }
                piVar11[2] = 0;
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)(piVar25[3] + 0x28));
            }
            piVar25[3] = 0;
            piVar25[0x16] = 0;
            goto LAB_c05d01f2;
          }
          iVar18 = iVar18 + 1;
          if (uVar14 == 0x7fff) {
            piVar25[0x16] = piVar25[0x16] + 1;
          }
        } while (iVar18 != 0x10);
        uVar9 = *(ushort *)(piVar32 + -2);
        if (uVar9 == 0) {
          uVar9 = 2;
        }
        if (*(uint *)(iVar16 + 0x24) < 5) {
          if (499 < uVar9) {
            uVar9 = 500;
          }
        }
        else if (899 < uVar9) {
          uVar9 = 900;
        }
        usb_gadget_vbus_draw(iVar16,uVar9);
      }
      if (piVar25[0x16] != 0) {
        uVar14 = 0x7fff;
        goto LAB_c05cf8b8;
      }
      uVar29 = (uint)(uVar14 != 0x7fff);
      goto LAB_c05cf8b2;
    }
    break;
  case 10:
    if (uVar14 == 0x81) {
      if (0xf < uVar33 || piVar25[3] == 0) {
        return 0xffffffa1;
      }
      iVar16 = *(int *)(piVar25[3] + uVar33 * 4 + 0x34);
      if (iVar16 == 0) {
        return 0xffffffa1;
      }
      if (*(code **)(iVar16 + 0x38) != (code *)0x0) {
        uVar14 = (**(code **)(iVar16 + 0x38))(iVar16,uVar29);
        if ((int)uVar14 < 0) goto LAB_c05cf8b8;
        bVar36 = (byte)uVar14;
      }
      if (uVar31 != 0) {
        uVar30 = 1;
      }
      *(byte *)*puVar26 = bVar36;
      goto LAB_c05cfb5a;
    }
    break;
  case 0xb:
    if (uVar14 == 1) {
      if (piVar25[3] == 0 || 0xf < uVar33) {
        return 0xffffffa1;
      }
      iVar16 = *(int *)(piVar25[3] + uVar33 * 4 + 0x34);
      if (iVar16 == 0) {
        return 0xffffffa1;
      }
      if ((uVar35 != 0) && (*(int *)(iVar16 + 0x38) == 0)) {
        return 0xffffffa1;
      }
      uVar14 = (**(code **)(iVar16 + 0x34))(iVar16,uVar29,uVar35);
      if (uVar14 == 0x7fff) {
        piVar25[0x16] = piVar25[0x16] + 1;
      }
      uVar29 = ~uVar14 >> 0x1f;
      if (uVar14 == 0x7fff) {
        uVar29 = 0;
      }
      goto LAB_c05cf8b2;
    }
  }
switchD_c05cf6e6_caseD_2:
  if (((((int)((uint)*(byte *)(piVar25 + 9) << 0x1f) < 0) && (piVar25[8] != 0)) &&
      ((int)(uVar14 << 0x19) < 0)) && (param_2[1] == *(byte *)((int)piVar25 + 0x1e))) {
    puVar26 = (undefined4 *)piVar25[2];
    uStack_40 = uVar31;
    if (0xfff < uVar31) {
      uStack_40 = 0x1000;
    }
    puVar26[7] = 0xc05cf535;
    puVar26[8] = piVar25;
    iVar16 = piVar25[8];
    piVar11 = (int *)*puVar26;
    if (uVar31 != 0) {
      __memzero(piVar11,uStack_40);
    }
    *(undefined1 *)((int)piVar11 + 5) = 1;
    if ((*param_2 & 0x1f) == 0) {
      if (uVar29 != 4) {
        return 0xffffffa1;
      }
      if (uVar2 >> 8 != 0) {
        return 0xffffffa1;
      }
      *(byte *)((int)piVar11 + 6) = bVar4;
      if (uVar31 == 0x10) {
        iVar16 = count_ext_compat(iVar16);
        *(char *)(piVar11 + 2) = (char)iVar16;
        *piVar11 = iVar16 * 0x18 + 0x10;
        cVar34 = '\0';
        goto LAB_c05cfd28;
      }
      iVar18 = count_ext_compat(iVar16);
      *(char *)(piVar11 + 2) = (char)iVar18;
      piVar32 = piVar11 + 4;
      *piVar11 = iVar18 * 0x18 + 0x10;
      uVar14 = (uint)*(byte *)(iVar16 + 0x30);
      if (uVar14 == 0) {
        puStack_48 = (undefined1 *)0x10;
      }
      else {
        piVar11 = (int *)(iVar16 + 0x30);
        puStack_48 = (undefined1 *)0x10;
        iVar18 = 0;
        do {
          piVar11 = piVar11 + 1;
          iVar19 = *piVar11;
          uVar29 = *(uint *)(iVar19 + 0x20);
          if (uVar29 != 0) {
            uVar14 = 0;
            do {
              if (*(int *)(*(int *)(iVar19 + 0x1c) + uVar14 * 8) == iVar18) {
                piVar17 = *(int **)(*(int *)(iVar19 + 0x1c) + uVar14 * 8 + 4);
                if ((piVar17 == (int *)0x0) || (*piVar17 == 0)) {
                  *(undefined1 *)((int)piVar32 + 1) = 1;
                }
                else {
                  *(char *)piVar32 = (char)iVar18;
                  *(undefined1 *)((int)piVar32 + 1) = 1;
                  puVar12 = (undefined4 *)*piVar17;
                  uVar37 = puVar12[1];
                  uVar7 = puVar12[2];
                  uVar13 = puVar12[3];
                  *(undefined4 *)((int)piVar32 + 2) = *puVar12;
                  *(undefined4 *)((int)piVar32 + 6) = uVar37;
                  *(undefined4 *)((int)piVar32 + 10) = uVar7;
                  *(undefined4 *)((int)piVar32 + 0xe) = uVar13;
                }
                piVar32 = piVar32 + 6;
                iVar6 = (int)puStack_48 + 0x30;
                puStack_48 = (undefined1 *)((int)puStack_48 + 0x18);
                if (0xfff < iVar6) goto LAB_c05cfd12;
                uVar29 = *(uint *)(iVar19 + 0x20);
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar29);
            uVar14 = (uint)*(byte *)(iVar16 + 0x30);
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 < (int)uVar14);
      }
    }
    else {
      if ((*param_2 & 0x1f) != 1) {
        return 0xffffffa1;
      }
      if (uVar29 != 5) {
        return 0xffffffa1;
      }
      if (uVar2 >> 8 != 0) {
        return 0xffffffa1;
      }
      *(byte *)((int)piVar11 + 6) = bVar4;
      iVar16 = iVar16 + uVar35 * 4;
      if (uVar31 == 10) {
        iVar18 = *(int *)(*(int *)(iVar16 + 0x34) + 0x20);
        uVar10 = 0;
        if (iVar18 != 0) {
          iVar6 = *(int *)(*(int *)(iVar16 + 0x34) + 0x1c);
          iVar19 = 0;
          do {
            if (((uVar35 == *(uint *)(iVar6 + iVar19 * 8)) &&
                (piVar32 = *(int **)(iVar6 + 4 + iVar19 * 8), piVar32 != (int *)0x0)) &&
               (*piVar32 != 0)) {
              uVar10 = (undefined2)piVar32[4];
              goto LAB_c05d066e;
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar18);
          uVar10 = 0;
        }
LAB_c05d066e:
        *(undefined2 *)(piVar11 + 2) = uVar10;
        iVar18 = *(int *)(*(int *)(iVar16 + 0x34) + 0x20);
        if (iVar18 != 0) {
          iVar16 = *(int *)(*(int *)(iVar16 + 0x34) + 0x1c);
          iVar19 = 0;
          do {
            if ((uVar35 == *(uint *)(iVar16 + iVar19 * 8)) &&
               (iVar6 = *(int *)(iVar16 + 4 + iVar19 * 8), iVar6 != 0)) {
              iVar16 = *(int *)(iVar6 + 0xc) + 10;
              if (0xfff < iVar16) {
                iVar16 = 0x1000;
              }
              goto LAB_c05d0694;
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar18);
        }
        iVar16 = 10;
LAB_c05d0694:
        cVar34 = '\0';
        *piVar11 = iVar16;
        goto LAB_c05cfd28;
      }
      iVar18 = *(int *)(*(int *)(iVar16 + 0x34) + 0x20);
      uVar10 = 0;
      if (iVar18 != 0) {
        iVar6 = *(int *)(*(int *)(iVar16 + 0x34) + 0x1c);
        iVar19 = 0;
        do {
          if (((uVar35 == *(uint *)(iVar6 + iVar19 * 8)) &&
              (piVar32 = *(int **)(iVar6 + 4 + iVar19 * 8), piVar32 != (int *)0x0)) &&
             (*piVar32 != 0)) {
            uVar10 = (undefined2)piVar32[4];
            break;
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 != iVar18);
      }
      *(undefined2 *)(piVar11 + 2) = uVar10;
      iVar18 = *(int *)(*(int *)(iVar16 + 0x34) + 0x20);
      if (iVar18 != 0) {
        iVar19 = *(int *)(*(int *)(iVar16 + 0x34) + 0x1c);
        iVar6 = 0;
        do {
          if ((uVar35 == *(uint *)(iVar19 + iVar6 * 8)) &&
             (iVar15 = *(int *)(iVar19 + 4 + iVar6 * 8), iVar15 != 0)) {
            iVar18 = *(int *)(iVar15 + 0xc) + 10;
            if (0xfff < iVar18) {
              iVar18 = 0x1000;
            }
            goto LAB_c05cfcbe;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar18);
      }
      iVar18 = 10;
LAB_c05cfcbe:
      piVar32 = (int *)((int)piVar11 + 10);
      *piVar11 = iVar18;
      iVar16 = *(int *)(iVar16 + 0x34);
      uVar14 = *(uint *)(iVar16 + 0x20);
      if (uVar14 == 0) {
        puStack_48 = (undefined1 *)0xa;
      }
      else {
        uVar29 = 0;
        puStack_48 = (undefined1 *)0xa;
        do {
          if ((uVar35 == *(uint *)(*(int *)(iVar16 + 0x1c) + uVar29 * 8)) &&
             (iVar18 = *(int *)(*(int *)(iVar16 + 0x1c) + uVar29 * 8 + 4), iVar18 != 0)) {
            piVar11 = (int *)(iVar18 + 4);
            piVar17 = (int *)*piVar11;
            if (piVar17 != piVar11) {
              iVar18 = piVar17[3] + piVar17[5] + 0xe;
              puVar20 = (undefined1 *)((int)puStack_48 + iVar18);
              if (0xfff < (int)puStack_48 + iVar18) break;
              while( true ) {
                puStack_48 = puVar20;
                *piVar32 = iVar18;
                piVar32[1] = (uint)*(byte *)(piVar17 + 2);
                uVar31 = piVar17[3];
                __s = (char *)piVar17[4];
                *(short *)(piVar32 + 2) = (short)uVar31;
                sVar8 = strlen(__s);
                uVar14 = utf8s_to_utf16s(__s,sVar8,1,(int)piVar32 + 10,uVar31 - 2);
                if ((int)uVar14 < 0) {
                  return uVar14;
                }
                *(undefined1 *)((int)piVar32 + uVar31 + 8) = 0;
                *(undefined1 *)((int)piVar32 + uVar31 + 9) = 0;
                if ((int)uVar31 < 0) {
                  return uVar31;
                }
                uVar14 = (uint)*(byte *)(piVar17 + 2);
                if (uVar14 == 3) {
                  sVar8 = piVar17[5];
                  __src = (void *)piVar17[6];
                  *(size_t *)((int)piVar32 + uVar31 + 10) = sVar8;
                  mmiocpy((void *)(uVar31 + 0xe + (int)piVar32),__src,sVar8);
                }
                else {
                  if (uVar14 < 4) {
                    if (1 < uVar14 - 1) {
                      return 0xffffffea;
                    }
                  }
                  else if (uVar14 != 6) {
                    return 0xffffffea;
                  }
                  iVar6 = piVar17[5];
                  iVar19 = piVar17[6];
                  *(int *)((int)piVar32 + uVar31 + 10) = iVar6;
                  iVar19 = utf8s_to_utf16s(iVar19,iVar6 >> 1,1,uVar31 + 0xe + (int)piVar32,
                                           iVar6 + -2);
                  if (-1 < iVar19) {
                    *(undefined1 *)((int)piVar32 + iVar6 + uVar31 + 0xc) = 0;
                    *(undefined1 *)((int)piVar32 + iVar6 + uVar31 + 0xd) = 0;
                  }
                }
                piVar17 = (int *)*piVar17;
                piVar32 = (int *)((int)piVar32 + iVar18);
                if (piVar11 == piVar17) break;
                iVar18 = piVar17[5] + piVar17[3] + 0xe;
                if (0xfff < iVar18 + (int)puStack_48) goto LAB_c05cfd08;
                puVar20 = (undefined1 *)(iVar18 + (int)puStack_48);
              }
              uVar14 = *(uint *)(iVar16 + 0x20);
            }
          }
          uVar29 = uVar29 + 1;
        } while (uVar29 < uVar14);
LAB_c05cfd08:
        if ((int)puStack_48 < 0) {
          return (uint)puStack_48;
        }
      }
    }
LAB_c05cfd12:
    uVar14 = (uint)puStack_48 & 0xffff;
    if (uStack_40 <= ((uint)puStack_48 & 0xffff)) {
      uVar14 = uStack_40;
    }
    if (uVar14 < uStack_40) {
      cVar34 = '\x01';
      uStack_40 = uVar14;
    }
    else {
      cVar34 = '\0';
      uStack_40 = uVar14;
    }
LAB_c05cfd28:
    puVar26[8] = piVar25;
    puVar26[1] = uStack_40;
    *(byte *)((int)puVar26 + 0x1a) = *(byte *)((int)puVar26 + 0x1a) & 0xfd | cVar34 << 1;
    uVar14 = composite_ep0_queue_constprop_0(piVar25,puVar26);
    if ((int)uVar14 < 0) {
      puVar26[0xb] = 0;
      composite_setup_complete(*(undefined4 *)(param_1 + 0x18),puVar26);
      return uVar14;
    }
    return uVar14;
  }
  iVar16 = piVar25[3];
  if (iVar16 == 0) {
    piVar11 = piVar25 + 0xe;
    piVar32 = (int *)*piVar11;
    if (piVar11 == piVar32) {
      return 0xffffffa1;
    }
    do {
      for (piVar17 = (int *)piVar32[2]; piVar32 + 2 != piVar17; piVar17 = (int *)*piVar17) {
        piVar27 = piVar17 + -0x16;
        if (((code *)piVar17[-5] != (code *)0x0) &&
           (iVar16 = (*(code *)piVar17[-5])(piVar27,param_2,1), iVar16 != 0)) goto LAB_c05cf7fe;
      }
      piVar32 = (int *)*piVar32;
    } while (piVar11 != piVar32);
    iVar16 = piVar25[3];
LAB_c05cf772:
    if ((*param_2 & 0x1f) == 1) {
      if (uVar33 < 0x10 && iVar16 != 0) goto LAB_c05cf90c;
    }
    else if ((*param_2 & 0x1f) == 2) {
      if (iVar16 == 0) {
        return 0xffffffa1;
      }
      piVar11 = (int *)(iVar16 + 0x28);
LAB_c05cf820:
      piVar32 = *(int **)(iVar16 + 0x28);
      if (piVar11 != piVar32) {
        do {
          piVar27 = piVar32 + -0x16;
          if ((piVar32[2] & 1 << ((int)uVar29 >> 3 & 0x10U | uVar29 & 0xf)) != 0)
          goto joined_r0xc05cf916;
          piVar32 = (int *)*piVar32;
        } while (piVar11 != piVar32);
      }
      goto LAB_c05cf786;
    }
LAB_c05cf784:
    if (iVar16 == 0) {
      return 0xffffffa1;
    }
  }
  else {
    piVar11 = (int *)(iVar16 + 0x28);
    piVar32 = (int *)*piVar11;
    if (piVar32 != piVar11) {
      do {
        piVar27 = piVar32 + -0x16;
        if ((code *)piVar32[-5] != (code *)0x0) {
          iVar16 = (*(code *)piVar32[-5])(piVar27,param_2,0);
          if (iVar16 != 0) goto LAB_c05cf7fe;
          iVar16 = piVar25[3];
        }
        piVar32 = (int *)*piVar32;
      } while (piVar32 != (int *)(iVar16 + 0x28));
      goto LAB_c05cf772;
    }
    if ((uVar14 & 0x1f) == 1) {
      if (0xf < uVar33) goto LAB_c05cf786;
LAB_c05cf90c:
      piVar27 = *(int **)(iVar16 + uVar33 * 4 + 0x34);
joined_r0xc05cf916:
      if (piVar27 != (int *)0x0) {
LAB_c05cf800:
        if ((code *)piVar27[0x10] != (code *)0x0) {
          uVar14 = (*(code *)piVar27[0x10])(piVar27,param_2);
          return uVar14;
        }
LAB_c05cf814:
        iVar16 = piVar25[3];
        goto LAB_c05cf784;
      }
    }
    else if ((uVar14 & 0x1f) == 2) goto LAB_c05cf820;
  }
LAB_c05cf786:
  if (*(code **)(iVar16 + 0x10) == (code *)0x0) {
    if ((((int *)(iVar16 + 0x28) == *(int **)(iVar16 + 0x28)) ||
        (iVar18 = *(int *)(iVar16 + 0x28), iVar18 != *(int *)(iVar16 + 0x2c))) ||
       (*(code **)(iVar18 + -0x18) == (code *)0x0)) {
switchD_c05cf932_caseD_4:
      return 0xffffffa1;
    }
    uVar14 = (**(code **)(iVar18 + -0x18))(iVar18 + -0x58,param_2);
  }
  else {
    uVar14 = (**(code **)(iVar16 + 0x10))(iVar16,param_2);
  }
  return uVar14;
LAB_c05d07c0:
  do {
    if (piVar11 == (int *)&DAT_00000005) {
LAB_c05d07e8:
      if (piVar32[-0x12] == 0) {
LAB_c05d07ee:
        if (piVar32[-0x13] == 0) goto LAB_c05d07b2;
      }
LAB_c05d07d0:
      uVar14 = usb_descriptor_fillbuf(puStack_48);
      if ((int)uVar14 < 0) goto LAB_c05cf8b8;
      puStack_48 = puStack_48 + uVar14;
    }
    else {
      if (piVar11 == (int *)&DAT_00000006) {
        if (piVar32[-0x11] == 0) goto LAB_c05d07e8;
        goto LAB_c05d07d0;
      }
      if (piVar11 == (int *)0x3) goto LAB_c05d07ee;
LAB_c05d07b2:
      if (piVar32[-0x14] != 0) goto LAB_c05d07d0;
    }
    piVar32 = (int *)*piVar32;
  } while (piVar27 + 10 != piVar32);
LAB_c05d0840:
  uVar14 = (int)puStack_48 - (int)puVar20;
  *(short *)(puVar20 + 2) = (short)uVar14;
  uVar29 = uVar14 & 0xffff;
  if ((int)uVar14 < 0) goto LAB_c05cf8b8;
LAB_c05d0812:
  uVar14 = uVar29;
  if (uVar31 <= uVar29) {
    uVar14 = uVar31;
  }
  uVar29 = (uint)(uVar14 != 0x7fff);
  goto LAB_c05cf8b2;
LAB_c05cf7fe:
  if (piVar27 != (int *)0x0) goto LAB_c05cf800;
  goto LAB_c05cf814;
}
