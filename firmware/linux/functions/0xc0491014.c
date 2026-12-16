// 功能：系统调用 193，按路径和 64 位长度请求截断或扩展文件。
// 名称：sys_truncate64
// 地址：0xc0491014
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_truncate64(void)

{
  undefined4 uVar1;
  int in_r3;

  if (in_r3 < 0) {
    return 0xffffffea;
  }
  uVar1 = do_sys_truncate_part_0();
  return uVar1;
}
