// 功能：把解析后的 TCP 选项（MSS、窗口缩放、SACK、时间戳等）写入待发送 TCP 首部选项区，并返回写入长度。
// 名称：tcp_options_write
// 地址：0xc0666830
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_options_write(uint *param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  void *pvVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  void *__src;
  uint uVar10;
  int iVar11;
  bool bVar12;

  uVar2 = *param_3;
  uVar6 = (uint)uVar2;
  if ((int)(uVar6 << 0x1d) < 0) {
    *param_1 = 0x12130101;
    *(uint **)(param_3 + 4) = param_1 + 1;
    param_1 = param_1 + 5;
    uVar3 = param_3[1];
  }
  else {
    uVar3 = param_3[1];
  }
  puVar5 = param_1;
  if (uVar3 != 0) {
    puVar5 = param_1 + 1;
    *param_1 = (uint)uVar3 << 0x18 | (uint)(uVar3 >> 8) << 0x10 | 0x402;
  }
  iVar11 = uVar6 << 0x1e;
  if (iVar11 < 0) {
    uVar10 = uVar6 & 1;
    if ((uVar2 & 1) == 0) {
      uVar8 = 0xa080101;
    }
    else {
      uVar6 = uVar6 & 0xfffffffe;
      uVar8 = 0xa080204;
      uVar10 = 0;
    }
    *puVar5 = uVar8;
    uVar8 = *(uint *)(param_3 + 6);
    puVar7 = puVar5 + 3;
    puVar5[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
    uVar8 = *(uint *)(param_3 + 8);
    puVar5[2] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
  }
  else {
    uVar10 = uVar6 & 1;
    puVar7 = puVar5;
  }
  if (uVar10 != 0) {
    *puVar7 = 0x2040101;
    puVar7 = puVar7 + 1;
  }
  if ((int)(uVar6 << 0x1c) < 0) {
    *puVar7 = (uint)(byte)param_3[2] << 0x18 | 0x30301;
    bVar1 = *(byte *)((int)param_3 + 5);
    puVar7 = puVar7 + 1;
  }
  else {
    bVar1 = *(byte *)((int)param_3 + 5);
  }
  puVar5 = puVar7;
  if (bVar1 != 0) {
    bVar12 = (int)((uint)*(byte *)(param_2 + 0x464) << 0x1d) < 0;
    uVar10 = (uint)bVar1 * 8 + 2;
    if (bVar12) {
      iVar11 = param_2 + 0x4e4;
    }
    puVar5 = puVar7 + 1;
    *puVar7 = uVar10 * 0x1000000 | ((uVar10 | 0x1010500) >> 8 & 0xff) << 0x10 | 0x101;
    if (!bVar12) {
      iVar11 = param_2 + 0x4ec;
    }
    if (*(char *)((int)param_3 + 5) != '\0') {
      iVar9 = 0;
      puVar7 = puVar7 + 3;
      do {
        puVar5 = puVar7;
        uVar10 = *(uint *)(iVar11 + iVar9 * 8);
        puVar5[-2] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18;
        uVar10 = *(uint *)(iVar11 + 4 + iVar9 * 8);
        iVar9 = iVar9 + 1;
        puVar5[-1] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18;
        puVar7 = puVar5 + 2;
      } while (iVar9 < (int)(uint)*(byte *)((int)param_3 + 5));
    }
    *(byte *)(param_2 + 0x464) = *(byte *)(param_2 + 0x464) & 0xfb;
  }
  if ((int)(uVar6 << 0x17) < 0) {
    __src = *(void **)(param_3 + 10);
    if (*(char *)((int)__src + 0x11) == '\0') {
      uVar6 = (int)*(char *)((int)__src + 0x10) + 2;
      puVar7 = (uint *)((int)puVar5 + 2);
      *(undefined1 *)puVar5 = 0x22;
      *(char *)((int)puVar5 + 1) = (char)uVar6;
    }
    else {
      uVar6 = (int)*(char *)((int)__src + 0x10) + 4;
      puVar7 = puVar5 + 1;
      *puVar5 = ((uVar6 * 0x10000 & 0xff0000) >> 0x10) << 8 | 0x89f90000 |
                (uVar6 * 0x10000 | 0xfe00f989) >> 0x18;
    }
    pvVar4 = mmiocpy(puVar7,__src,(int)*(char *)((int)__src + 0x10));
    if ((uVar6 & 3) == 2) {
      *(undefined1 *)((int)pvVar4 + (int)*(char *)((int)__src + 0x10)) = 1;
      *(undefined1 *)((int)pvVar4 + *(char *)((int)__src + 0x10) + 1) = 1;
      return;
    }
  }
  return;
}
