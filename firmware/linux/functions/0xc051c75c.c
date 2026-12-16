// 功能：初始化 tag_map。
// 名称：init_tag_map
// 地址：0xc051c75c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_tag_map(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != 0) {
    uVar3 = *(int *)(param_1 + 0x268) << 1;
    if ((uint)(*(int *)(param_1 + 0x268) * 2) < param_3) {
      printk(&DAT_c0760618,"init_tag_map",uVar3);
      goto LAB_c051c774;
    }
  }
  uVar3 = param_3;
LAB_c051c774:
  iVar1 = __kmalloc(uVar3 << 2,0x2088020);
  if ((iVar1 == 0) || (iVar2 = __kmalloc(((int)(uVar3 + 0x1f) >> 5) << 2,0x2088020), iVar2 == 0)) {
    kfree(iVar1);
    return 0xfffffff4;
  }
  param_2[4] = uVar3;
  param_2[3] = uVar3;
  *param_2 = iVar1;
  param_2[1] = iVar2;
  return 0;
}
