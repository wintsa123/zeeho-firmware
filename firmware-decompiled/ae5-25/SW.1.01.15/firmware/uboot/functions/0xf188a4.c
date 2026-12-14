// 功能：处理 yrdm 命令，解析路径与目标缓冲区，将 YAFFS 文件读入内存。
// 名称：FUN_00f188a4
// 地址：0xf188a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f188a4(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (argc == 3) {
    uVar3 = *(undefined4 *)(argv + 4);
    uVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10,argv,cmd,flag);
    FUN_00f46bc0(uVar3,uVar2,0,0,0,0);
    iVar1 = 0;
  }
  else {
    FUN_00f19ce4(DAT_00f188fc);
    iVar1 = -1;
  }
  return iVar1;
}
