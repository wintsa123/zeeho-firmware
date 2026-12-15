// 功能：写压缩算法名：校验算法可用且设备尚未初始化后写入 zram->comp_algorithm，否则返回 -EBUSY。
// 名称：comp_algorithm_store
// 地址：0xc0593864
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
comp_algorithm_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char acStack_51 [65];

  iVar3 = *(int *)(param_1 + 0x1a8);
  strlcpy(acStack_51 + 1,param_3,0x40);
  sVar1 = strlen(acStack_51 + 1);
  if ((sVar1 != 0) && (acStack_51[sVar1] == '\n')) {
    acStack_51[sVar1] = '\0';
  }
  iVar2 = zcomp_available_algorithm(acStack_51 + 1);
  if (iVar2 == 0) {
    param_4 = 0xffffffea;
  }
  else {
    iVar2 = iVar3 + 0xc;
    down_write(iVar2);
    if (*(int *)(iVar3 + 0x8c) == 0 && *(int *)(iVar3 + 0x88) == 0) {
      strlcpy(iVar3 + 0x90,acStack_51 + 1,0x40);
      up_write(iVar2);
    }
    else {
      up_write(iVar2);
      printk(&DAT_c076a2f4);
      param_4 = 0xfffffff0;
    }
  }
  return param_4;
}
