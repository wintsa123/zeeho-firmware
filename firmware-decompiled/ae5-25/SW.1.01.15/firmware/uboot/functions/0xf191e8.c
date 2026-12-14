// 功能：处理 set、setenv 命令，检查参数数量，转交变量名和值给环境编辑共用处理。
// 名称：FUN_00f191e8
// 地址：0xf191e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f191e8(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;

  if ((int)argc < 2) {
    return -1;
  }
  iVar1 = FUN_00f19024(argc,argv);
  return iVar1;
}
