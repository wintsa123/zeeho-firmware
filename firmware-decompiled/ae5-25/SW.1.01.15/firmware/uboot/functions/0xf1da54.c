// 功能：处理 wreg 命令，解析寄存器组、索引和值，转交 0xf053ec 的分组写入口。
// 名称：FUN_00f1da54
// 地址：0xf1da54
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f1da54(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (argc == 4) {
    uVar1 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0);
    uVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0);
    uVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 0xc),0,0);
    FUN_00f053ec(uVar1,uVar2,uVar3);
    return 0;
  }
  return -1;
}
