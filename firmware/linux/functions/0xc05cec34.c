// 功能：统计 composite 设备的配置数量：按 bDeviceClass 与设备速度遍历配置链表，过滤不符合条件的配置后计数。
// 名称：count_configs
// 地址：0xc05cec34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int count_configs(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(*param_1 + 0x24);
  if (iVar7 == 3) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if (iVar7 == 5) {
      bVar3 = true;
      bVar1 = false;
      goto LAB_c05cec4c;
    }
  }
  bVar3 = false;
  bVar1 = iVar7 == 6;
LAB_c05cec4c:
  piVar4 = (int *)param_1[0xe];
  if (param_2 == 6) {
    bVar2 = (bool)(bVar2 ^ 1);
  }
  iVar7 = 0;
  do {
    while( true ) {
      if (param_1 + 0xe == piVar4) {
        return iVar7;
      }
      uVar5 = (uint)*(byte *)((int)piVar4 + 0x11);
      if (!bVar1) break;
      if ((int)(uVar5 << 0x1c) < 0) goto LAB_c05cec6a;
LAB_c05cec6c:
      piVar4 = *(int **)((int)(piVar4 + -8) + 0x20);
    }
    if (!bVar3) {
      if (bVar2) {
        iVar6 = uVar5 << 0x1e;
      }
      else {
        iVar6 = uVar5 << 0x1d;
      }
      if (-1 < iVar6) goto LAB_c05cec6c;
LAB_c05cec6a:
      iVar7 = iVar7 + 1;
      goto LAB_c05cec6c;
    }
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_c05cec6a;
    piVar4 = *(int **)((int)(piVar4 + -8) + 0x20);
  } while( true );
}
