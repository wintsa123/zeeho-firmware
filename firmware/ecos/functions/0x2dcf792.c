// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcf792
// 地址：0x2dcf792
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf792(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    if (((*param_1 & 1) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x29) = 0;
    }
    if (((*param_1 >> 1 & 1) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x29) = 0;
    }
    if (*param_1 == 3) {
      if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x29) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x29) = 0;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x29) = 0;
    }
    param_1[1] = 0;
  }
  return;
}
