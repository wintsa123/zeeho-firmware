// 功能：处理 ywr 命令，解析填充值及次数并调用 YAFFS 文件写入流程。
// 名称：FUN_00f18818
// 地址：0xf18818
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18818(uint cmd,uint flag,uint argc,uint argv)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (argc == 4) {
    uVar3 = *(undefined4 *)(argv + 4);
    uVar1 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    uVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0x10);
    FUN_00f19ce4(DAT_00f1889c,uVar1,uVar2,uVar3);
    thunk_FUN_00f46a30(uVar3,uVar1 & 0xff,uVar2);
    FUN_00f19ce4(DAT_00f188a0);
    return 0;
  }
  FUN_00f19ce4(DAT_00f18898);
  return -1;
}
