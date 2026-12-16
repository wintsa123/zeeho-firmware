// 功能：把 count 个 32 位字从源缓冲区拷贝到目标 I/O 内存（设备寄存器），用于总线/外设驱动的数据写入。
// 名称：__iowrite32_copy
// 地址：0xc053e8d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __iowrite32_copy(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = param_2 + param_3;
  if (puVar2 <= param_2) {
    return;
  }
  do {
    puVar1 = param_2 + 1;
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    param_2 = puVar1;
  } while (puVar1 < puVar2);
  return;
}
