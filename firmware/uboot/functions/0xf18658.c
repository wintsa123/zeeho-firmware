// 功能：处理 ydevconfig 命令，校验设备配置参数并更新 YAFFS 挂载点定义。
// 名称：FUN_00f18658
// 地址：0xf18658
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18658(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (argc == 5) {
    uVar4 = *(undefined4 *)(argv + 4);
    uVar1 = FUN_00f58c80(*(undefined4 *)(argv + 8),0,0x10,argv,argv);
    uVar2 = FUN_00f58c80(*(undefined4 *)(argv + 0xc),0,0x10);
    uVar3 = FUN_00f58c80(*(undefined4 *)(argv + 0x10),0,0x10);
    FUN_00f466fc(uVar4,uVar1,uVar2,uVar3);
    return 0;
  }
  FUN_00f19ce4(DAT_00f186d0);
  return -1;
}
