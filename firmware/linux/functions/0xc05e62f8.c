// 功能：把能力位图打印为逗号分隔的十六进制列表，供 sysfs/proc 展示。
// 名称：input_print_bitmap
// 地址：0xc05e62f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_print_bitmap(char *param_1,size_t param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulong param3;
  ulong extraout_r3;
  int iVar5;
  ulong *puVar6;

  uVar4 = param_4 + 0x1fU >> 5;
  puVar6 = (ulong *)(param_3 + uVar4 * 4);
  bVar2 = 1;
  iVar5 = 0;
  do {
    uVar4 = uVar4 - 1;
    puVar6 = puVar6 + -1;
    param3 = *puVar6;
    bVar1 = (bool)(bVar2 ^ 1);
    if (param3 != 0) {
      bVar1 = true;
    }
    if (bVar1) {
      iVar3 = snprintf(param_1 + iVar5,param_2 - iVar5 & ~((int)(param_2 - iVar5) >> 0x1f),"%lx",
                       param3);
      iVar5 = iVar5 + iVar3;
      param3 = extraout_r3;
    }
    if (iVar5 != 0) {
      bVar2 = 0;
      if (uVar4 == 0) goto LAB_c05e6362;
      snprintf(param_1 + iVar5,param_2 - iVar5 & ~((int)(param_2 - iVar5) >> 0x1f)," ",param3,
               param_4);
      iVar5 = iVar5 + 1;
    }
  } while (uVar4 != 0);
  if (iVar5 == 0) {
    iVar5 = snprintf(param_1,param_2,"%d",0);
  }
LAB_c05e6362:
  if (param_5 == 0) {
    return iVar5;
  }
  snprintf(param_1 + iVar5,param_2 - iVar5 & ~((int)(param_2 - iVar5) >> 0x1f),"\n",param_5,param_4)
  ;
  return iVar5 + 1;
}
