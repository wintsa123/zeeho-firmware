// 功能：将数据组装为串口发送缓冲区，按调试设置输出十六进制内容并交给发送例程。
// 名称：FUN_00f32e44
// 地址：0xf32e44
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f32e44(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 auStack_820 [11];
  undefined1 uStack_815;
  undefined1 auStack_814 [1012];
  undefined1 auStack_420 [1024];
  undefined4 local_20;

  puVar11 = param_5 + 0x10d;
  local_20 = param_4;
  FUN_00f57fa0(puVar11,0,0x400);
  *(char *)((int)param_5 + 0x435) = (char)param_4;
  *(undefined1 *)(param_5 + 0x10d) = 0x36;
  *(char *)((int)param_5 + 0x436) = (char)(param_2 + 4);
  *(char *)((int)param_5 + 0x437) = (char)((uint)(param_2 + 4) >> 8);
  *(char *)(param_5 + 0x10e) = (char)((uint)param_3 >> 0x18);
  *(char *)((int)param_5 + 0x439) = (char)((uint)param_3 >> 0x10);
  *(char *)((int)param_5 + 0x43a) = (char)((uint)param_3 >> 8);
  *(char *)((int)param_5 + 0x43b) = (char)param_3;
  FUN_00f083a8(param_5 + 0x10f,param_1,param_2);
  uVar7 = param_2 + 8;
  *(short *)(param_5 + 0x20d) = (short)uVar7;
  uVar8 = uVar7 & 0xffff;
  param_5[3] = param_5[2];
  param_5[2] = 8;
  FUN_00f57fa0(auStack_820,0,0x400,local_20);
  uVar9 = 1 - (int)puVar11;
  if ((undefined4 *)0x1 < puVar11) {
    uVar9 = 0;
  }
  if (0x3f4 < uVar8 - 1) {
    uVar9 = uVar9 | 1;
  }
  if (uVar9 == 0) {
    auStack_820[10] = (undefined1)uVar8;
    auStack_820[0] = 0xfe;
    auStack_820[2] = 0xaa;
    auStack_820[4] = 0x10;
    auStack_820[5] = 2;
    auStack_820[6] = 0x75;
    auStack_820[7] = 0x11;
    auStack_820[8] = 0x22;
    uStack_815 = (undefined1)(uVar7 >> 8);
    auStack_820[1] = 0x5a;
    auStack_820[3] = 0xa5;
    auStack_820[9] = 0;
    FUN_00f083a8(auStack_814,puVar11,uVar8);
    uVar2 = FUN_00f32ae8(auStack_820 + 4,uVar8 + 8 & 0xffff);
    iVar10 = uVar8 + 0x10;
    auStack_814[uVar8] = uVar2;
    auStack_814[uVar8 + 1] = 0xa5;
    auStack_814[uVar8 + 2] = 0x55;
    auStack_814[uVar8 + 3] = 0x5a;
    if (param_5[3] != 2) {
      iVar3 = FUN_00f57ed8("send uart data:");
      if (0x400 < (uint)(iVar10 * 3 + 1 + iVar3)) {
        uVar4 = FUN_00f19ce4("hex debug printk buffer is too small\n");
        return uVar4;
      }
      iVar5 = FUN_00f58d88(auStack_420,"send uart data:");
      iVar3 = FUN_00f58d88(auStack_420 + iVar5,":");
      iVar5 = iVar5 + iVar3;
      iVar3 = 0;
      do {
        puVar1 = auStack_820 + iVar3;
        iVar3 = iVar3 + 1;
        iVar6 = FUN_00f58d88(auStack_420 + iVar5,"%02x ",*puVar1);
        iVar5 = iVar5 + iVar6;
      } while (iVar3 < iVar10);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
    }
    FUN_00f3118c(*param_5,auStack_820,iVar10);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
