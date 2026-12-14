// 功能：从配置区 0xf72de4 +0x7 读取字节并按参数顺序写入输出指针。
// 名称：FUN_00f27968
// 地址：0xf27968
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f27968(undefined1 *param_1)

{
  *param_1 = *(undefined1 *)(DAT_00f27978 + 7);
  return;
}
