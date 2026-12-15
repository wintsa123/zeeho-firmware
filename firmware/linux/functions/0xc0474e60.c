// 功能：写 bdi 的 min_ratio：kstrtouint 解析十进制后调用 bdi_set_min_ratio。
// 名称：min_ratio_store
// 地址：0xc0474e60
// 组件：Linux
// 反编译器：Ghidra 12.2

int min_ratio_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  iVar1 = kstrtouint(param_3,10,auStack_14);
  if ((-1 < iVar1) && (iVar1 = bdi_set_min_ratio(uVar2,auStack_14[0]), iVar1 == 0)) {
    iVar1 = param_4;
  }
  return iVar1;
}
