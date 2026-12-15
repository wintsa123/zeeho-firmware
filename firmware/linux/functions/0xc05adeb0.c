// 功能：清理 NAND 芯片资源：释放扫描过程中分配的缓冲并清空相关回调与状态。
// 名称：nand_cleanup
// 地址：0xc05adeb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_cleanup(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x4e4));
  kfree(*(undefined4 *)(param_1 + 0x568));
  if (-1 < *(int *)(param_1 + 0x294) << 0xe) {
    kfree(*(undefined4 *)(param_1 + 0x558));
  }
  if ((*(int **)(param_1 + 0x574) == (int *)0x0) || (-1 < **(int **)(param_1 + 0x574))) {
    return;
  }
  kfree();
  return;
}
