// 功能：销毁解压流对象：释放 stream 后 kfree。
// 名称：squashfs_decompressor_destroy
// 地址：0xc04d50e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_decompressor_destroy(int *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)param_1[0xe];
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  (**(code **)(*param_1 + 8))(*puVar1);
  kfree(puVar1);
  return;
}
