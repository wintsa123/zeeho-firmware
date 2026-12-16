// 功能：处理 sw 命令，解析地址和整字数据，转交 0xf054e0 后输出换行。
// 名称：FUN_00f1db00
// 地址：0xf1db00
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f1db00(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (argc == 3) {
    uVar1 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0,argv,argv);
    uVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0);
    FUN_00f054e0(uVar1,uVar2);
    FUN_00f19ce4(DAT_00f1db58);
    return 0;
  }
  return -1;
}
