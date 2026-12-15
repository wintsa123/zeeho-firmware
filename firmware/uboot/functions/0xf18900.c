// 功能：处理 ywrm 命令，解析路径、源缓冲区和长度并将数据写入 YAFFS 文件。
// 名称：FUN_00f18900
// 地址：0xf18900
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18900(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (argc == 4) {
    uVar3 = *(undefined4 *)(argv + 4);
    uVar1 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    uVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
    FUN_00f46c60(uVar3,uVar1,uVar2);
    return 0;
  }
  FUN_00f19ce4(DAT_00f18960);
  return -1;
}
