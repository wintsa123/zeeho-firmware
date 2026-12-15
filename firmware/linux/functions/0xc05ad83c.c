// 功能：释放 NAND 芯片访问权：清除等待状态并唤醒等待队列中的其他访问者。
// 名称：nand_release_device
// 地址：0xc05ad83c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_release_device(int param_1)

{
  **(undefined4 **)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  __wake_up(*(int *)(param_1 + 0x4f4) + 4,3,1);
  return;
}
