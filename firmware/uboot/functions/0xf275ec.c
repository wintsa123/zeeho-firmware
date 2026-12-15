// 功能：从 0xf72de4 偏移 0x60、0x6e 起的两组半字按下标取值。下标为 3 时交换另两个输出对应的 0x68 与 0x76 字段。
// 名称：FUN_00f275ec
// 地址：0xf275ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f275ec(int param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5)

{
  int iVar1;

  iVar1 = DAT_00f27634;
  *param_2 = *(undefined2 *)(DAT_00f27634 + param_1 * 2 + 0x60);
  *param_3 = *(undefined2 *)(iVar1 + param_1 * 2 + 0x6e);
  if (param_1 == 3) {
    *param_5 = *(undefined2 *)(iVar1 + 0x68);
    *param_4 = *(undefined2 *)(iVar1 + 0x76);
  }
  else {
    *param_4 = *(undefined2 *)(iVar1 + 0x68);
    *param_5 = *(undefined2 *)(iVar1 + 0x76);
  }
  return;
}
