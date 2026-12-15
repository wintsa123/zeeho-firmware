// 功能：解析 initrd= 启动参数(early_initrd)：用 memparse 解析 initrd 起始地址，若其后以逗号分隔则继续 memparse 解析 initrd 大小；参数解析完成返回0。
// 名称：early_initrd
// 地址：0xc07e046a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_initrd(undefined4 param_1)

{
  char *apcStack_c [2];

  memparse(param_1,apcStack_c);
  if (*apcStack_c[0] == ',') {
    memparse(apcStack_c[0] + 1,0);
  }
  return 0;
}
