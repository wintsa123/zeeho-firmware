// 功能：小页 NAND 的空闲 OOB 区回调：跳过 2 字节坏块标记后把剩余 OOB 空间作为可用区返回。
// 名称：nand_ooblayout_free_sp
// 地址：0xc05aed54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_ooblayout_free_sp(int param_1,int param_2,undefined4 *param_3)

{
  if (param_2 < 2) {
    if (*(int *)(param_1 + 0x1c) != 0x10) {
      param_3[1] = 2;
      if (param_2 == 0) {
        *param_3 = 3;
        return 0;
      }
      *param_3 = 6;
      return 0;
    }
    if (param_2 == 0) {
      *param_3 = 8;
      param_3[1] = 8;
      return 0;
    }
  }
  return 0xffffffde;
}
