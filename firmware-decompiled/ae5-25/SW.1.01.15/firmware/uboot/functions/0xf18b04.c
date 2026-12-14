// 功能：处理 save、saveenv 命令，打印环境存储介质，调用持久化处理并把结果转换为命令状态。
// 名称：FUN_00f18b04
// 地址：0xf18b04
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18b04(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;

  FUN_00f19ce4(DAT_00f18b2c,*DAT_00f18b28,argc,DAT_00f18b28,argv);
  iVar1 = FUN_00f0e848();
  return (uint)(iVar1 != 0);
}
