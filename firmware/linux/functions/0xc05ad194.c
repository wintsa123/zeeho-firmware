// 功能：大页 NAND 的空闲 OOB 区布局回调：跳过开头 2 字节坏块标记，把其余 OOB 空间（扣除 ECC 字节）作为空闲区返回。
// 名称：nand_ooblayout_free_lp
// 地址：0xc05ad194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_ooblayout_free_lp(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(param_1 + 0x50c);
    *param_3 = 2;
    param_3[1] = (iVar2 + -2) - iVar1;
    return 0;
  }
  return 0xffffffde;
}
