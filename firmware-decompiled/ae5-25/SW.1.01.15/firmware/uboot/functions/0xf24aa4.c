// 功能：读取 0x9c00801c 的位 12–15，以字节写入输出指针。
// 名称：FUN_00f24aa4
// 地址：0xf24aa4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24aa4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f24abc + 0x101c) & 0xffff) >> 0xc);
  return;
}
