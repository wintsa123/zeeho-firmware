// 功能：读取 os_desc 是否启用的开关：读取 gadget 结构偏移 0x2b4 的字节并用 %d 格式化输出。
// 名称：os_desc_use_show
// 地址：0xc05d1538
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1540) */
/* WARNING: Removing unreachable block (ram,0xc05d1552) */

undefined4 os_desc_use_show(int param_1,char *param_2)

{
  sprintf(param_2,"%d",(uint)*(byte *)(*(int *)(param_1 + 0x24) + 0x2b4));
  return 1;
}
