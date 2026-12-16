// 功能：段错误处理入口：直接进入 do_bad_area 按异常来源处理
// 名称：do_sect_fault
// 地址：0xc0412c98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_sect_fault(void)

{
  do_bad_area();
  return 0;
}
