// 功能：为响应报文回显请求中的 IP 选项：复制记录路由、时间戳与源路由选项，对源路由反转地址序列并补全本机出口地址。
// 名称：__ip_options_echo
// 地址：0xc0654740
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ip_options_echo(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *__dest;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;

  __memzero(param_1,0x10);
  if (*(char *)(param_3 + 8) == '\0') {
    return 0;
  }
  __dest = param_1 + 4;
  iVar13 = (uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4);
  if (*(byte *)(param_3 + 10) == 0) {
    bVar1 = *(byte *)(param_3 + 0xb);
  }
  else {
    iVar14 = (uint)*(byte *)(param_3 + 10) + iVar13;
    cVar6 = *(char *)(param_1 + 2);
    bVar1 = *(byte *)(iVar14 + 1);
    uVar9 = (uint)bVar1;
    bVar2 = *(byte *)(iVar14 + 2);
    *(char *)((int)param_1 + 10) = cVar6 + '\x14';
    mmiocpy(__dest,(void *)((uint)*(byte *)(param_3 + 10) + iVar13),uVar9);
    if ((bVar2 <= uVar9 & *(byte *)(param_3 + 0xc) >> 3) != 0) {
      if (uVar9 < bVar2 + 3) {
        return 0xffffffea;
      }
      *(byte *)((int)param_1 + 0x12) = bVar2 + 4;
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 8;
    }
    __dest = (undefined4 *)((int)__dest + uVar9);
    *(byte *)(param_1 + 2) = bVar1 + cVar6;
    bVar1 = *(byte *)(param_3 + 0xb);
  }
  if (bVar1 == 0) {
    bVar1 = *(byte *)(param_3 + 9);
  }
  else {
    iVar14 = (uint)bVar1 + iVar13;
    bVar1 = *(byte *)(iVar14 + 1);
    uVar9 = (uint)bVar1;
    uVar12 = (uint)*(byte *)(iVar14 + 2);
    *(char *)((int)param_1 + 0xb) = *(char *)(param_1 + 2) + '\x14';
    mmiocpy(__dest,(void *)((uint)*(byte *)(param_3 + 0xb) + iVar13),uVar9);
    if (uVar12 <= uVar9) {
      uVar8 = (uint)*(byte *)(param_3 + 0xc);
      if ((int)(uVar8 << 0x1a) < 0) {
        if (uVar9 < uVar12 + 3) {
          return 0xffffffea;
        }
        uVar12 = uVar12 + 4;
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
        uVar8 = (uint)*(byte *)(param_3 + 0xc);
      }
      if ((int)(uVar8 << 0x1b) < 0) {
        if (uVar9 < uVar12 + 3) {
          return 0xffffffea;
        }
        if ((*(byte *)((int)__dest + 3) & 0xf) == 3) {
          *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xef;
          if (uVar12 + 7 <= uVar9) {
            iVar14 = inet_addr_type(&DAT_c082e2c8,*(undefined4 *)((int)__dest + (uVar12 - 1)));
            if (iVar14 != 1) {
              uVar12 = uVar12 + 8;
              *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x10;
            }
          }
        }
        else {
          uVar12 = uVar12 + 4;
          *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x10;
        }
      }
      *(char *)((int)__dest + 2) = (char)uVar12;
    }
    __dest = (undefined4 *)((int)__dest + uVar9);
    *(byte *)(param_1 + 2) = bVar1 + *(char *)(param_1 + 2);
    bVar1 = *(byte *)(param_3 + 9);
  }
  uVar9 = (uint)bVar1;
  if (uVar9 != 0) {
    iVar14 = iVar13 + uVar9;
    uVar12 = (uint)*(byte *)(iVar14 + 2);
    if (*(byte *)(iVar14 + 1) < uVar12) {
      uVar12 = *(byte *)(iVar14 + 1) + 1;
    }
    if (3 < (int)(uVar12 - 4)) {
      iVar4 = uVar12 - 5;
      iVar15 = uVar12 - 8;
      iVar17 = iVar14 + iVar4;
      uVar7 = *(undefined4 *)(iVar14 + iVar4);
      if (iVar15 < 4) {
        iVar15 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
        if ((((*(char *)(iVar15 + 0xc) == *(char *)(iVar14 + iVar4)) &&
             (*(char *)(iVar15 + 0xd) == *(char *)(iVar17 + 1))) &&
            (*(char *)(iVar15 + 0xe) == *(char *)(iVar17 + 2))) &&
           (*(char *)(iVar15 + 0xf) == *(char *)(iVar17 + 3))) goto LAB_c0654778;
        iVar4 = 7;
        iVar15 = 4;
        cVar6 = '\a';
        iVar17 = 3;
      }
      else {
        do {
          iVar17 = iVar14 + iVar15;
          iVar4 = (uVar12 - 5) - iVar15;
          iVar15 = iVar15 + -4;
          *(undefined4 *)((int)__dest + iVar4) = *(undefined4 *)(iVar17 + -1);
        } while (3 < iVar15);
        uVar8 = uVar12 - 0xc >> 2;
        iVar15 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
        iVar10 = (uVar12 - 9) + uVar8 * -4;
        iVar16 = iVar14 + iVar10;
        iVar17 = uVar8 * 4 + 3;
        iVar18 = (uVar8 + 1) * 4;
        iVar4 = (uVar8 + 2) * 4;
        if (((*(char *)(iVar15 + 0xc) == *(char *)(iVar14 + iVar10)) &&
            (*(char *)(iVar15 + 0xd) == *(char *)(iVar16 + 1))) &&
           ((*(char *)(iVar15 + 0xe) == *(char *)(iVar16 + 2) &&
            (*(char *)(iVar15 + 0xf) == *(char *)(iVar16 + 3))))) {
          cVar6 = (char)iVar18;
          iVar15 = (int)cVar6;
          iVar4 = iVar18 + 3;
          cVar6 = cVar6 + '\x03';
        }
        else {
          iVar15 = (int)(char)iVar4;
          iVar17 = iVar4 + -1;
          cVar6 = (char)iVar4 + '\x03';
          iVar4 = iVar4 + 3;
        }
      }
      uVar5 = fib_compute_spec_dst(param_2);
      *(undefined4 *)(iVar14 + iVar17) = uVar5;
      *param_1 = uVar7;
      uVar3 = *(undefined1 *)(iVar13 + uVar9);
      *(undefined1 *)((int)__dest + 2) = 4;
      *(char *)((int)__dest + 1) = cVar6;
      *(undefined1 *)__dest = uVar3;
      __dest = (undefined4 *)((int)__dest + iVar4);
      uVar12 = iVar15 + *(byte *)(param_1 + 2) + 3;
      *(byte *)((int)param_1 + 9) = *(byte *)(param_1 + 2) + 0x14;
      uVar9 = uVar12 & 0xff;
      *(char *)(param_1 + 2) = (char)uVar12;
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfe | *(byte *)(param_3 + 0xc) & 1;
      goto LAB_c065477a;
    }
  }
LAB_c0654778:
  uVar9 = (uint)*(byte *)(param_1 + 2);
LAB_c065477a:
  puVar11 = __dest;
  if (*(byte *)(param_3 + 0xe) != 0) {
    uVar12 = (uint)*(byte *)((uint)*(byte *)(param_3 + 0xe) + iVar13 + 1);
    *(char *)((int)param_1 + 0xe) = (char)uVar9 + '\x14';
    puVar11 = (undefined4 *)((int)__dest + uVar12);
    mmiocpy(__dest,(void *)((uint)*(byte *)(param_3 + 0xe) + iVar13),uVar12);
    uVar9 = *(byte *)(param_1 + 2) + uVar12 & 0xff;
    *(char *)(param_1 + 2) = (char)(*(byte *)(param_1 + 2) + uVar12);
  }
  if ((uVar9 & 3) != 0) {
    do {
      *(undefined1 *)puVar11 = 0;
      cVar6 = *(char *)(param_1 + 2);
      *(byte *)(param_1 + 2) = cVar6 + 1U;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    } while ((cVar6 + 1U & 3) != 0);
  }
  return 0;
}
