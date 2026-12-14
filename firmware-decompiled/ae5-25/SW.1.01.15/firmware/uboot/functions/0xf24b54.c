// 功能：读取 0x9c008024 的位 15，以字节写入输出指针。
// 名称：FUN_00f24b54
// 地址：0xf24b54
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24b54(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24b6c + 0x1024) & 0xffff) >> 0xf);
  return;
}
