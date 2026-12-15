// 功能：大页 NAND 的 ECC 布局回调：仅支持首个区段，把 ECC 校验字节区放在 OOB 末尾，长度取 ecc.total。
// 名称：nand_ooblayout_ecc_lp
// 地址：0xc05ad174
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_ooblayout_ecc_lp(int param_1,int param_2,int *param_3)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x50c);
    param_3[1] = iVar1;
    *param_3 = *(int *)(param_1 + 0x1c) - iVar1;
    return 0;
  }
  return 0xffffffde;
}
